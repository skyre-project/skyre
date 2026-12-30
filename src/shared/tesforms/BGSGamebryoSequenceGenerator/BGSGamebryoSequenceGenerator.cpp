// BGSGamebryoSequenceGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSGamebryoSequenceGenerator.h
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/Struct_140baf650.h"
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BGSGamebryoSequenceGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/BGSGamebryoSequenceGeneratorHolderSingleton.h"
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_BGSGamebryoSequenceGenerator_eventsData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BGSGamebryoSequenceGenerator_eventsData_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140baf4f0_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140baf4f0_context {
    unsigned char _pad_0[0x88];
    char* sourcePose;  // 88  src: GUESS (low)
};
}

namespace {
// Struct_140baf4f0_outRecord: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140baf4f0_outRecord {
    unsigned char _pad_0[0x18];
    unsigned int weight;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140baf4f0_srcState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140baf4f0_srcState {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf4f0_srcState) == 0x28, "Struct_140baf4f0_srcState layout");
}

namespace {
// Struct_140baf650_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140baf650_unk00 {
    unsigned char _pad_0[0x58];
    void* sequenceData;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    void* eventQueue;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf650_unk00) == 0x88, "Struct_140baf650_unk00 layout");
}

namespace {
// Struct_140baf650_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140baf650_this {
    unsigned char _pad_0[0x6D];
    unsigned char isLooping;  // 6D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf650_this) == 0x6E, "Struct_140baf650_this layout");
}

namespace {
// Struct_140baf4f0_dstRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf4f0_dstRecord {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short offset;                        // 14  src: GUESS (low)
    unsigned char _pad_16[0xA];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf4f0_dstRecord) == 0x28, "Struct_140baf4f0_dstRecord layout");
}

namespace {
// Struct_140baf4f0_traceCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf4f0_traceCursor {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf4f0_traceCursor) == 0x18, "Struct_140baf4f0_traceCursor layout");
}

namespace {
// Struct_140baf4f0_traceCursor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf4f0_traceCursor2 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf4f0_traceCursor2) == 0x18, "Struct_140baf4f0_traceCursor2 layout");
}

namespace {
// Struct_140baf650_mapObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf650_mapObj {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf650_mapObj) == 0x28, "Struct_140baf650_mapObj layout");
}

namespace {
// Struct_140baf650_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf650_p {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf650_p) == 0x18, "Struct_140baf650_p layout");
}

namespace {
// Struct_140baf650_pEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140baf650_pEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140baf650_pEnd) == 0x18, "Struct_140baf650_pEnd layout");
}

// Opaque_140baf4f0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baf4f0_unusedArg;

// Opaque_140baf9d0_logStream: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baf9d0_logStream;

// Opaque_140bafb10_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bafb10_a4;

// Opaque_140baf650_seqData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baf650_seqData;

namespace {
// Struct_140bafa10_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bafa10_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bafa10_tls) == 0x60, "Struct_140bafa10_tls layout");
}

namespace {
// Struct_140baf4f0_tlsValue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf4f0_tlsValue {
    unsigned char _pad_0[0x8];
    void* traceCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* traceEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf4f0_tlsValue) == 0x20, "Struct_140baf4f0_tlsValue layout");
}

namespace {
// Struct_140baf650_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf650_tls {
    unsigned char _pad_0[0x8];
    unsigned long long pEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long traceEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf650_tls) == 0x20, "Struct_140baf650_tls layout");
}

