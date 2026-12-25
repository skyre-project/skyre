// name: sha1_done  // src: GUESS (confidence: high) (its assertions name sha1.c of LibTomCrypt and the parameters md and out; it pads and writes the result)
// LibTomCrypt: ends a SHA-1 digest and writes its 20 bytes.
#include <stddef.h>
#include "bnet_b_hash.h"

extern "C" int SHA1_TransformBlock(tomcrypt::Sha1State* md, const unsigned char* block);  // 141413810: the compression function

extern "C" int sub_141413650(tomcrypt::Sha1State* md, unsigned char* out) {
    return tomcrypt::DoneBigEndian(md, out, "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\sha1.c", 195, SHA1_TransformBlock);
}
