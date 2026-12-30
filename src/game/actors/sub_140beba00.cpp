// name: BSTPriorityQueue<BSTTuple<unsigned int,BSTSmartPointer<BSAnimationSetRequest>>>::Pop  // src: GUESS (confidence: high) (Takes the first priority and request pair off the heap of requestQueue, sifts down, false when empty)
// sub_140beba00: copy back element's shared ref into out, then pop-back the element (returns true if popped)
#include "array_element.h"
#include "types/Struct_140beb790.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140beba00_elems_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140beba00_elems_el {
    unsigned char entry[0x10];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140beba00_elems_el) == 0x10, "Struct_140beba00_elems_el layout");
}

namespace {
// Struct_140beba00_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140beba00_unk00_el {
    unsigned char _pad_0[0x8];
    char* request;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140beba00_unk00_el) == 0x10, "Struct_140beba00_unk00_el layout");
}

namespace {
// Struct_140beba00_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beba00_elems {
    unsigned char _pad_0[0x8];
    char* request;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140beba00_elems) == 0x10, "Struct_140beba00_elems layout");
}

namespace {
// Struct_140beba00_outElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beba00_outElem {
    int priority;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* shared;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140beba00_outElem) == 0x10, "Struct_140beba00_outElem layout");
}

extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p);  // 140bebc80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" unsigned int SiftDownHeapElement(void* self, unsigned int flag);  // 140beb790

extern "C" char sub_140beba00(Struct_140beb790* container /* src: GUESS (low) */, Struct_140beba00_outElem* outElem /* src: GUESS (low) */) {
    if (container->count == 0)
        return 0;
    Struct_140beba00_outElem* elemData = (Struct_140beba00_outElem*)container->entries;  // src: GUESS (medium)
    outElem->priority = elemData->priority;
    // Ref-counted pointer at +8: take a new ref on the source, release the old one in out.
    volatile long* newShared = (volatile long*)elemData->shared;  // src: GUESS (medium)
    volatile long* oldShared = (volatile long*)outElem->shared;  // src: GUESS (medium)
    if (newShared != oldShared) {
        if (newShared)
            _InterlockedIncrement(newShared);
        *(volatile long**)&outElem->shared = newShared;
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((char*)oldShared);
    }
    int count = container->count;  // src: GUESS (medium)
    if (!count)
        return 0;
    Struct_140beba00_elems* elems = (Struct_140beba00_elems*)container->entries;  // src: GUESS (medium)
    if (count == 1) {
        // Last element: release its ref and drop it from the array.
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(elems->request);
        BSTArrayBase_MoveItems(&container->count, container->entries, 0, container->count, 0, 0x10);
        --container->count;
    } else {
        // Swap the front and last 16-byte entries, then release and shrink.
        char elemCopy[32];  // src: GUESS (low)
        MemSwapViaTemp(elems, ARRAY_ELEMENT(Struct_140beba00_elems_el, elems, (unsigned)(count - 1)), elemCopy, 0x10u);
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(ARRAY_ELEMENT(Struct_140beba00_unk00_el, container->entries, (unsigned)(container->count - 1))->request);
        --container->count;
        SiftDownHeapElement(container, 0);
    }
    return 1;
}
