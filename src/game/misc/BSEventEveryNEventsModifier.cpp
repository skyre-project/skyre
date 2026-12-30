// BSEventEveryNEventsModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEventEveryNEventsModifier.h
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bb70c0.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSEventEveryNEventsModifier.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb70c0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bb70c0_unk00 {
    unsigned char _pad_0[0x80];
    long long eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140bb70c0_record: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140bb70c0_record {
    unsigned char _pad_0[0x8];
    long long payload;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140bb70c0_retval: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bb70c0_retval {
    unsigned char event[0x10];          // 00  src: GUESS (medium)
    long long sender;                    // 10  src: GUESS (medium)
};
}

// Opaque_140bb7240_logger: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7240_logger;

namespace {
// Struct_140bb70c0_treeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb70c0_treeNode {
    unsigned char _pad_0[0x10];
    unsigned int* eventIdMap;  // 10; src: GUESS (confidence: low) (read off the code: treeNode->unk10 -> unsigned int*); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdHashMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bb70c0_treeNode) == 0x28, "Struct_140bb70c0_treeNode layout");
}

namespace {
// Struct_140bb71f0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb71f0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb71f0_tlsBlock) == 0x60, "Struct_140bb71f0_tlsBlock layout");
}

namespace {
// Struct_140bb72f0_rng_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb72f0_rng_block {
    unsigned char _pad_0[0x4];
    unsigned int seed;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x70];
    void* randomState;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb72f0_rng_block) == 0x80, "Struct_140bb72f0_rng_block layout");
}

namespace {
// Struct_140bb70c0_buffer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb70c0_buffer {
    long long retval;                    // 00  src: GUESS (low)
    int capacity;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int writeIndex;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
    long long treeNode;                    // 18  src: GUESS (low)
    char isDenseMap;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140bb70c0_buffer) == 0x28, "Struct_140bb70c0_buffer layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04088[];
extern "C" char* hkStringPtr_ctor_a77c0(char* subobject /* src: GUESS (low) */);  // 140aa77c0
extern "C" void hkbEventQueue_Reserve(void* b, int want);  // 140acb130
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long a, long long b);  // 140aa6960
extern "C" __int64 BSEventEveryNEventsModifier_ChooseNewRandomNumber(BSEventEveryNEventsModifier* a, void* b);  // 140bb72f0
extern "C" unsigned int DAT_14325a844;
extern "C" long long BSEventEveryNEventsModifier_ctor_b7340(void* a, long long b);  // 140bb7340
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void hkStringPtr_dtor(void* p, __int64 a, __int64 b, __int64 c);  // 140aa77d0
struct BSEventEveryNEventsModifier;
// Opaque_140bb7090_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7090_ctx;
// Opaque_140bb7340_oldPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7340_oldPtrA;
// Opaque_140bb7340_oldPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb7340_oldPtrB;
extern "C" char DAT_1419de6c8[];
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* obj);  // 140aa26b0
// 140aa26b0
struct RefObj_140bb7340;

// sub_140bb7020  name: BSEventEveryNEventsModifier::BSEventEveryNEventsModifier  // src: LE_MAP (??0BSEventEveryNEventsModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb7020: ctor for BSEventEveryNEventsModifier (hkbNode base), returns this
BSEventEveryNEventsModifier* BSEventEveryNEventsModifier::Construct() {
    SKD_FN(140bb7020);
    BSEventEveryNEventsModifier* self /* src: GUESS (high) */ = this;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    // base hkbNode vtable is installed first, then replaced by the derived one below
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->userData |= 3;
    this->id = 0xFFFF;
    *(void**)self = BSEventEveryNEventsModifier_vftable;
    self->calculatedNumberOfEventsBeforeSend = (char)self->numberOfEventsBeforeSend;
    return self;  // src: GUESS (low)
}

