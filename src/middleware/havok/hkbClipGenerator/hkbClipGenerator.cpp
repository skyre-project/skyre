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
    char* triggerFilter;  // 88  src: GUESS (low)
};
}

namespace {
// Struct_140ae9d30_base: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ae9d30_base {
    unsigned char _pad_0[0x8];
    int eventId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isAcyclic;  // 19  src: GUESS (medium)
};
}

namespace {
// Struct_140ae9d30_a5_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9d30_a5_b {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140ae9f10_a6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9f10_a6 {
    unsigned char _pad_0[0x88];
    char* triggerFilter;  // 88  src: GUESS (low)
};
}

namespace {
// Struct_140ae9f10_a6_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae9f10_a6_b {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140aea1b0_sub: the part of an object this function uses; src: SHAPE (a view, used as hkaDefaultAnimationControl by the code it comes from or goes to, field names from there)
struct Struct_140aea1b0_sub {
    unsigned char _pad_0[0x10];
    float endTimeOut;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x24];
    char* binding;  // 38  src: GUESS (low)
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
    int triggerCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae9b60_result) == 0x1C, "Struct_140ae9b60_result layout");
}

// hkaDefaultAnimationControl in sub_140ae7820: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ae7820_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7820_v8 {
    unsigned char _pad_0[0x10];
    unsigned int time;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7820_v8) == 0x14, "Struct_140ae7820_v8 layout");
}

namespace {
// Struct_140ae9d30_mapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9d30_mapper {
    unsigned char _pad_0[0x10];
    char* idTable;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae9d30_mapper) == 0x28, "Struct_140ae9d30_mapper layout");
}

namespace {
// Struct_140ae9f10_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae9f10_map {
    unsigned char _pad_0[0x10];
    char* idTable;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae9f10_map) == 0x28, "Struct_140ae9f10_map layout");
}

namespace {
// Struct_140aea1b0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aea1b0_v15 {
    unsigned char _pad_0[0x18];
    void* animation;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140aea1b0_v15) == 0x20, "Struct_140aea1b0_v15 layout");
}

