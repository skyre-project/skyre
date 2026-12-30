// name: CollectNodesRecursive  // src: GUESS (confidence: low) (recursively walks child array at group+0x118, appends matching items to outArray via ReserveSlot)
// Recursive scene/node visitor appending results via BSScrapArrayAllocator
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/BSGeometry.h"
#include <stdint.h>

namespace {
// Struct_1406032c0_outArrayPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406032c0_outArrayPtr {
    void* geometries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406032c0_outArrayPtr) == 0x8, "Struct_1406032c0_outArrayPtr layout");
}

namespace {
// Struct_1406032c0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406032c0_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406032c0_arr) == 0x20, "Struct_1406032c0_arr layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
    ~IAllocatorFunctor() {}
};

extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" unsigned int sub_1406032c0(NiObject* self, Struct_1406032c0_outArrayPtr* outArrayPtr) {
    unsigned int res = 0;
    if (self) {
        BSGeometry* item = self->AsGeometry();
        if (item) {
            Struct_1406032c0_arr* arr = (Struct_1406032c0_arr*)outArrayPtr->geometries;
            IAllocatorFunctor func;
            func.vftable = vtbl_1417efb40;
            func.allocator = arr;
            unsigned int idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 8);
            if (idx != 0xFFFFFFFF) {
                *((void**)(arr->entries) + idx) = item;
            }
        } else {
            NiNode* group = self->AsNode();
            if (group) {
                unsigned int count = group->children.freeIdx;
                unsigned int i = 0;
                if (count) {
                    uintptr_t offset = 0;
                    while (res != 1) {
                        NiObject* child = (NiObject*)*(void**)(offset + (uintptr_t)group->children.data);
                        res = sub_1406032c0(child, outArrayPtr);
                        ++i;
                        offset += 8;
                        if (i >= count) {
                            return res;
                        }
                    }
                }
            }
        }
    }
    return res;
}
