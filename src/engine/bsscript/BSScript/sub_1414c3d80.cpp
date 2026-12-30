// name: BSScript::Internal::WriteSuspendedStackQueue  // src: GUESS (confidence: medium) (under the queue lock writes stack id and function query of each of up to 128 entries; Save uses it)
// Spin-lock guarded table walk: writes/serialises entries from slot ring into stream a2, then releases lock.
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__Internal__IFuncCallQuery;

namespace {
// Struct_1414c3d80_table_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3d80_table_el {
    char* stack;                        // 00  src: GUESS (medium)
    char* query;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3d80_table_el) == 0x10, "Struct_1414c3d80_table_el layout");
}

namespace {
// Struct_1414c3d80_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3d80_table {
    unsigned char _pad_0[0x810];
    int count;  // 810  src: GUESS (medium)
    unsigned char _pad_814[0x4];
    unsigned int head;  // 818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3d80_table) == 0x81C, "Struct_1414c3d80_table layout");
}

namespace {
// Struct_1414c3d80_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3d80_r {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1414c3d80_r) == 0x18, "Struct_1414c3d80_r layout");
}

namespace {
// Struct_1414c3d80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3d80_self {
    unsigned char _pad_0[0x810];
    int unk810;  // 810
    unsigned char _pad_814[0x4];
    unsigned int unk818;  // 818
    unsigned char _pad_81C[0x4];
};
static_assert(sizeof(Struct_1414c3d80_self) == 0x820, "Struct_1414c3d80_self layout");
}

namespace {
// Struct_1414c3d80_saveState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3d80_saveState {
    void* serializer;                        // 00  src: GUESS (low)
    long long eventContext;                    // 08  src: GUESS (low)
    char wasFlagged;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414c3d80_saveState) == 0x18, "Struct_1414c3d80_saveState layout");
}

namespace {
// Struct_1414c3d80_serializer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3d80_serializer {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414c3d80_serializer) == 0x20, "Struct_1414c3d80_serializer layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* a, void* b, void* c);  // 1414dd8f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1414c3d80(BSTCommonStaticMessageQueue* table /* src: GUESS (medium) */, Struct_1414c3d80_saveState* stream /* src: GUESS (medium) */) {
    Struct_1414c3d80_saveState* saveState = stream;  // src: GUESS (low) state block: serializer ptr, event ctx, carry flag
    int entriesLeft;  // src: GUESS (medium) entry count, decremented per entry
    unsigned int ringIndex;  // src: GUESS (medium) current slot index, wraps at 0x7f
    char wasFlagged;  // src: GUESS (low) flag carried between iterations
    BSMemStorage* serializer;  // src: GUESS (medium) serialiser object
    long long eventCtx;  // src: GUESS (low) second argument passed to sub_1414dd8f0
    BSScript__Internal__IFuncCallQuery* queuedItem;  // src: GUESS (medium) slot's linked item
    int writeErr;  // src: GUESS (medium) serialiser return code
    unsigned int entryValue;  // src: GUESS (medium) value written to the stream
    bool hasItem;  // src: GUESS (medium) whether the slot has an item

    // Acquire spin lock on self+8.
    while (_InterlockedCompareExchange((volatile long*)&table->lock, 1, 0));
    _mm_mfence();
    entriesLeft = ((Struct_1414c3d80_table*)table)->count;
    ringIndex = ((Struct_1414c3d80_table*)table)->head;
    if (entriesLeft) {
        wasFlagged = saveState->wasFlagged;
        for (;;) {
            u64 di = ((unsigned long long)ringIndex + 1) * 2;
            --entriesLeft;
            if (!wasFlagged)
                break;
            serializer = (BSMemStorage*)saveState->serializer;
            eventCtx = saveState->eventContext;
            entryValue = *(unsigned int*)(((Struct_1414c3d80_table_el*)table)[((unsigned long long)ringIndex + 1)].stack + 0x80);
            if ((char)serializer->swapBytes != 0)
                entryValue = _byteswap_ulong(entryValue);
            if (serializer->useStreamBuffer && serializer->streamBuffer) {
                writeErr = BSStorage_PrepareStreamBuffer(serializer, 4);
                if (!writeErr) {
                    BSMemStorage* streamWriter = (BSMemStorage*)serializer->streamBuffer;
                    unsigned int* p = (unsigned int*)streamWriter->streamBuffer;
                    *p = entryValue;
                    *(char**)&streamWriter->streamBuffer += 4;
                }
            } else {
                writeErr = serializer->Write(4, &entryValue);
            }
            queuedItem = (BSScript__Internal__IFuncCallQuery*)((Struct_1414c3d80_table_el*)table)[((unsigned long long)ringIndex + 1)].query;
            (void)di;
            if (writeErr)
                break;
            hasItem = (queuedItem != 0);
            if (serializer->useStreamBuffer && serializer->streamBuffer) {
                if (BSStorage_PrepareStreamBuffer(serializer, 1))
                    break;
                BSMemStorage* r = (BSMemStorage*)serializer->streamBuffer;
                char* p = (char*)r->streamBuffer;
                *p = hasItem;
                *(char**)&r->streamBuffer += 1;
            } else if (serializer->Write(1, &hasItem)) {
                break;
            }
            if (queuedItem && !BSScript_Internal_IFuncCallQuery_WriteQuery(queuedItem, serializer, (void*)eventCtx))
                break;
            saveState->wasFlagged = 1;
            ringIndex = (ringIndex + 1) & 0x7f;
            wasFlagged = 1;
            if (!entriesLeft)
                goto done;
        }
        saveState->wasFlagged = 0;
    }
done:
    // Release spin lock.
    _mm_mfence();
    return _InterlockedCompareExchange((volatile long*)&table->lock, 0, 1);
}
