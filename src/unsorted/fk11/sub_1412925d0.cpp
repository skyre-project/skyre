// name: BSPlatform::BSBNETFile::ExecuteMarketplaceDownload  // src: GUESS (confidence: medium) (builds a MarketplaceDownload from URL strings, runs it, copies status code, message and result strin)
// sub_1412925d0: BSPlatform::BSBNETFile::marketplaceDownload execution wrapper
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"
struct BSPlatform__BSBNETFile__download;
struct BSPlatform__BSBNETFile__marketplaceDownload;

// Opaque_1412925d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412925d0_a2;

namespace {
// Struct_1412925d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412925d0_a1 {
    void* rootPath;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* rootPathMarker;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char rootPathStorage[0x640];         // 20  src: GUESS (medium)
    void* extraText;                       // 660  src: GUESS (low)
    unsigned char _pad_668[0x8];
    void* extraTextMarker;  // 670  src: GUESS (low)
    unsigned char _pad_678[0x8];
    unsigned char extraTextStorage[0x1];  // 680 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412925d0_a1) == 0x688, "Struct_1412925d0_a1 layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Rec {
    uint32_t code;
    uint32_t pad;
    BSStr msg;
};
}  // namespace

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSPlatform_ContentId_ctor_5b430(void* self, const char* text);  // 14125b430
extern "C" void BSPlatform_BSBNETFile_download_Clear(BSPlatform__BSBNETFile__download* self, bool a2, void* a3, unsigned long long a4);  // 141292e50
extern "C" void* BSPlatform_BSBNETFile_marketplaceDownload_ctor(void* self);  // 141293b10
extern "C" void bnet_DownloadInfo_dtor(void* self);  // 141293d90
extern "C" void* sub_141296550(BSPlatform__BSBNETFile__marketplaceDownload* a1, void* a2, int aw3, void* aw4);

extern "C" char vtbl_141ad3d28[];
extern "C" char vtbl_141ad3dd0[];
extern "C" char DAT_141b58020[];

namespace {
struct BaseDownload {
    void* vftable;
    void* s_08[2];
    int url[10];
    Rec status_40;
    void* s_58[2];
    uint64_t val_68;
    void* s_70[2];

    __forceinline BaseDownload() {}
    __forceinline ~BaseDownload() {
        vftable = vtbl_141ad3d28;
        BSPlatform_BSBNETFile_download_Clear((BSPlatform__BSBNETFile__download*)this, false, nullptr, 0);
        FreeBlockAndNull(&s_70[0]);
        FreeBlockAndNull(&s_58[0]);
        FreeBlockAndNull_Member08(&status_40);
        BSPlatform_ContentId_dtor(url);
        FreeBlockAndNull(&s_08[0]);
    }
};

struct MarketplaceDownload : BaseDownload {
    void* s_80[2];
    void* s_90[2];
    void* s_a0[2];
    uint64_t f_b0;
    uint64_t f_b8;
    __m128i f_c0;
    char f_d0;
    char pad_d1[0x3f];
    uint64_t f_110;
    uint64_t f_118;
    __m128i f_120;
    char f_130;
    char pad_131[0x27];
    uint64_t f_158;
    uint64_t f_160;
    uint64_t f_168;
    uint64_t f_170;
    char f_178;
    char pad_179[0x7ff];
    uint64_t f_978;
    uint64_t f_980;

    __forceinline MarketplaceDownload() {
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(this);
        f_b0 = 0;
        f_c0 = _mm_setzero_si128();
        f_d0 = 0;
        f_b8 = 0;
        f_110 = 0;
        f_120 = _mm_setzero_si128();
        f_130 = 0;
        f_118 = 0;
        f_158 = 0;
        f_168 = 0;
        f_170 = 0;
        f_178 = 0;
        f_160 = 0;
        f_978 = 0;
        f_980 = 0;
    }

    __forceinline ~MarketplaceDownload() {
        vftable = vtbl_141ad3dd0;
        FreeBlockAndNull(&s_a0[0]);
        FreeBlockAndNull(&s_90[0]);
        FreeBlockAndNull(&s_80[0]);
    }
};

union TempSlot {
    unsigned int url_buf[10];
    Rec rec;
    __forceinline TempSlot() {}
    __forceinline ~TempSlot() {}
};

struct UrlTempGuard {
    TempSlot* slot;
    __forceinline UrlTempGuard(TempSlot* s, const char* src) : slot(s) {
        BSPlatform_ContentId_ctor_5b430(slot->url_buf, src);
    }
    __forceinline ~UrlTempGuard() {
        BSPlatform_ContentId_dtor(slot->url_buf);
    }
};

struct RecTempGuard {
    TempSlot* slot;
    __forceinline RecTempGuard(TempSlot* s, const Rec* src) : slot(s) {
        Rec_ctor_e7ac0(&slot->rec, src);
    }
    __forceinline ~RecTempGuard() {
        FreeBlockAndNull_Member08(&slot->rec);
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412925d0(Struct_1412925d0_a1* source /* src: GUESS (low) */, Opaque_1412925d0_a2* request /* src: GUESS (low) */, Rec* result /* src: GUESS (low) */, BSStr* statusText /* src: GUESS (low) */, u64* outNumber /* src: GUESS (low) */) {
    TempSlot tmp;
    MarketplaceDownload dl;

    const char* rootPath = (const char*)source->rootPath;
    if ((const char*)source->rootPathMarker == rootPath) {
        rootPath = (char*)&source->rootPathStorage;
    }

    {
        UrlTempGuard ug(&tmp, rootPath);
        BSPlatform_ContentId_assign(dl.url, ug.slot->url_buf);
    }

    const char* extraText = (const char*)source->extraText;
    if ((const char*)source->extraTextMarker == extraText) {
        extraText = (char*)&source->extraTextStorage;
    }

    BSString_Set_0d710(&dl.s_70[0], extraText, 0);
    bnet_DownloadInfo_dtor(&dl.f_b0);
    sub_141296550((BSPlatform__BSBNETFile__marketplaceDownload*)&dl, request, 0, statusText);

    const char* def = str_Empty_19;
    {
        RecTempGuard rg(&tmp, &dl.status_40);
        result->code = rg.slot->rec.code;
        const char* msg = def;
        if (rg.slot->rec.msg.data) {
            msg = rg.slot->rec.msg.data;
        }
        BSString_Set_0d710(&result->msg, msg, 0);
    }

    if (dl.s_58[0]) {
        def = (const char*)dl.s_58[0];
    }
    BSString_Set_0d710(statusText, def, 0);
    *outNumber = dl.val_68;
}
