// BSEventOnFalseToTrueModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEventOnFalseToTrueModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "types/BSEventOnFalseToTrueModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb78f0_getRing_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb78f0_getRing_unk00 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140bb78f0_getRing_unk00) == 0x88, "Struct_140bb78f0_getRing_unk00 layout");
}

// Opaque_140bb7970_ctx__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7970_ctx__p;

// Opaque_140bb7d20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7d20_ctx;

// Opaque_140bb7f20_extraArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7f20_extraArg3;

// Opaque_140bb7f20_extraArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7f20_extraArg4;


namespace {
// Struct_140bb7cd0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb7cd0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb7cd0_tls) == 0x60, "Struct_140bb7cd0_tls layout");
}

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04380[];
namespace {
struct Entry {
    int id;
    int pad;
    void* ptr;
    void* owner;
};

struct MapSub {
    char pad0[0x10];
    int* arr;
    char pad1[0x8];
    char tree[0x10];
};
}
// namespace
struct RingBuf {
    Entry* data;
    int capacity;
    int pad0C;
    int tail;
    int count;
    MapSub* map;
    unsigned char useArr;
};
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* tree, int64_t key, uint64_t defVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
namespace {
struct Context {
    char* unk00;  // hkbContext::character; its +0x80 = the event queue (retail: mov rax,[rdx]; mov rax,[rax+0x80])
    void* unk08;
    void* unk10;
    RingBuf* ring;

    __forceinline RingBuf* getRing() const {
        if (ring)
            return ring;
        return (RingBuf*)((Struct_140bb78f0_getRing_unk00*)unk00)->unk80;
    }
};

struct Self {
    char pad00[0x50];
    unsigned char f50;
    unsigned char f51;
    char pad52[6];
    int id58;
    int pad5C;
    void* ptr60;
    unsigned char f68;
    unsigned char f69;
    char pad6A[6];
    int id70;
    int pad74;
    void* ptr78;
    unsigned char f80;
    unsigned char f81;
    char pad82[6];
    int id88;
    int pad8C;
    void* ptr90;
    unsigned char s98;
    unsigned char s99;
    unsigned char s9A;
};

__forceinline void enqueue(RingBuf* r, int id, void* ptr, void* owner) {
    Entry e;
    e.ptr = ptr;
    e.owner = owner;
    MapSub* m = r->map;
    int64_t idx = id;
    if (m) {
        if (r->useArr) {
            if ((int)idx >= 0)
                idx = m->arr[idx];
        } else {
            if ((int)idx >= 0)
                idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(m->tree, (int)idx + 1, ~0ULL);
        }
    }
    e.id = idx;
    int cap = r->capacity;
    if (r->count >= cap) {
        int want = cap ? (cap * 2) : 8;
        hkbEventQueue_Reserve(r, want);
    }
    if (r->tail == r->capacity)
        r->tail = 0;
    r->data[r->tail] = e;
    r->tail++;
    r->count++;
}
}
extern "C" void* BSEventOnFalseToTrueModifier_ctor_b7d70(void* obj /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 140bb7d70
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" unsigned int hkStringPtr_getLength(char* a);  // 140aa7850
extern "C" char str_141a04448[];
extern "C" void BSEventOnFalseToTrueModifier_dtor(void*, unsigned int, void*, void*);  // 140bb7eb0
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
// Opaque_140bb7d70_oldRef60: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7d70_oldRef60;
// Opaque_140bb7d70_oldRef78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7d70_oldRef78;
// Opaque_140bb7d70_oldRef90: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7d70_oldRef90;
namespace {
// Struct_140bb7d70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb7d70_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned long long userData;  // 30  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_38[0x10];
    unsigned char enable;  // 48  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_49[0x7];
    unsigned char isFirstEventEnabled;                // 50  src: GUESS (medium)
    unsigned char firstVariableToTest;                // 51  src: GUESS (medium)
    unsigned char _pad_52[0x6];
    unsigned int firstEventId;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* firstEventPayload;                        // 60  src: GUESS (medium)
    unsigned char isSecondEventEnabled;                // 68  src: GUESS (medium)
    unsigned char secondVariableToTest;                // 69  src: GUESS (medium)
    unsigned char _pad_6A[0x6];
    unsigned int secondEventId;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    void* secondEventPayload;                        // 78  src: GUESS (medium)
    unsigned char isThirdEventEnabled;                // 80  src: GUESS (medium)
    unsigned char thirdVariableToTest;                // 81  src: GUESS (medium)
    unsigned char _pad_82[0x6];
    unsigned int thirdEventId;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    void* thirdEventPayload;                        // 90  src: GUESS (medium)
    unsigned short unk98;               // 98
    unsigned char unk9A;                // 9A
    unsigned char _pad_9B[0x5];
};
static_assert(sizeof(Struct_140bb7d70_self) == 0xA0, "Struct_140bb7d70_self layout");
}
struct RefObj;
extern "C" char DAT_1419de6c8[];
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30

