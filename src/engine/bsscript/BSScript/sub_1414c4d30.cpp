// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<unsigned int,BSTSmartPointer<BSScript::Stack,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl  // src: GUESS (confidence: medium) (calls the functor per live slot, releases the Stack, frees the entries through the scrap heap)
#include <intrin.h>
struct BSScript__Stack;
struct ScrapHeap;

namespace {
// Struct_1414c4d30_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4d30_slot {
    unsigned char _pad_0[0x8];
    void* stack;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4d30_slot) == 0x18, "Struct_1414c4d30_slot layout");
}

namespace {
// Struct_1414c4d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4d30_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int lastFree;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4d30_self) == 0x28, "Struct_1414c4d30_self layout");
}
// Walks an array of 0x18-byte refcounted slots, runs a callback per slot, releases refs, optionally frees backing storage.
typedef unsigned long long u64;

extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350: BSScript::Stack::Dtor
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1414c4d30(Struct_1414c4d30_self* self /* src: GUESS (medium) */,
                              void (*callback)(char*, char*) /* src: GUESS (medium) */,
                              bool freeStorage /* src: GUESS (medium) */) {
    Struct_1414c4d30_slot* slot = (Struct_1414c4d30_slot*)self->entries;  // src: GUESS (medium) array cursor
    if (slot) {
        int remaining = self->capacity;  // src: GUESS (medium) slot count
        if (remaining) {
            do {
                --remaining;
                if (slot->next) {
                    callback((char*)slot, (char*)&slot->stack);
                    // Drop the slot's reference; the last release destroys the Stack object (size 0xa0).
                    volatile long* refCount = *(volatile long**)&slot->stack;  // src: GUESS (medium) refcount object
                    slot->next = 0;
                    if (refCount) {
                        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                            BSScript_Stack_Dtor((BSScript__Stack*)refCount);
                            operator_delete_sized((char*)refCount, 0xa0);
                        }
                    }
                }
                ++slot;
            } while (remaining);
            remaining = self->capacity;
        }
        if (freeStorage) {
            // Release the backing array allocation.
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, self->entries);
            self->capacity = 0;
            remaining = 0;
            self->entries = 0;
        }
        self->freeCount = remaining;
        self->lastFree = remaining;
    } else {
        *(u64*)&self->capacity = 0;
        self->lastFree = 0;
    }
}
