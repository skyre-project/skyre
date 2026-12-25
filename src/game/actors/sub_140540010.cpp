// name: BSTArray_UInt16_FindOrAppend  // src: GUESS (confidence: medium) (linear search of a WORD array at +8, count at +0x18, appends via BSTArrayBase::ReserveSlot when abse)
// sub_140540010: find first matching WORD in a1's array; if absent, append via sub_140ce0a20 and store it. Returns index or -1.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ScopeGuard {
    char* p;
    ScopeGuard(char* x) : p(x) {}
    ~ScopeGuard() { p = 0; }
};
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140540010(clib::BSScrapArray<void>* list /* src: GUESS (medium) */, unsigned short* value /* src: GUESS (medium) */) {
    ScopeGuard guard(((char*)list));  // src: GUESS (medium) (scope guard clears pointer on exit)
    unsigned result = 0xFFFFFFFF;  // src: GUESS (medium) (index, -1 = not found)
    unsigned count = list->size;  // src: GUESS (medium) (element count)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if (count) {
        do {
            if (result != 0xFFFFFFFF) break;
            result = i;
            if (((unsigned short*)list->data)[(uint64_t)i] != *value)
                result = 0xFFFFFFFF;
            i++;
        } while (i < count);
    }
    if (result == 0xFFFFFFFF) {
        AllocFunctor allocFunctor;  // src: GUESS (medium) (allocator callback for append)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)list;
        // append a new slot when the value is not already present
        result = BSTArrayBase_AddUninitialized(&list->size, &allocFunctor, list->capacity, 2);
        if (result != 0xFFFFFFFF)
            ((unsigned short*)list->data)[(uint64_t)result] = *value;
    }
    return result;
}
