// name: GAS_Invoke  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared bool GAS_Invoke(GASValue const &,GASValue *,GASObjectInterface *,GASEnvironment *,int,int,char const *))
// sub_140d26750: resolve a handle pair {obj,aux,flags} from a1 (sub_140d0df40, third arg a4), clear *a2 when given,
// dispatch through vtable slot +0x50 of the resolved object with a local request record, then drop both refs
// (refcount in the low 26 bits of +0x10; sub_140cf6c80 is the zero-ref handler). Returns 1 if an object was resolved.
#include "types/GRefCountBaseGC_323.h"
#include <windows.h>
#include "global_names.h"
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long environment);  // 140d0df40
extern "C" char DAT_141a23588[];

namespace {
struct Obj {
    void* vt;
    char* p1;
    long long p2;
    char* lo;
    char* hi;
    unsigned char flags;
    long long p4;
    int i1;
    int i2;
};
struct Out {
    long long a;
    long long b;
    unsigned char c;
};
__forceinline void rel(char* p) {
    if (p) {
        int c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" unsigned char sub_140d26750(char* object /* src: GUESS (low) */, unsigned char* out /* src: GUESS (medium) */, long long target /* src: GUESS (low) */, long long environment /* src: GUESS (medium) */, int argBase /* src: GUESS (medium) */, int stackTop /* src: GUESS (low) */, long long methodName /* src: GUESS (medium) */) {
    Out o;
    unsigned char r = 0;
    GASValue_ToFunction(object, (long long*)&o, environment);
    if (out) {
        GASValue_DropRefs(out);
        *out = 0;
    }
    if (o.a) {
        Obj obj;
        obj.i1 = argBase;
        obj.i2 = stackTop;
        obj.p1 = (char*)out;
        obj.p2 = target;
        obj.flags = 0;
        obj.lo = 0;
        obj.hi = 0;
        obj.p4 = environment;
        obj.vt = GASFnCall_vftable;
        (*(void (**)(char*, void*, long long, long long))(*(char**)o.a + 0x50))((char*)o.a, &obj, o.b, methodName);
        obj.vt = GASFnCall_vftable;
        if ((obj.flags & 2) == 0) {
            rel(obj.lo);
        }
        obj.lo = 0;
        if ((obj.flags & 1) == 0) {
            rel(obj.hi);
        }
        r = 1;
    }
    if ((o.c & 2) == 0) {
        if (o.a) {
            rel((char*)o.a);
        }
    }
    o.a = 0;
    if ((o.c & 1) == 0) {
        rel((char*)o.b);
    }
    return r;
}
