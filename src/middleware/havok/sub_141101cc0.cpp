// name: hkpTransformCollapseUtil::transformTransformShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 3 matched callees agree; declared static hkpShape const * hkpTransformCollapseUtil::transformTransformShape(hkpShape const *,hkTransform const &))
// sub_141101cc0: wraps or simplifies a Havok hkpShape with a transform (hkTransform)
#include "types/hkMemoryAllocator.h"
#include "types/hkpShape.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkpConvexTransformShapeBase.h"
#include "global_names.h"  // global names
#include "types/hkpConvexTranslateShape.h"

namespace {
// Struct_141101cc0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141101cc0_a1_2 {
    unsigned char _pad_0[0x40];
    unsigned char transform[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shapeTransform[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141101cc0_a1_2) == 0x58, "Struct_141101cc0_a1_2 layout");
}

namespace {
// Struct_141101cc0_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141101cc0_child {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141101cc0_child) == 0x24, "Struct_141101cc0_child layout");
}

namespace {
// Struct_141101cc0_p: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkpConvexTransformShape, field names from there)
struct Struct_141101cc0_p {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned char transform[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141101cc0_p) == 0x48, "Struct_141101cc0_p layout");
}

namespace {
// Struct_141101cc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141101cc0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141101cc0_unk00) == 0x30, "Struct_141101cc0_unk00 layout");
}

namespace {
// Struct_141101cc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141101cc0_a1 {
    Struct_141101cc0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    void* childShape;                        // 28  src: GUESS (medium)
    Struct_141101cc0_child* convexChild;      // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141101cc0_a1) == 0x38, "Struct_141101cc0_a1 layout");
}

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" bool* hkTransform_isApproximatelyEqual(__m128* self, bool* out, __m128* a3, float epsilon);  // 140aa42b0
extern "C" void hkTransform_setMul(void* dst, const void* rotation, const void* transform);  // 140aa43a0
extern "C" bool* hkMatrix3_isApproximatelyEqual(__m128* a1, bool* result, __m128* a3, float tolerance);  // 140aaaa50
extern "C" hkpConvexTransformShapeBase* hkpConvexTransformShapeBase_ctor(char* self, int type, float radius, char* childShape, int reference);  // 140b37830
extern "C" void* hkpConvexTransformShape_ctor(void* self, void* convexShape, void* transform, int flag);  // 140b41880
extern "C" char* hkpTransformShape_ctor(char* self, void* shape, void* transform);  // 140b46670

extern "C" __m128 DAT_1418ea7a0;
extern "C" char vtbl_1419e9fa8[];
extern "C" float DAT_141b5bdc4;
extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_14325a850[];

namespace {

struct HkTransform {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 translation;
};

__forceinline char* hkThreadAlloc(int size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mem = (hkMemoryAllocator*)tls[11];
    char* p = (char*)mem->blockAlloc(size);
    *(unsigned short*)&((hkpConvexTranslateShape*)p)->memSizeAndFlags = size;
    return p;
}

}  // namespace

extern "C" hkpShape* sub_141101cc0(Struct_141101cc0_a1* shapeIn /* src: GUESS (medium) */, __m128* xform /* src: GUESS (medium) */) {
    bool isIdent;
    float eps = kFloat_0p001;
    if (*hkTransform_isApproximatelyEqual(xform, &isIdent, hkTransformIdentity, eps)) {
        hkReferencedObject_AddReference((char*)shapeIn);
        return (hkpShape*)shapeIn;
    }

    HkTransform t1;
    HkTransform t2;

    switch (shapeIn->shapeType) {
    case 0xB: {
        if (!*hkMatrix3_isApproximatelyEqual(xform, &isIdent, hkTransformIdentity, eps))
            break;
        __m128 zero = _mm_setzero_ps();
        t1.col0 = zero;
        t1.col1 = zero;
        t1.col2 = zero;
        t1.translation = *(__m128*)((Struct_141101cc0_a1_2*)shapeIn)->transform;
        unsigned int one = 0x3F800000;
        *(unsigned int*)&t1.col0 = one;
        *((unsigned int*)&t1.col1 + 1) = one;
        *((unsigned int*)&t1.col2 + 2) = one;
        hkTransform_setMul(&t2, xform, &t1);
        if (*hkTransform_isApproximatelyEqual((__m128*)&t2, &isIdent, hkTransformIdentity, eps)) {
            char* child = (char*)shapeIn->convexChild;
            hkReferencedObject_AddReference(child);
            return (hkpShape*)child;
        }
        Struct_141101cc0_p* p = (Struct_141101cc0_p*)hkThreadAlloc(0x50);
        Struct_141101cc0_child* child = shapeIn->convexChild;
        hkpConvexTransformShapeBase_ctor((char*)p, 0xB, child->radius, (char*)child, 1);
        *(void**)p = vtbl_1419e9fa8;
        *(__m128*)p->transform = _mm_and_ps(t2.translation, kMask_FFF0);
        p->unk38 = 0;
        return (hkpShape*)p;
    }
    case 0xC: {
        hkTransform_setMul(&t1, xform, ((Struct_141101cc0_a1_2*)shapeIn)->transform);
        if (*hkTransform_isApproximatelyEqual((__m128*)&t1, &isIdent, hkTransformIdentity, eps)) {
            char* child = (char*)shapeIn->convexChild;
            hkReferencedObject_AddReference(child);
            return (hkpShape*)child;
        }
        char* p = hkThreadAlloc(0x80);
        return (hkpShape*)hkpConvexTransformShape_ctor(p, shapeIn->convexChild, &t1, 1);
    }
    case 0xF: {
        hkTransform_setMul(&t1, xform, ((Struct_141101cc0_a1_2*)shapeIn)->shapeTransform);
        if (*hkTransform_isApproximatelyEqual((__m128*)&t1, &isIdent, hkTransformIdentity, eps)) {
            char* child = (char*)shapeIn->childShape;
            hkReferencedObject_AddReference(child);
            return (hkpShape*)child;
        }
        char* p = hkThreadAlloc(0x90);
        return (hkpShape*)hkpTransformShape_ctor(p, shapeIn->childShape, &t1);
    }
    }

    if ((*(bool (**)(char*))(shapeIn->vtbl)->unk28)((char*)shapeIn)) {
        char* p = hkThreadAlloc(0x80);
        return (hkpShape*)hkpConvexTransformShape_ctor(p, shapeIn, xform, 1);
    }
    char* p = hkThreadAlloc(0x90);
    return (hkpShape*)hkpTransformShape_ctor(p, shapeIn, xform);
}
