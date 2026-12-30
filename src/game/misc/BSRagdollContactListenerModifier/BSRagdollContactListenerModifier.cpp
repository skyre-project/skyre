// BSRagdollContactListenerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRagdollContactListenerModifier.h
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bb2370.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSRagdollContactListenerModifier.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb2370_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb2370_unk00 {
    unsigned char _pad_0[0x80];
    void* eventQueue;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb2370_unk00) == 0x88, "Struct_140bb2370_unk00 layout");
}

namespace {
// Struct_140bb1d00_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSRagdollContactListenerModifier by the code it comes from or goes to, field names from there)
struct Struct_140bb1d00_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x18];          // 38  src: SHAPE (embedded object: address only)
    void* __vftable_hkpContactListener_;                        // 50
};
static_assert(sizeof(Struct_140bb1d00_self) == 0x58, "Struct_140bb1d00_self layout");
}

// Opaque_140bb28d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb28d0_ctx;

// Opaque_140bb28d0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb28d0_extra;

namespace {
// Struct_140bb1f50_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb1f50_tlsSlots {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb1f50_tlsSlots) == 0x60, "Struct_140bb1f50_tlsSlots layout");
}

namespace {
// Struct_140bb2370_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb2370_src {
    unsigned char _pad_0[0x10];
    void* eventIdArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb2370_src) == 0x28, "Struct_140bb2370_src layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* obj /* src: GUESS (low) */);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03038[];
extern "C" char DAT_141a03108[];
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
namespace {
struct RingEnt {
    int idx;
    int pad;
    unsigned long long val;
    void* owner;
};
struct RingBuf {
    RingEnt* data;                      // +0x00
    int cap;                            // +0x08
    int pad0;                           // +0x0C
    int head;                           // +0x10
    int count;                          // +0x14
    Struct_140bb2370_src* src;          // +0x18
    unsigned char flag;                 // +0x20
};
}
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long n, unsigned long long m);  // 140aa6960
extern "C" void* BSRagdollContactListenerModifier_dtor(BSRagdollContactListenerModifier*, unsigned int, void*, void*);  // 140bb1e40
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140bb1d00  name: BSRagdollContactListenerModifier::BSRagdollContactListenerModifier  // src: LE_MAP (??0BSRagdollContactListenerModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSRagdollContactListenerModifier* BSRagdollContactListenerModifier::Construct_140bb1d00() {
    SKD_FN(140bb1d00);
    Struct_140bb1d00_self* self /* src: GUESS (high) */ = (Struct_140bb1d00_self*)this;
    this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindablesData = 0;
    this->cachedBindablesSize = 0;
    this->cachedBindablesCapacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    self->vtbl = BSRagdollContactListenerModifier_vftable;
    self->__vftable_hkpContactListener_ = BSRagdollContactListenerModifier_vftable_hkpContactListener;
    this->contactEventId = 0xFFFFFFFF;
    this->contactEventPayload = 0;
    this->bones = nullptr;
    this->throwEvent = 0;
    this->ragdollRigidBodiesData = 0;
    this->ragdollRigidBodiesSize = 0;
    this->ragdollRigidBodiesCapacityAndFlags = 0x80000000;
    this->userData |= 2ULL;
    return (BSRagdollContactListenerModifier*)self;  // src: GUESS (low)
}

// sub_140bb1f10  name: BSRagdollContactListenerModifier::collectBindables  // src: LE_MAP (?collectBindables@BSRagdollContactListenerModifier@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of BSRagdollContactListenerModifier)
// sub_140bb1f10: calls obj->vf0(obj, self); if self->[+0x68] non-null, tail-dispatches its vf+0x18(obj).
__int64 BSRagdollContactListenerModifier::collectBindables(char* obj /* src: GUESS (low) */) {
    SKD_FN(140bb1f10);
    __int64 visitResult = (*(__int64 (**)(void*, char*))(*(char**)obj))(obj, (char*)this);  // src: GUESS (low) (result of the first callback)
    char* handler = (char*)this->bones;  // src: GUESS (medium) (optional callback at +0x68)
    if (handler)
        return (*(__int64 (**)(void*, char*))(*(char**)handler + 0x18))(handler, obj);
    return visitResult;  // src: GUESS (low)
}

