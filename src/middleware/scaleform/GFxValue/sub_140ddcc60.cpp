// name: GASCapabilitiesCtorFunction::GetMember  // src: LE_MAP (?GetMember@GASCapabilitiesCtorFunction@@UAE_NPAVGASEnvironment@@ABVGASString@@PAVGASValue@@@Z, matched by unique string "screenResolutionX")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ddcc60 -- GetMember hook of the "System.capabilities" object (a1 = this, a2 = ctx, a3 = &name node,
// a4 = out variant).  Computed properties:
//   screenResolutionX / screenResolutionY -> int (viewport BufferWidth / BufferHeight, filled by the
//     ctx interface vfunc +0xd0 into a 0x34-byte viewport block with width=height=1, scale=aspect=1.0f),
//   hasIME -> bool (ctx interface (+0x10) vfunc +0x18(0x1b) non-null; the result is released via sub_140cf3250),
//   serverString -> string via sub_140ddc6a0, numControllers (only when ctx[0xf0]+0x558 == 1) -> int via
//     vfunc +0x1d8.
// Anything else forwards to the base GetMember (sub_140d12890 -> vfunc +0x58 on ctx+0xf0; r8/r9 = a3/a4 pass
// through, so they must be passed here).  When ctx+0xf8 <= 6 the names are compared through interned
// strings (sub_140d09b20 + lazy hash sub_140d0aa20) instead of strcmp.  Returns 1 when handled.
#include "types/Struct_140ddcc60.h"

namespace {
// Struct_nameEq_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_nameEq_a2 {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
}

namespace {
// Struct_nameEq_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_nameEq_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_nameEq_nameEq: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_nameEq_nameEq {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140ddcc60_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddcc60_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ddcc60_unk10) == 0x20, "Struct_140ddcc60_unk10 layout");
}

namespace {
// Struct_140ddcc60_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddcc60_o {
    unsigned char _pad_0[0x10];
    char* stateBag;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ddcc60_o) == 0x18, "Struct_140ddcc60_o layout");
}

namespace {
// Struct_140ddcc60_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddcc60_node {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddcc60_node) == 0x14, "Struct_140ddcc60_node layout");
}

namespace {
// Struct_140ddcc60_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddcc60_unkF0 {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddcc60_unkF0) == 0x559, "Struct_140ddcc60_unkF0 layout");
}

namespace {
// Struct_140ddcc60_v52: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddcc60_v52 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddcc60_v52) == 0x14, "Struct_140ddcc60_v52 layout");
}
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" char GASObjectInterface_GetMember(char* a, char* b, void* c, void* d);  // 140d12890
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned long long** GFxCapabilities_ServerString(unsigned long long** out, Struct_140ddcc60* ctx);  // 140ddc6a0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Var {  // 0x20-byte variant: type byte, payload at +8
    unsigned char type;
    char pad[7];
    union {
        unsigned long long node;
        int i;
        unsigned char b;
    } v;
    char rest[16];
};
struct Viewport {  // 0x34 bytes (retail stack block rbp-0x40..rbp-0xc)
    int bufW, bufH;
    int left, top, width, height;
    int sl, st, sw, sh;
    float scale, aspect;
    int flags;
};
typedef void (*VfGetVp)(void* self, Viewport* vp);
typedef void* (*VfGet18)(void* self, int id);
typedef int (*Vf1d8)(void* self);

// compare name node *a3 with the interned literal (lazy ids, retail order of refcount ops)
__forceinline bool nameEq(char* a2, long long* a3, const char* lit, unsigned len) {
    unsigned long long* v = GASStringManager_CreateConstStringNode(((Struct_nameEq_xF0*)(((Struct_nameEq_a2*)a2)->unkF0))->unk4F8, lit, len, 0);
    ++((Struct_nameEq_nameEq*)v)->unk10;
    if (!v[1])
        GASString_ResolveLowercase_Impl(v);
    unsigned long long* n = (unsigned long long*)*a3;
    if (!n[1]) {
        GASString_ResolveLowercase_Impl(n);
        n = (unsigned long long*)*a3;
    }
    unsigned long long r12 = n[1];
    int* rc = (int*)&((Struct_nameEq_nameEq*)v)->unk10;
    bool z = (*rc)-- == 1;
    unsigned long long r15 = v[1];
    if (z)
        GASStringNode_ReleaseNode(v);
    return r15 == r12;
}

