// name: hkBvTreeAgent3::process_midphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 1 matched callees agree; declared void * hkBvTreeAgent3::process_midphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackWriter &))
// sub_140c348c0: queries BVTree3 midphase and writes shape keys into a paged block list
#include "types/hkBvTreeAgent3.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c348c0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c348c0_buf {
    unsigned char _pad_0[0x2000];
    unsigned char bufferEnd[0x8];  // 2000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c348c0_buf) == 0x2008, "Struct_140c348c0_buf layout");
}

namespace {
// Struct_140c348c0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c348c0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char agentDataEnd[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c348c0_a2) == 0x28, "Struct_140c348c0_a2 layout");
}

namespace {
// Struct_140c348c0_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c348c0_c0 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c348c0_c0) == 0x18, "Struct_140c348c0_c0 layout");
}

namespace {
// Struct_140c348c0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c348c0_c1 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c348c0_c1) == 0x18, "Struct_140c348c0_c1 layout");
}

namespace {
// Struct_140c348c0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c348c0_c2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c348c0_c2) == 0x18, "Struct_140c348c0_c2 layout");
}

namespace {
// Struct_140c348c0_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c348c0_c3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c348c0_c3) == 0x18, "Struct_140c348c0_c3 layout");
}

struct Lifo {
    void* pad0[2];
    int32_t slabSize;
    int32_t pad1;
    char* cur;
    char* end;
    char* firstNonEmpty;
    void* pad2[5];
    void* mem;
};

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c09c0[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkTransform_setInverse(void* dst, const void* src);  // 140aa4330
extern "C" int hkBvTreeAgent3_calcAabbAndQueryTree(void* bodyA, void* bodyB, void* bFromA, void* linearTimInfo, void* input, void* cachedBox, void* keys, int maxKeys);  // 140c350e0

namespace {
struct TlsTimerStream {
    void* pad0;
    char* cur;
    void* pad1;
    char* end;
};

struct KeyBlock {
    KeyBlock* next;
    int32_t keys[126];
};

struct KeyList {
    KeyBlock* head;
    KeyBlock* tail;
    int32_t countInTail;
    int32_t pad;
    KeyBlock* prevTail;
};
}

extern "C" void* sub_140c348c0(hkBvTreeAgent3* bvAgent /* src: GUESS (medium) */, Struct_140c348c0_a2* outCount /* src: GUESS (medium) */, KeyList* keyList /* src: GUESS (medium) */) {
    TlsTimerStream* t0 = (TlsTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c348c0_c0* c0 = (Struct_140c348c0_c0*)t0->cur;
    if ((char*)c0 < t0->end) {
        c0->timerName = ":TtBvTree3Mid";
        c0->timeStamp = __rdtsc();
        t0->cur = (char*)&c0->nextCommand;
    }

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c348c0_buf* buf = (Struct_140c348c0_buf*)lifo->stack.cur;
    char* next = (char*)&buf->bufferEnd;
    if (lifo->stack.slabSize < 0x2000 || next > (char*)lifo->stack.end) {
        buf = (Struct_140c348c0_buf*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, 0x2000);
    } else {
        lifo->stack.cur = next;
    }

    __m128 localMat[4];
    hkTransform_setInverse(localMat, &bvAgent->unk30);

    int count = hkBvTreeAgent3_calcAabbAndQueryTree(
        bvAgent->unk00,
        bvAgent->unk08,
        localMat,
        &bvAgent->unk80,
        bvAgent->unk18,
        nullptr,
        buf,
        0x800);

    if (count >= 0) {
        *(int32_t*)outCount = count;

        TlsTimerStream* t1 = (TlsTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c348c0_c1* c1 = (Struct_140c348c0_c1*)t1->cur;
        if ((char*)c1 < t1->end) {
            c1->timerName = ":TtWriteShapeKeys";
            c1->timeStamp = __rdtsc();
            t1->cur = (char*)&c1->nextCommand;
        }

        KeyBlock* curBlock = keyList->tail;
        int32_t* src = (int32_t*)buf;
        while (count > 0) {
            int avail = 0x7E - keyList->countInTail;
            if (avail == 0) {
                hkMemoryRouter* tlsMem = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* allocObj = tlsMem->heap;
                KeyBlock* newBlock = (KeyBlock*)allocObj->blockAlloc(0x200);
                curBlock->next = newBlock;
                avail = 0x7E;
                curBlock = newBlock;
                newBlock->next = nullptr;
                keyList->prevTail = keyList->tail;
                keyList->countInTail = 0;
                keyList->tail = newBlock;
            }
            int toCopy = (count < avail) ? count : avail;
            int64_t n = toCopy;
            for (int64_t i = 0; i < n; ++i) {
                int32_t val = src[i];
                curBlock->keys[keyList->countInTail] = val;
                keyList->countInTail++;
            }
            count -= toCopy;
            src += n;
        }

        TlsTimerStream* t2 = (TlsTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c348c0_c2* c2 = (Struct_140c348c0_c2*)t2->cur;
        if ((char*)c2 < t2->end) {
            c2->timerName = str_Et;
            c2->timeStamp = __rdtsc();
            t2->cur = (char*)&c2->nextCommand;
        }
    }

    TlsTimerStream* t3 = (TlsTimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c348c0_c3* c3 = (Struct_140c348c0_c3*)t3->cur;
    if ((char*)c3 < t3->end) {
        c3->timerName = str_Et;
        c3->timeStamp = __rdtsc();
        t3->cur = (char*)&c3->nextCommand;
    }

    void* ret = outCount->agentDataEnd;
    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (lifoEnd->stack.slabSize < 0x2000 || (char*)&buf->bufferEnd != (char*)lifoEnd->stack.cur || (char*)lifoEnd->stack.firstNonLifoEnd == (char*)buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, buf, 0x2000);
        return ret;
    }
    lifoEnd->stack.cur = buf;
    return ret;
}