// sub_140bb78f0  name: BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier  // src: LE_MAP (??0BSEventOnFalseToTrueModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSEventOnFalseToTrueModifier* BSEventOnFalseToTrueModifier::Construct() {
    SKD_FN(140bb78f0);
    BSEventOnFalseToTrueModifier* self /* src: GUESS (medium) */ = this;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void* volatile*)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    *(unsigned short*)&self->slot1ActivatedLastFrame = 0;
    self->userData |= 2;
    self->id = 0xFFFF;
    *(void**)self = BSEventOnFalseToTrueModifier_vftable;  // second vtable pointer overwrites the first
    self->slot3ActivatedLastFrame = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb7970  name: BSEventOnFalseToTrueModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// Enqueues up to three pending events from self into the context's RingBuf and updates active state flags.
void BSEventOnFalseToTrueModifier::Update(Opaque_140bb7970_ctx__p* ctx__p) {
    SKD_FN(140bb7970);
    BSEventOnFalseToTrueModifier* self = this;
    Context* ctx = (Context*)ctx__p;
    if (ctx->getRing()) {
        if (!self->slot1ActivatedLastFrame && self->enableEvent1 && self->variableToTest1 && self->eventToSend1Id != -1) {
            enqueue(ctx->getRing(), self->eventToSend1Id, (void*)self->eventToSend1Payload, self);
        }
        if (!self->slot2ActivatedLastFrame && self->enableEvent2 && self->variableToTest2 && self->eventToSend2Id != -1) {
            enqueue(ctx->getRing(), self->eventToSend2Id, (void*)self->eventToSend2Payload, self);
        }
        if (!self->slot3ActivatedLastFrame && self->enableEvent3 && self->variableToTest3 && self->eventToSend3Id != -1) {
            enqueue(ctx->getRing(), self->eventToSend3Id, (void*)self->eventToSend3Payload, self);
        }
    }
    self->slot1ActivatedLastFrame = self->enableEvent1 && self->variableToTest1;
    self->slot2ActivatedLastFrame = self->enableEvent2 && self->variableToTest2;
    self->slot3ActivatedLastFrame = self->enableEvent3 && self->variableToTest3;
}

// sub_140bb7cd0  name: BSEventOnFalseToTrueModifier::cloneNode  // src: LE_MAP (?cloneNode@BSEventOnFalseToTrueModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSEventOnFalseToTrueModifier)
// Fetch TLS manager, allocate 0xA0-byte object via vtable slot 1, tag it at +8, tail-call sub_140bb7d70.
void* BSEventOnFalseToTrueModifier::Clone() {
    SKD_FN(140bb7cd0);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* memMgr = tls->heap;  // src: GUESS (low)
    unsigned int allocSize = 0xa0;  // src: GUESS (medium)
    BSEventOnFalseToTrueModifier* clone = (BSEventOnFalseToTrueModifier*)memMgr->blockAlloc(allocSize);  // src: GUESS (medium)
    clone->memSizeAndFlags = allocSize;
    return BSEventOnFalseToTrueModifier_ctor_b7d70(clone, this);
}

// sub_140bb7d20  name: BSEventOnFalseToTrueModifier::isValid  // src: LE_MAP (?isValid@BSEventOnFalseToTrueModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSEventOnFalseToTrueModifier)
bool BSEventOnFalseToTrueModifier::isValid(Opaque_140bb7d20_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(140bb7d20);
    // Error is reported only when all three event slots are unset (-1).
    if (this->eventToSend1Id == -1 && this->eventToSend2Id == -1 && this->eventToSend3Id == -1)
        hkStringPtr_ctor_a77f0(ctx, str_AtLeastOneEventHasToBeValid);
    return (unsigned int)hkStringPtr_getLength((char*)ctx) == 0;
}

// sub_140bb7f20  name: BSEventOnFalseToTrueModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSEventOnFalseToTrueModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSEventOnFalseToTrueModifier)
// sub_140bb7f20: flag-driven dispatch (TLS object vtable call or sub_141177a80), returns a1
BSEventOnFalseToTrueModifier* BSEventOnFalseToTrueModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb7f20_extraArg3* extraArg3 /* src: GUESS (low) passed through to base dtor */, Opaque_140bb7f20_extraArg4* extraArg4 /* src: GUESS (low) passed through to base dtor */) {
    SKD_FN(140bb7f20);
    unsigned char lowFlags = flags;  // src: GUESS (medium) low byte of flags
    unsigned int index;  // src: GUESS (low) index passed to the TLS dispatch
    ::BSEventOnFalseToTrueModifier_dtor(this, flags, extraArg3, extraArg4);
    if ((lowFlags & 1) == 0)
        return this;
    if ((lowFlags & 4) != 0) {
        crt_global_delete(this, 0xA0);
        return this;
    }
    unsigned short slot = this->memSizeAndFlags;  // src: GUESS (low) 0xFFFF means no slot, 0xA0 used instead
    if (slot == 0xFFFF)
        index = 0xA0;
    else
        index = slot;
    hkMemoryRouter* tlsObj = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread manager object
    tlsObj->heap->blockFree(this, index);
    return this;
}

