// name: BSPlatform::GetDownloadInfo_FillNames  // src: GUESS (confidence: low) (query metadata via BSPlatform::FindNewestContentText, populate strings and .ckm name, and copy IDs)
// sub_141294d80: query metadata via sub_141296820, populate strings and .ckm name, and copy IDs
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141294d80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294d80_a1 {
    unsigned char _pad_0[0x8];
    unsigned char fileName[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char newestVersion[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* suf;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned char versionText[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk68;           // 68
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141294d80_a1) == 0xA8, "Struct_141294d80_a1 layout");
}

namespace {
// Struct_141294d80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294d80_a2 {
    char* contentIdChars;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char contentIdBuffer[0x640];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk660;                       // 660
    unsigned char _pad_668[0x8];
    char* unk670;  // 670
    unsigned char _pad_678[0x8];
    unsigned char unk680[0xA4B8];       // 680  src: SHAPE (embedded object: address only)
    unsigned long long spanStart;         // AB38  src: GUESS (low)
    unsigned long long spanEnd;         // AB40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141294d80_a2) == 0xAB48, "Struct_141294d80_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    uint64_t meta;
};
struct Temp58 {
    char data[0x28];
    ~Temp58();
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(unsigned int* self, const char* text);  // 14125b430
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void bnet_DownloadInfo_dtor(void** self);  // 141293d90
extern "C" bool sub_141296820(void* self, void* files, const char* contentIdText, void* newest, void* versionText, void* found);

extern "C" char DAT_141b58020;
extern "C" char str_141ad3e28[];

namespace {
Temp58::~Temp58() {
    BSPlatform_ContentId_dtor(data);
}

struct Block8d8 {
    char* s0_ptr;
    uint64_t s0_len;
    __m128i s0_cap;
    char s0_buf[0x40];
    char* s1_ptr;
    uint64_t s1_len;
    __m128i s1_cap;
    char s1_buf[0x28];
    char* s2_ptr;
    uint64_t s2_len;
    char* s2_cap;
    uint64_t s2_res;
    char s2_buf[0x800];
    uint64_t f8c8;
    uint64_t f8d0;

    __forceinline Block8d8() {
        s0_ptr = nullptr;
        s0_cap = _mm_setzero_si128();
        s0_buf[0] = 0;
        s0_len = 0;
        s1_ptr = nullptr;
        s1_cap = _mm_setzero_si128();
        s1_buf[0] = 0;
        s1_len = 0;
        s2_ptr = nullptr;
        s2_cap = nullptr;
        s2_res = 0;
        s2_buf[0] = 0;
        s2_len = 0;
        f8c8 = 0;
        f8d0 = 0;
    }

    __forceinline ~Block8d8() {
        bnet_DownloadInfo_dtor((void**)&s0_ptr);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141294d80(Struct_141294d80_a1* self /* src: GUESS (medium) */, Struct_141294d80_a2* source /* src: GUESS (medium) */) {
    Block8d8 blk;

    uint64_t spanStart = source->spanStart;
    int64_t diff = source->spanEnd - spanStart;
    int64_t count = diff / 0x38;

    __m128i span;
    span.m128i_u64[0] = spanStart;
    span.m128i_i64[1] = count;
    _ReadWriteBarrier();

    const char* s_id = source->contentIdChars;
    if ((const char*)source->unk10 == s_id) {
        s_id = (char*)&source->contentIdBuffer;
    }

    if (sub_141296820(self, &span, s_id, &self->newestVersion, &self->versionText, &blk)) {
        const char* lastText = (blk.s2_cap != blk.s2_ptr) ? blk.s2_ptr : blk.s2_buf;
        BSString_Set_0d710((BSStr*)&self->unkA0, lastText, 0);

        const char* middleText = ((char*)blk.s1_cap.m128i_u64[0] != blk.s1_ptr) ? blk.s1_ptr : blk.s1_buf;
        BSString_Set_0d710((BSStr*)&self->unk90, middleText, 0);

        const char* p0_str = ((char*)blk.s0_cap.m128i_u64[0] != blk.s0_ptr) ? blk.s0_ptr : blk.s0_buf;
        BSString_Set_0d710((BSStr*)&self->unk80, p0_str, 0);

        self->unk68 = blk.f8d0;

        const char* suf = self->suf;
        if (!suf) {
            suf = &str_Empty_19;
        }
        const char* p0_fmt = ((char*)blk.s0_cap.m128i_u64[0] != blk.s0_ptr) ? blk.s0_ptr : blk.s0_buf;
        FormatString_27190(&self->fileName, str_ckm, p0_fmt, suf);
    }

    const char* s_id2 = source->contentIdChars;
    if ((const char*)source->unk10 == s_id2) {
        s_id2 = (char*)&source->contentIdBuffer;
    }
    {
        Temp58 tmp;
        unsigned int* r = BSPlatform_ContentId_ctor_5b430((unsigned int*)&tmp, s_id2);
        BSPlatform_ContentId_assign((int*)&self->contentId, (int*)r);
    }

    const char* s_tail = source->unk660;
    if ((const char*)source->unk670 == s_tail) {
        s_tail = (char*)&source->unk680;
    }
    BSString_Set_0d710((BSStr*)&self->unk70, s_tail, 0);
}
