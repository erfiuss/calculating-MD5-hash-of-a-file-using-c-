#include <iostream>
#include <fstream>
#include <openssl/md5.h>

using namespace std;

string md5_of_file(const string& path, bool& success) {
constexpr size_t buf_size = 4096;
unsigned char buffer[buf_size];
unsigned char digest[MD5_DIGEST_LENGTH];
MD5_CTX ctx;

ifstream file(path, ios::binary);
if (!file.is_open()) {
success = false;
return "Error: File did not open";
    }

MD5_Init(&ctx);

while (file.good()) {
file.read(reinterpret_cast<char*>(buffer), buf_size);
streamsize bytes = file.gcount();
if (bytes > 0) {
MD5_Update(&ctx, buffer, bytes);
    }
}

MD5_Final(digest, &ctx);

char hex_str[2 * MD5_DIGEST_LENGTH + 1];
for (int i = 0; i < MD5_DIGEST_LENGTH; ++i) {
sprintf(&hex_str[i * 2], "%02x", digest[i]);
}
hex_str[2 * MD5_DIGEST_LENGTH] = '\0';

success = true;
return string(hex_str);
}

int main() {
string filename;
cout << "Input file name:";
cin >> filename;

bool ok = false;
string hash = md5_of_file(filename, ok);

if (!ok) {
cerr << hash << endl;
return 1;
}

cout << "Md5 file hash: " << hash << endl;
return 0;
}