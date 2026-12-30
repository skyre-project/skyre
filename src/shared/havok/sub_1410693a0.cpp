// name: hkVertexIndexArrays::operator=  // src: GUESS (confidence: low) (copies a header, an array of 8-byte elements and an array of 4-byte elements; CharacterController_BuildBoneShape uses it)
// Copy-assign of a two-array container (8-byte array at +0x8, 4-byte array at +0x18), growing via global allocator vtable.
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include "types/Struct_141069160.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410693a0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410693a0_other {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long primaryItems;                    // 08  src: GUESS (low)
    int count;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long secondaryItems;                    // 18  src: GUESS (low)
    int secondaryCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410693a0_other) == 0x28, "Struct_1410693a0_other layout");
}
extern "C" char DAT_1420bce08[];

extern "C" Struct_141069160* sub_1410693a0(Struct_141069160* self /* src: GUESS (medium) */, Struct_1410693a0_other* srcp /* src: GUESS (medium) */) {
    Struct_141069160* dst = self;  // src: GUESS (medium)
    Struct_1410693a0_other* other = srcp;  // src: GUESS (medium)
    dst->unk00 = other->unk00;
    int dstCapRaw = self->childShapeCapacity;  // src: GUESS (medium)
    int count = other->count;  // src: GUESS (medium)
    unsigned dstCap = (unsigned)dstCapRaw & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)dstCap < count) {
        if (dstCapRaw >= 0) {
            // Owned buffer: release it through the allocator before regrowing.
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)self->childShapes, 8 * dstCap);
            count = other->count;
        }
        int newBytes = 8 * count;  // src: GUESS (medium)
        *(void**)&self->childShapes = (*(void* (**)(void*, int*))((char*)*(char**)hkContainerHeapAllocator_s_alloc + 0x18))(hkContainerHeapAllocator_s_alloc, &newBytes);
        self->childShapeCapacity = newBytes / 8;
        count = other->count;
    }
    long long* dstPtr64 = (long long*)self->childShapes;  // src: GUESS (medium)
    ptrdiff_t i = 0;  // src: GUESS (low)
    self->unk10 = count;
    ptrdiff_t count64 = count;  // src: GUESS (low)
    if (count > 0) {
        ptrdiff_t k = 0;  // src: GUESS (low)
        __int64 delta = other->primaryItems - (__int64)dstPtr64;  // src: GUESS (low)
        do {
            ++k;
            *dstPtr64 = *(long long*)((char*)dstPtr64 + delta);
            ++dstPtr64;
        } while (k < count);
    }
    int count2 = other->secondaryCount;  // src: GUESS (medium)
    __int64 cap2 = self->unk24 & 0x3FFFFFFF;  // src: GUESS (medium)
    if ((int)cap2 < count2) {
        if (*(int*)&self->unk24 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)self->unk18, (unsigned)(4 * self->unk24));
            count2 = other->secondaryCount;
        }
        int newBytes2 = 4 * count2;  // src: GUESS (medium)
        *(void**)&self->unk18 = (*(void* (**)(void*, int*))((char*)*(char**)hkContainerHeapAllocator_s_alloc + 0x18))(hkContainerHeapAllocator_s_alloc, &newBytes2);
        self->unk24 = newBytes2 / 4;
        count2 = other->secondaryCount;
    }
    int* dstPtr32 = (int*)self->unk18;  // src: GUESS (medium)
    self->unk20 = count2;
    if (count2 > 0) {
        __int64 delta2 = other->secondaryItems - (__int64)dstPtr32;  // src: GUESS (low)
        do {
            ++i;
            *dstPtr32 = *(int*)((char*)dstPtr32 + delta2);
            ++dstPtr32;
        } while (i < count2);
    }
    return dst;  // src: GUESS (low)
}
