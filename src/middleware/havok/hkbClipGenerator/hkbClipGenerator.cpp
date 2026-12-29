// hkbClipGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbClipGenerator.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaAnimationControl.h"
#include "types/Struct_140ae9d30.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/hkbClipTriggerArray.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include <xmmintrin.h>
#include "types/BSSynchronizedClipBinding.h"
#include "types/BSSyncClipControl.h"

namespace {
// Struct_140ae9d30_a5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9d30_a5 {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
}

namespace {
// Struct_140ae9d30_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ae9d30_base {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x1];
    unsigned char unk19;  // 19
};
}

namespace {
// Struct_140ae9d30_a5_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9d30_a5_b {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140ae9f10_a6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9f10_a6 {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
}

namespace {
// Struct_140ae9f10_a6_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9f10_a6_b {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_140aea1b0_sub: the part of an object this function uses; src: SHAPE (a view, used as hkaDefaultAnimationControl by the code it comes from or goes to, field names from there)
struct Struct_140aea1b0_sub {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x24];
    char* unk38;  // 38
    unsigned char _pad_40[0x1C];
    float playbackSpeed;  // 5C
    unsigned char _pad_60[0x3C];
    float cropStartAmountLocalTime;  // 9C
};
static_assert(sizeof(Struct_140aea1b0_sub) == 0xA0, "Struct_140aea1b0_sub layout");
}

namespace {
// Struct_140ae9b60_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9b60_result {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140ae9b60_result) == 0x1C, "Struct_140ae9b60_result layout");
}

namespace {
// Struct_140ae7820_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7820_v6 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ae7820_v6) == 0xA, "Struct_140ae7820_v6 layout");
}

namespace {
// Struct_140ae7820_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7820_v8 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140ae7820_v8) == 0x14, "Struct_140ae7820_v8 layout");
}

namespace {
// Struct_140ae9d30_mapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9d30_mapper {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae9d30_mapper) == 0x28, "Struct_140ae9d30_mapper layout");
}

namespace {
// Struct_140ae9f10_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9f10_map {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae9f10_map) == 0x28, "Struct_140ae9f10_map layout");
}

namespace {
// Struct_140aea1b0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aea1b0_v15 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140aea1b0_v15) == 0x20, "Struct_140aea1b0_v15 layout");
}

namespace {
// Struct_140ae9f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae9f10_entry {
    float unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char unk19;                // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140ae9f10_entry) == 0x20, "Struct_140ae9f10_entry layout");
}
struct RefObj;
extern "C" char DAT_1419e3418[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkStringPtr_hkStringPtr_CopyWithFlag(void* a, void* b, int c);  // 140aa7780
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" long long* hkaDefaultAnimationControl_ctor_f5ca0(long long* self, long long a, char flag, unsigned c);  // 140bf5ca0
extern "C" float hkbClipGenerator_getDurationLocalTime(char* a1);  // 140ae9710
extern "C" float hkbClipGenerator_computeSpeed(char* a1);  // 140aea5c0
extern "C" long long hkbClipGenerator_processCyclicTriggersNoLoop(char* a1, float f1, float f2, bool b, long long a5, long long a6);  // 140ae9f10
struct RingBuf {
    char* data;
    int32_t cap;
    int32_t head;
    int32_t tail;
    int32_t count;
    char* mapper;
    uint8_t useTable;
};
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a1, int64_t a2, int64_t a3);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
namespace {
struct EventRec {
    int32_t id;
    int32_t pad4;
    void* payload;
    char* ctx;
};
}
namespace {
struct RingBuf_140ae9f10 {
    char* data;
    int cap;
    int head;
    int tail;
    int count;
    char* map;
    char useDirectMap;
};

struct QueueElem {
    int id;
    int pad;
    void* payload;
    char* ctx;
};
}
extern "C" float DAT_141b5be44;
extern "C" void sub_140bedfc0(char* a, char* b, char* c);
extern "C" char* hkbCharacterSetup_getMirroredSkeleton(char* obj);  // 140affeb0
extern "C" long long hkaMirroredSkeleton_mirrorExtractedMotion(char* a, char* b);  // 140bfbf60
extern "C" float DAT_141b5be28;
extern "C" char DAT_141b5c730[];

#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "global_names.h"  // global names

