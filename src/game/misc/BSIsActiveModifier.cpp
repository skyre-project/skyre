// BSIsActiveModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIsActiveModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkbNode.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSIsActiveModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb85d0_tlsContext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb85d0_tlsContext {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb85d0_tlsContext) == 0x60, "Struct_140bb85d0_tlsContext layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04618[];
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
extern "C" unsigned long DAT_14325a844;
struct Obj;
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
// Struct_140bb8550_self: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140bb8550_self {
    unsigned char _pad_0[0x50];
    unsigned char unk50;                // 50
    unsigned char unk51;                // 51
    unsigned char unk52;                // 52
    unsigned char unk53;                // 53
    unsigned char unk54;                // 54
    unsigned char unk55;                // 55
    unsigned char unk56;                // 56
    unsigned char unk57;                // 57
    unsigned char unk58;                // 58
    unsigned char unk59;                // 59
};
static_assert(sizeof(Struct_140bb8550_self) == 0x5A, "Struct_140bb8550_self layout");
}

// sub_140bb84f0  name: BSIsActiveModifier::BSIsActiveModifier  // src: LE_MAP (??0BSIsActiveModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSIsActiveModifier* BSIsActiveModifier::UnattributedObject() {
    SKD_FN(140bb84f0);
    BSIsActiveModifier* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSIsActiveModifier)
    this->cachedBindables.capacityAndFlags = 0x80000000;  // default sentinel
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;  // first vtable pointer
    hkStringPtr_ctor_a77c0(&self->name._data);  // src: GUESS (low)
    this->userData |= 2;
    this->id = 0xFFFF;  // default sentinel
    *(void**)self = BSIsActiveModifier_vftable;  // final vtable pointer
    return self;  // src: GUESS (low)
}

// sub_140bb85d0  name: BSIsActiveModifier::cloneNode  // src: LE_MAP (?cloneNode@BSIsActiveModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSIsActiveModifier)
// sub_140bb85d0: TLS-context allocate 0x60-byte object, tag +8 word, tail-call sub_140bb8630.
void* BSIsActiveModifier::Clone() {
    SKD_FN(140bb85d0);
    hkMemoryRouter* tlsContext = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread context table
    hkMemoryAllocator* allocator = tlsContext->heap;  // src: GUESS (low) slot 0xB holds an object with a vtable allocator
    // vtable slot +8 is called with the requested size 0x60
    BSIsActiveModifier* newObj = (BSIsActiveModifier*)(allocator->blockAlloc(0x60));  // src: GUESS (medium) freshly allocated object
    BSIsActiveModifier* clone = newObj;  // src: GUESS (medium) new instance viewed as the modifier
    clone->memSizeAndFlags = 0x60;
    return newObj->Construct_140bb8630(this);
}

// sub_140bb86c0  name: BSIsActiveModifier::`scalar deleting destructor'  // src: FO4_PDB (BSIsActiveModifier::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bb86c0: flag-driven teardown; bit0 gates the tail, bit2 selects sub_141177a80, else TLS vtable dispatch.
BSIsActiveModifier* BSIsActiveModifier::DeletingDtor(unsigned int flagBits /* src: GUESS (medium) */) {
    SKD_FN(140bb86c0);
    Obj* self /* src: GUESS (high) */ = (Obj*)this;
    unsigned char flags = flagBits;  // src: GUESS (high) low byte of flag word
    hkStringPtr_dtor(&((hkbNode*)self)->name);
    hkbNode_dtor_d1a70((hkbNode*)self);
    if ((flags & 1) == 0)
        return (BSIsActiveModifier*)self;
    if (flags & 4) {
        crt_global_delete(self, 0x60);
        return (BSIsActiveModifier*)self;
    }
    unsigned short typeId = ((hkReferencedObject*)self)->memSizeAndFlags;  // src: GUESS (medium) u16 at +8
    unsigned int size = (typeId == 0xFFFF) ? 0x60u : (unsigned int)typeId;  // src: GUESS (low)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) TLS slot table
    hkMemoryAllocator* dispatcher = tls->heap;  // src: GUESS (low) slot 11 holds the dispatch object
    dispatcher->blockFree(self, size);
    return (BSIsActiveModifier*)self;
}

// sub_140bb8550  name: BSIsActiveModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140bb8550: five flag pairs: byte[+0x50+2i] = (byte[+0x51+2i] == 0).
bool BSIsActiveModifier::Activate_140bb8550() {
    SKD_FN(140bb8550);
    // Each flag byte is the inverse of its paired byte at +1.
    ((Struct_140bb8550_self*)this)->unk50 = ((Struct_140bb8550_self*)this)->unk51 == 0;
    ((Struct_140bb8550_self*)this)->unk52 = ((Struct_140bb8550_self*)this)->unk53 == 0;
    ((Struct_140bb8550_self*)this)->unk54 = ((Struct_140bb8550_self*)this)->unk55 == 0;
    ((Struct_140bb8550_self*)this)->unk56 = ((Struct_140bb8550_self*)this)->unk57 == 0;
    bool inverted = ((Struct_140bb8550_self*)this)->unk59 == 0;  // src: GUESS (low)
    ((Struct_140bb8550_self*)this)->unk58 = inverted;
    return inverted;  // src: GUESS (low)
}
