// name: hkpConvexTransformShapeList_Construct  // src: GUESS (confidence: low) (sets up a shape record and copies the child shapes into its array)
// sub_140c56ad0: initializes shape wrapper and copies child array
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c56ad0_xform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c56ad0_xform {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c56ad0_xform) == 0x38, "Struct_140c56ad0_xform layout");
}

namespace {
// Struct_140c56ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c56ad0_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned char children[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotation[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0xC];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int transformFlags;                 // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c56ad0_self) == 0x60, "Struct_140c56ad0_self layout");
}

namespace {
struct RefObj;
struct ArrData {
    RefObj** data;
    int32_t size;
    int32_t capAndFlags;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" char DAT_14325a850[];
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" float DAT_141b5bdc4;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" uint8_t* hkMatrix3_isApproximatelyEqual(void* a1, uint8_t* result, void* a3, float tolerance);  // 140aaaa50

extern "C" char* sub_140c56ad0(Struct_140c56ad0_self* self, RefObj** items, int count, Struct_140c56ad0_xform* xform) {
    self->unk00 = 0x101;
    self->unk08 = 0;
    self->unk10 = 0x10000;
    self->unk18 = 0;
    ArrData* arr = (ArrData*)&self->children;
    arr->data = nullptr;
    arr->size = 0;
    arr->capAndFlags = 0x80000000;

    intptr_t n = count;
    hkQuaternion_set((unsigned*)&self->rotation, (float*)xform);
    _mm_storeu_ps((float*)&self->translation, *(__m128*)&xform->translation);

    intptr_t oldSize = arr->size;
    int32_t cap = arr->capAndFlags & 0x3FFFFFFF;
    int32_t req = oldSize + n;
    if (cap < req) {
        int32_t dbl = cap * 2;
        if (req < dbl)
            req = dbl;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, arr, req, 8);
    }

    intptr_t curSize = arr->size;
    RefObj** p = arr->data + curSize;
    if ((int32_t)n > 0) {
        for (intptr_t i = n; i != 0; --i) {
            if (p)
                *p = nullptr;
            ++p;
        }
    }

    arr->size += (int32_t)n;
    RefObj** dst = arr->data + oldSize;
    if ((int32_t)n > 0) {
        intptr_t diff = (char*)items - (char*)dst;
        for (intptr_t i = n; i != 0; --i) {
            RefObj* item = *(RefObj**)((char*)dst + diff);
            if (item)
                hkReferencedObject_AddReference((char*)item);
            if (*dst)
                hkReferencedObject_RemoveReference(*dst);
            *dst++ = item;
        }
    }

    __m128 v = *(__m128*)&self->translation;
    v = _mm_sub_ps(v, kVec4_Zero_copy2);
    v = _mm_and_ps(v, kMask_AllA_copy2);
    v = _mm_cmple_ps(v, kVec4_0p001);

    uint8_t tmp;
    uint8_t* res = hkMatrix3_isApproximatelyEqual(xform, &tmp, hkTransformIdentity, kFloat_0p001);

    uint32_t flag1 = ((_mm_movemask_ps(v) & 7) != 7) ? 1u : 0u;
    uint32_t flag2 = (*res != 0) ? 0u : 2u;
    self->transformFlags = flag1 | flag2 | 0x3f000000u;

    return (char*)self;
}