enum ClipGeneratorFlags {  // src: GUESS (confidence: medium) (what each bit changes here; hkbClipGenerator::ClipFlags is in HAVOK_SDK)
    kContinueMotionAtEnd = 0x01,
    kMirrorAnimation = 0x04,
    kIgnoreMotion = 0x20,
};
extern "C" float DAT_1419e36f4;

// sub_140ae7820  name: hkbClipGenerator::hkbClipGenerator  // src: EXE (RTTI hkbClipGenerator; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbClipGenerator ctor: init members, optional TLS-allocated child node, ref-swap pointers.
char* hkbClipGenerator::ctor(hkbClipGenerator* clipGenerator) {
    SKD_FN(140ae7820);
    hkbNode_ctor((void**)this, (char*)clipGenerator);
    *(void**)this = hkbClipGenerator_vftable;
    hkStringPtr_hkStringPtr_CopyWithFlag(&this->animationName, &clipGenerator->animationName, 0);
    long long binding = 0;
    this->triggers = 0;
    this->animDatas.data = 0;
    this->animDatas.size = 0;
    this->animDatas.capacityAndFlags = 0x80000000;
    this->animationControl = 0;
    this->originalTriggers = 0;
    this->mapperData = clipGenerator->mapperData;
    this->binding = 0;
    this->mirroredAnimation = 0;
    (*(__m128*)&this->extractedMotion.translation.x) = _mm_setzero_ps();
    (*(__m128*)&this->extractedMotion.rotation.x) = *(__m128*)kVec4_0_0_0_1_copy2;
    (*(__m128*)&this->extractedMotion.scale.x) = *(__m128*)kVec4_1;
    this->echos.data = 0;
    this->echos.size = 0;
    this->echos.capacityAndFlags = 0x80000000;
    *(long long*)&this->localTime = 0;
    *(long long*)&this->previousUserControlledTimeFraction = 0;
    this->echoBufferSize = 0;
    *(unsigned short*)&this->atEnd = 0;
    this->pingPongBackward = 0;
    this->userData = 0;
    hkString_memCpy((char*)&this->cropStartAmountLocalTime, (char*)&clipGenerator->cropStartAmountLocalTime, (char*)0x1c);
    if (clipGenerator->animationControl) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        Struct_140ae7820_v6* memory = (Struct_140ae7820_v6*)obj->blockAlloc(0xC0);
        memory->unk08 = 0xC0;
        if (!clipGenerator->userData)
            binding = *(long long*)&clipGenerator->animationControl->binding;
        Struct_140ae7820_v8* defaultAnimationControl = (Struct_140ae7820_v8*)hkaDefaultAnimationControl_ctor_f5ca0((long long*)memory, binding, 1, 2);
        long long animationControl = (long long)this->animationControl;
        if (animationControl && animationControl != (long long)defaultAnimationControl)
            hkReferencedObject_RemoveReference((RefObj*)animationControl);
        *(long long*)&this->animationControl = (long long)defaultAnimationControl;
        *(long long*)&this->binding = *(long long*)&clipGenerator->animationControl->binding;
        *(unsigned int*)&this->localTime = defaultAnimationControl->unk10;
    }
    long long triggerArray = (long long)clipGenerator->triggers;
    if (triggerArray)
        hkReferencedObject_AddReference((char*)triggerArray);
    hkbClipTriggerArray* triggers = this->triggers;
    if (triggers)
        hkReferencedObject_RemoveReference((RefObj*)triggers);
    this->triggers = clipGenerator->triggers;
    return (char*)this;
}

