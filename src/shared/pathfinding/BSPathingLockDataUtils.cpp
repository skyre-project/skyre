// BSPathingLockDataUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLockDataUtils.h
#include "types/BSPathingLockDataUtils.h"
#include "types/BSPathingLockData.h"
#include "polymorphic_object.h"
#include "types/PathingLockData.h"
#include "types/BSNavmesh.h"
#include <windows.h>
#include <intrin.h>
#include "field_vcall_ref_extra_handle.h"
#include <xmmintrin.h>
#include <math.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// retail keeps the scrap array as ONE object at rsp+0x28: {+0 alloc, +8 data, +0x10 capacity, +0x18 size}
// (sub_1411e6ed0 fills all of it; the size it writes at +0x18 is what the loops read)
struct ScrapArray {
    unsigned long long alloc;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
}
extern "C" char* BSTArrayBase_ctor(char* self);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" unsigned char BSNavmesh_GetClosedDoorInfoForTriangle(BSNavmesh* self, unsigned short key, char* a3);

// sub_1411b8e30  name: BSPathingLockDataUtils::CanActorOpenClosedDoorsOnNavmeshTriangle  // src: LE_MAP (?CanActorOpenClosedDoorsOnNavmeshTriangle@BSPathingLockDataUtils@@YA_NAAVBSNavmesh@@GABV?$BSTSmartPointer@VBSPathingLockData@@UBSTSmartPointerIntrusiveRefCount@@@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned char BSPathingLockDataUtils::CanActorOpenClosedDoorsOnNavmeshTriangle(unsigned short key /* src: GUESS (low) */, unsigned long long* visitorRef /* src: GUESS (medium) */, float* accum /* src: GUESS (medium) */) {
    SKD_FN(1411b8e30);
    BSNavmesh* self = (BSNavmesh*)this;
    unsigned char result = *visitorRef != 0;
    if (*visitorRef) {
        ScrapArray scrapArr;  // src: GUESS (medium) (filled by sub_1411e6ed0)
        scrapArr.alloc = 0;
        scrapArr.data = 0;
        scrapArr.capacity = 0;
        BSTArrayBase_ctor((char*)&scrapArr.size);
        if (BSNavmesh_GetClosedDoorInfoForTriangle(self, key, (char*)&scrapArr)) {
            unsigned int idx = 0;  // src: GUESS (high) (loop index over entries)
            for (;;) {
                if (idx >= scrapArr.size) break;
                float partial = 0.0f;  // src: GUESS (medium) (per-entry float result)
                result = ((BSPathingLockData*)(*visitorRef))->CanTraverse(scrapArr.data + idx, &partial);
                *accum = partial + *accum;
                ++idx;
                if (!result) break;
            }
        }
        char** arr = scrapArr.data;
        unsigned int cnt = scrapArr.size;
        if (arr) {
            if (cnt) {
                unsigned int remaining = cnt;  // src: GUESS (high) (countdown of entries to release)
                do {
                    PathingLockData* entry = (PathingLockData*)*arr;  // src: GUESS (medium) (refcounted object) [retyped entry -> PathingLockData: GUESS (confidence: medium), read off the code]
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++arr;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(&scrapArr);
            scrapArr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrapArr.size);
    }
    return result;
}
