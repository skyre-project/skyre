// name: `anonymous namespace'::FindPreferredConnectedNavmeshInfosWithinRadiusVisitor::TraversePortal  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSNavmeshInfoMap::IRecursiveVisitor; the LE vtable of the same class and base has the same number of slots (3) and this function there)
// sub_1411f0490: conditionally append float* to BSTArray at a1+8 when within radius of a1+0x10 (a1+0x18)
#include "types/_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f0490_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f0490_list {
    unsigned char _pad_0[0x8];
    void* elements;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411f0490_list) == 0x20, "Struct_1411f0490_list layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" __int64 sub_1411f0490(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor* self /* src: GUESS (medium) */, __int64 unused /* src: GUESS (low) unused second argument */, float* pos /* src: GUESS (medium) */, char add /* src: GUESS (low) */) {
    EhGuard g;  // src: GUESS (low) scope guard for unwinding
    if (add) {
        Struct_1411f0490_list* list = (Struct_1411f0490_list*)self->foundInfos;  // src: GUESS (medium) holds the BSTArray owner
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of duplicate, or -1
        unsigned count = list->count;  // src: GUESS (medium) element count
        unsigned i = 0;  // src: GUESS (high) loop index
        if (count) {
            do {
                // Reject if the pointer is already present in the array.
                if (foundIdx != 0xFFFFFFFF) goto ret0;
                foundIdx = i;
                if (((float**)list->elements)[i] != pos) foundIdx = 0xFFFFFFFF;
                i++;
            } while (i < count);
            if (foundIdx != 0xFFFFFFFF) goto ret0;
        }
        {
            float* center = (float*)self->center;  // src: GUESS (medium) center point
            float dx = pos[1] - center[0];  // src: GUESS (medium) offset x
            float dy = pos[2] - center[1];  // src: GUESS (medium) offset y
            float dz = pos[3] - center[2];  // src: GUESS (medium) offset z
            float distSq = (float)((float)(dx * dx) + (float)(dy * dy)) + (float)(dz * dz);  // src: GUESS (medium) squared distance
            if (distSq <= self->radiusSquared) {  // within radius
                void* allocArgs[4];  // src: GUESS (medium) allocator functor storage
                allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                allocArgs[1] = list;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&list->count, allocArgs,  // src: GUESS (low)
                                                                list->capacity, 8u);  // src: GUESS (medium) grow and return new slot
                ((float**)list->elements)[(uint64_t)newIdx] = pos;
                return 1;
            }
        }
    }
ret0:
    return 0;
}