// sub_140ae9b60  name: hkbClipGenerator::processCyclicTriggers  // src: HAVOK_SDK (declared in hkbClipGenerator.h (begin, end, loops, eventQueue, context); fires the triggers of each loop passed)
// sub_140ae9b60: guarded multi-step dispatch over sub_140ae9f10 with per-step toggle of +0x106.
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkbClipGenerator::processCyclicTriggers(float value0 /* src: GUESS (low) */, float endLocalTime, int a4, long long eventQueue, long long context) {
    SKD_FN(140ae9b60);
    Struct_140ae9b60_result* result = (Struct_140ae9b60_result*)*(long long*)&this->triggers;
    if (result && result->unk18 > 0) {
        unsigned char ch = *(unsigned char*)&this->pingPongBackward;
        if (a4) {
            float r = hkbClipGenerator_getDurationLocalTime((char*)this);
            float s = this->computeSpeed();
            this->processCyclicTriggersNoLoop(value0, s > 0.0f ? r : 0.0f, true, (void*)eventQueue, (char**)context);
            if (this->mode == 3)
                *(unsigned char*)&this->pingPongBackward = (*(unsigned char*)&this->pingPongBackward == 0);
            if (a4 > 1) {
                unsigned n = a4 - 1;
                do {
                    s = this->computeSpeed();
                    this->processCyclicTriggersNoLoop(s > 0.0f ? 0.0f : r, s > 0.0f ? r : 0.0f, true, (void*)eventQueue, (char**)context);
                    if (this->mode == 3)
                        *(unsigned char*)&this->pingPongBackward = (*(unsigned char*)&this->pingPongBackward == 0);
                    --n;
                } while (n);
            }
            s = this->computeSpeed();
            result = (Struct_140ae9b60_result*)::hkbClipGenerator_processCyclicTriggersNoLoop((char*)this, s > 0.0f ? 0.0f : r, endLocalTime, *(unsigned char*)&this->atEnd != 0, eventQueue, context);
        } else {
            result = (Struct_140ae9b60_result*)::hkbClipGenerator_processCyclicTriggersNoLoop((char*)this, value0, endLocalTime, *(unsigned char*)&this->atEnd != 0, eventQueue, context);
        }
        *(unsigned char*)&this->pingPongBackward = ch;
    }
    return (long long)result;
}

// sub_140ae9d30  name: hkbClipGenerator::processAcyclicTriggers  // src: HAVOK_SDK (declared in hkbClipGenerator.h (begin, end, eventQueue, context); fires the triggers with an absolute time)
// sub_140ae9d30: filters trigger entries in [a2, a3) and pushes 24-byte event records into RingBuf
void hkbClipGenerator::processAcyclicTriggers(float a2, float a3, void* a4__p, char** a5) {
    SKD_FN(140ae9d30);
    RingBuf* a4 = (RingBuf*)a4__p;
    hkbClipTriggerArray* v5 = this->triggers;
    if (!v5)
        return;
    int64_t count = v5->triggers.size;
    if (count <= 0)
        return;

    Struct_140ae9d30* maskObj = (Struct_140ae9d30*)((Struct_140ae9d30_a5*)a5[1])->unk88;
    bool hasMask = (maskObj != nullptr);
    if (count <= 0)
        return;

    int64_t offset = 0;
    do {
        char* base = (char*)this->triggers->triggers.data;
        int64_t idx = *(int32_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->unk08;
        if (*(uint8_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->unk19 && hasMask) {
            uint8_t flag;
            if ((int32_t)idx < maskObj->unk48)
                flag = ((uint32_t*)maskObj->unk40)[idx];
            else
                flag = 0;

            if ((flag & 1) == 0) {
                float t = *(float*)(base + offset);
                if (a2 <= t && a3 > t) {
                    char* ctx = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140ae9d30_a5_b*)a5[0])->unk58, (char*)this);
                    Struct_140ae9d30_mapper* mapper = (Struct_140ae9d30_mapper*)a4->mapper;
                    void* payload = ((Struct_140ae9d30_base*)((char*)base + offset))->unk10;
                    int64_t mappedId = *(int32_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->unk08;

                    EventRec rec;
                    rec.payload = payload;
                    rec.ctx = ctx;

                    if (mapper) {
                        if (a4->useTable) {
                            if ((int32_t)mappedId >= 0)
                                mappedId = ((uint32_t*)mapper->unk10)[mappedId];
                        } else if ((int32_t)mappedId >= 0) {
                            mappedId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&mapper->unk20, (int32_t)mappedId + 1, -1);
                        }
                    }
                    rec.id = mappedId;

                    int32_t cap = a4->cap;
                    if (a4->count >= cap) {
                        hkbEventQueue_Reserve(a4, cap ? (cap * 2) : 8);
                    }
                    if (a4->tail == a4->cap)
                        a4->tail = 0;

                    EventRec* dst = &((EventRec*)a4->data)[(int64_t)a4->tail];
                    *dst = rec;
                    ++a4->tail;
                    ++a4->count;
                }
            }
        }
        offset += 0x20;
        --count;
    } while (count);
}

