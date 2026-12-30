// BSDistTriggerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDistTriggerModifier.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bb6ca0.h"
#include <intrin.h>
#include "types/BSDistTriggerModifier.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb6ca0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6ca0_cursor {
    void* tagName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6ca0_cursor) == 0x18, "Struct_140bb6ca0_cursor layout");
}

namespace {
// Struct_140bb6ca0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6ca0_owner {
    unsigned char _pad_0[0x10];
    char* eventIdArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char eventIdMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6ca0_owner) == 0x28, "Struct_140bb6ca0_owner layout");
}

// Opaque_140bb6ee0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb6ee0_a3;

// Opaque_140bb6ee0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb6ee0_a4;


namespace {
// Struct_140bb6c50_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6c50_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb6c50_tlsData) == 0x60, "Struct_140bb6c50_tlsData layout");
}

namespace {
// Struct_140bb6ca0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6ca0_actor {
    unsigned char _pad_0[0x80];
    void* list;                        // 80  src: GUESS (low)
    void* position;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6ca0_actor) == 0x90, "Struct_140bb6ca0_actor layout");
}

namespace {
// Struct_140bb6ca0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6ca0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long writeEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6ca0_tls) == 0x20, "Struct_140bb6ca0_tls layout");
}

namespace {
// Struct_140bb6ca0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6ca0_list {
    void* entries;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int writeIndex;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (medium)
    void* symbolMapping;                        // 18  src: GUESS (low)
    unsigned char isDirectLookup;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140bb6ca0_list) == 0x28, "Struct_140bb6ca0_list layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03fa0[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* subobject /* src: GUESS (low) */);  // 140aa77c0
extern "C" DWORD DAT_14325a844;
extern "C" void* BSDistTriggerModifier_ctor_b6e50(void* block /* src: GUESS (medium) */, BSDistTriggerModifier* source /* src: GUESS (medium) */);  // 140bb6e50
struct RingBuf;
extern "C" char str_141a04068[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int DAT_14325a8e0;
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long idx, unsigned long long mask);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, void* a3, void* a4);  // 140aa77d0
namespace {
// Struct_140bb6e50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6e50_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned long long userData;  // 30  src: GUESS (low) (field of BSDistTriggerModifier)
    unsigned char _pad_38[0x10];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    unsigned char targetPosition[0x10];          // 50  src: GUESS (low) (field of BSDistTriggerModifier)
    unsigned int distance;                 // 60  src: GUESS (low) (field of BSDistTriggerModifier)
    unsigned int distanceTrigger;                 // 64  src: GUESS (low) (field of BSDistTriggerModifier)
    unsigned int triggerEventId;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    void* ref;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb6e50_self) == 0x78, "Struct_140bb6e50_self layout");
}
struct RefObj_140bb6e50;
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);
extern "C" char DAT_1419de6c8[];

// sub_140bb6b50  name: BSDistTriggerModifier::BSDistTriggerModifier  // src: LE_MAP (??0BSDistTriggerModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.3 above the next one)
BSDistTriggerModifier* BSDistTriggerModifier::Construct_140bb6b50() {
    SKD_FN(140bb6b50);
    BSDistTriggerModifier* self /* src: GUESS (high) */ = this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    (*(char**)self) = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    // second vtable store replaces the first; the object ends up with the derived vtable
    (*(char**)self) = BSDistTriggerModifier_vftable;
    _mm_store_si128((__m128i*)&self->targetPosition, _mm_setzero_si128());
    (*(unsigned long long*)&self->distance) = 0;
    this->triggerEventId = 0xFFFFFFFF;
    this->triggerEventPayload = nullptr;
    // sets bit 0 of the flags word at +0x30 after the sub-object init
    this->userData |= 1ULL;
    return (BSDistTriggerModifier*)self;  // src: GUESS (low)
}

