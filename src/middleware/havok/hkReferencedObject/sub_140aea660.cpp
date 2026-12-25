// name: hkbClipGenerator::sortTriggers  // src: HAVOK_SDK (declared in hkbClipGenerator.h; sorts the triggers by their local time with a buffer on the stack allocator)
// sub_140aea660: sorts 32-byte annotation records at *(this+0x50) by clamped time using TLS hkLifoAllocator scratch
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct RefObj;
struct Lifo {
    void* v0;
    void* v8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifo;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" float hkbClipGenerator_getDurationLocalTime(void* self);  // 140ae9710
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430

namespace {
struct Elem {
    float time;
    int pad4;
    int val8;
    int padC;
    char* ref;
    unsigned char b18;
    unsigned char b19;
    unsigned char b1a;
    unsigned char pad1b[5];
};

struct Arr {
    void* v0;
    void* v8;
    Elem* data;
    int count;
};

struct Host {
    char pad0[0x50];
    Arr* arr;
    char pad58[0x10];
    float duration;
};
}  // namespace

extern "C" void sub_140aea660(Host* self) {
    Arr* arr = self->arr;
    if (!arr)
        return;

    int count = arr->count;
    if (count <= 1)
        return;

    float dur = self->duration;
    if (dur <= 0.0f)
        dur = hkbClipGenerator_getDurationLocalTime(self);

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (count * 4 + 0x7F) & ~0x7F;
    char* cur = (char*)lifo->stack.cur;
    char* next = cur + allocSize;
    float* times;
    if (allocSize > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)lifo->stack.end) {
        times = (float*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
    } else {
        lifo->stack.cur = next;
        times = (float*)cur;
    }

    int64_t n = count;
    for (int64_t i = 0; i < n; ++i) {
        Elem* data = self->arr->data;
        float t;
        if (data[i].b19) {
            t = data[i].time;
        } else {
            float v = data[i].b18 ? (dur + data[i].time) : data[i].time;
            v = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(v), _mm_setzero_ps()));
            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(v), _mm_set_ss(dur)));
        }
        times[i] = t;
    }

    int limit = count - 1;
    int pass = 0;
    bool swapped = true;
    int innerLen = limit;
    for (; pass < limit && swapped; ++pass, --innerLen) {
        swapped = false;
        int64_t innerBound = innerLen;
        for (int64_t j = 0; j < innerBound; ++j) {
            if (times[j + 1] < times[j]) {
                Elem* d0 = self->arr->data;
                char* tmpRef = d0[j].ref;
                float tmpTime = d0[j].time;
                int tmpVal8 = d0[j].val8;
                if (tmpRef)
                    hkReferencedObject_AddReference(tmpRef);
                unsigned char tmp18 = d0[j].b18;
                unsigned char tmp19 = d0[j].b19;
                unsigned char tmp1a = d0[j].b1a;

                Elem* d1 = self->arr->data;
                d1[j].time = d1[j + 1].time;
                d1[j].val8 = d1[j + 1].val8;
                char* refNext = d1[j + 1].ref;
                if (refNext)
                    hkReferencedObject_AddReference(refNext);
                if (d1[j].ref)
                    hkReferencedObject_RemoveReference((RefObj*)d1[j].ref);
                d1[j].ref = refNext;
                d1[j].b18 = d1[j + 1].b18;
                d1[j].b19 = d1[j + 1].b19;
                d1[j].b1a = d1[j + 1].b1a;

                Elem* d2 = self->arr->data;
                d2[j + 1].time = tmpTime;
                d2[j + 1].val8 = tmpVal8;
                if (tmpRef)
                    hkReferencedObject_AddReference(tmpRef);
                if (d2[j + 1].ref)
                    hkReferencedObject_RemoveReference((RefObj*)d2[j + 1].ref);
                d2[j + 1].ref = tmpRef;
                d2[j + 1].b18 = tmp18;
                swapped = true;
                d2[j + 1].b19 = tmp19;
                d2[j + 1].b1a = tmp1a;

                float t0 = times[j];
                times[j] = times[j + 1];
                times[j + 1] = t0;

                if (tmpRef)
                    hkReferencedObject_RemoveReference((RefObj*)tmpRef);
            }
        }
    }

    int freeBlock = (count * 4 + 0x7F) & ~0x7F;
    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (freeBlock + 0xF) & ~0xF;
    if (freeBlock > lifoEnd->stack.slabSize ||
        (char*)times + alignedSize != (char*)lifoEnd->stack.cur ||
        lifoEnd->stack.firstNonLifoEnd == times) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, times, alignedSize);
    } else {
        lifoEnd->stack.cur = times;
    }
}