// sub_140ae9f10  name: hkbClipGenerator::processCyclicTriggersNoLoop  // src: HAVOK_SDK (declared in hkbClipGenerator.h (begin, end, endInclusive, eventQueue, context))
// sub_140ae9f10: Havok animation event collection within time interval into ring buffer
void hkbClipGenerator::processCyclicTriggersNoLoop(float a2, float a3, bool a4, void* a5__p, char** a6) {
    SKD_FN(140ae9f10);
    RingBuf_140ae9f10* a5 = (RingBuf_140ae9f10*)a5__p;
    float hi = a3;
    float lo = a2;
    if (a2 > a3) {
        hi = a2;
        lo = a3;
    }

    float dur = hkbClipGenerator_getDurationLocalTime((char*)this);
    hkaDefaultAnimationControl* v11 = this->animationControl;
    float v12 = this->enforcedDuration;
    float maxTime = dur;
    float offset = v11->cropStartAmountLocalTime;
    float t0 = lo - offset;
    float t1 = hi - offset;
    if (v12 > 0.0f) {
        float scale = v12 / dur;
        maxTime = v12;
        t0 *= scale;
        t1 *= scale;
    }

    hkbClipTriggerArray* v18 = this->triggers;
    if (!v18)
        return;

    int64_t count = v18->triggers.size;
    Struct_140ae9d30* filter = (Struct_140ae9d30*)((Struct_140ae9f10_a6*)a6[1])->unk88;
    if (count <= 0)
        return;

    int64_t byteOff = 0;
    do {
        char* arr = (char*)this->triggers->triggers.data;
        Struct_140ae9f10_entry* entry = (Struct_140ae9f10_entry*)(arr + byteOff);
        int64_t idx = entry->unk08;

        bool skip;
        if (filter) {
            uint32_t flags;
            if ((int32_t)idx < filter->unk48)
                flags = ((uint32_t*)filter->unk40)[idx];
            else
                flags = 0;
            skip = (flags & 1) != 0;
        } else {
            skip = false;
        }

        if (!skip) {
            uint8_t isOff = entry->unk19;
            float t;
            if (isOff) {
                t = entry->unk00;
            } else {
                if (entry->unk18 != 0)
                    t = maxTime + entry->unk00;
                else
                    t = entry->unk00;
                t = (t > 0.0f) ? t : 0.0f;
                t = (t < maxTime) ? t : maxTime;
            }

            float base = this->cropStartAmountLocalTime;
            float adj = (base + t) - base;
            if (!isOff && adj >= t0) {
                if (a4 ? (t1 >= adj) : (t1 > adj)) {
                    char* ctx = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140ae9f10_a6_b*)a6[0])->unk58, (char*)this);
                    Struct_140ae9f10_map* map = (Struct_140ae9f10_map*)a5->map;
                    void* payload = entry->unk10;
                    int64_t id = entry->unk08;

                    QueueElem elem;
                    elem.payload = payload;
                    elem.ctx = ctx;

                    if (map) {
                        if (a5->useDirectMap != 0) {
                            if ((int32_t)id >= 0)
                                id = ((int32_t*)map->unk10)[id];
                        } else {
                            if ((int32_t)id >= 0)
                                id = ((int64_t (*)(void* a1, int64_t a2, int64_t a3))hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault)(&map->unk20, (int32_t)id + 1, -1);
                        }
                    }
                    elem.id = id;

                    int cap = a5->cap;
                    if (a5->count >= cap) {
                        int newCap = cap ? (cap * 2) : 8;
                        ((void (*)(RingBuf_140ae9f10* b, int want))hkbEventQueue_Reserve)(a5, newCap);
                    }
                    if (a5->tail == a5->cap)
                        a5->tail = 0;

                    ((QueueElem*)a5->data)[a5->tail] = elem;
                    a5->tail++;
                    a5->count++;
                }
            }
        }

        byteOff += 0x20;
        --count;
    } while (count);
}

