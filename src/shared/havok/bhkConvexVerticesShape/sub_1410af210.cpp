// name: bhkConvexVerticesShape::CopyVerticesFrom  // src: GUESS (confidence: low) (calls base copy, reallocates a 16-byte vertex buffer, copies entries from the referenced data block)
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410af210_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410af210_info {
    long long unk00;                    // 00
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410af210_info) == 0x10, "Struct_1410af210_info layout");
}

namespace {
// Struct_1410af210_shape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410af210_shape {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08
    void* unk18;                        // 18
    int count;                          // 20  src: GUESS (low)
    int unk24;                          // 24
};
static_assert(sizeof(Struct_1410af210_shape) == 0x28, "Struct_1410af210_shape layout");
}

extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* a, void* b);  // 141083d00
extern "C" void hkpConvexVerticesShape_getOriginalVertices(void* a, void* b);  // 140c3abd0
extern "C" char* hkpConvexVerticesShape_GetPlaneEquationsAddress(void* a);  // 140c3ac90
extern "C" char DAT_1420bce08[];

extern "C" void* sub_1410af210(bhkRefObject* self, Struct_1410af210_shape* shape /* src: GUESS (low) */) {
    __m128i* out = (__m128i*)bhkConvexShape_GetCinfo(self, shape);  // src: GUESS (medium) return value of base call, written back below
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium) ref-counted object whose data is copied
    if (refObj) {
        hkpConvexVerticesShape_getOriginalVertices(refObj, &shape->unk08);
        Struct_1410af210_info* info = (Struct_1410af210_info*)hkpConvexVerticesShape_GetPlaneEquationsAddress(refObj);  // src: GUESS (low) data block: pointer at +0, count at +8
        int count = info->count;  // src: GUESS (medium) number of 16-byte entries
        if ((shape->unk24 & 0x3fffffff) < count) {
            if (shape->unk24 >= 0) {
                ((void (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, shape->unk18,
                    0x10 * shape->unk24);
                count = info->count;
            }
            unsigned int allocSize = 0x10 * count;  // src: GUESS (medium) byte size of the new buffer
            shape->unk18 = ((void* (*)(void*, unsigned int*))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufAlloc)(
                hkContainerHeapAllocator_s_alloc, &allocSize);
            shape->unk24 = (int)allocSize / 0x10;
            count = info->count;
        }
        out = (__m128i*)shape->unk18;
        shape->count = count;
        s64 count64 = count;  // src: GUESS (low) widened loop bound
        if (count > 0) {
            s64 i = 0;  // src: GUESS (medium) loop index
            s64 srcDelta = info->unk00 - (long long)out;  // src: GUESS (low) offset from dest to source [retyped srcDelta -> s64: GUESS (confidence: low), read off the code]
            do {
                ++i;
                __m128i x = _mm_loadu_si128((__m128i*)((char*)out + srcDelta));
                _mm_storeu_si128(out, x);
                ++out;
            } while (i < count64);
        }
    }
    return out;
}
