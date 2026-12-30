// name: AllocateNamedEntry  // src: GUESS (confidence: low) (reserves a 0x118-byte array slot via BSTArrayBase::ReserveSlot, zeroes header fields, then copies a )
// Allocates a 0x118-byte array slot, zeroes its fields, and initialises it from nameSource's name (or Default).
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140555e40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555e40_entry {
    unsigned char _pad_0[0x108];
    void* buffer;                       // 108  src: GUESS (medium)
    unsigned int length;                // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140555e40_entry) == 0x118, "Struct_140555e40_entry layout");
}

namespace {
// Struct_140555e40_nameSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140555e40_nameSource {
    unsigned char _pad_0[0x108];
    void* name;  // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_140555e40_nameSource) == 0x110, "Struct_140555e40_nameSource layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0

extern "C" unsigned sub_140555e40(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, Struct_140555e40_nameSource* nameSource /* src: GUESS (medium) */) {
    unsigned allocResult;  // src: GUESS (medium)
    void* allocCtx[4];  // src: GUESS (medium)
    try {
        allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx[1] = self;
        unsigned allocIndex = BSTArrayBase_AddUninitialized(&self->size, allocCtx,  // src: GUESS (low)
                                                            self->capacity, 0x118);
        allocResult = allocIndex;
        allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (allocIndex != 0xFFFFFFFFu) {
            // Slot is 0x118 bytes; zero the two header fields before initialising the name.
            Struct_140555e40_entry* entry = &((Struct_140555e40_entry*)self->data)[(unsigned long long)allocIndex];  // src: GUESS (medium)
            entry->buffer = 0;
            entry->length = 0;
            const char* src = str_Empty_19;  // src: GUESS (medium)
            if (nameSource->name)
                src = (char*)nameSource->name;
            BSString_Assign_9ebc0(entry, src, 0);
        }
    } catch (...) {
        throw;
    }
    return allocResult;  // src: GUESS (low)
}