// sub_140aea1b0  name: hkbClipGenerator::computeBeginAndEndLocalTime  // src: GUESS (confidence: medium) (the local times before and after a step, the loops between them and whether the clip ends (hkbClipGenerator.h has a function with these outputs))
// sub_140aea1b0: computes animation/controller time and range outputs based on mode flags
// locals: src: GUESS (confidence: medium) (named from their use)
void hkbClipGenerator::computeBeginAndEndLocalTime(float value /* src: GUESS (low) */, float* a3, float* a4, uint32_t* a5, bool* out /* src: GUESS (medium) */) {
    SKD_FN(140aea1b0);
    *out = *(uint8_t*)&this->atEnd != 0;
    if (this->mode == 2) {
        float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
        *a3 = (timeRemaining * this->previousUserControlledTimeFraction) + this->cropStartAmountLocalTime;
        *a4 = (timeRemaining * this->userControlledTimeFraction) + this->cropStartAmountLocalTime;
        *a5 = 0;
        return;
    }

    *a3 = this->localTime;
    float playbackSpeed = this->computeSpeed();
    hkaDefaultAnimationControl* animationControl = this->animationControl;
    animationControl->playbackSpeed = playbackSpeed;

    if (*(uint8_t*)&this->atEnd == 0) {
        Struct_140aea1b0_sub* sub = (Struct_140aea1b0_sub*)this->animationControl;
        float scaledTime = value * sub->playbackSpeed;
        Struct_140aea1b0_v15* unk38 = (Struct_140aea1b0_v15*)sub->unk38;
        if (unk38 && unk38->unk18) {
            ((hkaAnimationControl*)sub)->getFutureTime(value, a4, a5);
        } else {
            *a4 = sub->unk10;
            *a5 = 0;
        }

        uint8_t mode = this->mode;
        if (mode == 0) {
            float cropStartAmountLocalTime = this->animationControl->cropStartAmountLocalTime;
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            float shiftedTime = scaledTime + *a3;
            float cropEnd = timeRemaining + cropStartAmountLocalTime;
            if (shiftedTime >= cropEnd) {
                *a4 = cropEnd;
                *out = true;
                *a5 = 0;
            } else if (shiftedTime <= cropStartAmountLocalTime) {
                *a4 = cropStartAmountLocalTime;
                *out = true;
                *a5 = 0;
            }
        } else if (mode == 3 && (*(uint8_t*)a5 & 1) != 0) {
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            hkaDefaultAnimationControl* sub2 = this->animationControl;
            *a4 = (timeRemaining - *a4) + (sub2->cropStartAmountLocalTime * kFloat_2_copy2);
        }
    } else {
        if ((this->flags & 1) != 0) {
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            Struct_140aea1b0_sub* sub = (Struct_140aea1b0_sub*)this->animationControl;
            float fullDuration = timeRemaining + sub->cropStartAmountLocalTime;
            if (playbackSpeed > 0.0f) {
                *a4 = fullDuration;
                float diff = fullDuration - value;
                *a3 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diff), _mm_setzero_ps()));
                *a5 = 0;
            } else {
                *a4 = 0.0f;
                *a3 = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fullDuration), _mm_set_ss(value)));
                *a5 = 0;
            }
        } else {
            *a4 = 0.0f;
            *a3 = 0.0f;
            *a5 = 0;
        }
    }
}

