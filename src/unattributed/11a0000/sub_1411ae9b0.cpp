// name: png_write_iCCP  // src: LIBPNG (between matched neighbours of the same object 0.691, 2 matched callees agree; declared png_write_iCCP)
// iCCP chunk handler: validates keyword/profile, reports warnings, then emits the chunk.
#include "types/PngReadContext.h"
#include <windows.h>
#include <stdint.h>
struct PngReadContext;

// Opaque_1411ae9b0_chunkBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ae9b0_chunkBuf;

namespace {
// Struct_1411ae9b0_profile: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ae9b0_profile {
    unsigned char highByte;                // 00  src: GUESS (medium)
    unsigned char midHighByte;                // 01  src: GUESS (medium)
    unsigned char midLowByte;                // 02  src: GUESS (medium)
    unsigned char lowByte;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411ae9b0_profile) == 0x8, "Struct_1411ae9b0_profile layout");
}

extern "C" int png_warning_a16f0(PngReadContext* p, const char* msg);  // 1411a16f0
extern "C" long long png_check_keyword(void* p, const char* kw, void** out);  // 1411aba10
extern "C" unsigned CompressDataToChunks(PngReadContext* p, const unsigned char* data, int len, int zero, long long* out);  // 1411abf00
extern "C" void png_write_chunk_start(void* p, const char* name, unsigned int len);  // 1411ad380
extern "C" void png_write_chunk_data_ad2e0(void* p, void* buf, long long n);  // 1411ad2e0
extern "C" void sub_1411ad400(void* p, long long* scratch);
extern "C" void png_write_chunk_end_ad330(void* p);  // 1411ad330
extern "C" void png_free(void* p, void* buf);  // 1411a6ee0

extern "C" void sub_1411ae9b0(PngReadContext* Buf /* src: GUESS (medium) png write context passed to every helper */, const char* keyword /* src: GUESS (high) */, int compressionType /* src: GUESS (medium) */, const Struct_1411ae9b0_profile* profile /* src: GUESS (medium) */, int profileLen /* src: GUESS (medium) */) {
    int declaredLen = 0;  // src: GUESS (medium) big-endian length read from profile header
    // splitlocal_fix: retail stack record rsp+0x30..0x44 {profileOut +0x0, v15 +0x8, v16 +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x0 + 0x20];
    using slf_v14_t0 = long long;
    slf_v14_t0& profileOut = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);  // src: GUESS (low) decompressed profile length out
    static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: profileOut overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& v15 = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x8);
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v14_t2 = long long;
    slf_v14_t2& v16 = *reinterpret_cast<slf_v14_t2*>(slf_v14 + 0x0 + 0xc);
    static_assert(sizeof(slf_v14_t2) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    profileOut = 0;
    v15 = 0;
    v16 = 0;
    // recneighbour: scratchTail [rsp+0x48] = record +0x18 (retail mov [rax-0x20],rsi; sub_1411ad400 reads 0x20 bytes through &profileOut)
    long long& scratchTail = *reinterpret_cast<long long*>(slf_v14 + 0x18);  // src: GUESS (low) record tail slot
    scratchTail = 0;
    Opaque_1411ae9b0_chunkBuf* keywordRec = 0;  // src: GUESS (medium) out-record from keyword lookup
    long long keywordId;  // src: GUESS (medium) nonzero when keyword lookup succeeded
    int profileSize;  // src: GUESS (medium) profile bytes to emit
    Opaque_1411ae9b0_chunkBuf* chunkBuf;  // src: GUESS (medium) keyword string buffer used for emit

    if (!keyword || (keywordId = png_check_keyword(Buf, keyword, (void**)&keywordRec)) == 0) {
        png_warning_a16f0(Buf, "Empty keyword in iCCP chunk");
        return;
    }
    if (compressionType)
        png_warning_a16f0(Buf, "Unknown compression type in iCCP chunk");
    if (profile) {
        profileSize = profileLen;
        if (profileLen > 3)
            declaredLen = (const unsigned char)profile->lowByte | (((const unsigned char)profile->midLowByte | (((const unsigned char)profile->midHighByte | ((const unsigned char)profile->highByte << 8)) << 8)) << 8);
        if (profileLen >= declaredLen) {
            if (profileLen > declaredLen) {
                png_warning_a16f0(Buf, "Truncating profile to actual length in iCCP chunk");
                profileSize = declaredLen;
            }
            if (profileSize)
                profileSize = CompressDataToChunks(Buf, (const unsigned char*)profile, profileSize, 0, &profileOut);
            goto emit;
        }
        png_warning_a16f0(Buf, "Embedded profile length too large in iCCP chunk");
        return;
    }
    profileSize = 0;
emit:
    png_write_chunk_start(Buf, "iCCP", keywordId + 2 + profileSize);
    chunkBuf = keywordRec;
    *((char*)keywordRec + keywordId + 1) = 0;
    png_write_chunk_data_ad2e0(Buf, chunkBuf, keywordId + 2);
    if (profileSize)
        sub_1411ad400(Buf, &profileOut);
    png_write_chunk_end_ad330(Buf);
    png_free(Buf, chunkBuf);
}
