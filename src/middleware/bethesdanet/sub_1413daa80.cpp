// name: md5_done  // src: GUESS (confidence: high) (its assertions name md5.c of LibTomCrypt and the parameters md and out; it pads and writes the result)
// LibTomCrypt: ends an MD5 digest and writes its 16 bytes.
#include <stddef.h>
#include "bnet_b_hash.h"

extern "C" int md5_compress(tomcrypt::Md5State* md, const unsigned char* block);  // 1413daba0: the compression function

extern "C" int sub_1413daa80(tomcrypt::Md5State* md, unsigned int* out) {
    constexpr const char* kFile = "e:\\projects\\skyrimhd_skyrim10\\sdk10\\bethesdanet\\bdk\\external\\libtomcrypt\\src\\hashes\\md5.c";
    if (!md)
        crypt_argchk("md != NULL", kFile, 262);
    if (!out)
        crypt_argchk("out != NULL", kFile, 263);
    if (md->curlen >= tomcrypt::kBlockSize)
        return tomcrypt::kInvalidArgument;
    tomcrypt::AddPadding(md, md5_compress);
    memcpy(md->buf + tomcrypt::kLengthPlace, &md->length, sizeof(md->length));  // MD5 has the lowest byte first
    md5_compress(md, md->buf);
    for (int i = 0; i < 4; ++i)
        out[i] = md->state[i];
    return tomcrypt::kOk;
}
