// name: BSBNETFile::MarketplaceDownload  // src: GUESS (confidence: medium) (builds a MarketplaceDownload request, runs it, outputs code, message, path, and size)
// sub_1412923d0: executes a BSBNETFile::marketplaceDownload request and extracts status, message, path, and size
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPlatform__BSBNETFile__download;
struct BSPlatform__BSBNETFile__marketplaceDownload;

// Opaque_1412923d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412923d0_a2;

namespace {
// Struct_1412923d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412923d0_a1 {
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
static_assert(sizeof(Struct_1412923d0_a1) == 0x688, "Struct_1412923d0_a1 layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct Rec {
    uint32_t code;
    uint32_t pad;
    BSStr msg;
};
}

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

extern "C" void* vtbl_141ad3d28[];
extern "C" void* vtbl_141ad3dd0[];
extern "C" char DAT_141b58020[];

namespace {
struct TempPath {
    unsigned int buf[10];
    ~TempPath() {
        BSPlatform_ContentId_dtor(buf);
    }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(const Rec* src) {
        Rec_ctor_e7ac0(&r, src);
    }
    __forceinline ~TempRec() {
        FreeBlockAndNull_Member08(&r);
    }
};

struct DownloadBase {
    void** vftable;                     // +0x00
    BSStr str08;                        // +0x08
    int path[10];                       // +0x18
    Rec rec40;                          // +0x40
    BSStr str58;                        // +0x58
    uint64_t val68;                     // +0x68
    BSStr str70;                        // +0x70
    BSStr str80;                        // +0x80
    BSStr str90;                        // +0x90
    BSStr strA0;                        // +0xA0

    __forceinline ~DownloadBase() {
        vftable = vtbl_141ad3d28;
        BSPlatform_BSBNETFile_download_Clear((BSPlatform__BSBNETFile__download*)this, false, nullptr, 0);
        FreeBlockAndNull(&str70);
        FreeBlockAndNull(&str58);
        FreeBlockAndNull_Member08(&rec40);
        BSPlatform_ContentId_dtor(path);
        FreeBlockAndNull(&str08);
    }
};

struct MarketplaceDownload : DownloadBase {
    uint64_t f0[2];                     // +0xB0 (rbp+0x00)
    __m128i f10;                        // +0xC0 (rbp+0x10)
    char f20;                           // +0xD0 (rbp+0x20)
    char pad21[0x3F];                   // +0xD1
    uint64_t f60;                       // +0x110 (rbp+0x60)
    uint64_t f68;                       // +0x118 (rbp+0x68)
    __m128i f70;                        // +0x120 (rbp+0x70)
    char f80;                           // +0x130 (rbp+0x80)
    char pad81[0x27];                   // +0x131
    uint64_t fA8;                       // +0x158 (rbp+0xA8)
    uint64_t fB0;                       // +0x160 (rbp+0xB0)
    uint64_t fB8;                       // +0x168 (rbp+0xB8)
    uint64_t fC0;                       // +0x170 (rbp+0xC0)
    char fC8;                           // +0x178 (rbp+0xC8)
    char padC9[0x7FF];                  // +0x179
    uint64_t f8C8;                      // +0x978 (rbp+0x8C8)
    uint64_t f8D0;                      // +0x980 (rbp+0x8D0)

    __forceinline MarketplaceDownload() {
        BSPlatform_BSBNETFile_marketplaceDownload_ctor(this);
        f0[0] = 0;
        f10 = _mm_setzero_si128();
        f20 = 0;
        f0[1] = 0;
        f60 = 0;
        f70 = _mm_setzero_si128();
        f80 = 0;
        f68 = 0;
        fA8 = 0;
        fB8 = 0;
        fC0 = 0;
        fC8 = 0;
        fB0 = 0;
        f8C8 = 0;
        f8D0 = 0;
    }

    __forceinline ~MarketplaceDownload() {
        vftable = vtbl_141ad3dd0;
        FreeBlockAndNull(&strA0);
        FreeBlockAndNull(&str90);
        FreeBlockAndNull(&str80);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412923d0(Struct_1412923d0_a1* source /* src: GUESS (low) */, Opaque_1412923d0_a2* request /* src: GUESS (low) */, Rec* result /* src: GUESS (low) */, BSStr* statusText /* src: GUESS (low) */, u64* outNumber /* src: GUESS (low) */) {
    MarketplaceDownload dl;

    const char* rootPath = (const char*)source->rootPath;
    if ((const char*)source->rootPathMarker == rootPath)
        rootPath = (char*)&source->rootPathStorage;

    {
        TempPath tmp;
        unsigned int* p = (unsigned int*)BSPlatform_ContentId_ctor_5b430(tmp.buf, rootPath);
        BSPlatform_ContentId_assign(dl.path, p);
    }

    const char* extraText = (const char*)source->extraText;
    if ((const char*)source->extraTextMarker == extraText)
        extraText = (char*)&source->extraTextStorage;

    BSString_Set_0d710(&dl.str70, extraText, 0);
    bnet_DownloadInfo_dtor(dl.f0);
    sub_141296550((BSPlatform__BSBNETFile__marketplaceDownload*)&dl, request, 0, statusText);

    const char* def = str_Empty_19;
    {
        TempRec tr(&dl.rec40);
        result->code = tr.r.code;
        const char* msg = def;
        if (tr.r.msg.data)
            msg = tr.r.msg.data;
        BSString_Set_0d710(&result->msg, msg, 0);
    }

    if (dl.str58.data)
        def = dl.str58.data;
    BSString_Set_0d710(statusText, def, 0);
    *outNumber = dl.val68;
}
