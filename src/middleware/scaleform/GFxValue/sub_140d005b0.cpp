// sub_140d005b0: dispatch to one of two lookup routines, then swap a refcounted entry in the table at +0x24a8 and return its first qword.
#include "types/GFxSprite.h"
#include "types/Struct_140d3e830.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d005b0_unk24A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d005b0_unk24A8 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x18];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140d005b0_unk24A8) == 0x38, "Struct_140d005b0_unk24A8 layout");
}

namespace {
// Struct_140d005b0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d005b0_v20 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d005b0_v20) == 0x14, "Struct_140d005b0_v20 layout");
}

namespace {
// Struct_140d005b0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d005b0_v18 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d005b0_v18) == 0x14, "Struct_140d005b0_v18 layout");
}

namespace {
// Struct_140d005b0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d005b0_v21 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d005b0_v21) == 0x14, "Struct_140d005b0_v21 layout");
}
struct Obj;
extern "C" long long GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* self, long long pstr);  // 140d50f80
extern "C" char GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* self, long long, long long f, char* out, long long methodArgFmt, long long a4);  // 140d4b2e0
extern "C" char GFxSprite_InvokeArgs(GFxSprite* self, long long methodName, char* out, long long format, long long arguments);  // 140d62fb0
extern "C" void GArrayDataBase_GASString_Resize(char* p, unsigned n);  // 140d007c0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d005b0(GFxMovieRoot* a1, long long a2, long long a3, long long arguments /* src: GUESS (medium) */) {
    char presult[56];
    long long v24;
    long long r = 0;
    if (a1->pLevel0Movie == nullptr)
        return 0;
    presult[0] = 0;
    char ok;
    long long f;
    if (a1->pInvokeAliases == nullptr || (f = GFxMovieRoot_ResolveInvokeAlias(a1, a2)) == 0)
        ok = GFxSprite_InvokeArgs(a1->pLevel0Movie, a2, presult, a3, arguments);
    else
        ok = GFxMovieRoot_InvokeAliasArgs(a1, a2, f, presult, a3, arguments);
    if (ok) {
        ((Struct_140d005b0_unk24A8*)a1->pRetValHolder)->unk30 = 0;
        Struct_140d3e830* retValHolder = (Struct_140d3e830*)a1->pRetValHolder;
        unsigned long long v13 = retValHolder->unk30;
        retValHolder->unk30 = v13 + 1;
        Struct_140d3e830* v14 = (Struct_140d3e830*)a1->pRetValHolder;
        unsigned long long v15 = v14->unk30;
        if (v14->unk18 < v15) {
            if (!(unsigned)v15)
                v15 = 1;
            GArrayDataBase_GASString_Resize((char*)&v14->unk10, v15);
        }
        GFxSprite* obj = a1->pLevel0Movie;
        long long ctx = ((long long (*)(void*))obj->vtbl->vf1C)(obj);
        GASValue_ToStringImpl(presult, &v24, ctx, -1, 0);
        unsigned long long v17 = 8 * v13;
        Struct_140d005b0_v18* v18 = (Struct_140d005b0_v18*)v24;
        char* v19 = ((Struct_140d005b0_unk24A8*)a1->pRetValHolder)->unk10;
        ++v18->unk10;
        Obj* v20 = *(Obj**)(v19 + v17);
        if ((((Struct_140d005b0_v20*)v20)->unk10)-- == 1)
            GASStringNode_ReleaseNode(v20);
        *(char**)(v19 + v17) = (char*)v18;
        Struct_140d005b0_v21* v21 = (Struct_140d005b0_v21*)v24;
        if ((v21->unk10)-- == 1)
            GASStringNode_ReleaseNode((Obj*)v21);
        r = **(long long**)(((Struct_140d005b0_unk24A8*)a1->pRetValHolder)->unk10 + v17);
    }
    GASValue_dtor(presult);
    return r;
}
