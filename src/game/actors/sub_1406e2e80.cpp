// name: ActorValueMap::SetValue  // src: GUESS (confidence: medium) (sorted byte-key table with parallel float array; overwrites or inserts under a lock, called by the b)
// flags: -Ot -EHs
// sub_1406e2e80: sets/inserts a float value keyed by byte (a2 + 1) in a locked sorted table.
// Layout: a1[0] = NUL-terminated ascending key bytes, a1[1] = float values (parallel array).
// If the key exists its value is overwritten; otherwise both arrays are grown (values re-allocated
// from the MM heap when the capacity is exhausted, i.e. when the key count is even) and the key
// string is rebuilt through sub_140eb1430.
#include <string.h>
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
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BSReadWriteLock_LockForWrite(void* lock) throw(...);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock) throw(...);  // 140ce3520
extern "C" unsigned BSFixedString_length(void* self) throw(...);  // 140eb1380
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSFixedStringCS_Set(void* self, void* str, int flag) throw(...);  // 140eb1430
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250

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

namespace {
struct ValueLock {
    char* lock;
    ValueLock(char* a_lock) : lock(a_lock) { BSReadWriteLock_LockForWrite(lock); }
    ~ValueLock() { BSReadWriteLock_UnlockForWrite(lock); }
};
// one stored value; its arrays come from the game's heap
struct StoredValue {
    float f;
    static void* operator new[](unsigned long long size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete[](void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((Opaque_1406e2e80_oldValues*)block, 0);
    }
};
struct ValueTable {
    unsigned char* keys;  // NUL-terminated, ascending
    StoredValue* values;
};
}

// body: MUDCRAB (unmapped/support/ActorValueStorage_6e2e80.cpp)
extern "C" void sub_1406e2e80(Struct_1406e2e80_table* table /* src: GUESS (medium) */, unsigned int keyByte /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) throw(...) {
    const unsigned char key = (unsigned char)(keyByte + 1);  // stored keys are biased by +1
    ValueLock lock(AVLock);
    ValueTable* self = (ValueTable*)table;  // src: GUESS (medium)
    const unsigned char* cursor = self->keys;  // src: GUESS (medium)
    unsigned char current = *cursor;  // src: GUESS (medium)
    while (current < key && current != 0) {
        current = *++cursor;
    }
    unsigned long long position = cursor - self->keys;  // src: GUESS (medium)
    if (current != key) {
        const unsigned int count = BSFixedString_length(table);  // src: GUESS (medium)
        if (!(count & 1)) {
            StoredValue* grown = new StoredValue[count + 2];  // src: GUESS (medium)
            for (unsigned int i = 0; i < count; ++i) {
                grown[i].f = self->values[i].f;
            }
            delete[] self->values;
            self->values = grown;
        }
        for (unsigned int i = count; i > position; --i) {
            memcpy(&self->values[i], &self->values[i - 1], sizeof(StoredValue));
        }
        self->values[position].f = value;
        const unsigned int newCount = count + 1;  // src: GUESS (medium)
        unsigned char keyBuf[256];  // src: GUESS (medium)
        for (unsigned int i = 0; i < position; ++i) {
            const unsigned char* source = self->keys;
            keyBuf[i] = source[i];
        }
        keyBuf[position++] = key;  // insert the new key at its sorted position
        for (; position < newCount; ++position) {
            keyBuf[position] = self->keys[position - 1];
        }
        keyBuf[newCount] = 0;
        BSFixedStringCS_Set(table, keyBuf, 0);
    } else {
        self->values[position].f = value;  // key already present: overwrite
    }
}
