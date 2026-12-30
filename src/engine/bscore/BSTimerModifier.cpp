// BSTimerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTimerModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/BSTimerModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bbbd30_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140bbbd30_a1 {
    unsigned char _pad_0[0x18];
    void* eventQueue;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140bbbd30_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbbd30_ctx {
    unsigned char _pad_0[0x80];
    void* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140bbbd30_buf: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbbd30_buf {
    unsigned char eventRecord[0x10];          // 00  src: GUESS (medium)
    char* sender;                        // 10  src: GUESS (medium)
};
}
struct BSTimerModifier;

namespace {
// Struct_140bbbd30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbbd30_owner {
    unsigned char _pad_0[0x10];
    char* eventIdArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbbd30_owner) == 0x28, "Struct_140bbbd30_owner layout");
}

// Opaque_140bbbf00_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bbbf00_held;


namespace {
// Struct_140bbbcd0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbbcd0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bbbcd0_tlsBlock) == 0x60, "Struct_140bbbcd0_tlsBlock layout");
}

namespace {
// Struct_140bbbd30_ring: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbbd30_ring {
    long long buffer;                    // 00  src: GUESS (low)
    int capacity;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int writeIndex;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
    long long eventMapper;                    // 18  src: GUESS (low)
    char isArrayLookup;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140bbbd30_ring) == 0x28, "Struct_140bbbd30_ring layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04df8[];
extern "C" char* hkStringPtr_ctor_a77c0(void* a);  // 140aa77c0
extern "C" unsigned int DAT_14325a844;
extern "C" char* BSTimerModifier_ctor_bbe60(void*, const BSTimerModifier*);  // 140bbbe60
struct RingBuf;
extern "C" void hkbEventQueue_Reserve(void* b, int want);  // 140acb130
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* obj, long long idx, unsigned long long extra);  // 140aa6960
namespace {
struct Ent {
    int idx;
    int pad;
    long long q;
};
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void crt_global_delete(void*, int);  // 141177a80
extern "C" void sub_141177a80_x(void* self, unsigned v);
#pragma comment(linker, "/alternatename:sub_141177a80_x=sub_141177a80")

// sub_140bbbbd0  name: BSTimerModifier::BSTimerModifier  // src: LE_MAP (??0BSTimerModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
// sub_140bbbbd0: BSTimerModifier-style ctor; init fields, call subobject ctor at +0x38, set final vtable, return this.
BSTimerModifier* BSTimerModifier::Construct_140bbbbd0() {
    SKD_FN(140bbbbd0);
    BSTimerModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSTimerModifier)
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->areBindablesCached = 0;
    // first vtable: base class, replaced again below
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    // embedded subobject constructor at +0x38
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    // final vtable for this class
    *(void**)self = BSTimerModifier_vftable;
    *(unsigned*)&self->alarmTimeSeconds = 0;
    this->alarmEventId = -1;
    this->alarmEventPayload = nullptr;
    this->resetAlarm = 0;
    this->userData |= 2ULL;
    *(unsigned*)&self->secondsElapsed = 0;
    return self;  // src: GUESS (low)
}

// sub_140bbbc60  name: BSTimerModifier::BSTimerModifier  // src: LE_MAP (??0BSTimerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bbbc60: ctor — init fields at +0x18..+0x28, vptr hkbNode then BSTimerModifier, sub-init at +0x38, returns this
BSTimerModifier* BSTimerModifier::Construct_140bbbc60() {
    SKD_FN(140bbbc60);
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    // First vptr is the base hkbNode table; it is overwritten below with the final table.
    *(void**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&this->name);  // src: GUESS (low) hkStringPtr init of hkbNode::name
    this->userData |= 2ULL;
    this->id = 0xFFFF;
    *(void**)this = BSTimerModifier_vftable;
    return this;  // src: GUESS (low)
}

