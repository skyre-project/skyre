// BSPassByTargetTriggerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPassByTargetTriggerModifier.h
#include "engine_slots.h"
#include "types/BSIPassByTargetTriggerModifierSingleton.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bbb3f0.h"
#include "types/hkMemoryAllocator.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSPassByTargetTriggerModifier.h"
#include <windows.h>
#include <xmmintrin.h>
#include "havok_timer_stamp.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bbb270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbb270_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x38];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSPassByTargetTriggerModifier)
    float movementDirection;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140bbb270_self) == 0x78, "Struct_140bbb270_self layout");
}

namespace {
// Struct_140bbb3f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbb3f0_unk00 {
    unsigned char _pad_0[0x80];
    void* eventQueue;                        // 80  src: GUESS (medium)
    void* position;                        // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbb3f0_unk00) == 0x90, "Struct_140bbb3f0_unk00 layout");
}

namespace {
// Struct_140bbb3f0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbb3f0_map {
    unsigned char _pad_0[0x10];
    void* idArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idLookup[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbb3f0_map) == 0x28, "Struct_140bbb3f0_map layout");
}

namespace {
// Struct_140bbb390_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbb390_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bbb390_tls) == 0x60, "Struct_140bbb390_tls layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04c18[];
extern "C" char* hkStringPtr_ctor_a77c0(char* self /* src: GUESS (low) */);  // 140aa77c0
extern "C" char DAT_141a04ce0[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_143267368[];
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* map, long long key, long long def);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(void* queue, int newCapacity);  // 140acb130
// event queue grow
namespace {
struct EventRec {  // hkbEvent: 24 bytes
    int id;
    int pad;
    unsigned long long payload;
    void* sender;
};
static_assert(sizeof(EventRec) == 0x18, "EventRec");

struct EventQueue {
    EventRec* data;                     // +0x00
    int cap;                            // +0x08
    int pad0c;
    int head;                           // +0x10
    int size;                           // +0x14
    Struct_140bbb3f0_map* idMap;        // +0x18
    char useArray;                      // +0x20
};

struct Provider;
typedef bool (*IsActiveFn)(Provider*, void*);
typedef void (*GetTargetFn)(Provider*, void*);
typedef void (*GetDirFn)(Provider*, void*, void*);
struct Provider {
    void** vtbl;
};

inline __m128 RsqrtNR(__m128 lenSq /* src: GUESS (high) */) {  // 0.5*r*(3 - x*r*r), zero when x == 0
    __m128 r = _mm_rsqrt_ss(lenSq);  // src: GUESS (medium)
    __m128 zero = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());  // src: GUESS (medium)
    __m128 t = _mm_sub_ss(_mm_set_ss(3.0f), _mm_mul_ss(_mm_mul_ss(lenSq, r), r));  // src: GUESS (medium)
    __m128 s = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), t);  // src: GUESS (medium)
    s = _mm_andnot_ps(zero, s);
    return _mm_shuffle_ps(s, s, 0);
}

inline float Dot3(__m128 a /* src: GUESS (high) */) {  // a already squared/multiplied: (y + x) + z
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(a, a, 0xaa), _mm_add_ss(_mm_shuffle_ps(a, a, 0x55), a)));
}
}
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, unsigned flags, unsigned long long a3, unsigned long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140bbb270  name: BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier  // src: GUESS (confidence: high) (writes vtable pointers at self, initializes fields and calls a sub-object ctor, matching the class-n)
// sub_140bbb270: hkbNode-derived BSPassByTargetTriggerModifier constructor (field init + sub-object ctor).
BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::Construct_140bbb270() {
    SKD_FN(140bbb270);
    Struct_140bbb270_self* self /* src: GUESS (high) */ = (Struct_140bbb270_self*)this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    *(char*)&this->areBindablesCached = 0;
    // first vtable is the base class; it is overwritten by the derived one below
    self->vtbl = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xffff;
    this->cloneState = 0;
    *(char*)&this->enable = 1;
    self->vtbl = BSPassByTargetTriggerModifier_vftable;
    _mm_store_ps((float*)this->targetPosition, _mm_setzero_ps());
    *(int32_t*)&this->radius = 0;
    _mm_store_ps(&self->movementDirection, _mm_setzero_ps());
    this->triggerEventId = -1;
    this->triggerEventPayload = nullptr;
    // sets bit 0 of the flags word at +0x30 after the sub-object ctor has run
    this->userData |= 1ULL;
    this->targetPassed = 1;
    return (BSPassByTargetTriggerModifier*)self;  // src: GUESS (low)
}

