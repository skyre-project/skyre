// name: hkpShapeKeyTrackConsumer::getShapeKeysInBuffer  // src: LE_MAP (?getShapeKeysInBuffer@hkpShapeKeyTrackConsumer@@QAEPAIH@Z, matched by unique string "TtReadShapeKeys")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca0b40: profiled TLS-backed index buffer build (TtReadShapeKeys); returns chunk of n+2 dwords
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca0b40_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ca0b40_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca0b40_cur) == 0x18, "Struct_140ca0b40_cur layout");
}

namespace {
// Struct_140ca0b40_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ca0b40_v22 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca0b40_v22) == 0x18, "Struct_140ca0b40_v22 layout");
}

namespace {
// Struct_140ca0b40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca0b40_a1 {
    unsigned char _pad_0[0x8];
    void* nextBlock;                        // 08  src: GUESS (low)
    int indexInBlock;                          // 10  src: GUESS (medium)
    int numShapeKeys;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140ca0b40_a1) == 0x18, "Struct_140ca0b40_a1 layout");
}

namespace {
// Struct_140ca0b40_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca0b40_v21 {
    unsigned char _pad_0[0x8];
    void* timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca0b40_v21) == 0x20, "Struct_140ca0b40_v21 layout");
}

namespace {
// Struct_140ca0b40_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca0b40_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ca0b40_v7) == 0x28, "Struct_140ca0b40_v7 layout");
}

namespace {
// Struct_140ca0b40_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca0b40_value {
    unsigned char _pad_0[0x8];
    void* streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca0b40_value) == 0x20, "Struct_140ca0b40_value layout");
}

struct Lifo;

extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1b240[];
extern "C" char DAT_1419c09c0[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140ca0b40(Struct_140ca0b40_a1* self, int numShapeKeys) {
    Struct_140ca0b40_value* value = (Struct_140ca0b40_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ca0b40_cur* cur = (Struct_140ca0b40_cur*)value->streamCursor;
    if ((char*)cur < (char*)value->streamEnd) {
        cur->timerName = str_TtReadShapeKeys;
        cur->timeStamp = __rdtsc();
        value->streamCursor = &cur->nextCommand;
    }
    self->numShapeKeys = numShapeKeys;

    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocBytes = (4 * numShapeKeys + 0x87) & (int)0xFFFFFF80;
    char* current = (char*)memoryRouter->stack.cur;
    char* newCurrent = current + (long long)allocBytes;
    if (allocBytes > memoryRouter->stack.slabSize || newCurrent > (char*)memoryRouter->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)memoryRouter, allocBytes);
    else
        memoryRouter->stack.cur = newCurrent;

    int i = 0;
    for (;;) {
        if (self->numShapeKeys != 0 && self->indexInBlock == 0x7E) {
            char** unk08 = (char**)self->nextBlock;
            char* nextBlock = *unk08;
            hkMemoryRouter* alloc = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = alloc->heap;
            obj->blockFree(unk08, 0x200);
            self->nextBlock = nextBlock;
            self->indexInBlock = 0;
        }
        long long unk10 = self->indexInBlock;
        char* srcBase = (char*)self->nextBlock;
        int unk14 = 0x7E - (int)unk10;
        if (self->numShapeKeys < 0x7E - (int)unk10)
            unk14 = self->numShapeKeys;
        self->numShapeKeys -= unk14;
        self->indexInBlock += unk14;
        if (unk14 <= 0)
            break;
        int* cursor = &((int*)current)[i];
        long long sourceOffset = (long long)srcBase + 4 * unk10 + 8 - (long long)cursor;
        unsigned long long remaining = (unsigned int)unk14;
        do {
            *cursor = *(int*)((char*)cursor + sourceOffset);
            ++cursor;
            --remaining;
        } while (remaining);
        i += unk14;
    }
    ((int*)current)[numShapeKeys] = -1;
    ((int*)current)[numShapeKeys + 1] = -1;

    Struct_140ca0b40_v21* monitorStream = (Struct_140ca0b40_v21*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ca0b40_v22* timerCommand = (Struct_140ca0b40_v22*)monitorStream->timerCommand;
    if ((char*)timerCommand < (char*)monitorStream->streamEnd) {
        timerCommand->timerName = str_Et;
        timerCommand->timeStamp = __rdtsc();
        monitorStream->timerCommand = &timerCommand->nextCommand;
    }
    return current;
}