__forceinline void fillViewport(char* a2, Viewport* vp) {
    vp->bufW = 0;
    vp->bufH = 0;
    vp->left = 0;
    vp->top = 0;
    vp->width = 1;
    vp->height = 1;
    vp->sl = 0;
    vp->st = 0;
    vp->sw = 0;
    vp->sh = 0;
    vp->scale = 1.0f;
    vp->aspect = 1.0f;
    vp->flags = 0;
    char* o = (char*)GASEnvironment_GetMovieRoot(a2);
    (*(VfGetVp*)(*(char**)o + 0xD0))(o, vp);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140ddcc60(char* self, Struct_140ddcc60* environment, long long* name, unsigned char* value) {
    Var var;
    Viewport vp;

    if (environment->unkF8 > 6) {
        const char* nameText = **(const char***)name;
        if (!crt_strcmp(nameText, "screenResolutionX"))
            goto L3;
        if (!crt_strcmp(nameText, "screenResolutionY"))
            goto L28;
        if (!crt_strcmp(nameText, "hasIME"))
            goto L10;
        if (crt_strcmp(nameText, "serverString") == 0)
            goto L43yes;
        goto L43no;
    }
    if (nameEq((char*)environment, name, "screenResolutionX", 0x11))
        goto L3;
    if (nameEq((char*)environment, name, "screenResolutionY", 0x11))
        goto L28;
    if (nameEq((char*)environment, name, "hasIME", 6))
        goto L10;
    if (nameEq((char*)environment, name, "serverString", 0xC))
        goto L43yes;
    goto L43no;

L3:
    fillViewport((char*)environment, &vp);
    var.type = 4;
    var.v.i = vp.bufW;
    goto L5;
L28:
    fillViewport((char*)environment, &vp);
    var.type = 4;
    var.v.i = vp.bufH;
    goto L5;
L10: {
    Struct_140ddcc60_o* o = (Struct_140ddcc60_o*)GASEnvironment_GetMovieRoot((char*)environment);
    char* externalInterface = (char*)(*(VfGet18*)((Struct_140ddcc60_unk10*)o->stateBag)->unk18)(&o->stateBag, 0x1B);
    if (externalInterface)
        RefCountImpl_Release(externalInterface);
    var.type = 2;
    var.v.b = (externalInterface != 0);
    goto L5;
}
L43yes: {
    Struct_140ddcc60_v52* stringNode;
    unsigned long long** r = GFxCapabilities_ServerString((unsigned long long**)&stringNode, environment);
    var.type = 5;
    var.v.node = (unsigned long long)*r;
    ++((Struct_140ddcc60_node*)var.v.node)->refCount;
    GASValue_assign(value, (unsigned char*)&var);
    GASValue_dtor((char*)&var);
    int* rc = &stringNode->refCount;
    if ((*rc)-- == 1)
        GASStringNode_ReleaseNode(stringNode);
    return 1;
}
L43no:
    if (((Struct_140ddcc60_unkF0*)environment->globalContext)->gfxExtensions == 1 && !crt_strcmp(**(const char***)name, "numControllers")) {
        char* o = (char*)GASEnvironment_GetMovieRoot((char*)environment);
        var.type = 4;
        var.v.i = (*(Vf1d8*)(*(char**)o + 0x1D8))(o);
        goto L5;
    }
    return GASObjectInterface_GetMember(self, (char*)environment, name, value);
L5:
    GASValue_assign(value, (unsigned char*)&var);
    GASValue_dtor((char*)&var);
    return 1;
}
