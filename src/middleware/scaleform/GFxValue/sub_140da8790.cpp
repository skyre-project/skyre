// name: GASRectangleObject::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.696, 2 matched callees agree; declared bool GASRectangleObject::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140da8790 -- Scaleform AS2 Rectangle GetMember (secondary-vbase thunk this = a1; object = a1 - 0x20): resolves
// "left"/"right"/"top"/"bottom" (number Values), "topLeft"/"bottomRight"/"size" (new Point objects) from the
// 4-double rect filled by sub_140da8cf0; any other name defers to sub_140d12890 (base GetMember).
#include "types/GMemoryHeap.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" char* GASPointObject_ctor_ae910(char* self, char* environment);  // 140dae910
extern "C" void GASPointObject_SetProperties_af960(char* pointObject, char* env, double* a3);  // 140daf960
extern "C" void GASValue_ctor_0bb00(void* out, char* o);  // 140d0bb00
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char GASObjectInterface_GetMember(char* a1, char* a2, void* a3, void* a4);  // 140d12890
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c

namespace {
struct NumVal {  // AS Value: type tag at +0, double payload at +8
    unsigned char type;
    char pad[7];
    double d;
    long long rest[2];
};
struct Rect4 {
    double v[4];
};
__forceinline bool nameEq(const char* s, const char* lit) {
    unsigned i = 0;
    for (;;) {
        char c = s[i];
        ++i;
        if (c != lit[i - 1])
            return false;
        if (c == 0)
            return true;
    }
}
__forceinline void retNum(void* a4, const Rect4& r, int idx) {
    NumVal v;
    v.d = r.v[idx];
    v.type = 3;
    GASValue_assign(a4, &v);
    GASValue_dtor(&v);
}
// allocates a Point (0x68 bytes) from the movie heap, fills {x, y}, wraps it in a Value and releases it
__forceinline void retPoint(char* a2, void* a4, double x, double y) {
    GMemoryHeap* heap = (GMemoryHeap*)(*(char**)&((GASGlobalContext*)(((GASEnvironment*)a2)->StringContext_pContext))->pHeap);
    char* obj = (char*)heap->vtbl->Alloc_A(heap, 0x68, 0);
    char* v4 = 0;
    if (obj)
        v4 = GASPointObject_ctor_ae910(obj, a2);
    double pt[2];
    pt[0] = x;
    pt[1] = y;
    GASPointObject_SetProperties_af960(v4, a2, pt);
    unsigned char val[0x20];
    GASValue_ctor_0bb00(val, v4);
    if (v4) {
        int c = ((GRefCountBaseGC_323*)v4)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)v4)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(v4);
        }
    }
    GASValue_assign(a4, val);
    GASValue_dtor(val);
}
}

extern "C" unsigned char sub_140da8790(char* self, GASEnvironment* environment, const char*** namePtr /* src: GUESS (medium) */, GASValue* value) {
    const char* name = **namePtr;
    Rect4 r;
    if (nameEq(name, "left")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retNum(value, r, 0);
        return 1;
    }
    if (nameEq(name, "right")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retNum(value, r, 2);
        return 1;
    }
    if (nameEq(name, "top")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retNum(value, r, 1);
        return 1;
    }
    if (nameEq(name, "bottom")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retNum(value, r, 3);
        return 1;
    }
    if (nameEq(name, "topLeft")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retPoint((char*)environment, value, r.v[0], r.v[1]);
        return 1;
    }
    if (!crt_strcmp(**namePtr, "bottomRight")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retPoint((char*)environment, value, r.v[2], r.v[3]);
        return 1;
    }
    if (nameEq(name, "size")) {
        r.v[0] = r.v[1] = r.v[2] = r.v[3] = 0;
        GASRectangleObject_GetProperties_a8cf0(self - 0x20, (char*)environment, r.v);
        retPoint((char*)environment, value, r.v[2] - r.v[0], r.v[3] - r.v[1]);
        return 1;
    }
    return GASObjectInterface_GetMember(self, (char*)environment, namePtr, value);
}