namespace {
// Struct_140baf4f0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf4f0_rec {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (low)
    unsigned char _pad_8[0xC];
    short unk14;  // 14
    unsigned char _pad_16[0x1C];
    short baseIndex;                        // 32  src: GUESS (low)
    short elementsOffset;                        // 34  src: GUESS (low)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140baf4f0_rec) == 0x38, "Struct_140baf4f0_rec layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419fb808[];
extern "C" char* hkStringPtr_ctor_a76c0(char* subobject /* src: GUESS (low) */);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
struct RefObj;
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* stringPtr /* src: GUESS (medium) */, __int64 a2, __int64 a3);  // 140aa77d0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419fb8e8[];
extern "C" char DAT_1419c09c0[];
namespace {
struct RingEvent {
    int32_t id;
    int32_t pad;
    void* payload;
    void* generator;
};

struct RingBuf {
    RingEvent* data;
    int32_t cap;
    int32_t head;
    int32_t tail;
    int32_t count;
    Struct_140baf650_mapObj* mapObj;
    uint8_t isDirect;
};

struct SeqEvent {
    float time;
    int32_t pad4;
    int32_t id;
    int32_t padC;
    void* payload;
};
}
extern "C" void* DAT_143266508;
extern "C" char str_1419fb938[];
extern "C" char str_1419c09c0[];
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, int64_t key, uint64_t defVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419fb918[];
extern "C" BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator_ctor_afaa0(void* rcx, BGSGamebryoSequenceGenerator* rdx);  // 140bafaa0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void* BGSGamebryoSequenceGenerator_dtor(BGSGamebryoSequenceGenerator* a1, unsigned int a2, void* a3, void* a4);  // 140baf420
extern "C" void crt_global_delete(void*);  // 141177a80

// sub_140baf300  name: BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator  // src: GUESS (confidence: medium) (constructor-style field init, two vtable stores, returns this; exact derived class unknown)
// sub_140baf300: constructor-style init of a BGSGamebryoSequenceGenerator-derived node; returns this.
BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::Construct_140baf300() {
    SKD_FN(140baf300);
    BGSGamebryoSequenceGenerator* self /* src: GUESS (high) */ = this;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    *(char*)&this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xffff;
    this->cloneState = 0;
    *(void**)self = BGSGamebryoSequenceGenerator_vftable;
    this->sequence = 0;
    this->blendModeFunction = 0;
    this->percent = 0x3f800000u;
    this->eventsData = 0;
    this->eventsSize = 0;
    this->eventsCapacityAndFlags = 0x80000000u;
    *(unsigned int*)&self->time = 0xff7fffffu;
    this->delayedActivate = 0x100;
    *(void**)&this->userData = 0;
    return self;  // src: GUESS (low)
}

// sub_140baf3a0  name: BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator  // src: LE_MAP (??0BGSGamebryoSequenceGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.3)
// sub_140baf3a0: ctor for hkbNode-derived BGSGamebryoSequenceGenerator (vptr, field defaults, sub-object at +0x38)
BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::Construct_140baf3a0() {
    SKD_FN(140baf3a0);
    BGSGamebryoSequenceGenerator* self /* src: GUESS (high) */ = this;
    // 0x80000000 / 0xFF7FFFFF look like float-range sentinels for default fields
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    *(unsigned char*)&this->areBindablesCached = 0;
    // base-class vptr is written first, then replaced by the derived vptr
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    *(void**)self = BGSGamebryoSequenceGenerator_vftable;
    this->eventsData = nullptr;
    this->eventsSize = 0;
    this->eventsCapacityAndFlags = 0x80000000;
    *(unsigned int*)&self->time = 0xFF7FFFFF;
    this->delayedActivate = 0x100;
    this->userData = 0;
    return self;  // src: GUESS (low)
}

// sub_140baf420  name: BGSGamebryoSequenceGenerator::~BGSGamebryoSequenceGenerator  // src: LE_MAP (??1BGSGamebryoSequenceGenerator@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
// sub_140baf420: clear a 24-byte-element ref array (release +0x10 of each), free backing store, reset, tail-call base dtor.
void BGSGamebryoSequenceGenerator::Destruct(__int64 arg2 /* src: GUESS (low) */, __int64 arg3 /* src: GUESS (low) */) {
    SKD_FN(140baf420);
    // Reset the vtable first, then release the ref array back to front.
    (*(void**)this) = BGSGamebryoSequenceGenerator_vftable;
    char* refArray = (char*)this->eventsData;  // src: GUESS (medium)
    int lastIndex = this->eventsSize - 1;  // src: GUESS (medium)
    s64 idx = lastIndex;  // src: GUESS (low)
    if (lastIndex >= 0) {
        void** slot = (void**)&((Struct_BGSGamebryoSequenceGenerator_eventsData_el*)refArray)[idx].unk10[0];  // src: GUESS (medium)
        do {
            if (*slot)
                hkReferencedObject_RemoveReference((RefObj*)*slot);
            *slot = 0;
            slot -= 3;
            --idx;
        } while (idx >= 0);
    }
    int capacity = this->eventsCapacityAndFlags;  // src: GUESS (medium)
    this->eventsSize = 0;
    if (capacity >= 0) {
        // Low bits hold the element capacity; free the backing store via the allocator vtable.
        unsigned elemCount = (unsigned)capacity & 0x3fffffffu;  // src: GUESS (low)
        unsigned byteSize = (elemCount * 3u) << 3;  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, refArray, byteSize);
    }
    this->eventsData = 0;
    this->eventsCapacityAndFlags = 0x80000000;
    hkStringPtr_dtor(&this->name, 0, 0);
    hkbNode_dtor_d1a70((Obj*)this);
}

