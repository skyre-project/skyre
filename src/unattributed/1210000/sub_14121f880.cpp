// name: ScrapArray::Clear  // src: GUESS (confidence: low) (clears a cnt-guarded slot via ScrapArray cleanup call, then zeroes slot; guard dtor releases it)
// sub_14121f880: if (obj->cnt) { sub_140ce11f0(obj); obj->slot = 0; } then sub_140ce0ca0(&obj->slot) via guard dtor.
#include <windows.h>

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0

namespace {
struct SlotGuard {
    void* self;  // src: GUESS (medium) guarded address, passed to cleanup on destruction
    __forceinline SlotGuard(void* p /* src: GUESS (medium) */) : self(p) {}
    __forceinline ~SlotGuard() { BSTArrayBase_dtor_e0ca0(self); }
};
struct Node {
    char pad0[8];
    void* cnt;  // src: GUESS (low) guard flag, tested for non-null
    char pad1[0x8];
    int slot;  // src: GUESS (low) zeroed when the array is cleared (retail: lea rcx,[rbx+0x18]; mov dword [rcx],0)
};
}

extern "C" void sub_14121f880(Node* obj /* src: GUESS (high) */) {
    SlotGuard slotGuard((char*)&obj->slot);  // src: GUESS (medium) guard over slot field, dtor runs cleanup
    if (obj->cnt) {
        BSScrapArrayAllocator_Deallocate(obj);
        obj->slot = 0;
    }
}
