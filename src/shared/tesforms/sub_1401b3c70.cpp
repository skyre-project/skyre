// name: TESFormList::AddForm  // src: GUESS (confidence: low) (reserves a slot in a BSTArray at owner+8, stores the addref'd form pointer there, returns 1)
// sub_1401b3c70: insert *a2 (addref'd) into the array at a1->[+8] via BSTArray allocator functor; returns 1
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401b3c70_form_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b3c70_form_el {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1401b3c70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b3c70_owner {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401b3c70_owner) == 0x18, "Struct_1401b3c70_owner layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* obj;
    ~AllocFunctor() {}
};
}

extern "C" long long sub_1401b3c70(s64* holder /* src: GUESS (low) */, void** form /* src: GUESS (medium) */) {
    Struct_1401b3c70_owner* owner = (Struct_1401b3c70_owner*)*holder;  // src: GUESS (medium) (array container read from holder)
    AllocFunctor allocFunctor;  // src: GUESS (medium) (functor passed to BSTArray allocator)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.obj = owner;
    unsigned index = BSTArrayBase_AddUninitialized((unsigned*)((long long)owner + 0x18), &allocFunctor,  // src: GUESS (low)
                                                   owner->capacity, 8);  // src: GUESS (medium) (returned slot index)
    if (index != 0xFFFFFFFFu) {
        u64* slot = &((u64*)owner->entries)[index];  // src: GUESS (high) (element address in array)
        *slot = (unsigned long long)(*form);
        unsigned long long ref = (unsigned long long)(*form);  // src: GUESS (medium) (object being addref'd)
        if (ref)
            _InterlockedIncrement((volatile long*)&((Struct_1401b3c70_form_el*)ref)->refCount[0]);  // addref
        *slot = ref;
    }
    return 1;
}
