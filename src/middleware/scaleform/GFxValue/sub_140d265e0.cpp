#include "global_names.h"
// name: GASValueProperty_CallGetterOrSetter  // src: GUESS (confidence: low) (makes the function reference, calls slot 0xA of the function object and drops the references)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d265e0: resolve into scoped temp, vfunc+0x50 dispatch, release temp refs.

namespace {
// Struct_relcnt_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_relcnt_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* environment);  // 140d0df40: a3: retail r8, passed through to sub_140d0d4c0
extern "C" long long GASFnCall_ctor(void* a, void* b, void* c, void* d, int e, int f);  // 140d1c240
extern "C" char DAT_141a23588[];

namespace {
struct Tmp {
    void* vt;
    char pad[0x10];
    char* p1;
    char* p2;
    long long flags;
};
struct Outer {
    char* a;
    char* b;
    unsigned char f;
};
__forceinline void relcnt(char* p) {
    if (p) {
        int rc = ((Struct_relcnt_a0*)p)->unk10;
        if (rc & 0x3ffffff) {
            ((Struct_relcnt_a0*)p)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" long long sub_140d265e0(char* object /* src: GUESS (low) */, unsigned char* resIn /* src: GUESS (medium) */, void* thisIn /* src: GUESS (medium) */, long long* envIn /* src: GUESS (medium) */, int nargsIn /* src: GUESS (medium) */, int firstIn /* src: GUESS (medium) */, long long methodName /* src: GUESS (medium) */) {
    Outer o;
    union {
        Tmp t;
        char t_room[0x40];
    };  // stackobj: retail rsp0-0x50 next 0x48 room 0x48; sub_140d1c240 touches 0x40 through it
    GASValue_ToFunction(object, (long long*)&o, envIn);
    if (resIn) {
        GASValue_DropRefs(resIn);
        *resIn = 0;
    }
    char* p = o.a;
    unsigned char r;
    if (o.a) {
        long long fnCall = GASFnCall_ctor(&t, resIn, thisIn, envIn, nargsIn, firstIn);
        (*(void (**)(void*, long long, void*, long long))(*(char**)o.a + 0x50))(o.a, fnCall, o.b, methodName);
        char flags = t.flags;
        t.vt = GASFnCall_vftable;
        if (!(flags & 2)) {
            relcnt(t.p1);
            flags = t.flags;
        }
        t.p1 = 0;
        if (!(flags & 1)) {
            relcnt(t.p2);
        }
        p = o.a;
        r = 1;
    } else {
        r = 0;
    }
    unsigned char resultFlags = o.f;
    if (!(resultFlags & 2)) {
        relcnt(p);
        resultFlags = o.f;
    }
    o.a = 0;
    if (!(resultFlags & 1)) {
        relcnt(o.b);
    }
    return r;
}
