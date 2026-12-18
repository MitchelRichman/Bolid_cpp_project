#include <openssl/ssl.h>
#include <iostream>

void print_version_openSSL()
{
    std::cerr << SSLeay_version(SSLEAY_VERSION) << "\n";
}
void download_files()
{

}