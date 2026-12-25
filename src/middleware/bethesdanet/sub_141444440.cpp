// name: sha256_process  // src: GUESS (confidence: high) (its assertions name sha256.c of LibTomCrypt and the parameters md and in; it collects 64-byte blocks)
// LibTomCrypt: adds bytes to a SHA-256 digest.
#include <stddef.h>
#include "bnet_b_hash.h"

extern "C" int sha256_compress(tomcrypt::Sha256State* md, const unsigned char* block);  // 141444790: the compression function

extern "C" int sub_141444440(tomcrypt::Sha256State* md, const unsigned char* in, unsigned int inlen) {
    return tomcrypt::Process(md, in, inlen, "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\sha2\\sha256.c", 228, sha256_compress);
}