namespace {
// Struct_140ae9f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae9f10_entry {
    float localTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int index;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* payload;                        // 10  src: GUESS (medium)
    unsigned char isRelativeToEnd;                // 18  src: GUESS (medium)
    unsigned char isOff;                // 19  src: GUESS (low)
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
extern "C" float hkbClipGenerator_getDurationLocalTime(char* self);  // 140ae9710
extern "C" float hkbClipGenerator_computeSpeed(char* self);  // 140aea5c0
extern "C" long long hkbClipGenerator_processCyclicTriggersNoLoop(char* self, float f1, float f2, bool b, long long a5, long long contextPair);  // 140ae9f10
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
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* table, int64_t key, int64_t defaultVal);  // 140aa6960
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
        hkaDefaultAnimationControl* memory = (hkaDefaultAnimationControl*)obj->blockAlloc(0xC0);
        memory->memSizeAndFlags = 0xC0;
        if (!clipGenerator->userData)
            binding = *(long long*)&clipGenerator->animationControl->binding;
        Struct_140ae7820_v8* defaultAnimationControl = (Struct_140ae7820_v8*)hkaDefaultAnimationControl_ctor_f5ca0((long long*)memory, binding, 1, 2);
        long long animationControl = (long long)this->animationControl;
        if (animationControl && animationControl != (long long)defaultAnimationControl)
            hkReferencedObject_RemoveReference((RefObj*)animationControl);
        *(long long*)&this->animationControl = (long long)defaultAnimationControl;
        *(long long*)&this->binding = *(long long*)&clipGenerator->animationControl->binding;
        *(unsigned int*)&this->localTime = defaultAnimationControl->time;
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
long long hkbClipGenerator::processCyclicTriggers(float value0 /* src: GUESS (low) */, float endLocalTime, int loopCount /* src: GUESS (medium) */, long long eventQueue, long long context) {
    SKD_FN(140ae9b60);
    Struct_140ae9b60_result* result = (Struct_140ae9b60_result*)*(long long*)&this->triggers;
    if (result && result->triggerCount > 0) {
        unsigned char ch = *(unsigned char*)&this->pingPongBackward;
        if (loopCount) {
            float r = hkbClipGenerator_getDurationLocalTime((char*)this);
            float s = this->computeSpeed();
            this->processCyclicTriggersNoLoop(value0, s > 0.0f ? r : 0.0f, true, (void*)eventQueue, (char**)context);
            if (this->mode == 3)
                *(unsigned char*)&this->pingPongBackward = (*(unsigned char*)&this->pingPongBackward == 0);
            if (loopCount > 1) {
                unsigned n = loopCount - 1;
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
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae9d30: filters trigger entries in [startTime, endTime) and pushes 24-byte event records into RingBuf
void hkbClipGenerator::processAcyclicTriggers(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, void* a4__p, char** contextPair /* src: GUESS (medium) */) {
    SKD_FN(140ae9d30);
    RingBuf* queue = (RingBuf*)a4__p;
    hkbClipTriggerArray* triggerArr = this->triggers;
    if (!triggerArr)
        return;
    int64_t count = triggerArr->triggers.size;
    if (count <= 0)
        return;

    Struct_140ae9d30* maskObj = (Struct_140ae9d30*)((Struct_140ae9d30_a5*)contextPair[1])->triggerFilter;
    bool hasMask = (maskObj != nullptr);
    if (count <= 0)
        return;

    int64_t offset = 0;
    do {
        char* base = (char*)this->triggers->triggers.data;
        int64_t idx = *(int32_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->eventId;
        if (*(uint8_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->isAcyclic && hasMask) {
            uint8_t flag;
            if ((int32_t)idx < maskObj->unk48)
                flag = ((uint32_t*)maskObj->unk40)[idx];
            else
                flag = 0;

            if ((flag & 1) == 0) {
                float t = *(float*)(base + offset);
                if (startTime <= t && endTime > t) {
                    char* ctx = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140ae9d30_a5_b*)contextPair[0])->behaviorGraph, (char*)this);
                    Struct_140ae9d30_mapper* mapper = (Struct_140ae9d30_mapper*)queue->mapper;
                    void* payload = ((Struct_140ae9d30_base*)((char*)base + offset))->payload;
                    int64_t mappedId = *(int32_t*)&((Struct_140ae9d30_base*)((char*)base + offset))->eventId;

                    EventRec rec;
                    rec.payload = payload;
                    rec.ctx = ctx;

                    if (mapper) {
                        if (queue->useTable) {
                            if ((int32_t)mappedId >= 0)
                                mappedId = ((uint32_t*)mapper->idTable)[mappedId];
                        } else if ((int32_t)mappedId >= 0) {
                            mappedId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&mapper->idMap, (int32_t)mappedId + 1, -1);
                        }
                    }
                    rec.id = mappedId;

                    int32_t cap = queue->cap;
                    if (queue->count >= cap) {
                        hkbEventQueue_Reserve(queue, cap ? (cap * 2) : 8);
                    }
                    if (queue->tail == queue->cap)
                        queue->tail = 0;

                    EventRec* dst = &((EventRec*)queue->data)[(int64_t)queue->tail];
                    *dst = rec;
                    ++queue->tail;
                    ++queue->count;
                }
            }
        }
        offset += 0x20;
        --count;
    } while (count);
}

// sub_140ae9f10  name: hkbClipGenerator::processCyclicTriggersNoLoop  // src: HAVOK_SDK (declared in hkbClipGenerator.h (begin, end, endInclusive, eventQueue, context))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae9f10: Havok animation event collection within time interval into ring buffer
void hkbClipGenerator::processCyclicTriggersNoLoop(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */, bool endInclusive /* src: GUESS (medium) */, void* a5__p, char** contextPair /* src: GUESS (medium) */) {
    SKD_FN(140ae9f10);
    RingBuf_140ae9f10* queue = (RingBuf_140ae9f10*)a5__p;
    float hi = endTime;
    float lo = startTime;
    if (startTime > endTime) {
        hi = startTime;
        lo = endTime;
    }

    float dur = hkbClipGenerator_getDurationLocalTime((char*)this);
    hkaDefaultAnimationControl* control = this->animationControl;
    float enforcedLen = this->enforcedDuration;
    float maxTime = dur;
    float offset = control->cropStartAmountLocalTime;
    float t0 = lo - offset;
    float t1 = hi - offset;
    if (enforcedLen > 0.0f) {
        float scale = enforcedLen / dur;
        maxTime = enforcedLen;
        t0 *= scale;
        t1 *= scale;
    }

    hkbClipTriggerArray* triggerArr = this->triggers;
    if (!triggerArr)
        return;

    int64_t count = triggerArr->triggers.size;
    Struct_140ae9d30* filter = (Struct_140ae9d30*)((Struct_140ae9f10_a6*)contextPair[1])->triggerFilter;
    if (count <= 0)
        return;

    int64_t byteOff = 0;
    do {
        char* arr = (char*)this->triggers->triggers.data;
        Struct_140ae9f10_entry* entry = (Struct_140ae9f10_entry*)(arr + byteOff);
        int64_t idx = entry->index;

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
            uint8_t isOff = entry->isOff;
            float t;
            if (isOff) {
                t = entry->localTime;
            } else {
                if (entry->isRelativeToEnd != 0)
                    t = maxTime + entry->localTime;
                else
                    t = entry->localTime;
                t = (t > 0.0f) ? t : 0.0f;
                t = (t < maxTime) ? t : maxTime;
            }

            float base = this->cropStartAmountLocalTime;
            float adj = (base + t) - base;
            if (!isOff && adj >= t0) {
                if (endInclusive ? (t1 >= adj) : (t1 > adj)) {
                    char* ctx = hkbBehaviorGraph_getNodeClone_ce660(((Struct_140ae9f10_a6_b*)contextPair[0])->behaviorGraph, (char*)this);
                    Struct_140ae9f10_map* map = (Struct_140ae9f10_map*)queue->map;
                    void* payload = entry->payload;
                    int64_t id = entry->index;

                    QueueElem elem;
                    elem.payload = payload;
                    elem.ctx = ctx;

                    if (map) {
                        if (queue->useDirectMap != 0) {
                            if ((int32_t)id >= 0)
                                id = ((int32_t*)map->idTable)[id];
                        } else {
                            if ((int32_t)id >= 0)
                                id = ((int64_t (*)(void* a1, int64_t startTime, int64_t endTime))hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault)(&map->idMap, (int32_t)id + 1, -1);
                        }
                    }
                    elem.id = id;

                    int cap = queue->cap;
                    if (queue->count >= cap) {
                        int newCap = cap ? (cap * 2) : 8;
                        ((void (*)(RingBuf_140ae9f10* b, int want))hkbEventQueue_Reserve)(queue, newCap);
                    }
                    if (queue->tail == queue->cap)
                        queue->tail = 0;

                    ((QueueElem*)queue->data)[queue->tail] = elem;
                    queue->tail++;
                    queue->count++;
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
void hkbClipGenerator::computeBeginAndEndLocalTime(float value /* src: GUESS (low) */, float* timeOut /* src: GUESS (medium) */, float* endTimeOut /* src: GUESS (medium) */, uint32_t* flagsOut /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */) {
    SKD_FN(140aea1b0);
    *out = *(uint8_t*)&this->atEnd != 0;
    if (this->mode == 2) {
        float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
        *timeOut = (timeRemaining * this->previousUserControlledTimeFraction) + this->cropStartAmountLocalTime;
        *endTimeOut = (timeRemaining * this->userControlledTimeFraction) + this->cropStartAmountLocalTime;
        *flagsOut = 0;
        return;
    }

    *timeOut = this->localTime;
    float playbackSpeed = this->computeSpeed();
    hkaDefaultAnimationControl* animationControl = this->animationControl;
    animationControl->playbackSpeed = playbackSpeed;

    if (*(uint8_t*)&this->atEnd == 0) {
        Struct_140aea1b0_sub* sub = (Struct_140aea1b0_sub*)this->animationControl;
        float scaledTime = value * sub->playbackSpeed;
        Struct_140aea1b0_v15* unk38 = (Struct_140aea1b0_v15*)sub->binding;
        if (unk38 && unk38->animation) {
            ((hkaAnimationControl*)sub)->getFutureTime(value, endTimeOut, flagsOut);
        } else {
            *endTimeOut = sub->endTimeOut;
            *flagsOut = 0;
        }

        uint8_t mode = this->mode;
        if (mode == 0) {
            float cropStartAmountLocalTime = this->animationControl->cropStartAmountLocalTime;
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            float shiftedTime = scaledTime + *timeOut;
            float cropEnd = timeRemaining + cropStartAmountLocalTime;
            if (shiftedTime >= cropEnd) {
                *endTimeOut = cropEnd;
                *out = true;
                *flagsOut = 0;
            } else if (shiftedTime <= cropStartAmountLocalTime) {
                *endTimeOut = cropStartAmountLocalTime;
                *out = true;
                *flagsOut = 0;
            }
        } else if (mode == 3 && (*(uint8_t*)flagsOut & 1) != 0) {
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            hkaDefaultAnimationControl* sub2 = this->animationControl;
            *endTimeOut = (timeRemaining - *endTimeOut) + (sub2->cropStartAmountLocalTime * kFloat_2_copy2);
        }
    } else {
        if ((this->flags & 1) != 0) {
            float timeRemaining = hkbClipGenerator_getDurationLocalTime((char*)this);
            Struct_140aea1b0_sub* sub = (Struct_140aea1b0_sub*)this->animationControl;
            float fullDuration = timeRemaining + sub->cropStartAmountLocalTime;
            if (playbackSpeed > 0.0f) {
                *endTimeOut = fullDuration;
                float diff = fullDuration - value;
                *timeOut = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diff), _mm_setzero_ps()));
                *flagsOut = 0;
            } else {
                *endTimeOut = 0.0f;
                *timeOut = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fullDuration), _mm_set_ss(value)));
                *flagsOut = 0;
            }
        } else {
            *endTimeOut = 0.0f;
            *timeOut = 0.0f;
            *flagsOut = 0;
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