// sub_140bb6be0  name: BSDistTriggerModifier::BSDistTriggerModifier  // src: LE_MAP (??0BSDistTriggerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb6be0: hkbNode-derived BSDistTriggerModifier constructor; sets fields, calls member ctor at +0x38, returns this.
BSDistTriggerModifier* BSDistTriggerModifier::Construct_140bb6be0() {
    SKD_FN(140bb6be0);
    BSDistTriggerModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSDistTriggerModifier)
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;  // base vtable first
    hkStringPtr_ctor_a77c0((char*)&this->name);  // src: GUESS (low)
    this->userData |= 1ULL;
    this->id = 0xFFFF;
    *(void**)self = BSDistTriggerModifier_vftable;  // derived vtable last
    return self;  // src: GUESS (low)
}

// sub_140bb6c50  name: BSDistTriggerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSDistTriggerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSDistTriggerModifier)
void* BSDistTriggerModifier::Clone() {
    SKD_FN(140bb6c50);
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data block
    hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium) allocator held in TLS
    BSDistTriggerModifier* block = (BSDistTriggerModifier*)allocator->blockAlloc(0x80);  // src: GUESS (medium) freshly allocated 0x80-byte block
    block->memSizeAndFlags = 0x80;  // tag the block with its size
    return BSDistTriggerModifier_ctor_b6e50(block, this);
}

// sub_140bb6ca0  name: BSDistTriggerModifier::modify  // src: LE_MAP (?modify@BSDistTriggerModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of BSDistTriggerModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bb6ca0: TLS timing-tag stamps around a distance check that pushes a record into a ring buffer.
void BSDistTriggerModifier::modify(Struct_140bb6ca0* ctx /* src: GUESS (low) */) {
    SKD_FN(140bb6ca0);
    // timing tag buffer lives in TLS; each stamp appends a 16-byte record
    Struct_140bb6ca0_tls* tls = (Struct_140bb6ca0_tls*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_140bb6ca0_cursor* cursor = (Struct_140bb6ca0_cursor*)tls->writeCursor;  // src: GUESS (medium)
    if ((unsigned long long)cursor < tls->writeEnd) {
        cursor->tagName = str_TtBSDistTriggerModifier;
        cursor->timestamp = __rdtsc();
        tls->writeCursor = (unsigned long long)&cursor->nextRecord;
    }
    bool noIndex = this->triggerEventId == -1;  // src: GUESS (medium)
    Struct_140bb6ca0_actor* actor = (Struct_140bb6ca0_actor*)ctx->unk00;  // src: GUESS (low)
    __m128 delta = _mm_sub_ps(*(__m128*)&this->targetPosition, *(__m128*)actor->position);  // src: GUESS (medium)
    __m128 sq = _mm_mul_ps(delta, delta);  // src: GUESS (medium)
    __m128 squaredY = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 squaredXY = _mm_add_ss(squaredY, sq);
    __m128 squaredZ = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 squaredSum = _mm_add_ss(squaredZ, squaredXY);
    __m128 b = _mm_shuffle_ps(squaredSum, squaredSum, 0);
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(b));  // src: GUESS (medium)
    this->distance = dist;
    if (!noIndex && dist <= this->distanceTrigger) {
        Struct_140bb6ca0_list* list = (Struct_140bb6ca0_list*)ctx->unk18;  // src: GUESS (low)
        if (!list)
            list = (Struct_140bb6ca0_list*)actor->list;
        Struct_140bb6ca0_owner* owner = (Struct_140bb6ca0_owner*)list->symbolMapping;  // src: GUESS (low)
        int idx = this->triggerEventId;  // src: GUESS (medium)
        unsigned long long hi = (unsigned long long)this->triggerEventPayload;  // src: GUESS (low)
        if (owner) {
            if (list->isDirectLookup) {
                if (idx >= 0)
                    idx = *(int*)(owner->eventIdArray + 4 * (long long)idx);
            } else if (idx >= 0) {
                idx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&owner->eventIdMap, idx + 1, 0xFFFFFFFFFFFFFFFFull);
            }
        }
        struct Ent {
            int idx;
            int pad;
            unsigned long long hi;
            void* obj;
        };
        Ent e;  // src: GUESS (low) ring buffer record
        e.idx = idx;
        e.hi = hi;
        e.obj = this;
        if (list->count >= list->capacity) {
            int want = list->capacity ? 2 * list->capacity : 8;  // src: GUESS (low) requested capacity
            hkbEventQueue_Reserve((RingBuf*)list, want);
        }
        if (list->writeIndex == list->capacity)
            list->writeIndex = 0;
        long long head = list->writeIndex;  // src: GUESS (medium)
        char* data = (char*)list->entries;  // src: GUESS (medium)
        *(Ent*)(data + head * 24) = e;
        ++list->writeIndex;
        ++list->count;
    }
    tls = (Struct_140bb6ca0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    cursor = (Struct_140bb6ca0_cursor*)tls->writeCursor;
    if ((unsigned long long)cursor < tls->writeEnd) {
        cursor->tagName = str_Et;
        cursor->timestamp = __rdtsc();
        tls->writeCursor = (unsigned long long)&cursor->nextRecord;
    }
}

