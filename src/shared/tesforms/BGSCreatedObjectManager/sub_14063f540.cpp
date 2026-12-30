// name: BGSCreatedObjectManager::IncrementRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14063f540 -- under the lock at this+0xc8: pick the table (+0x70 if obj->vfunc[0x61] else +0x40), hash
// obj->+0x14, walk the bucket chain for the key and, if found, re-insert the entry with its counter incremented
// via sub_140640b30(table, &key, &entry, &tmp).
#include "types/TESForm.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_14063f540_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063f540_self {
    unsigned char _pad_0[0xC8];
    unsigned char lock[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f540_self) == 0xD0, "Struct_14063f540_self layout");
}

namespace {
// Struct_14063f540_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063f540_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14063f540_entry_2) == 0x10, "Struct_14063f540_entry_2 layout");
}

namespace {
// Struct_14063f540_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063f540_entry {
    int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063f540_entry) == 0x20, "Struct_14063f540_entry layout");
}

namespace {
// Struct_14063f540_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063f540_table {
    unsigned char _pad_0[0x4];
    unsigned int bucketCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* buckets;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14063f540_table) == 0x28, "Struct_14063f540_table layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* outLock, void* lock);  // 140199fa0
extern "C" void BSCRC32_CRC_4Bytes(void* outHash, int key);  // 140ce2570
extern "C" void BSTHashMap_Insert_40b30(void* tbl, void* key, void* val, void* tmp);  // 140640b30
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct Leave {
    volatile unsigned* lock;
    Leave() : lock(0) {}
    ~Leave() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
struct Payload {
    unsigned long long a;
    unsigned b;
    unsigned c;
};
}

extern "C" void sub_14063f540(Struct_14063f540_self* self, TESForm* obj /* src: GUESS (medium) */) {
    if (!obj) return;
    Leave lockGuard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard.lock, &self->lock);
    bool useAltTable = ((bool (*)(void*))VT_((char*)obj, 0x308))(obj);  // src: GUESS (medium)
    Struct_14063f540_table* table = (Struct_14063f540_table*)((char*)self + (useAltTable ? 0x70 : 0x40));  // src: GUESS (medium)
    int key = (obj->formID);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_14063f540_entry* entry = (Struct_14063f540_entry*)(buckets + (unsigned long long)((table->bucketCount - 1u) & hash) * 0x20);  // src: GUESS (medium)
        while (entry->next != 0) {
            if (entry->formID == key) {
                Payload payload = *(Payload*)((Struct_14063f540_entry_2*)entry)->payload;  // src: GUESS (medium)
                payload.b = payload.b + 1;
                int keyCopy = (obj->formID);  // src: GUESS (low)
                char scratch[8];  // src: GUESS (low)
                BSTHashMap_Insert_40b30(table, &keyCopy, &payload, scratch);
                break;
            }
            entry = (Struct_14063f540_entry*)entry->next;
        }
    }
}
