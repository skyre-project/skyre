// BSEventOnDeactivateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEventOnDeactivateModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacter.h"
#include "types/Struct_140bb75c0.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSEventOnDeactivateModifier.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb74e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb74e0_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSEventOnDeactivateModifier)
};
static_assert(sizeof(Struct_140bb74e0_self) == 0x40, "Struct_140bb74e0_self layout");
}

namespace {
// Struct_140bb75c0_mapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb75c0_mapper {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb75c0_mapper) == 0x28, "Struct_140bb75c0_mapper layout");
}

// Opaque_140bb76e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb76e0_extra;

// Opaque_140bb76e0_warnSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb76e0_warnSink;

namespace {
// Struct_140bb7690_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb7690_threadData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb7690_threadData) == 0x60, "Struct_140bb7690_threadData layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04280[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* subobj /* src: GUESS (low) */);  // 140aa77c0
namespace {
struct Elem24 {
    int32_t idx;
    int32_t pad;
    uint64_t val58;
    uint64_t self;
};
}
struct RingBuf {
    Elem24* data;
    int32_t cap;
    int32_t head;
    int32_t tail;
    int32_t count;
    char* mapper;
    uint8_t useTable;
};
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, int64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_141a04348[];
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, unsigned int f);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140bb74e0  name: BSEventOnDeactivateModifier::BSEventOnDeactivateModifier  // src: LE_MAP (??0BSEventOnDeactivateModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSEventOnDeactivateModifier* BSEventOnDeactivateModifier::Construct_140bb74e0() {
    SKD_FN(140bb74e0);
    Struct_140bb74e0_self* self /* src: GUESS (low) */ = (Struct_140bb74e0_self*)this;
    // Field defaults; the two DAT_ stores are vtable pointers written over the same slot.
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    *(char*)&this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    *(char*)&this->enable = 1;
    self->vtbl = BSEventOnDeactivateModifier_vftable;
    this->eventId = -1;
    this->eventPayload = nullptr;
    this->userData |= 3;
    return (BSEventOnDeactivateModifier*)self;  // src: GUESS (low)
}

// sub_140bb7560  name: BSEventOnDeactivateModifier::BSEventOnDeactivateModifier  // src: LE_MAP (??0BSEventOnDeactivateModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 4.8)
// sub_140bb7560: init hkbNode-derived object (vptr, zeroed fields, call sub_140aa77c0 on +0x38), returns this
BSEventOnDeactivateModifier* BSEventOnDeactivateModifier::hkbNode() {
    SKD_FN(140bb7560);
    BSEventOnDeactivateModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSEventOnDeactivateModifier)
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name._data);  // src: GUESS (low)
    this->userData |= 3;
    this->id = 0xFFFF;
    *(void**)self = BSEventOnDeactivateModifier_vftable;
    return self;  // src: GUESS (low)
}

// sub_140bb75c0  name: BSEventOnDeactivateModifier::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
// sub_140bb75c0: maps index and pushes a 24-byte entry to a ring buffer
void BSEventOnDeactivateModifier::Deactivate(Struct_140bb75c0* arContext /* name src: FO4_PDB */) {
    SKD_FN(140bb75c0);
    RingBuf* rb = (RingBuf*)arContext->unk18;  // src: GUESS (medium)
    if (!rb) {
        rb = (RingBuf*)((hkbCharacter*)arContext->unk00)->eventQueue;
        if (!rb)
            return;
    }

    uint64_t payload58 = (uint64_t)this->eventPayload;  // src: GUESS (low)
    int32_t idx = this->eventId;  // src: GUESS (medium)
    Elem24 entry;  // src: GUESS (medium)
    entry.self = (uint64_t)this;
    Struct_140bb75c0_mapper* mapper = (Struct_140bb75c0_mapper*)rb->mapper;  // src: GUESS (medium)
    entry.val58 = payload58;

    if (mapper) {
        if (rb->useTable) {
            if (idx >= 0) {
                idx = ((int32_t*)(mapper->idArray))[idx];
            }
        } else if (idx >= 0) {
            idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mapper->idMap, idx + 1, ~0ULL);
        }
    }

    int32_t cap = rb->cap;  // src: GUESS (medium)
    entry.idx = idx;
    if (rb->count >= cap) {
        int want = cap ? (cap * 2) : 8;  // src: GUESS (medium)
        hkbEventQueue_Reserve(rb, want);
    }
    if (rb->tail == rb->cap) {
        rb->tail = 0;
    }
    rb->data[rb->tail] = entry;
    ++rb->tail;
    ++rb->count;
}

// sub_140bb7690  name: BSEventOnDeactivateModifier::cloneNode  // src: LE_MAP (?cloneNode@BSEventOnDeactivateModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSEventOnDeactivateModifier)
// sub_140bb7690: TLS lookup, vtable allocate 0x60 bytes, tag +8 with 0x60, tail-call sub_140bb7720.
void* BSEventOnDeactivateModifier::Clone() {
    SKD_FN(140bb7690);
    hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* allocator = threadData->heap;  // src: GUESS (low)
    // slot 1 of the allocator's vtable allocates 0x60 bytes
    BSEventOnDeactivateModifier* allocated = (BSEventOnDeactivateModifier*)(allocator->blockAlloc(0x60));  // src: GUESS (medium)
    // unk08 of BSEventOnDeactivateModifier is the uint16 at offset 8
    allocated->memSizeAndFlags = 0x60;
    return allocated->Construct_140bb7720(this);
}

// sub_140bb76e0  name: BSEventOnDeactivateModifier::isValid  // src: LE_MAP (?isValid@BSEventOnDeactivateModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSEventOnDeactivateModifier)
// sub_140bb76e0: warn if event unset (+0x50 == -1) and return whether event is set
bool BSEventOnDeactivateModifier::isValid(Opaque_140bb76e0_warnSink* warnSink /* src: GUESS (low) */, void* warnMsg /* src: GUESS (low) */, Opaque_140bb76e0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(140bb76e0);
    // -1 is the "no event registered" sentinel for the +0x50 handle
    if (this->eventId == -1)
        hkStringPtr_ctor_a77f0(warnSink, str_EventOnDeactivateModifierNeedsEventSet, warnMsg);
    return this->eventId != -1;
}

// sub_140bb77a0  name: BSEventOnDeactivateModifier::~BSEventOnDeactivateModifier  // src: GUESS (confidence: medium) (releases +0x58 ref, tears down +0x38 sub-object, flag bit 1 frees self scalar deleting dtor)
BSEventOnDeactivateModifier* BSEventOnDeactivateModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140bb77a0);
    unsigned int flags = deleteFlags;  // src: GUESS (medium) flag bits: 1 = free, 4 = fixed-size free
    RefObj* ref = (RefObj*)this->eventPayload;  // src: GUESS (medium) ref released before teardown [retyped ref -> RefObj: GUESS (confidence: medium), read off the code]
    if (ref)
        hkReferencedObject_RemoveReference(ref);
    this->eventPayload = 0;
    hkStringPtr_dtor((char*)&this->name, flags);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x60);
        return this;
    }
    unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) size stored on the object
    unsigned int allocSize;  // src: GUESS (medium) size passed to the allocator
    if (storedSize == 0xFFFF)
        allocSize = 0x60;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread allocator context
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium) allocator interface
    allocator->blockFree(this, allocSize);
    return this;
}
