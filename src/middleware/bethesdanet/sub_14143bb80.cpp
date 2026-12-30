// name: bnet::Entitlements::Url::AppendNames  // src: GUESS (confidence: high) (emits categoryID/platformID/platformName/productName/categoryName/franchiseName fields from a record)
// sub_14143bb80: emits categoryID/platformID/platformName/productName/categoryName/franchiseName fields from a record
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143bb80_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143bb80_r {
    unsigned char _pad_0[0x10];
    long long textOwner;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143bb80_r) == 0x28, "Struct_14143bb80_r layout");
}

namespace {
// Struct_14143bb80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143bb80_p {
    unsigned char _pad_0[0x20];
    long long categoryId;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long platformId;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int platform;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    char* productName;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    char* productNameOwner;                        // 58  src: GUESS (low)
    long long productNameLength;                    // 60  src: GUESS (medium)
    unsigned char inlineProductName[0x28];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* categoryName;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    char* categoryNameOwner;                        // A0  src: GUESS (low)
    long long categoryNameLength;                    // A8  src: GUESS (medium)
    unsigned char inlineCategoryName[0x28];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* franchiseName;                        // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x8];
    char* franchiseNameOwner;                        // E8  src: GUESS (low)
    long long franchiseNameLength;                    // F0  src: GUESS (medium)
    unsigned char inlineFranchiseName[0x8];           // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143bb80_p) == 0x100, "Struct_14143bb80_p layout");
}

extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* FixedString_FixedString_Format_9deb0(void* buf, const char* fmt, long long v);  // 14139deb0
extern "C" void* GetPlatformName_3c120(unsigned int id);  // 14143c120
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct FmtTmp {
    void* v12;
    void* v13;
    void* v14;
    void* v15;
    unsigned char v16;
    ~FmtTmp() {
        if (v12 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v12);
    }
};
}

extern "C" void sub_14143bb80(void* url /* src: GUESS (medium) */, Struct_14143bb80_p* p) {
    if (((char*)p)[0x28]) {
        FmtTmp t;
        t.v12 = 0;
        t.v14 = 0;
        t.v15 = 0;
        t.v16 = 0;
        t.v13 = 0;
        Struct_14143bb80_r* r = (Struct_14143bb80_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", p->categoryId);
        char* s = *(char**)r;
        if (r->textOwner == *(long long*)r)
            s = (char*)r->inlineText;
        bnet_Url_AppendParameter(url, "categoryID", s);
    }
    if (((char*)p)[0x38]) {
        FmtTmp t;
        t.v12 = 0;
        t.v14 = 0;
        t.v15 = 0;
        t.v16 = 0;
        t.v13 = 0;
        Struct_14143bb80_r* r = (Struct_14143bb80_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", p->platformId);
        char* s = *(char**)r;
        if (r->textOwner == *(long long*)r)
            s = (char*)r->inlineText;
        bnet_Url_AppendParameter(url, "platformID", s);
    }
    if (((char*)p)[0x44]) {
        void* s = GetPlatformName_3c120(p->platform);
        bnet_Url_AppendParameter(url, "platformName", s);
    }
    if (p->productNameLength) {
        char* s = p->productName;
        if (p->productNameOwner == s)
            s = (char*)&p->inlineProductName;
        bnet_Url_AppendParameter(url, "productName", s);
    }
    if (p->categoryNameLength) {
        char* s = p->categoryName;
        if (p->categoryNameOwner == s)
            s = (char*)&p->inlineCategoryName;
        bnet_Url_AppendParameter(url, "categoryName", s);
    }
    if (p->franchiseNameLength) {
        char* s = p->franchiseName;
        if (p->franchiseNameOwner == s)
            s = (char*)&p->inlineFranchiseName;
        bnet_Url_AppendParameter(url, "franchiseName", s);
    }
}
