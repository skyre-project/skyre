// name: sha256_done  // src: GUESS (confidence: high) (its assertions name sha256.c of LibTomCrypt and the parameters md and out; it pads and writes the result)
// LibTomCrypt: ends a SHA-256 digest and writes its 32 bytes.
#include <stddef.h>
#include "bnet_b_hash.h"

extern "C" int sha256_compress(tomcrypt::Sha256State* md, const unsigned char* block);  // 141444790: the compression function

extern "C" int sub_141444580(tomcrypt::Sha256State* md, unsigned char* out) {
    return tomcrypt::DoneBigEndian(md, out, "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\sha2\\sha256.c", 240, sha256_compress);
}
