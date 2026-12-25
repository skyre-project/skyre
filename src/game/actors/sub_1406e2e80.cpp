// name: ActorValueMap::SetValue  // src: GUESS (confidence: medium) (sorted byte-key table with parallel float array; overwrites or inserts under a lock, called by the b)
// flags: -Ot -EHs
// sub_1406e2e80: sets/inserts a float value keyed by byte (a2 + 1) in a locked sorted table.
// Layout: a1[0] = NUL-terminated ascending key bytes, a1[1] = float values (parallel array).
// If the key exists its value is overwritten; otherwise both arrays are grown (values re-allocated
// from the MM heap when the capacity is exhausted, i.e. when the key count is even) and the key
// string is rebuilt through sub_140eb1430.
#include "types/MemoryManager.h"
#include "skd_ints.h"

// Opaque_1406e2e80_oldValues: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e2e80_oldValues;

namespace {
// Struct_1406e2e80_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e2e80_table {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1406e2e80_table) == 0x10, "Struct_1406e2e80_table layout");
}
extern "C" char DAT_143243f88[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" unsigned BSFixedString_length(void* self);  // 140eb1380
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSFixedStringCS_Set(void* self, void* str, int flag);  // 140eb1430
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Lock {
    Lock() { BSReadWriteLock_LockForWrite(AVLock); }
    ~Lock() { BSReadWriteLock_UnlockForWrite(AVLock); }
};
struct F {
    float f;
    static void* operator new[](unsigned long long sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
};
}

extern "C" void sub_1406e2e80(Struct_1406e2e80_table* table /* src: GUESS (medium) */, char keyByte /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    unsigned char key = keyByte + 1;  // stored keys are biased by +1  // src: GUESS (medium)
    Lock lock;  // src: GUESS (high)
    unsigned char* keyPtr = (unsigned char*)table->unk00;  // src: GUESS (medium)
    unsigned char curKey = *keyPtr;  // src: GUESS (medium)
    if (curKey < key) {
        do {
            if (!curKey)
                break;
            curKey = *++keyPtr;
        } while (*keyPtr < key);
    }
    unsigned long long index = keyPtr - (unsigned char*)table->unk00;  // src: GUESS (medium)
    if (curKey == key) {
        ((float*)table->unk08)[index] = value;  // key already present: overwrite
    } else {
        unsigned count = BSFixedString_length(table);  // src: GUESS (medium)
        u64 oldCount = count;  // src: GUESS (medium)
        unsigned copyIdx = 0;  // src: GUESS (medium)
        float* values;  // src: GUESS (medium)
        if ((count & 1) != 0) {
            values = (float*)table->unk08;
        } else {
            F* newValues = new F[count + 2];  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (medium)
            for (; count >= 4 && j < (count & ~3u); j += 4) {
                ((float*)newValues)[j] = ((float*)table->unk08)[j];
                ((float*)newValues)[j + 1] = ((float*)table->unk08)[j + 1];
                ((float*)newValues)[j + 2] = ((float*)table->unk08)[j + 2];
                ((float*)newValues)[j + 3] = ((float*)table->unk08)[j + 3];
            }
            for (; j < count; ++j)
                ((float*)newValues)[j] = ((float*)table->unk08)[j];
            Opaque_1406e2e80_oldValues* oldValues = (Opaque_1406e2e80_oldValues*)table->unk08;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldValues, 0);
            table->unk08 = newValues;
            values = (float*)newValues;
        }
        unsigned long long shiftIdx = oldCount;  // src: GUESS (medium)
        unsigned shiftSrc = count;  // src: GUESS (medium)
        if (oldCount > index) {
            do {
                shiftSrc = shiftSrc - 1;
                ((float*)table->unk08)[shiftIdx] = ((float*)table->unk08)[shiftSrc];
                shiftIdx = shiftSrc;
            } while (shiftSrc > index);
            values = (float*)table->unk08;
        }
        values[index] = value;
        unsigned long long newCount = (unsigned)(count + 1);  // src: GUESS (medium)
        char keyBuf[272];  // src: GUESS (medium)
        if (index) {
            unsigned char* srcKeys = (unsigned char*)table->unk00;  // src: GUESS (medium)
            u64 bufIdx = 0;  // src: GUESS (medium)
            do {
                keyBuf[bufIdx] = srcKeys[bufIdx];
                bufIdx = ++copyIdx;
            } while (copyIdx < index);
        }
        keyBuf[index] = key;  // insert the new key at its sorted position
        u64 tailIdx = index + 1;  // src: GUESS (medium)
        if (tailIdx < (unsigned)newCount) {
            unsigned char* srcKeys = (unsigned char*)table->unk00;  // src: GUESS (medium)
            do {
                keyBuf[tailIdx] = srcKeys[tailIdx - 1];
                ++tailIdx;
            } while (tailIdx < (unsigned)newCount);
        }
        keyBuf[newCount] = 0;
        BSFixedStringCS_Set(table, keyBuf, 0);
    }
}
