// name: ControllerInputTimedBuffer::AddSample  // src: LE_MAP (?AddSample@ControllerInputTimedBuffer@@QAEXABUInputFrameData@@MMAAUOutputFrameData@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 6.3 above the next one)
// Reconstruct sub_1407a4e50: circular sample buffer update, event flag extraction, and angle threshold check.
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417eab50[];
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420b80c8;
extern "C" float DAT_1420b80e0;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" float crt_fmodf(float numerator, float denominator);  // 1415a988e
extern "C" void* sub_1407a5390(void* a1, void* list, void* info);

namespace {

struct Entry {
    float x;
    float y;
    float dt;
    uint8_t flags;
    uint8_t pad[3];
};

struct Tracker {
    Entry entries[32];
    uint32_t head;
    uint32_t tail;
    uint32_t startIdx;
    uint32_t endIdx;
    float totalTime;
    bool active;
};

struct SmallArray {
    int32_t cap;
    int32_t pad;
    union {
        int32_t* heapPtr;
        int32_t inlineData[4];
    };
    uint32_t size;
};

struct OutStruct {
    float x;
    float y;
    SmallArray arr;
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417eab50), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

__forceinline void PushEvent(SmallArray* arr, int32_t val) {
    unsigned idx;
    {
        AllocFunctor fn(arr);
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap & 0x7FFFFFFFu, 4);
    }
    int32_t* base = (arr->cap < 0) ? arr->inlineData : arr->heapPtr;
    base[idx] = val;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_1407a4e50(Tracker* self, const float* input, float thresholdX /* src: GUESS (low) */, float thresholdY /* src: GUESS (low) */, OutStruct* out) {
    Entry temp;
    *reinterpret_cast<uint64_t*>(&temp.x) = *reinterpret_cast<const uint64_t*>(input);
    temp.dt = input[2];
    temp.flags &= 0xE0u;

    float limitX = thresholdX;
    float emptyVal = kFloat_Max;
    float scale = fControllerSampleThreshold_Controls;
    if (thresholdX != emptyVal)
        limitX = thresholdX / scale;

    float limitY = thresholdY;
    if (thresholdY != emptyVal)
        limitY = thresholdY / scale;

    uint32_t tail = self->tail;
    uint32_t prev = tail ? (tail - 1) : 0x1Fu;

    float invDt = kFloat_1_copy10 / temp.dt;
    float dx = (temp.x - self->entries[prev].x) * invDt;
    float dy = (temp.y - self->entries[prev].y) * invDt;

    bool over = (fabsf(dx) >= limitX) || (fabsf(dy) >= limitY);
    bool stopped = false;

    if (over != self->active) {
        if (over) {
            self->startIdx = tail ? (tail - 1) : 0x1Fu;
        } else {
            stopped = true;
            self->endIdx = tail ? (tail - 1) : 0x1Fu;
        }
    }
    self->active = over;

    uint32_t head = self->head;
    if (self->tail == head) {
        self->totalTime -= self->entries[head].dt;
        if (self->startIdx == head)
            self->startIdx = 0xFFFFFFFFu;
        uint32_t nextHead = head + 1;
        if (nextHead == 0x20u)
            nextHead = 0;
        self->head = nextHead;
    }

    self->entries[self->tail] = temp;
    self->totalTime += input[2];
    uint32_t nextTail = ++self->tail;
    if (nextTail == 0x20u)
        nextTail = 0;
    self->tail = nextTail;

    SmallArray* arr = &out->arr;
    int32_t* dataPtr = (arr->cap < 0) ? arr->inlineData : arr->heapPtr;
    if (dataPtr) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&arr->cap);
        arr->size = 0;
    }

    uint32_t cur = self->head;
    float remTime = self->totalTime - self->entries[cur].dt;
    if (remTime > fControllerBufferDepth_Controls) {
        do {
            self->totalTime = remTime;
            if (self->startIdx == cur)
                self->startIdx = 0xFFFFFFFFu;
            uint8_t f = self->entries[cur].flags;
            if ((f & 0x10u) == 0) {
                if (f & 2u) {
                    PushEvent(arr, 1);
                    f = self->entries[cur].flags;
                }
                if (f & 8u) {
                    PushEvent(arr, 3);
                    f = self->entries[cur].flags;
                }
                if (f & 1u) {
                    PushEvent(arr, 0);
                    f = self->entries[cur].flags;
                }
                if (f & 4u) {
                    PushEvent(arr, 2);
                    f = self->entries[cur].flags;
                }
                self->entries[cur].flags = f | 0x10u;
            }
            cur = self->head + 1;
            self->head = cur;
            if (cur == 0x20u) {
                self->head = 0;
                cur = 0;
            }
            remTime = self->totalTime - self->entries[cur].dt;
        } while (remTime > fControllerBufferDepth_Controls);
    }

    if (stopped) {
        uint32_t sIdx = self->startIdx;
        if (sIdx != 0xFFFFFFFFu) {
            uint32_t eIdx = self->endIdx;
            float diffX = self->entries[sIdx].x - self->entries[eIdx].x;
            if (diffX > kFloat_3p141593) {
                diffX = crt_fmodf(diffX - kFloat_Neg3p141593, kFloat_6p283185) - kFloat_3p141593;
            } else if (diffX < kFloat_Neg3p141593) {
                diffX = crt_fmodf(diffX - kFloat_Neg3p141593, kFloat_6p283185) + kFloat_3p141593;
            }
            if (fabsf(diffX) > thresholdX) {
                self->entries[sIdx].flags |= 1u;
                self->entries[self->endIdx].flags |= 2u;
                sIdx = self->startIdx;
                eIdx = self->endIdx;
            }
            float diffY = self->entries[sIdx].y - self->entries[eIdx].y;
            if (fabsf(diffY) > thresholdY) {
                self->entries[sIdx].flags |= 4u;
                self->entries[self->endIdx].flags |= 8u;
            }
        }
    }

    out->x = self->entries[self->head].x;
    out->y = self->entries[self->head].y;
    return sub_1407a5390(self, out, &self->entries[self->head]);
}