// sub_140bb7d70  name: BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier  // src: LE_MAP (??0BSEventOnFalseToTrueModifier@@AAE@ABV0@@Z, matched by the vtables it references: BSEventOnFalseToTrueModifier,hkbModifier)
// sub_140bb7d70: hkbModifier-derived copy constructor (base ctor, field copies, 3 refcounted ptr copies)
void* BSEventOnFalseToTrueModifier::Construct_140bb7d70(BSEventOnFalseToTrueModifier* arToCopy /* name src: FO4_PDB */) {
    SKD_FN(140bb7d70);
    Struct_140bb7d70_self* self /* src: GUESS (high) */ = (Struct_140bb7d70_self*)this;
    Opaque_140bb7d70_oldRef60* srcRef60;  // src: GUESS (medium)
    Opaque_140bb7d70_oldRef60* oldRef60;  // src: GUESS (medium)
    Opaque_140bb7d70_oldRef78* srcRef78;  // src: GUESS (medium)
    Opaque_140bb7d70_oldRef78* oldRef78;  // src: GUESS (medium)
    Opaque_140bb7d70_oldRef90* srcRef90;  // src: GUESS (medium)
    Opaque_140bb7d70_oldRef90* oldRef90;  // src: GUESS (medium)
    // base class copy constructor runs first
    hkbNode_ctor((hkbNode*)self, (const hkbNode*)arToCopy);
    // vtable pointers are set to the base, then the derived type
    self->vtbl = hkbModifier_vftable;
    self->enable = (*(unsigned char*)&arToCopy->enable);
    self->vtbl = BSEventOnFalseToTrueModifier_vftable;
    self->isFirstEventEnabled = arToCopy->enableEvent1;
    self->firstVariableToTest = arToCopy->variableToTest1;
    self->firstEventId = arToCopy->eventToSend1Id;
    // refcounted ptr at 0x60: take a ref on the source, release the old one
    self->firstEventPayload = 0;
    srcRef60 = (Opaque_140bb7d70_oldRef60*)arToCopy->eventToSend1Payload;
    if (srcRef60)
        hkReferencedObject_AddReference((hkReferencedObject*)arToCopy->eventToSend1Payload);
    oldRef60 = (Opaque_140bb7d70_oldRef60*)self->firstEventPayload;
    if (oldRef60)
        hkReferencedObject_RemoveReference((hkReferencedObject*)oldRef60);
    self->firstEventPayload = srcRef60;
    self->isSecondEventEnabled = arToCopy->enableEvent2;
    self->secondVariableToTest = arToCopy->variableToTest2;
    self->secondEventId = arToCopy->eventToSend2Id;
    // refcounted ptr at 0x78: same add-ref / release pattern
    self->secondEventPayload = 0;
    srcRef78 = (Opaque_140bb7d70_oldRef78*)arToCopy->eventToSend2Payload;
    if (srcRef78)
        hkReferencedObject_AddReference((hkReferencedObject*)arToCopy->eventToSend2Payload);
    oldRef78 = (Opaque_140bb7d70_oldRef78*)self->secondEventPayload;
    if (oldRef78)
        hkReferencedObject_RemoveReference((hkReferencedObject*)oldRef78);
    self->secondEventPayload = srcRef78;
    self->isThirdEventEnabled = arToCopy->enableEvent3;
    self->thirdVariableToTest = arToCopy->variableToTest3;
    self->thirdEventId = arToCopy->eventToSend3Id;
    // refcounted ptr at 0x90: same add-ref / release pattern
    self->thirdEventPayload = 0;
    srcRef90 = (Opaque_140bb7d70_oldRef90*)arToCopy->eventToSend3Payload;
    if (srcRef90)
        hkReferencedObject_AddReference((hkReferencedObject*)srcRef90);
    oldRef90 = (Opaque_140bb7d70_oldRef90*)self->thirdEventPayload;
    if (oldRef90)
        hkReferencedObject_RemoveReference((hkReferencedObject*)oldRef90);
    self->thirdEventPayload = srcRef90;
    // set bit 1 of the 64-bit flags at 0x30, then reset the trailing fields
    self->userData |= 2ULL;
    self->unk98 = 0;
    self->unk9A = 0;
    return self;
}