// sub_140baf4f0  name: BGSGamebryoSequenceGenerator::generate  // src: LE_MAP (?generate@BGSGamebryoSequenceGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:BGSGamebryoSequenceGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: BGSGamebryoSequenceGenerator::Generate)
void* BGSGamebryoSequenceGenerator::generate(void** context /* src: GUESS (low) */, Opaque_140baf4f0_unusedArg* unusedArg /* src: GUESS (low) */, char** outRecord /* src: GUESS (medium) */) {
    SKD_FN(140baf4f0);
    Struct_140baf4f0_tlsValue* tlsValue = (Struct_140baf4f0_tlsValue*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_140baf4f0_traceCursor* traceCursor = (Struct_140baf4f0_traceCursor*)tlsValue->traceCursor;  // src: GUESS (medium)
    if ((char*)traceCursor < (char*)tlsValue->traceEnd) {
        traceCursor->label = str_TtBGSGamebryoSequenceGeneratorGenerate;
        traceCursor->timestamp = __rdtsc();
        tlsValue->traceCursor = &traceCursor->next;
    }
    Struct_140baf4f0_srcState* srcState = (Struct_140baf4f0_srcState*)((Struct_140baf4f0_context*)(*context))->sourcePose;  // src: GUESS (low)
    Struct_140baf4f0_dstRecord* dstRecord = (Struct_140baf4f0_dstRecord*)*outRecord;  // src: GUESS (medium)
    long long dstOffset = dstRecord->offset;  // src: GUESS (low)
    *(__m128i*)(dstOffset + (char*)dstRecord) = *(__m128i*)srcState;
    *(__m128i*)(dstOffset + (char*)&dstRecord->rotation) = *(__m128i*)srcState->rotation;
    *(__m128i*)(dstOffset + (char*)&dstRecord->scale) = *(__m128i*)srcState->scale;
    ((Struct_140baf4f0_outRecord*)(*outRecord))->weight = 0x3F800000;  // float 1.0f
    Struct_140baf4f0_rec* rec = (Struct_140baf4f0_rec*)*outRecord;  // src: GUESS (medium)
    int baseIndex;  // src: GUESS (low)
    if (rec->capacity <= 2)
        baseIndex = 0;
    else
        baseIndex = rec->baseIndex;
    int dwordCount = (baseIndex + 0x20) >> 5;  // src: GUESS (low)
    unsigned int countFlags = (unsigned int)dwordCount | 0x80000000u;  // src: GUESS (low) // top bit marks the call path below
    if (dwordCount > 0) {
        char* zeroDst = (char*)&((unsigned char(*)[0x30])((char*)rec + rec->elementsOffset))[baseIndex];  // src: GUESS (medium)
        __stosd((unsigned long*)zeroDst, 0, (size_t)(long long)dwordCount);
    }
    Struct_140baf4f0_tlsValue* tlsValue2 = (Struct_140baf4f0_tlsValue*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium)
    Struct_140baf4f0_traceCursor2* traceCursor2 = (Struct_140baf4f0_traceCursor2*)tlsValue2->traceCursor;  // src: GUESS (medium)
    if ((char*)traceCursor2 < (char*)tlsValue2->traceEnd) {
        traceCursor2->label = str_Et;
        traceCursor2->timestamp = __rdtsc();
        tlsValue2->traceCursor = &traceCursor2->next;
    }
    if ((int)countFlags >= 0) {
        return ((void* (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, context, (countFlags & 0x3fffffffu) << 2);
    }
    return tlsValue2;  // src: GUESS (low)
}

// sub_140baf650  name: BGSGamebryoSequenceGenerator::update  // src: LE_MAP (?update@BGSGamebryoSequenceGenerator@@UAEXABVhkbContext@@M@Z in bsanimation:BGSGamebryoSequenceGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: BGSGamebryoSequenceGenerator::Update)
// sub_140baf650: BGSGamebryoSequenceGenerator::update
void BGSGamebryoSequenceGenerator::update(Struct_140baf650* context /* src: GUESS (medium) */, float timestep /* src: GUESS (high) */) {
    SKD_FN(140baf650);
    Struct_140baf650_tls* tls = (Struct_140baf650_tls*)TlsGetValue((hkMonitorStream_m_instance));
    Struct_140baf650_p* p = (Struct_140baf650_p*)tls->pEnd;
    if ((uint64_t)p < tls->traceEnd) {
        p->label = str_TtBGSGamebryoSequenceGeneratorUpdate;
        p->timestamp = __rdtsc();
        tls->pEnd = (uint64_t)&p->next;
    }

    this->time += timestep;
    Opaque_140baf650_seqData* seqData = (Opaque_140baf650_seqData*)((Struct_140baf650_unk00*)context->unk00)->sequenceData;
    if (seqData && *(uint8_t*)&this->delayedActivate) {
        void* mgr = IGamebryoSequenceGeneratorHolderSingleton_pInstance;
        if (mgr) {
            typedef void(__fastcall * InitFn)(void*, void*, void*, float, void*);
            ((InitFn)(*(const BGSGamebryoSequenceGeneratorHolderSingleton_vtbl**)mgr)->ActivateSequenceImpl)(mgr, seqData, this, timestep, &this->eventsData);  // class: RECORDED (receiver seen in the original game)
        }
        *(uint8_t*)&this->delayedActivate = 0;
    }

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float duration = *(float*)&fltMaxBits;
    void* mgr = IGamebryoSequenceGeneratorHolderSingleton_pInstance;
    if (mgr) {
        typedef bool(__fastcall * CheckFn)(void*, void*, float*);
        if (((CheckFn)(*(const BGSGamebryoSequenceGeneratorHolderSingleton_vtbl**)mgr)->UpdateSequenceImpl)(mgr, this, &duration)) {  // class: RECORDED (receiver seen in the original game)
            RingBuf* ring = (RingBuf*)context->unk18;
            if (!ring) {
                ring = (RingBuf*)((Struct_140baf650_unk00*)context->unk00)->eventQueue;
            }
            if (ring) {
                uint8_t loop = ((Struct_140baf650_this*)this)->isLooping;
                float curTime = this->time;
                float prevTime;
                if (loop) {
                    prevTime = fmodf(curTime - timestep, duration);
                } else {
                    prevTime = curTime - timestep;
                }
                if (loop) {
                    curTime = fmodf(curTime, duration);
                }

                int32_t idx = 0;
                if (this->eventsSize > 0) {
                    ptrdiff_t offset = 0;
                    do {
                        bool Triggered = false;
                        SeqEvent* ev = (SeqEvent*)((char*)this->eventsData + offset);
                        if (prevTime < curTime) {
                            if (prevTime <= ev->time && ev->time < curTime) {
                                Triggered = true;
                            }
                        } else if (prevTime > curTime) {
                            if (prevTime <= ev->time || ev->time < curTime) {
                                Triggered = true;
                            }
                        }

                        if (Triggered) {
                            int64_t mappedId = ev->id;
                            Struct_140baf650_mapObj* mapObj = ring->mapObj;
                            RingEvent item;
                            item.payload = ev->payload;
                            item.generator = this;
                            if (mapObj) {
                                if (ring->isDirect) {
                                    if ((int32_t)mappedId >= 0) {
                                        mappedId = ((int32_t*)mapObj->idArray)[mappedId];
                                    }
                                } else if ((int32_t)mappedId >= 0) {
                                    mappedId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mapObj->idMap, (int32_t)mappedId + 1, ~0ULL);
                                }
                            }
                            int32_t cap = ring->cap;
                            item.id = mappedId;
                            if (ring->count >= cap) {
                                int32_t want = cap ? (cap * 2) : 8;
                                hkbEventQueue_Reserve(ring, want);
                            }
                            if (ring->tail == ring->cap) {
                                ring->tail = 0;
                            }
                            ring->data[ring->tail] = item;
                            ++ring->tail;
                            ++ring->count;
                        }

                        ++idx;
                        offset += 0x18;
                    } while (idx < this->eventsSize);
                }
            }
        }
    }

    Struct_140baf650_tls* tlsEnd = (Struct_140baf650_tls*)TlsGetValue((hkMonitorStream_m_instance));
    Struct_140baf650_pEnd* pEnd = (Struct_140baf650_pEnd*)tlsEnd->pEnd;
    if ((uint64_t)pEnd < tlsEnd->traceEnd) {
        pEnd->label = str_1419c09c0;
        pEnd->timestamp = __rdtsc();
        tlsEnd->pEnd = (uint64_t)&pEnd->next;
    }
}

// sub_140baf930  name: BGSGamebryoSequenceGenerator::Deactivate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of hkbNode; the name our header has for it from CommonLib; LE: deactivate)
void BGSGamebryoSequenceGenerator::Deactivate() {
    SKD_FN(140baf930);
    *(unsigned*)&this->time = 0xff7fffff;  // -FLT_MAX sentinel
    *(uint8_t*)&this->delayedActivate = 0;
    char* entries = (char*)this->eventsData;  // src: GUESS (medium)
    long long lastIndex = this->eventsSize - 1;  // src: GUESS (medium)
    s64 remaining = lastIndex;  // src: GUESS (medium)
    // release each cached bindable from the last entry down, clearing its slot
    if (lastIndex >= 0) {
        void** entry = &((void**)entries)[(lastIndex + 2 * (lastIndex + 1))];  // src: GUESS (medium)
        do {
            if (*entry) hkReferencedObject_RemoveReference((RefObj*)*entry);
            *entry = 0;
            entry -= 3;
            --remaining;
        } while (remaining >= 0);
    }
    this->eventsSize = 0;
    BGSGamebryoSequenceGeneratorHolderSingleton* handler = (BGSGamebryoSequenceGeneratorHolderSingleton*)IGamebryoSequenceGeneratorHolderSingleton_pInstance;  // src: GUESS (low)
    if (handler) ((void (*)(void*, void*))(*(BGSGamebryoSequenceGeneratorHolderSingleton_vtbl**)(handler))->DeactivateSequenceImpl)(handler, this);
}

// sub_140baf9d0  name: BGSGamebryoSequenceGenerator::isValid  // src: LE_MAP (?isValid@BGSGamebryoSequenceGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BGSGamebryoSequenceGenerator)
// sub_140baf9d0: returns true if this->m_pSequence (+0x48) is set; else logs "m_pSequence is NULL (unset)." and returns false.
char BGSGamebryoSequenceGenerator::isValid(Opaque_140baf9d0_logStream* logStream /* src: GUESS (low) */) {
    SKD_FN(140baf9d0);
    if (this->sequence)
        return 1;
    hkStringPtr_ctor_a77f0(logStream, str_MPSequenceIsNULLUnset);
    return 0;
}

// sub_140bafa10  name: BGSGamebryoSequenceGenerator::cloneNode  // src: LE_MAP (?cloneNode@BGSGamebryoSequenceGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BGSGamebryoSequenceGenerator)
// sub_140bafa10: TLS-fetch allocator; allocate 0x70 record via vtbl[1], tag +8, tail-call sub_140bafaa0.
void* BGSGamebryoSequenceGenerator::Clone() {
    SKD_FN(140bafa10);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data block
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low) allocator object stored at TLS+0x58
    // slot 1 is called with a size here, so the call is left as a raw vtbl access
    hkReferencedObject* record = (hkReferencedObject*)(obj->blockAlloc(0x70u));  // src: GUESS (medium) freshly allocated 0x70-byte object
    record->memSizeAndFlags = 0x70;
    return BGSGamebryoSequenceGenerator_ctor_afaa0(record, this);
}

// sub_140bafa60  name: BGSGamebryoSequenceGenerator::GetBlendPercentage  // src: FO4_PDB (?GetBlendPercentage@BGSGamebryoSequenceGenerator@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 10.1)
// Clamps a mode-selected float at +0x54 (direct or 1.0f-inverted by byte +0x50) to [0.0f, 1.0f].
float BGSGamebryoSequenceGenerator::GetBlendPercentage() {
    SKD_FN(140bafa60);
    BGSGamebryoSequenceGenerator* base = this;  // src: GUESS (medium) byte-offset view; +0x50/+0x54 not in header
    float value;  // src: GUESS (medium) clamped output candidate
    // Mode is read as signed; the header types +0x50 as uint8_t, so the member form is not used here.
    switch ((signed char)base->blendModeFunction) {
    case 1:
        value = *(float*)&base->percent;
        break;
    case 2:
        value = 1.0f - *reinterpret_cast<float*>((char*)&base->percent);
        break;
    default:
        return 1.0f;
    }
    if (value < 0.0f)
        return 0.0f;
    if (value > 1.0f)
        return 1.0f;
    return value;  // src: GUESS (low)
}

// sub_140bafaa0  name: BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator  // src: LE_MAP (??0BGSGamebryoSequenceGenerator@@IAE@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bafaa0: BGSGamebryoSequenceGenerator copy-ctor (base ctor + field copy), returns this
BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::Construct_140bafaa0(const BGSGamebryoSequenceGenerator* src /* src: GUESS (high) */) {
    SKD_FN(140bafaa0);
    hkbNode_ctor((void**)this, (char*)src);
    (*(void**)this) = BGSGamebryoSequenceGenerator_vftable;
    this->sequence = src->sequence;
    // copy of the header-declared fields at 0x50 and 0x54
    this->blendModeFunction = src->blendModeFunction;
    this->percent = src->percent;
    this->eventsData = 0;
    this->eventsSize = 0;
    // flag word; 0x80000000 is the sentinel the ctor uses
    this->eventsCapacityAndFlags = 0x80000000u;
    // float copied as raw bits
    *(unsigned int*)&this->time = *(unsigned int*)&src->time;
    // two-byte store covering unk6C and unk6D
    this->delayedActivate = 0x100;
    this->userData = 0;
    return this;
}

// sub_140bafb10  name: BGSGamebryoSequenceGenerator::`scalar deleting destructor'  // src: LE_MAP (??_GBGSGamebryoSequenceGenerator@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSGamebryoSequenceGenerator)
// sub_140bafb10: flag-driven dispatch via TLS object vtable slot +0x10; returns a1.
BGSGamebryoSequenceGenerator* BGSGamebryoSequenceGenerator::DeletingDtor(unsigned int flagBits /* src: GUESS (medium) */, void* a3 /* src: GUESS (low) */, Opaque_140bafb10_a4* a4 /* src: GUESS (low) */) {
    SKD_FN(140bafb10);
    unsigned char flags = flagBits;  // src: GUESS (medium) low byte drives the branches below
    unsigned int allocSize;  // src: GUESS (medium)
    BGSGamebryoSequenceGenerator_dtor(this, flagBits, a3, a4);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this);
        return this;
    }
    unsigned short memSize = this->memSizeAndFlags;  // src: GUESS (medium)
    if (memSize == 0xFFFF)
        allocSize = 0x70;  // fallback size when the field is unset
    else
        allocSize = memSize;
    Struct_140bafa10_tls* tls = (Struct_140bafa10_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low) per-thread block
    hkMemoryAllocator* obj = (hkMemoryAllocator*)tls->unk58;  // src: GUESS (low) TLS allocator object
    obj->blockFree(this, allocSize);
    return this;
}

// sub_140bafba0  name: BGSGamebryoSequenceGenerator::setLocalTime  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1a of hkbGenerator; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void BGSGamebryoSequenceGenerator::setLocalTime(float b) {
    SKD_FN(140bafba0);
    this->time = b;
}