// sub_140bb70c0  name: BSEventEveryNEventsModifier::handleEvent  // src: LE_MAP (?handleEvent@BSEventEveryNEventsModifier@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of BSEventEveryNEventsModifier)
// sub_140bb70c0: counter-gated append of a (value, owner) record into a per-entry ring buffer, then optional follow-up call.
__int64 BSEventEveryNEventsModifier::handleEvent(Struct_140bb70c0* arContext /* name src: FO4_PDB */, int* aEvent /* name src: FO4_PDB */) {
    SKD_FN(140bb70c0);
    __int64 retval = this->eventToCheckForId;  // src: GUESS (medium)
    if (*aEvent == (int)retval) {
        int nextCount = (this->numberOfEventsSeen + 1) % this->calculatedNumberOfEventsBeforeSend;  // src: GUESS (medium)
        retval = (unsigned)((this->numberOfEventsSeen + 1) / this->calculatedNumberOfEventsBeforeSend);
        this->numberOfEventsSeen = nextCount;
        if (!nextCount) {
            Struct_140bb70c0_buffer* buffer = (Struct_140bb70c0_buffer*)arContext->unk18;  // src: GUESS (medium)
            if (buffer)
                retval = arContext->unk18;
            else
                retval = ((Struct_140bb70c0_unk00*)arContext->unk00)->eventQueue;
            if (retval) {
                if (!buffer)
                    buffer = (Struct_140bb70c0_buffer*)((Struct_140bb70c0_unk00*)arContext->unk00)->eventQueue;
                Struct_140bb70c0_treeNode* treeNode = (Struct_140bb70c0_treeNode*)buffer->treeNode;  // src: GUESS (low)
                __int64 idx = this->eventToSendId;  // src: GUESS (low)
                __m128i record;  // src: GUESS (low)
                ((Struct_140bb70c0_record*)(&record))->payload = (long long)this->eventToSendPayload;
                if (treeNode) {
                    if (buffer->isDenseMap) {
                        if ((int)idx >= 0)
                            idx = treeNode->eventIdMap[idx];
                    } else if ((int)idx >= 0) {
                        idx = (unsigned int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&treeNode->eventIdHashMap, (int)idx + 1, -1);
                    }
                }
                int capacity = buffer->capacity;  // src: GUESS (medium)
                *(int*)&record = idx;
                if (buffer->count >= capacity) {
                    int newCapacity;  // src: GUESS (medium)
                    if (capacity)
                        newCapacity = 2 * capacity;
                    else
                        newCapacity = 8;
                    hkbEventQueue_Reserve(buffer, newCapacity);
                }
                if (buffer->writeIndex == buffer->capacity)
                    buffer->writeIndex = 0;
                __int64 slotOffset = 3LL * buffer->writeIndex;  // src: GUESS (low)
                retval = buffer->retval;
                _mm_storeu_si128((__m128i*)&((Struct_140bb70c0_retval*)(&((unsigned long long*)retval)[slotOffset]))->event[0], record);
                ((Struct_140bb70c0_retval*)(&((unsigned long long*)retval)[slotOffset]))->sender = (__int64)this;
                ++buffer->writeIndex;
                ++buffer->count;
            }
            if (this->randomizeNumberOfEvents)
                return ::BSEventEveryNEventsModifier_ChooseNewRandomNumber(this, arContext);
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140bb71f0  name: BSEventEveryNEventsModifier::cloneNode  // src: LE_MAP (?cloneNode@BSEventEveryNEventsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSEventEveryNEventsModifier)
// Fetch TLS block, allocate 0x80 bytes via vtable slot 8, tag size, tail-call sub_140bb7340.
long long BSEventEveryNEventsModifier::CreateThreadLocalWrapper() {
    SKD_FN(140bb71f0);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread block from TLS index)
    hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (low) (object stored at TLS block +0x58)
    BSEventEveryNEventsModifier* block = (BSEventEveryNEventsModifier*)allocator->blockAlloc(0x80);  // src: GUESS (medium) (slot 8 allocates 0x80 bytes)
    block->memSizeAndFlags = 0x80;  // tag block size
    return BSEventEveryNEventsModifier_ctor_b7340(block, (long long)this);
}

// sub_140bb7240  name: BSEventEveryNEventsModifier::isValid  // src: LE_MAP (?isValid@BSEventEveryNEventsModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSEventEveryNEventsModifier)
// sub_140bb7240: validates event-trigger config (counters +0x70/+0x71, event ids +0x50/+0x60); logs and returns false on failure
char BSEventEveryNEventsModifier::isValid(Opaque_140bb7240_logger* logger /* src: GUESS (medium) */) {
    SKD_FN(140bb7240);
    // Each check logs through the same sink, then fails the whole validation.
    int8_t numberBeforeSend = this->numberOfEventsBeforeSend;  // src: GUESS (high)
    if (numberBeforeSend <= 0) {
        hkStringPtr_ctor_a77f0(logger, "m_numberOfEventsBeforeSend has to be greater than zero.", logger);
        return 0;
    }
    int8_t minimumBeforeSend = this->minimumNumberOfEventsBeforeSend;  // src: GUESS (high)
    if (minimumBeforeSend <= 0) {
        hkStringPtr_ctor_a77f0(logger, "m_minimumNumberOfEventsBeforeSend has to be greater than zero.", logger);
        return 0;
    }
    if (minimumBeforeSend > numberBeforeSend) {
        hkStringPtr_ctor_a77f0(logger, "m_minimumNumberOfEventsBeforeSend has to be less than or equal to m_numberOfEventsBeforeSend.", logger);
        return 0;
    }
    if ((int)this->eventToCheckForId == -1) {
        hkStringPtr_ctor_a77f0(logger, "Event to check for has to be valid.", logger);
        return 0;
    }
    if (this->eventToSendId == -1) {
        hkStringPtr_ctor_a77f0(logger, "Event to send has to be valid.", logger);
        return 0;
    }
    return 1;
}

// sub_140bb72f0  name: BSEventEveryNEventsModifier::ChooseNewRandomNumber  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSEventEveryNEventsModifier::ChooseNewRandomNumber: draws a number between the least and numberOfEvents with the character's random source; handleEvent and the reset call it)
// sub_140bb72f0: draws a random byte in [a1[0x71], a1[0x70]] using the LCG state at (*a2)->+0x58->+0x78 (+4):
// state = state*0x19660d + 0x3c6ef35f; r = state >> 13; a1[0x78] = a1[0x71] + r % (hi - lo + 1).
// Returns the quotient (rax at ret), or *a2 when the state block is absent.
unsigned long long BSEventEveryNEventsModifier::ChooseNewRandomNumber(void** owner /* src: GUESS (low) */) {
    SKD_FN(140bb72f0);
    Struct_140bb71f0_tlsBlock* base = (Struct_140bb71f0_tlsBlock*)*owner;  // src: GUESS (medium)
    Struct_140bb72f0_rng_block* rng_block = (Struct_140bb72f0_rng_block*)base->unk58;  // src: GUESS (medium)
    if (rng_block) rng_block = (Struct_140bb72f0_rng_block*)rng_block->randomState;
    if (!rng_block) return (unsigned long long)base;
    unsigned span = (unsigned)((signed char)this->numberOfEventsBeforeSend - (signed char)this->minimumNumberOfEventsBeforeSend) + 1;  // src: GUESS (medium)
    unsigned next_state = rng_block->seed * 0x19660d + 0x3c6ef35f;  // src: GUESS (medium)
    rng_block->seed = next_state;
    unsigned bits = next_state >> 13;  // src: GUESS (medium)
    this->calculatedNumberOfEventsBeforeSend = (char)((signed char)this->minimumNumberOfEventsBeforeSend + bits % span);
    return bits / span;
}

// sub_140bb7420  name: BSEventEveryNEventsModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSEventEveryNEventsModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSEventEveryNEventsModifier)
// Releases owned refs at +0x68/+0x58, runs sub_140ad1a70, then dispatches flagged work through the TLS object's vtable.
BSEventEveryNEventsModifier* BSEventEveryNEventsModifier::DeletingDtor(__int64 flagBits /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb7420);
    char flags = flagBits;  // src: GUESS (medium)
    RefObj* ownedA = (RefObj*)this->eventToSendPayload;  // src: GUESS (medium)
    if (ownedA)
        hkReferencedObject_RemoveReference(ownedA);
    this->eventToSendPayload = 0;
    RefObj* ownedB = (RefObj*)this->eventToCheckForPayload;  // src: GUESS (medium)
    if (ownedB)
        hkReferencedObject_RemoveReference(ownedB);
    this->eventToCheckForPayload = 0;
    hkStringPtr_dtor(&this->name, flagBits, arg3, arg4);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x80);
        return this;
    }
    unsigned short rawCount = this->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    if (rawCount == 0xFFFF)
        count = 0x80;
    else
        count = rawCount;
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tlsCtx->heap;  // src: GUESS (medium)
    // vtable slot 2 of the TLS object; no named slot in the headers
    obj->blockFree(this, count);
    return this;
}