// sub_140bb1f50  name: BSRagdollContactListenerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSRagdollContactListenerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSRagdollContactListenerModifier)
// sub_140bb1f50: TLS-sourced allocator (0x88 bytes), stamp size word, tail-call sub_140bb2790.
long long BSRagdollContactListenerModifier::cloneNode() {
    SKD_FN(140bb1f50);
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (TLS slot array)
    hkMemoryAllocator* allocator = tlsSlots->heap;  // src: GUESS (medium) (allocator object in TLS slot 11, vtable slot 1 is alloc)
    BSRagdollContactListenerModifier* mem = (BSRagdollContactListenerModifier*)(allocator->blockAlloc(0x88));  // src: GUESS (low) (allocated block)
    // stamp the block's size word at +8 before handing it off
    *(uint16_t*)&mem->memSizeAndFlags = 0x88;
    return (long long)mem->Construct_140bb2790(this);
}

// sub_140bb2370  name: BSRagdollContactListenerModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
void BSRagdollContactListenerModifier::Update(Struct_140bb2370* ctx /* src: GUESS (low) */) {
    SKD_FN(140bb2370);
    // Nothing pending, or no valid index: just clear the flag.
    if (!this->throwEvent || this->contactEventId == -1) {
        this->throwEvent = 0;
        return;
    }
    RingBuf* ring = (RingBuf*)ctx->unk18;  // src: GUESS (medium)
    if (!ring)
        ring = (RingBuf*)((Struct_140bb2370_unk00*)ctx->unk00)->eventQueue;
    Struct_140bb2370_src* src = ring->src;
    int entIdx = this->contactEventId;  // src: GUESS (low)
    unsigned long long value = this->contactEventPayload;  // src: GUESS (low)
    if (src) {
        if (ring->flag) {
            if (entIdx >= 0)
                entIdx = ((int*)(src->eventIdArray))[entIdx];
        } else if (entIdx >= 0) {
            entIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&src->eventIdMap, entIdx + 1, 0xFFFFFFFFFFFFFFFFULL);
        }
    }
    RingEnt ent;  // src: GUESS (medium)
    ent.idx = entIdx;
    ent.val = value;
    ent.owner = this;
    // Grow the ring when full; new capacity doubles, starting at 8.
    if (ring->count >= ring->cap) {
        unsigned int want = ring->cap ? (unsigned int)(2 * ring->cap) : 8u;  // src: GUESS (medium)
        hkbEventQueue_Reserve(ring, want);
    }
    if (ring->head == ring->cap)
        ring->head = 0;
    RingEnt* slot = &ring->data[ring->head];  // src: GUESS (medium)
    *slot = ent;
    ring->head++;
    ring->count++;
    this->throwEvent = 0;
}

// sub_140bb28d0  name: BSRagdollContactListenerModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSRagdollContactListenerModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSRagdollContactListenerModifier)
// sub_140bb28d0: conditional dispatch on flags byte; TLS-held manager vcall with a1 and clamped size
BSRagdollContactListenerModifier* BSRagdollContactListenerModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb28d0_ctx* ctx /* src: GUESS (low) */, Opaque_140bb28d0_extra* extra /* src: GUESS (low) */) {
    SKD_FN(140bb28d0);
    unsigned char f = flags;  // src: GUESS (medium)
    unsigned int allocSize;  // src: GUESS (low)
    BSRagdollContactListenerModifier_dtor(this, flags, ctx, extra);
    if ((f & 1) == 0)
        return this;
    if ((f & 4) != 0) {
        crt_global_delete(this, 0x88);
        return this;
    }
    unsigned short storedSize = *(uint16_t*)&this->memSizeAndFlags;  // src: GUESS (low)
    if (storedSize == 0xFFFF)
        allocSize = 0x88;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsTable = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) TLS-held manager table
    hkMemoryAllocator* manager = tlsTable->heap;  // src: GUESS (low) manager vcall receiver
    manager->blockFree(this, allocSize);
    return this;
}