// sub_140bbb310  name: BSPassByTargetTriggerModifier::BSPassByTargetTriggerModifier  // src: LE_MAP (??0BSPassByTargetTriggerModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bbb310: BSPassByTargetTriggerModifier ctor (hkbNode base), returns this
BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::Construct_140bbb310() {
    SKD_FN(140bbb310);
    BSPassByTargetTriggerModifier* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> BSPassByTargetTriggerModifier)
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    *(char**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&this->name);  // src: GUESS (low)
    this->userData |= 1ULL;
    this->id = 0xFFFF;
    *(char**)self = BSPassByTargetTriggerModifier_vftable;
    return self;  // src: GUESS (low)
}

// sub_140bbb390  name: BSPassByTargetTriggerModifier::cloneNode  // src: LE_MAP (?cloneNode@BSPassByTargetTriggerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSPassByTargetTriggerModifier)
long long BSPassByTargetTriggerModifier::Clone() {
    SKD_FN(140bbb390);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local context from TLS slot
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low) allocator stored at TLS+0x58
    BSPassByTargetTriggerModifier* alloc = (BSPassByTargetTriggerModifier*)obj->blockAlloc(0xA0u);  // src: GUESS (medium) 0xA0-byte block from allocator slot 1
    alloc->memSizeAndFlags = 0xA0;  // size tag at unk08 of the new block
    return (long long)alloc->Construct_140bbb780(this);
}

