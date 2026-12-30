// name: BSTArray<BSTSmartPointer<NavmeshBoundsBuildObstacleOperation,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Clear  // src: LE_MAP (?Clear@?$BSTArray@V?$BSTSmartPointer@VNavmeshBoundsBuildObstacleOperation@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Release loop over a refcounted pointer array (drop refs, tear down at zero, clear count at +0x10).
#include <intrin.h>

namespace {
// Struct_141212d30_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141212d30_refObj {
    unsigned char _pad_0[0x8];
    unsigned char boundsArray[0x2B8];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char location[0x8];          // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141212d30_refObj) == 0x2C8, "Struct_141212d30_refObj layout");
}

// Opaque_141212d30_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141212d30_refObj;

namespace {
// Struct_141212d30_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141212d30_array {
    void* elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141212d30_array) == 0x18, "Struct_141212d30_array layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArray_dtor_12bf0(void* p);  // 141212bf0

extern "C" void sub_141212d30(Struct_141212d30_array* array /* src: GUESS (medium) */, char freeHolder /* src: GUESS (low) */) {
    void** elements = (void**)array->elements;  // src: GUESS (medium) first element of the array
    if (array->elements) {
        unsigned int count = array->count;  // src: GUESS (medium) count stored at +0x10
        if (count) {
            size_t remaining = count;  // src: GUESS (high) loop counter
            do {
                Opaque_141212d30_refObj* refObj = (Opaque_141212d30_refObj*)*elements;  // src: GUESS (medium) refcounted object
                // Last reference dropped: tear the object down (sub_141212bf0 is MovementPlannerAgentNavmeshBounds::Clear).
                if (refObj && _InterlockedExchangeAdd((volatile long*)refObj, -1) == 1) {
                    BSPathingLocation_dtor_b6ab0(((Struct_141212d30_refObj*)refObj)->location);
                    BSTArray_dtor_12bf0(((Struct_141212d30_refObj*)refObj)->boundsArray);
                    operator_delete_sized(refObj, 0x2f8);
                }
                ++elements;
                --remaining;
            } while (remaining);
        }
        if (freeHolder)
            BSTArrayHeapAllocator_Deallocate(array);  // BSTArrayBase::FreeBuffer
        array->count = 0;
    }
}