// sub_140bb7090  name: BSEventEveryNEventsModifier::activate  // src: LE_MAP (?activate@BSEventEveryNEventsModifier@@UAEXABVhkbContext@@@Z in bsanimation:BSEventEveryNEventsModifier.obj, pair by vtable; the FO4 pair, by diaphora_partial_le, has the same name; CommonLib: BSEventEveryNEventsModifier::Activate)
// sub_140bb7090: reset: clamp byte at +0x78 to >=1, clear dword at +0x74, and if byte +0x72 is set tail-call
// sub_140bb72f0(a1, a2) (re-roll; a2 stays live in rdx at the tail jump).
unsigned long long BSEventEveryNEventsModifier::activate(void* ctx__p) {
    SKD_FN(140bb7090);
    Opaque_140bb7090_ctx* ctx /* src: GUESS (low) */ = (Opaque_140bb7090_ctx*)ctx__p;
    if (this->calculatedNumberOfEventsBeforeSend <= 0)
        this->calculatedNumberOfEventsBeforeSend = 1;
    bool noReroll = this->randomizeNumberOfEvents == 0;  // src: GUESS (medium) flag byte +0x72 gates the re-roll
    this->numberOfEventsSeen = 0;
    if (!noReroll)
        return ((unsigned long long (*)(BSEventEveryNEventsModifier* a1, void* a2))BSEventEveryNEventsModifier_ChooseNewRandomNumber)(this, ctx);
    return 0;
}

