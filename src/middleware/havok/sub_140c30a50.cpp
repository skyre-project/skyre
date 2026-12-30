// name: hkListAgent3::process_midphase  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 1 matched callees agree; declared void * hkListAgent3::process_midphase(hkpAgent3ProcessInput const &,void *,hkpShapeKeyTrackWriter &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140c30a50: Havok shape key list writer with TLS timer profiling and Lifo allocator
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c30a50_listShape_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c30a50_listShape_h {
    unsigned char _pad_0[0x70];
    unsigned char enabledChildren[0x8];  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140c30a50_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_v9 {
    unsigned char _pad_0[0x38];
    int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v9) == 0x3C, "Struct_140c30a50_v9 layout");
}

namespace {
// Struct_140c30a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_a1 {
    unsigned char _pad_0[0x8];
    void* shape;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_a1) == 0x10, "Struct_140c30a50_a1 layout");
}

namespace {
// Struct_140c30a50_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_v21 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v21) == 0x18, "Struct_140c30a50_v21 layout");
}

namespace {
// Struct_140c30a50_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_v31 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v31) == 0x18, "Struct_140c30a50_v31 layout");
}

namespace {
// Struct_140c30a50_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_v34 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v34) == 0x18, "Struct_140c30a50_v34 layout");
}

namespace {
// Struct_140c30a50_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c30a50_v7 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v7) == 0x18, "Struct_140c30a50_v7 layout");
}

namespace {
// Struct_140c30a50_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_a3 {
    unsigned char _pad_0[0x8];
    void* keyBlock;                        // 08  src: GUESS (low)
    int keyCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long previousBlock;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c30a50_a3) == 0x20, "Struct_140c30a50_a3 layout");
}

namespace {
// Struct_140c30a50_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v11 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140c30a50_v11) == 0x28, "Struct_140c30a50_v11 layout");
}

namespace {
// Struct_140c30a50_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v20 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v20) == 0x20, "Struct_140c30a50_v20 layout");
}

namespace {
// Struct_140c30a50_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v3 {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v3) == 0x20, "Struct_140c30a50_v3 layout");
}

namespace {
// Struct_140c30a50_v30: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v30 {
    unsigned char _pad_0[0x8];
    unsigned long long firstCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v30) == 0x20, "Struct_140c30a50_v30 layout");
}

namespace {
// Struct_140c30a50_v33: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v33 {
    unsigned char _pad_0[0x8];
    unsigned long long secondCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c30a50_v33) == 0x20, "Struct_140c30a50_v33 layout");
}

namespace {
// Struct_140c30a50_v37: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c30a50_v37 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140c30a50_v37) == 0x30, "Struct_140c30a50_v37 layout");
}

struct Lifo;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_140c30a50(Struct_140c30a50_a1* self /* src: GUESS (medium) */, int* numKeysOut /* src: GUESS (medium) */, Struct_140c30a50_a3* shapeKeyConsumer /* src: GUESS (medium) */) {
    Struct_140c30a50_v3* monitorStream = (Struct_140c30a50_v3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c30a50_v7* unk08 = (Struct_140c30a50_v7*)monitorStream->current;
    if ((uint64_t)unk08 < monitorStream->end) {
        unk08->name = "TtList3";
        uint64_t t = __rdtsc();
        unk08->timestamp = t;
        monitorStream->current = (uint64_t)&unk08->next;
    }

    Struct_140c30a50_v9* listShape = (Struct_140c30a50_v9*)*(int64_t*)self->shape;
    int unk38 = listShape->childCount;
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int keyBytes = 4 * unk38;
    int paddedBytes = (keyBytes + 0x7F) & ~0x7F;
    uint8_t* current = (uint8_t*)memoryRouter->stack.cur;
    uint8_t* newCurrent = current + paddedBytes;
    if (paddedBytes > memoryRouter->stack.slabSize || (uint64_t)newCurrent > (unsigned long long)memoryRouter->stack.end) {
        current = (uint8_t*)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, paddedBytes);
    } else {
        memoryRouter->stack.cur = newCurrent;
    }

