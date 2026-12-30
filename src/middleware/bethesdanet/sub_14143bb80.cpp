// name: bnet::Entitlements::Url::AppendNames  // src: GUESS (confidence: high) (emits categoryID/platformID/platformName/productName/categoryName/franchiseName fields from a record)
// sub_14143bb80: emits categoryID/platformID/platformName/productName/categoryName/franchiseName fields from a record
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14143bb80_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143bb80_r {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143bb80_r) == 0x28, "Struct_14143bb80_r layout");
}

namespace {
// Struct_14143bb80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143bb80_p {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    long long unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    char* unk48;  // 48
    unsigned char _pad_50[0x8];
    char* unk58;                        // 58
    long long unk60;                    // 60
    unsigned char unk68[0x28];          // 68  src: SHAPE (embedded object: address only)
    char* unk90;                        // 90
    unsigned char _pad_98[0x8];
    char* unkA0;                        // A0
    long long unkA8;                    // A8
    unsigned char unkB0[0x28];          // B0  src: SHAPE (embedded object: address only)
    char* unkD8;                        // D8
    unsigned char _pad_E0[0x8];
    char* unkE8;                        // E8
    long long unkF0;                    // F0
    unsigned char unkF8[0x8];           // F8  src: SHAPE (embedded object: address only)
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
        Struct_14143bb80_r* r = (Struct_14143bb80_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", p->unk20);
        char* s = *(char**)r;
        if (r->unk10 == *(long long*)r)
            s = (char*)r->unk20;
        bnet_Url_AppendParameter(url, "categoryID", s);
    }
    if (((char*)p)[0x38]) {
        FmtTmp t;
        t.v12 = 0;
        t.v14 = 0;
        t.v15 = 0;
        t.v16 = 0;
        t.v13 = 0;
        Struct_14143bb80_r* r = (Struct_14143bb80_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", p->unk30);
        char* s = *(char**)r;
        if (r->unk10 == *(long long*)r)
            s = (char*)r->unk20;
        bnet_Url_AppendParameter(url, "platformID", s);
    }
    if (((char*)p)[0x44]) {
        void* s = GetPlatformName_3c120(p->unk40);
        bnet_Url_AppendParameter(url, "platformName", s);
    }
    if (p->unk60) {
        char* s = p->unk48;
        if (p->unk58 == s)
            s = (char*)&p->unk68;
        bnet_Url_AppendParameter(url, "productName", s);
    }
    if (p->unkA8) {
        char* s = p->unk90;
        if (p->unkA0 == s)
            s = (char*)&p->unkB0;
        bnet_Url_AppendParameter(url, "categoryName", s);
    }
    if (p->unkF0) {
        char* s = p->unkD8;
        if (p->unkE8 == s)
            s = (char*)&p->unkF8;
        bnet_Url_AppendParameter(url, "franchiseName", s);
    }
}
