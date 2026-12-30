// name: bnet::Entitlements::Url::AppendIds  // src: GUESS (confidence: high) (emits optional productID / franchiseID fields from a2, then calls bnet::Entitlements::Url::AppendNames)
// sub_14143bd60: emits optional productID / franchiseID fields from a2, then calls sub_14143bb80.
#include "global_names.h"  // global names

namespace {
// Struct_14143bd60_r_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143bd60_r_2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143bd60_r_2) == 0x28, "Struct_14143bd60_r_2 layout");
}

namespace {
// Struct_14143bd60_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143bd60_r {
    unsigned char _pad_0[0x10];
    long long end;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14143bd60_r) == 0x18, "Struct_14143bd60_r layout");
}

namespace {
// Struct_14143bd60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143bd60_a2 {
    long long productId;                    // 00  src: GUESS (medium)
    unsigned char hasProductId[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long franchiseId;                    // 10  src: GUESS (medium)
    unsigned char hasFranchiseId[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143bd60_a2) == 0x20, "Struct_14143bd60_a2 layout");
}
extern "C" char* FixedString_FixedString_Format_9deb0(void* s, const char* fmt, long long v);  // 14139deb0
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void bnet_Entitlements_Url_AppendNames(void* a, void* b);  // 14143bb80
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Tmp {
    long long v8;
    long long v9;
    long long v10;
    long long v11;
    char v12;
};
struct Free {
    Tmp* t;
    ~Free() {
        if (t->v8 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)t->v8);
    }
};
}

extern "C" void sub_14143bd60(void* object /* src: GUESS (low) */, Struct_14143bd60_a2* ids /* src: GUESS (medium) */) {
    if (*(char*)&ids->hasProductId) {
        Tmp t;
        t.v8 = 0;
        t.v10 = 0;
        t.v11 = 0;
        t.v12 = 0;
        t.v9 = 0;
        Free g = {&t};
        Struct_14143bd60_r* r = (Struct_14143bd60_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", ids->productId);
        char* unk20 = *(char**)r;
        if (r->end == *(long long*)r)
            unk20 = (char*)((Struct_14143bd60_r_2*)r)->inlineText;
        bnet_Url_AppendParameter(object, "productID", unk20);
    }
    if (*(char*)&ids->hasFranchiseId) {
        Tmp t;
        t.v8 = 0;
        t.v10 = 0;
        t.v11 = 0;
        t.v12 = 0;
        t.v9 = 0;
        Free g = {&t};
        Struct_14143bd60_r* r = (Struct_14143bd60_r*)FixedString_FixedString_Format_9deb0(&t, "%lli", ids->franchiseId);
        char* unk20 = *(char**)r;
        if (r->end == *(long long*)r)
            unk20 = (char*)((Struct_14143bd60_r_2*)r)->inlineText;
        bnet_Url_AppendParameter(object, "franchiseID", unk20);
    }
    bnet_Entitlements_Url_AppendNames(object, ids);
}
