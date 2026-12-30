// name: BSScriptEntryArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte entries at self+0x20, calls destroyEntry callback, releases refcounted members,)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409eb380_innerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb380_innerA {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eb380_innerA) == 0x18, "Struct_1409eb380_innerA layout");
}

namespace {
// Struct_1409eb380_innerB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb380_innerB {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eb380_innerB) == 0x18, "Struct_1409eb380_innerB layout");
}

namespace {
// Struct_1409eb380_innerC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb380_innerC {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eb380_innerC) == 0x18, "Struct_1409eb380_innerC layout");
}

namespace {
// Struct_1409eb380_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb380_entry_2 {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb380_entry_2) == 0x18, "Struct_1409eb380_entry_2 layout");
}

namespace {
// Struct_1409eb380_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb380_entry {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb380_entry) == 0x18, "Struct_1409eb380_entry layout");
}

namespace {
// Struct_1409eb380_refCounted: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb380_refCounted {
    unsigned char _pad_0[0x8];
    void* innerC;                        // 08  src: GUESS (low)
    void* innerB;                        // 10  src: GUESS (low)
    void* innerA;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb380_refCounted) == 0x20, "Struct_1409eb380_refCounted layout");
}

struct BSStringPool__Entry;
namespace {
// Struct_1409eb380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb380_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int goodIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* storage;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb380_self) == 0x28, "Struct_1409eb380_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Clears a 0x18-byte entry array held at self+0x20, releasing each entry's
// refcounted pointer through destroyEntry; optionally frees the array storage.
extern "C" __int64 sub_1409eb380(Struct_1409eb380_self* self /* src: GUESS (medium) */, __int64 (*destroyEntry)(__int64, __int64) /* src: GUESS (medium) */, bool freeStorage /* src: GUESS (medium) */) {
    __int64 callResult;  // src: GUESS (low)
    Struct_1409eb380_entry_2* entry = (Struct_1409eb380_entry_2*)self->storage;  // src: GUESS (medium)
    if (entry) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    callResult = destroyEntry((__int64)entry, (__int64)&entry->item);
                    Struct_1409eb380_refCounted* refCounted = (Struct_1409eb380_refCounted*)entry->item;  // src: GUESS (medium)
                    entry->next = 0;
                    if (refCounted) {
                        if (_InterlockedExchangeAdd((volatile long*)refCounted, -1) == 1) {
                            Struct_1409eb380_innerA* innerA = (Struct_1409eb380_innerA*)refCounted->innerA;  // src: GUESS (low)
                            if (innerA && _InterlockedExchangeAdd((volatile long*)innerA, -1) == 1) {
                                BSFixedString_Release(&innerA->unk10);
                                BSFixedString_Release(&innerA->unk08);
                                operator_delete_sized(innerA, 0x18);
                            }
                            Struct_1409eb380_innerB* innerB = (Struct_1409eb380_innerB*)refCounted->innerB;  // src: GUESS (low)
                            if (innerB && _InterlockedExchangeAdd((volatile long*)innerB, -1) == 1) {
                                BSFixedString_Release(&innerB->unk10);
                                BSFixedString_Release(&innerB->unk08);
                                operator_delete_sized(innerB, 0x18);
                            }
                            Struct_1409eb380_innerC* innerC = (Struct_1409eb380_innerC*)refCounted->innerC;  // src: GUESS (low)
                            if (innerC && _InterlockedExchangeAdd((volatile long*)innerC, -1) == 1) {
                                BSFixedString_Release(&innerC->unk10);
                                BSFixedString_Release(&innerC->unk08);
                                operator_delete_sized(innerC, 0x18);
                            }
                            operator_delete_sized(refCounted, 0x20);
                        }
                    }
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
        if (freeStorage) {
            Struct_1409eb380_entry* storage = (Struct_1409eb380_entry*)self->storage;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(storage, false);
            self->capacity = 0;
            count = 0;
            self->storage = 0;
        }
        self->freeCount = count;
        self->goodIndex = count;
    } else {
        *(long long*)&self->capacity = 0;
        self->goodIndex = 0;
    }
    return callResult;  // src: GUESS (low)
}
