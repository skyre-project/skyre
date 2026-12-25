// TESModelLODList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelLODList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESModelLODList.cpp.
#include "types/TESModelLODList.h"
#include "skd_ints.h"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) array holder pointer */);  // 140ce0ed0
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved alloc tag
    explicit TagScope(unsigned v /* src: GUESS (medium) new alloc tag */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1401eca50  name: TESModelLODList::Clear  // src: GUESS (confidence: medium) (deletes each element via vtable[0]obj,1, frees the array storage, zeroes the count; called from the )
// sub_1401eca50: tears down a pointer array at a1+8 (count at a1+0x18) under a TLS alloc-tag scope (0x65);
// calls vtable[0](obj, 1) on each non-null element, then frees the array storage.
long long TESModelLODList::Clear() {
    SKD_FN(1401eca50);
    TagScope tg(0x65);  // src: GUESS (medium) scopes the alloc tag for the teardown
    long long result = this->lodModels.size;  // src: GUESS (medium) element count, also the return value
    if ((unsigned)result) {
        s64 offset = 0;  // src: GUESS (medium) byte offset into the element array
        u64 remaining = (unsigned)result;  // src: GUESS (medium) element count
        do {
            result = *(long long*)&this->lodModels;
            void** elem = *(void***)((char*)result + offset);  // src: GUESS (medium) array element
            if (elem)
                result = (*(long long (**)(void*, int))(*elem))(elem, 1);
            offset += 8;
            --remaining;
        } while (remaining);
    }
    if (*(long long*)&this->lodModels) {
        result = BSTArrayHeapAllocator_Deallocate(&this->lodModels);
        this->lodModels.size = 0;
    }
    return result;
}