// sub_140bbbcd0  name: BSTimerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSTimerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSTimerModifier)
void* BSTimerModifier::Clone() {
    SKD_FN(140bbbcd0);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low) (TLS block pointer)
    unsigned int tag = 0x70;  // src: GUESS (medium) (value stored and passed to the vcall)
    hkMemoryAllocator* tlsObj = tlsBlock->heap;  // src: GUESS (medium) (object at TLS offset 0x58)
    BSTimerModifier* tagged = (BSTimerModifier*)tlsObj->blockAlloc(tag);  // src: GUESS (low) (vcall result)
    tagged->memSizeAndFlags = 0x70;
    return BSTimerModifier_ctor_bbe60(tagged, this);
}

// sub_140bbbd30  name: BSTimerModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// sub_140bbbd30: float timer advance; when a window is crossed, push a 24-byte record into a ring buffer.
void BSTimerModifier::Update(void** ctx /* src: GUESS (low) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(140bbbd30);
    float window = this->alarmTimeSeconds;  // src: GUESS (medium)
    float newTime = this->secondsElapsed + dt;  // src: GUESS (medium)
    if (window < this->secondsElapsed || window >= newTime) {
        this->secondsElapsed = newTime;
        return;
    }
    if (this->alarmEventId != -1) {
        Struct_140bbbd30_ring* ring = (Struct_140bbbd30_ring*)((Struct_140bbbd30_a1*)ctx)->eventQueue;  // src: GUESS (medium)
        if (!ring)
            ring = (Struct_140bbbd30_ring*)*(long long**)&((Struct_140bbbd30_ctx*)(*ctx))->eventQueue;
        Struct_140bbbd30_owner* owner = (Struct_140bbbd30_owner*)ring->eventMapper;  // src: GUESS (low)
        int slot = this->alarmEventId;  // src: GUESS (low)
        Ent rec;  // src: GUESS (medium)
        rec.q = (long long)this->alarmEventPayload;
        if (owner) {
            if (ring->isArrayLookup) {
                if (slot >= 0)
                    slot = ((int*)owner->eventIdArray)[(long long)slot];
            } else if (slot >= 0) {
                slot = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&owner->eventIdMap, (long long)slot + 1, 0xFFFFFFFFFFFFFFFFull);
            }
        }
        int capacity = ring->capacity;  // src: GUESS (medium)
        rec.idx = slot;
        if (ring->count >= capacity) {
            int want = capacity ? 2 * capacity : 8;
            hkbEventQueue_Reserve(ring, want);
        }
        if (ring->writeIndex == ring->capacity)
            ring->writeIndex = 0;
        long long slotOff = 3LL * ring->writeIndex;  // src: GUESS (low)
        char* buf = (char*)ring->buffer;  // src: GUESS (medium)
        *(Ent*)&((Struct_140bbbd30_buf*)(&((unsigned long long*)buf)[slotOff]))->eventRecord[0] = rec;
        ((Struct_140bbbd30_buf*)(&((unsigned long long*)buf)[slotOff]))->sender = (char*)this;
        ++ring->writeIndex;
        ++ring->count;
    }
    if (this->resetAlarm)
        newTime = newTime - this->alarmTimeSeconds;
    this->secondsElapsed = newTime;
}

// sub_140bbbf00  name: BSTimerModifier::~BSTimerModifier  // src: GUESS (confidence: medium) (releases +0x60 member, runs member and base teardown, then flag bit 0 frees memory via TLS allocator)
// sub_140bbbf00: release a1+0x60 object, reset slot, run sub_140ad1a70, then flag-driven dispose / TLS vtable dispatch
BSTimerModifier* BSTimerModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bbbf00);
    Opaque_140bbbf00_held* held = (Opaque_140bbbf00_held*)this->alarmEventPayload;  // src: GUESS (medium) object owned at +0x60
    if (held)
        hkReferencedObject_RemoveReference((hkReferencedObject*)held);
    this->alarmEventPayload = 0;
    hkStringPtr_dtor(&this->name);
    hkbNode_dtor_d1a70(this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        sub_141177a80_x(this, 0x70);
        return this;
    }
    uint16_t timerType = this->memSizeAndFlags;  // src: GUESS (medium) type id, 0xFFFF = none
    unsigned disposeArg;  // src: GUESS (low) argument for dispatch
    if (timerType == 0xFFFF)
        disposeArg = 0x70;
    else
        disposeArg = timerType;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low) TLS-held allocator object
    obj->blockFree(this, disposeArg);
    return this;
}