// sub_140bb6ee0  name: BSDistTriggerModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSDistTriggerModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSDistTriggerModifier)
// sub_140bb6ee0: releases this+0x70, runs init helpers, optionally dispatches via TLS vtable slot +0x10
BSDistTriggerModifier* BSDistTriggerModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */, Opaque_140bb6ee0_a3* a3, Opaque_140bb6ee0_a4* a4) {
    SKD_FN(140bb6ee0);
    void* payload = this->triggerEventPayload;  // src: GUESS (confidence: medium)
    if (payload)
        hkReferencedObject_RemoveReference((RefObj*)payload);
    this->triggerEventPayload = 0;
    hkStringPtr_dtor(&this->name, deleteFlags, a3, a4);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((deleteFlags & 1) == 0)
        return this;
    if ((deleteFlags & 4) != 0) {
        crt_global_delete(this, 0x80);
        return this;
    }
    unsigned short w = this->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x80u : (unsigned int)w;  // src: GUESS (confidence: medium)
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(this, blockSize);
    return this;
}

// sub_140bb6e50  name: BSDistTriggerModifier::BSDistTriggerModifier  // src: LE_MAP (??0BSDistTriggerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSDistTriggerModifier,hkbModifier)
// BSDistTriggerModifier copy-constructor (sub_140bb6e50): base ctor, vtable set, field copy, ref swap, flag |= 1.
char* BSDistTriggerModifier::Construct_140bb6e50(BSDistTriggerModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb6e50);
    Struct_140bb6e50_self* self = (Struct_140bb6e50_self*)this;
    hkbNode_ctor((hkbNode*)self, (const hkbNode*)mod);
    self->vtbl = hkbModifier_vftable;
    self->enable = mod->enable;
    self->vtbl = BSDistTriggerModifier_vftable;
    (*(__m128*)&self->targetPosition) = *(__m128*)&mod->targetPosition;
    self->distance = *(unsigned int*)&mod->distance;
    self->distanceTrigger = *(unsigned int*)&mod->distanceTrigger;
    self->triggerEventId = mod->triggerEventId;
    self->ref = 0;
    hkReferencedObject* newRef = (hkReferencedObject*)mod->triggerEventPayload;  // src: GUESS (medium) (ref copied from source at +0x70) [retyped newRef -> hkReferencedObject: GUESS (confidence: medium), read off the code]
    if (newRef)
        newRef->AddReference();  // AddReference on the new ref
    RefObj_140bb6e50* oldRef = (RefObj_140bb6e50*)self->ref;  // src: GUESS (medium) (ref being replaced in self) [retyped oldRef -> RefObj_140bb6e50: GUESS (confidence: medium), read off the code]
    if (oldRef)
        ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)oldRef);  // RemoveReference on the old ref
    self->ref = newRef;
    self->userData |= 1ULL;
    return (char*)self;
}