// sub_140bbb3f0  name: BSPassByTargetTriggerModifier::modify_140bbb3f0  // src: EXE (RTTI .?AVBSPassByTargetTriggerModifier@@ vtbl slot 0x17; timer string "TtBSPassByTargetTriggerModifier")
// Retail 0x140bbb3f0 (891 B). Fires the modifier's event once when the character passes the target point: inside
// the radius (+0x60) of the target (+0x50, refreshed through the global target provider) and moving past it (the
// direction to the target dotted with the normalised forward vector +0x70 turns negative).
void BSPassByTargetTriggerModifier::modify_140bbb3f0(Struct_140bbb3f0* ctx /* src: GUESS (medium) */) {
    SKD_FN(140bbb3f0);
    TIMER_STAMP(str_TtBSPassByTargetTriggerModifier);
    Provider* prov = *(Provider**)BSIPassByTargetTriggerModifierSingleton_pInstanceS;  // src: GUESS (medium)
    if (prov && ((bool (*)(Provider*, void*))(*(BSIPassByTargetTriggerModifierSingleton_vtbl**)prov)->GetEnabledImpl)(prov, ctx)) {
        prov = *(Provider**)BSIPassByTargetTriggerModifierSingleton_pInstanceS;
        if (prov) {
            ((void (*)(Provider*, void*))(*(BSIPassByTargetTriggerModifierSingleton_vtbl**)prov)->GetInfoImpl)(prov, &this->targetPosition[0]);
            prov = *(Provider**)BSIPassByTargetTriggerModifierSingleton_pInstanceS;
        }
        __m128 toTarget = _mm_sub_ps(*(__m128*)&this->targetPosition, *(__m128*)((Struct_140bbb3f0_unk00*)ctx->unk00)->position);  // src: GUESS (medium)
        __m128 sq = _mm_mul_ps(toTarget, toTarget);  // src: GUESS (medium)
        float lenSq = Dot3(sq);  // src: GUESS (medium)
        __m128 inv = RsqrtNR(_mm_set_ss(lenSq));  // src: GUESS (medium)
        float dist = lenSq * _mm_cvtss_f32(inv);  // src: GUESS (medium)
        toTarget = _mm_mul_ps(toTarget, inv);
        if (dist < this->radius) {
            if (prov) ((void (*)(Provider*, void*, void*))(*(BSIPassByTargetTriggerModifierSingleton_vtbl**)prov)->GetMovementDirectionImpl)(prov, ctx, &this->movementDirection);
            __m128 dir = *(__m128*)&this->movementDirection;  // src: GUESS (medium)
            __m128 dsq = _mm_mul_ps(dir, dir);  // src: GUESS (medium)
            __m128 dinv = RsqrtNR(_mm_set_ss(Dot3(dsq)));  // src: GUESS (medium)
            dir = _mm_mul_ps(dinv, dir);
            *(__m128*)&this->movementDirection = dir;
            float dot = Dot3(_mm_mul_ps(toTarget, dir));  // src: GUESS (medium)
            bool passed = !(dot >= 0.0f);  // src: GUESS (high)
            if (passed && !this->targetPassed && this->triggerEventId != -1) {
                EventQueue* q = (EventQueue*)ctx->unk18;  // src: GUESS (medium)
                if (!q) q = (EventQueue*)((Struct_140bbb3f0_unk00*)ctx->unk00)->eventQueue;
                Struct_140bbb3f0_map* map = q->idMap;  // src: GUESS (medium)
                EventRec rec;  // src: GUESS (medium)
                long long id = this->triggerEventId;  // src: GUESS (low)
                rec.payload = (unsigned long long)this->triggerEventPayload;
                rec.sender = this;
                if (map) {
                    if (q->useArray) {
                        if ((int)id >= 0) id = ((int*)map->idArray)[id];
                    } else if ((int)id >= 0) {
                        id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map->idLookup, (int)id + 1, -1);
                    }
                }
                rec.id = id;
                if (q->size >= q->cap) hkbEventQueue_Reserve(q, q->cap ? q->cap * 2 : 8);
                if (q->head == q->cap) q->head = 0;
                q->data[q->head] = rec;
                q->head++;
                q->size++;
            }
            this->targetPassed = passed;  // latched "past the target" flag; gates the event above
        } else {
            this->targetPassed = 0;
        }
    } else {
        this->targetPassed = 0;
    }
    TIMER_STAMP(str_Et);
}

// sub_140bbb840  name: BSPassByTargetTriggerModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPassByTargetTriggerModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPassByTargetTriggerModifier)
// sub_140bbb840: teardown of object at a1 with flags in a2; optional free via TLS allocator.
BSPassByTargetTriggerModifier* BSPassByTargetTriggerModifier::DeletingDtor(unsigned flags /* src: GUESS (medium) */, unsigned long long a3, unsigned long long a4) {
    SKD_FN(140bbb840);
    unsigned char flagByte = flags;  // src: GUESS (medium) low byte of flags drives the branches
    RefObj* held = (RefObj*)this->triggerEventPayload;  // src: GUESS (medium) owned reference released first
    if (held)
        hkReferencedObject_RemoveReference(held);
    this->triggerEventPayload = 0;
    hkStringPtr_dtor(&this->name, flags, a3, a4);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        crt_global_delete(this, 0xA0);
        return this;
    }
    uint16_t rawSize = this->memSizeAndFlags;  // src: GUESS (low) size field, 0xFFFF means default
    unsigned sizeArg;  // src: GUESS (low) allocation size passed to the TLS allocator
    if (rawSize == 0xFFFF)
        sizeArg = 0xA0;
    else
        sizeArg = rawSize;
    // free this through the allocator stored in this thread's TLS slot (vtable slot 2)
    Struct_140bbb390_tls* tls = (Struct_140bbb390_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = (hkMemoryAllocator*)tls->unk58;
    obj->blockFree(this, sizeArg);
    return this;
}

// sub_140bbb3e0  name: BSPassByTargetTriggerModifier::Activate  // src: COMMONLIB (vtable slot 0x4)
void BSPassByTargetTriggerModifier::Activate_140bbb3e0() {
    SKD_FN(140bbb3e0);
    this->targetPassed = 1;
}
