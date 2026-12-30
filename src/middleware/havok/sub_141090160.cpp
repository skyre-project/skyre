// name: hkMalleableConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141090160: lazily allocates a 0x40-byte object into a1+8 under a TLS tag scope; returns 0x40.
#include "types/hkMemoryAllocator.h"
#include "types/HavokConstraintCinfoRecord.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141090160_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090160_v5 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090160_v5) == 0xA, "Struct_141090160_v5 layout");
}

extern "C" void* ahkpMalleableConstraintData_ctor(void* p);  // 141090810
extern "C" unsigned long DAT_14325a844;

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(tls_memContext) { tls_memContext = v; }
    ~TagScope() { tls_memContext = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141090160(HavokConstraintCinfoRecord* self /* src: GUESS (medium) */) {
    TagScope tag(0x32);
    if (self->constraintData == 0) {
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        Struct_141090160_v5* dataRec = (Struct_141090160_v5*)allocator->blockAlloc(0x40);
        dataRec->allocSize = 0x40;
        self->constraintData = ahkpMalleableConstraintData_ctor(dataRec);
    }
    return 0x40;
}
