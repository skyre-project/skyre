// name: BSTArray<BSTSmartPointer<BSAnimationGraphChannel,BSTSmartPointerIntrusiveRefCount>,BSScrapArrayAllocator>::~BSTArray<BSTSmartPointer<BSAnimationGraphChannel,BSTSmartPointerIntrusiveRefCount>,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 140554fe0 and 140555d90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 108, here 144)
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140555c70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555c70_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140555c70_entry) == 0x10, "Struct_140555c70_entry layout");
}

namespace {
// Struct_140555c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555c70_self {
    unsigned char _pad_0[0x8];
    void* entryArray;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140555c70_self) == 0x20, "Struct_140555c70_self layout");
}

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

namespace {
struct FrameGuard {
    char* p;
    explicit FrameGuard(char* q) : p(q) {}
    ~FrameGuard() {}
};
}

extern "C" void* sub_140555c70(Struct_140555c70_self* self /* src: GUESS (medium) */) {
    FrameGuard guard(((char*)self));  // src: GUESS (low)
    void** entryArray = (void**)self->entryArray;  // src: GUESS (medium)
    unsigned* entryCount = (unsigned*)&self->count;  // src: GUESS (medium)
    if (entryArray) {
        if (*entryCount) {
            size_t remainingCount = *entryCount;  // src: GUESS (medium)
            do {
                Struct_140555c70_entry* entry = (Struct_140555c70_entry*)*entryArray;  // src: GUESS (medium)
                // drop one reference per entry; call its release slot at zero
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entryArray;
                --remainingCount;
            } while (remainingCount);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *entryCount = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(entryCount);
}
