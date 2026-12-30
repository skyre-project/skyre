// name: TESFormTable::AddItemLocked  // src: GUESS (confidence: low) (inserts item into self+0x90 table under spinlock at self+0x120, with TLS tag guard)
// Inserts an entry into the scatter table at +0x90 under spinlock +0x120 and TLS tag 0x67.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1402c2f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c2f70_self {
    unsigned char _pad_0[0x90];
    unsigned char refTable[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int lock;                // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c2f70_self) == 0x124, "Struct_1402c2f70_self layout");
}

// Opaque_1402c2f70_pItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c2f70_pItem;

// Opaque_1402c2f70_ppItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c2f70_ppItem;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int sub_1402cf380(void* table, void* keyPtr) throw(...);

extern "C" void sub_1402c2f70(Struct_1402c2f70_self* self, uint64_t item /* src: GUESS (medium) */) throw(...) {
    TagScope tag(0x67);  // src: GUESS (low) RAII TLS tag guard
    if (!item)
        return;

    unsigned* lock = &self->lock;  // src: GUESS (medium) spinlock at +0x120
    BSRecursiveLock_Lock(lock, 0);  // BSRecursiveLock::Lock (known name, comment only)

    Opaque_1402c2f70_pItem* pItem = (Opaque_1402c2f70_pItem*)&item;  // src: GUESS (low) address taken for table insert
    Opaque_1402c2f70_ppItem* ppItem = (Opaque_1402c2f70_ppItem*)&pItem;  // src: GUESS (low) address taken for table insert
    sub_1402cf380(&self->refTable, &ppItem);

    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread owner check
    if (lock[0] == tid) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
}