// sub_140bb7340  name: BSEventEveryNEventsModifier::BSEventEveryNEventsModifier  // src: LE_MAP (??0BSEventEveryNEventsModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSEventEveryNEventsModifier,hkbModifier)
BSEventEveryNEventsModifier* BSEventEveryNEventsModifier::Construct_140bb7340(BSEventEveryNEventsModifier* arToCopy /* name src: FO4_PDB */) {
    SKD_FN(140bb7340);
    Opaque_140bb7340_oldPtrA* srcPtrA;  // src: GUESS (medium) pointer at src+0x58, addref'd before copy
    Opaque_140bb7340_oldPtrA* oldPtrA;  // src: GUESS (medium) this's previous pointer at +0x58, released
    Opaque_140bb7340_oldPtrB* srcPtrB;  // src: GUESS (medium) pointer at src+0x68, addref'd before copy
    Opaque_140bb7340_oldPtrB* oldPtrB;  // src: GUESS (medium) this's previous pointer at +0x68, released
    unsigned char flags;  // src: GUESS (low) byte at src+0x78, copied after bit set

    hkbNode_ctor(this, (const hkbNode*)arToCopy);  // src: GUESS (low)
    *(void**)this = hkbModifier_vftable;
    this->enable = arToCopy->enable;
    *(void**)this = BSEventEveryNEventsModifier_vftable;
    this->eventToCheckForId = arToCopy->eventToCheckForId;
    this->eventToCheckForPayload = 0;
    srcPtrA = (Opaque_140bb7340_oldPtrA*)arToCopy->eventToCheckForPayload;
    if (srcPtrA)
        hkReferencedObject_AddReference((hkReferencedObject*)srcPtrA);
    oldPtrA = (Opaque_140bb7340_oldPtrA*)this->eventToCheckForPayload;
    if (oldPtrA)
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)oldPtrA);
    this->eventToCheckForPayload = srcPtrA;
    this->eventToSendId = (unsigned int)arToCopy->eventToSendId;
    this->eventToSendPayload = 0;
    srcPtrB = (Opaque_140bb7340_oldPtrB*)arToCopy->eventToSendPayload;
    if (srcPtrB)
        hkReferencedObject_AddReference((hkReferencedObject*)srcPtrB);
    oldPtrB = (Opaque_140bb7340_oldPtrB*)this->eventToSendPayload;
    if (oldPtrB)
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)oldPtrB);
    this->eventToSendPayload = srcPtrB;
    this->numberOfEventsBeforeSend = (unsigned char)arToCopy->numberOfEventsBeforeSend;
    this->minimumNumberOfEventsBeforeSend = (unsigned char)arToCopy->minimumNumberOfEventsBeforeSend;
    this->randomizeNumberOfEvents = (unsigned char)arToCopy->randomizeNumberOfEvents;
    this->numberOfEventsSeen = (unsigned int)arToCopy->numberOfEventsSeen;
    flags = arToCopy->calculatedNumberOfEventsBeforeSend;
    this->userData |= 3ULL;
    this->calculatedNumberOfEventsBeforeSend = flags;
    return this;  // src: GUESS (low)
}
