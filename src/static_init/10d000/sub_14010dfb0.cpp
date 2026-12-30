// name: BSStringArray::Append  // src: GUESS (confidence: medium) (reserves a 16-byte slot via BSTArray helper, zeroes it, assigns a string into it)
// Scrap-array append: allocate a slot in self's array, zero it, and assign *a2 (or the default string) into it.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14010dfb0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010dfb0_e {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010dfb0_e) == 0x10, "Struct_14010dfb0_e layout");
}

namespace {
// Struct_14010dfb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010dfb0_self {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010dfb0_self) == 0x20, "Struct_14010dfb0_self layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14010dfb0(Struct_14010dfb0_self* self, char** source /* src: GUESS (medium) */) {
    ScrapFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = self;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&self->count, (IAllocatorFunctor*)&f,
                                 self->capacity, 0x10);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        unsigned long long off = (unsigned long long)idx << 4;
        Struct_14010dfb0_e* e = (Struct_14010dfb0_e*)(self->entries + off);
        e->chars = 0;
        e->lengthAndCapacity = 0;
        char* src = str_Empty_19;
        char* p = *source;
        if (p)
            src = p;
        BSString_Set_0d710((BSStr*)e, src, 0);
    }
    return idx;
}