// sub_140aea3c0  name: hkbClipGenerator::computeExtractedMotion  // src: GUESS (confidence: medium) (the motion of the animation between two times, scaled, mapped and mirrored)
// How far the animation moves the character between two times of the clip, as a transform; no movement if it has none.
long long hkbClipGenerator::computeExtractedMotion(char* contextPointer, float time, float nextTime, unsigned int numLoops, char* motionOut) {
    SKD_FN(140aea3c0);
    constexpr char kModeUserControlled = 3;  // src: GUESS (confidence: low) (loops do not count in this mode)

    const hkbContext* context = (const hkbContext*)contextPointer;
    auto* motion = (clib::hkQsTransformf*)motionOut;
    hkaAnimationBinding* binding = this->animationControl->binding;
    hkaAnimation* animation = nullptr;
    if (binding) {  // a smart pointer held it for a moment
        if (binding->animation) binding->animation->AddReference();
        animation = binding->animation;
        if (animation) hkReferencedObject_RemoveReference((RefObj*)animation);
    }

    const bool hasMotion = animation && !(this->flags & kIgnoreMotion) && animation->extractedMotion && (!this->atEnd || (this->flags & kContinueMotionAtEnd));
    if (!hasMotion) {
        motion->translation = {0.0f, 0.0f, 0.0f, 0.0f};
        motion->rotation = {0.0f, 0.0f, 0.0f, 1.0f};
        motion->scale = {1.0f, 1.0f, 1.0f, 1.0f};
        return 0;
    }

    const int loops = this->mode == kModeUserControlled ? 0 : numLoops;
    binding->animation->getExtractedMotionDeltaReferenceFrame(time, nextTime, loops, motion, this->cropStartAmountLocalTime, this->cropEndAmountLocalTime);
    const float scale = context->character->setup->data->scale;
    __m128& translation = (__m128&)motion->translation;
    translation = _mm_mul_ps(_mm_set1_ps(scale), translation);

    if (this->mapperData) {
        clib::hkQsTransformf unmapped = *motion;
        sub_140bedfc0((char*)this->mapperData->mapper, (char*)&unmapped, motionOut);
    }
    if (this->flags & kMirrorAnimation) hkaMirroredSkeleton_mirrorExtractedMotion(hkbCharacterSetup_getMirroredSkeleton((char*)context->character->setup), motionOut);
    return 0;  // nobody reads it
}

// sub_140aea5c0  name: hkbClipGenerator::computeSpeed  // src: HAVOK_SDK (declared in hkbClipGenerator.h; length / enforced length * playback speed, backwards for the ping-pong mode)
// locals: src: GUESS (confidence: medium) (named from their use)
float hkbClipGenerator::computeSpeed() {
    SKD_FN(140aea5c0);
    __m128 r;
    float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
    float enforcedDuration;
    if (timeRemaining <= 0.0f || (enforcedDuration = this->enforcedDuration, enforcedDuration <= 0.0f)) {
        r = _mm_set_ss(kFloat_1_copy10);
    } else {
        r = _mm_set_ss(timeRemaining / enforcedDuration);
    }
    r = _mm_mul_ss(r, _mm_set_ss(this->playbackSpeed));
    if (((char*)this)[0x72] == 3) {
        if (((char*)this)[0x106]) {
            r = _mm_xor_ps(r, *(const __m128*)kMask_AllS_copy3);
        }
    }
    return _mm_cvtss_f32(r);
}

// sub_140aeb5c0  name: hkbClipGenerator::checkAtEnd  // src: GUESS (confidence: medium) (keeps the at-end flag only while the clip would still run on past its end by its speed (declared in hkbClipGenerator.h))
// sub_140aeb5c0: if cached flag at +0x104 set, recompute flag from sub_140aea5c0 result vs threshold at this->88->9c / this+0xf0.
bool hkbClipGenerator::checkAtEnd() {
    SKD_FN(140aeb5c0);
    bool result;
    if (((char*)this)[0x104]) {
        __m128 x = ((__m128(*)(hkbClipGenerator * self))::hkbClipGenerator_computeSpeed)(this);
        float v = x.m128_f32[0];
        if (this->animationControl->cropStartAmountLocalTime < this->localTime) {
            result = (v >= 0.0f);
        } else {
            result = !(v > 0.0f);  // setbe: true for NaN too
        }
        ((char*)this)[0x104] = result;
    }
    return result;
}

// sub_140ae9710  name: hkbClipGenerator::getDurationLocalTime  // src: FO4_PDB (order: between 140ae96c0 and 140ae9b60; position, no other candidate close, 1 direct neighbour paired; FO4 size 84, here 68)
// sub_140ae9710: computes remaining time from nested state pointers, clamped to >= 0.0f
float hkbClipGenerator::getDurationLocalTime() {
    SKD_FN(140ae9710);
    BSSyncClipControl* animationControl = (BSSyncClipControl*)this->animationControl;
    BSSyncClipControl* next = animationControl->next;
    BSSynchronizedClipBinding* clipData;
    float timeRemaining;
    if (next && (clipData = next->clipData) != 0)
        timeRemaining = clipData->timeRemaining;
    else
        timeRemaining = kFloat_0p01333;
    float diff = timeRemaining - (animationControl->unkA0 + animationControl->timeRemaining);
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diff), _mm_setzero_ps()));
}