    int index = 0;
    uint32_t innerIndex = 0;
    if (unk38 > 0) {
        uint32_t childMask = 1;
        uint32_t* cursor = (uint32_t*)current;
        do {
            if (innerIndex >= 0x100 || (((uint32_t*)((Struct_140c30a50_listShape_h*)listShape)->enabledChildren)[((uint64_t)innerIndex >> 5)] & childMask) != 0) {
                ++index;
                *cursor++ = innerIndex;
            }
            ++innerIndex;
            childMask = _rotl(childMask, 1);
        } while ((int)innerIndex < unk38);
    }
    *numKeysOut = index;

    Struct_140c30a50_v20* monitorTls = (Struct_140c30a50_v20*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c30a50_v21* timerCommand = (Struct_140c30a50_v21*)monitorTls->timerCommand;
    if ((uint64_t)timerCommand < monitorTls->end) {
        timerCommand->name = "TtWriteShapeKeys";
        uint64_t t = __rdtsc();
        timerCommand->timestamp = t;
        monitorTls->timerCommand = (uint64_t)&timerCommand->next;
    }

    uint64_t* keyBlock = (uint64_t*)shapeKeyConsumer->keyBlock;
    uint32_t* i = (uint32_t*)current;
    while (index > 0) {
        int curIndex = 0x7E - shapeKeyConsumer->keyCount;
        if (curIndex == 0) {
            hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* allocObj = router->heap;
            uint64_t* newBlock = (uint64_t*)allocObj->blockAlloc(0x200);
            *keyBlock = (uint64_t)newBlock;
            keyBlock = newBlock;
            *newBlock = 0;
            curIndex = 0x7E;
            shapeKeyConsumer->keyCount = 0;
            shapeKeyConsumer->previousBlock = (uint64_t)shapeKeyConsumer->keyBlock;
            shapeKeyConsumer->keyBlock = newBlock;
        }
        if (index < curIndex) {
            curIndex = index;
        }
        int64_t count = curIndex;
        for (int64_t j = 0; j < count;) {
            uint32_t val = i[j++];
            ((uint32_t*)keyBlock)[(shapeKeyConsumer->keyCount)++ + 2] = val;
        }
        index -= curIndex;
        i += count;
    }

    Struct_140c30a50_v30* firstStream = (Struct_140c30a50_v30*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c30a50_v31* firstCommand = (Struct_140c30a50_v31*)firstStream->firstCommand;
    if ((uint64_t)firstCommand < firstStream->end) {
        firstCommand->name = str_Et;
        uint64_t t = __rdtsc();
        firstCommand->timestamp = t;
        firstStream->firstCommand = (uint64_t)&firstCommand->next;
    }

    Struct_140c30a50_v33* secondStream = (Struct_140c30a50_v33*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c30a50_v34* secondCommand = (Struct_140c30a50_v34*)secondStream->secondCommand;
    if ((uint64_t)secondCommand < secondStream->end) {
        secondCommand->name = str_Et;
        uint64_t t = __rdtsc();
        secondCommand->timestamp = t;
        secondStream->secondCommand = (uint64_t)&secondCommand->next;
    }

    int maskedBits = (keyBytes + 0x7F) & ~0x7F;
    hkMemoryRouter* stackReleaser = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (maskedBits + 0xF) & ~0xF;
    if (maskedBits > stackReleaser->stack.slabSize || (uint64_t)(current + size) != (unsigned long long)stackReleaser->stack.cur || (unsigned long long)stackReleaser->stack.firstNonLifoEnd == (uint64_t)current) {
        hkLifoAllocator_slowBlockFree((Lifo*)stackReleaser, current, size);
    } else {
        stackReleaser->stack.cur = current;
    }

    return numKeysOut + 8;
}
