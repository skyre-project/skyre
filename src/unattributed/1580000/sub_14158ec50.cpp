// name: ReleaseBuffersAndRefObject  // src: GUESS (confidence: low) (frees slots 1-3 via MemoryManager::Deallocate, then decrements refcount at slot 4 and destroys on la)
// Releases three pointers via the MM singleton, then drops a refcounted object at +0x20.
#include "types/NiRefObject.h"
#include "types/Struct_141572340.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "free_global_block.h"
#include "global_names.h"  // global names

// Opaque_14158ec50_ptr1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr1;

// Opaque_14158ec50_ptr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr2;

// Opaque_14158ec50_ptr3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158ec50_ptr3;


// Slot array: slots[1..3] are freed through MM, slots[4] is a refcounted object.
extern "C" void sub_14158ec50(Struct_141572340* slots /* src: GUESS (medium) */) {
    Opaque_14158ec50_ptr1* ptr1 = (Opaque_14158ec50_ptr1*)slots->unk08;  // src: GUESS (medium)
    // State 2 means the MM singleton is already initialised; otherwise run the one-time init.
    FreeGameBlock(ptr1);

    Opaque_14158ec50_ptr2* ptr2 = (Opaque_14158ec50_ptr2*)slots->unk10;  // src: GUESS (medium)
    FreeGameBlock(ptr2);

    Opaque_14158ec50_ptr3* ptr3 = (Opaque_14158ec50_ptr3*)slots->unk18;  // src: GUESS (medium)
    FreeGameBlock(ptr3);

    NiRefObject* refObj = (NiRefObject*)slots->unk20;  // src: GUESS (medium)
    if (refObj) {
        // Refcount lives at +0x8; the last release calls the vtable destructor slot.
        volatile long* refCount = (volatile long*)&refObj->_refCount;  // src: GUESS (high)
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            refObj->DeleteThis();
    }
}
