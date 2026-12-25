// name: sha1_process  // src: GUESS (confidence: high) (its assertions name sha1.c of LibTomCrypt and the parameters md and in; it collects 64-byte blocks)
// LibTomCrypt: adds bytes to a SHA-1 digest.
#include <stddef.h>
#include "bnet_b_hash.h"

extern "C" int SHA1_TransformBlock(tomcrypt::Sha1State* md, const unsigned char* block);  // 141413810: the compression function

extern "C" int sub_141413510(tomcrypt::Sha1State* md, const unsigned char* in, unsigned int inlen) {
    return tomcrypt::Process(md, in, inlen, "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\sha1.c", 183, SHA1_TransformBlock);
}
