// name: BSPlatform::GetDownloadInfo_FillFromMod  // src: GUESS (confidence: low) (Populates CK mod entry strings and metadata from a source record via BSPlatform::FindNewestContentText)
// Populates CK mod entry strings and metadata from a source record via sub_141296820.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141294f80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294f80_a1 {
    unsigned char _pad_0[0x8];
    unsigned char fileName[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char newestVersion[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* folderSuffix;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    unsigned char versionText[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk68;           // 68
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141294f80_a1) == 0xA8, "Struct_141294f80_a1 layout");
}

namespace {
// Struct_141294f80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294f80_a2 {
    unsigned char _pad_0[0x660];
    unsigned char unk660[0x50F0];       // 660  src: SHAPE (embedded object: address only)
    unsigned long long spanStart;         // 5750  src: GUESS (medium)
    unsigned long long spanEnd;         // 5758  src: GUESS (medium)
};
static_assert(sizeof(Struct_141294f80_a2) == 0x5760, "Struct_141294f80_a2 layout");
}

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(unsigned int* self, const char* text);  // 14125b430
extern "C" void bnet_DownloadInfo_dtor(void** self);  // 141293d90
extern "C" bool sub_141296820(void* rcx, void* rdx, const char* r8, void* r9, void* s1, void* s2);

extern "C" char DAT_141b58020;

namespace {

struct SmallStr {
    char* p0;
    uint64_t p1;
    char* p2;
    uint64_t p3;
    char buf[0x28];

    __forceinline const char* c_str() const {
        const char* res = buf;
        if (p2 != p0)
            res = p0;
        return res;
    }
};

struct LargeStr {
    char* p0;
    uint64_t p1;
    char* p2;
    uint64_t p3;
    char buf[0x800];

    __forceinline const char* c_str() const {
        const char* res = buf;
        if (p2 != p0)
            res = p0;
        return res;
    }
};

struct InfoStruct {
    SmallStr s0;
    char s0tail[0x18];  // s0's inline buffer is 0x40 bytes: retail (base rsp+0x70 = rbp-0x90) s1 at rbp-0x30 (+0x60),
        // s2 at rbp+0x18 (+0xa8), f890/f898 at rbp+0x838/+0x840 (+0x8c8/+0x8d0); ours had all 0x18 early
    SmallStr s1;
    LargeStr s2;
    uint64_t f890;
    uint64_t f898;

    __forceinline InfoStruct() {
        static_assert(__builtin_offsetof(InfoStruct, s1) == 0x60 && __builtin_offsetof(InfoStruct, s2) == 0xa8 &&
                          __builtin_offsetof(InfoStruct, f898) == 0x8d0,
                      "InfoStruct layout (retail)");
        s0.p0 = nullptr;
        *(__m128i*)&s0.p2 = _mm_setzero_si128();
        s0.buf[0] = 0;
        s0.p1 = 0;

        s1.p0 = nullptr;
        *(__m128i*)&s1.p2 = _mm_setzero_si128();
        s1.buf[0] = 0;
        s1.p1 = 0;

        s2.p0 = nullptr;
        s2.p2 = nullptr;
        s2.p3 = 0;
        s2.buf[0] = 0;
        s2.p1 = 0;

        f890 = 0;
        f898 = 0;
    }

    __forceinline ~InfoStruct() {
        bnet_DownloadInfo_dtor((void**)&s0);
    }
};

struct TempHandle {
    unsigned int data[10];
    __forceinline TempHandle(const char* s) {
        BSPlatform_ContentId_ctor_5b430(data, s);
    }
    __forceinline ~TempHandle() {
        BSPlatform_ContentId_dtor((char*)data);
    }
};

struct SpanArg {
    uint64_t ptr;
    int64_t count;
};

__forceinline const char* get_arg_str(const char* base) {
    const char* p0 = *(const char**)base;
    if (*(const char**)(base + 0x10) == p0)
        return base + 0x20;
    return p0;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141294f80(Struct_141294f80_a1* self /* src: GUESS (medium) */, Struct_141294f80_a2* source /* src: GUESS (medium) */) {
    InfoStruct info;

    uint64_t start = source->spanStart;
    int64_t diff = source->spanEnd - start;
    SpanArg span;
    span.ptr = start;
    span.count = diff / 0x38;

    const char* s_arg = get_arg_str((char*)source);
    if (sub_141296820(self, &span, s_arg, &self->newestVersion, &self->versionText, &info)) {
        BSString_Set_0d710((BSStr*)&self->unkA0, info.s2.c_str(), 0);
        BSString_Set_0d710((BSStr*)&self->unk90, info.s1.c_str(), 0);
        BSString_Set_0d710((BSStr*)&self->unk80, info.s0.c_str(), 0);
        self->unk68 = info.f898;

        const char* folderSuffix = &str_Empty_19;
        if (self->folderSuffix)
            folderSuffix = self->folderSuffix;

        FormatString_27190(&self->fileName, "%s-%s.ckm", info.s0.c_str(), folderSuffix);
    }

    {
        TempHandle th(get_arg_str((char*)source));
        BSPlatform_ContentId_assign((int*)&self->contentId, (int*)th.data);
    }

    BSString_Set_0d710((BSStr*)&self->unk70, get_arg_str((char*)&source->unk660), 0);
}
