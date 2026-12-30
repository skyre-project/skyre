// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
#include "types/BGSDialogueBranch.h"
#include "types/TESQuest.h"
#include <windows.h>
#include "types/Struct_14038ce30.h"
#include <stdint.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include <stddef.h>

namespace {
// Struct_1403dacb0_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dacb0_this_el {
    unsigned char branchMap[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1403dacb0_this_el) == 0x30, "Struct_1403dacb0_this_el layout");
}
namespace {
// Struct_1403dacb0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dacb0_bucket {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dacb0_bucket) == 0x28, "Struct_1403dacb0_bucket layout");
}
namespace {
// Struct_1403dacb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dacb0_node {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dacb0_node) == 0x18, "Struct_1403dacb0_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSTScatterTable_u64_u64_InsertOrAssign_dd510(void* tbl, const void* key, const void* val, void* hash);  // 1403dd510
namespace {
// Struct_1403daea0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403daea0_bucket {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403daea0_bucket) == 0x28, "Struct_1403daea0_bucket layout");
}
namespace {
// Struct_1403daea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403daea0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long topics;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403daea0_node) == 0x18, "Struct_1403daea0_node layout");
}
namespace {
struct Item {
    uint64_t pad0;
    uint64_t key;
};

struct Container {
    char pad0[0x58];
    Item** data;
    uint64_t pad60;
    uint32_t count;
};
}
namespace {
// Struct_1403db0f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db0f0_self {
    unsigned char _pad_0[0x58];
    void* elements;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1403db0f0_self) == 0x70, "Struct_1403db0f0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);
namespace {
// Struct_1403dd070_arrayBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403dd070_arrayBase_el {
    unsigned char unk00[0x18];  // 00
};
}
namespace {
// Struct_1403dd070_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dd070_table {
    unsigned char _pad_0[0x1C];
    unsigned char entries[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd070_table) == 0x20, "Struct_1403dd070_table layout");
}
namespace {
// Struct_1403dd070_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dd070_cursor {
    unsigned char _pad_0[0x8];
    char* storedValue;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dd070_cursor) == 0x18, "Struct_1403dd070_cursor layout");
}
namespace {
// Struct_1403dd070_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403dd070_slot {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403dd070_slot) == 0x18, "Struct_1403dd070_slot layout");
}
namespace {
// Struct_1403dd070_flagsOrKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dd070_flagsOrKey {
    unsigned char _pad_0[0x38];
    int refCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403dd070_flagsOrKey) == 0x40, "Struct_1403dd070_flagsOrKey layout");
}
namespace {
// Struct_1403dd070_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dd070_payload {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403dd070_payload) == 0x18, "Struct_1403dd070_payload layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1403dacb0  name: TESQuest::AddBranch  // src: LE_MAP (?AddBranch@TESQuest@@QAEXW4DIALOGUE_TYPE@@PAVBGSDialogueBranch@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 4.6)
void TESQuest::AddBranch(int tableIndex /* src: GUESS (low) */, BGSDialogueBranch* key /* src: GUESS (high) */) {
    SKD_FN(1403dacb0);
    if (key) {
        BGSDialogueBranch* keyCopy = key;  // src: GUESS (medium) copy passed by address to insert
        Struct_1403dacb0_bucket* bucket = (Struct_1403dacb0_bucket*)((Struct_1403dacb0_this_el*)this)[((long long)tableIndex + 6)].branchMap;  // src: GUESS (medium) per-index sub-table
        unsigned hash;  // src: GUESS (high) CRC32 of key
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
        unsigned long long entries = bucket->entries;  // src: GUESS (medium) entry array base
        Struct_1403dacb0_node* node;  // src: GUESS (medium) current chain node
        unsigned long long value[3];  // src: GUESS (low) output slot for insert
        if (entries && (node = &((Struct_1403dacb0_node*)entries)[(hash & (bucket->capacity - 1))], node->next)) {
            while (node->key != (unsigned long long)key) {
                node = (Struct_1403dacb0_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)bucket->sentinel)
                    goto L6;
            }
        } else {
        L6:
            // key not found in its chain: insert it with a zero value
            value[0] = 0;
            BSTScatterTable_u64_u64_InsertOrAssign_dd510(bucket, &keyCopy, value, &hash);
        }
    }
}

// sub_1403daea0  name: TESQuest::GetTopicArray  // src: FO4_PDB (?GetTopicArray@TESQuest@@QEAAPEAV?$BSTArray@PEAVTESTopic@@VBSTArrayHeapAllocator@@@@W4DIALOGUE_TYPE@@PEAVBGSDialogueBranch@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 6.8 above the next one)
Struct_14038ce30* TESQuest::GetTopicArray(int index /* src: GUESS (medium) */, BGSDialogueBranch* key /* src: GUESS (medium) */) {
    SKD_FN(1403daea0);
    if (index >= 2)
        return (Struct_14038ce30*)(&((unsigned long long*)this)[(index - 2 + 2LL * (index - 2) + 0x2F)]);
    Struct_1403daea0_bucket* bucket = (Struct_1403daea0_bucket*)((Struct_1403dacb0_this_el*)this)[index + 6LL].branchMap;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    char* entries = (char*)bucket->entries;  // src: GUESS (medium)
    if (!entries)
        return nullptr;
    // Bucket chain walk: entries are 0x18-byte nodes {key, value, next}.
    Struct_1403daea0_node* node = &((Struct_1403daea0_node*)entries)[(unsigned long long)(hash & (bucket->capacity - 1))];  // src: GUESS (medium)
    if (!node->next)
        return nullptr;
    while (node->key != (unsigned long long)key) {
        node = (Struct_1403daea0_node*)node->next;
        if ((char*)node == (char*)bucket->sentinel)
            return nullptr;
    }
    return (Struct_14038ce30*)node->topics;  // src: GUESS (low)
}

// sub_1403d3220  name: TESQuest::GetAlias  // src: LE_MAP (matched by reading the code, confidence: high: searches alias array by alias name string; LE map has this overload right after GetAlias by ID)
// sub_1403d3220: finds an entry in the array at +0x58 matching the 64-bit key at *a2
void* TESQuest::FindEntryByKey(const u64* key) {
    SKD_FN(1403d3220);
    const Container* self = (const Container*)this;
    uint32_t count = self->count;
    uint32_t i = 0;
    if (count) {
        Item** data = self->data;
        do {
            Item* item = data[i];
            if (item && item->key == *key) {
                return item;
            }
            ++i;
        } while (i < count);
    }
    return nullptr;
}

// sub_1403db0f0  name: TESQuest::ClearAndDeleteElements  // src: GUESS (confidence: low) (loops over count at +0x68, deleting each head element via its virtual dtor and shrinking the array)
// Drains the element array at +0x58 (count at +0x68), calling the deleting dtor of each removed head element.
unsigned int TESQuest::ClearAndDeleteElements() {
    SKD_FN(1403db0f0);
    Struct_1403db0f0_self* self /* src: GUESS (medium) */ = (Struct_1403db0f0_self*)this;
    unsigned int count = self->count;  // src: GUESS (high) (count at +0x68 per comment)
    while (count) {
        char* elements = (char*)self->elements;  // src: GUESS (medium) (element array at +0x58 per comment)
        void* removed = *(void**)elements;  // src: GUESS (medium) (head element that is removed)
        BSTArrayBase_MoveItems(&self->count, elements, 0, count - (count != 1), count != 1, 8);
        count = --self->count;
        if (removed) {
            // Deleting dtor, flag 1 frees the object.
            ((PolymorphicObject*)removed)->DeletingDtor(1);
            count = self->count;
        }
    }
    return count;
}

// sub_1403dd070  name: TESQuest::ReleaseEntryTables  // src: GUESS (confidence: low) (walks two 0x30-stride tables at +0x124 freeing live 0x18-byte entries, then clears six slots at +0x1)
// sub_1403dd070: walks two 0x30-stride tables at this+0x124 releasing live 0x18-byte entries, then releases six entries at this+0x178.
__int64 TESQuest::ReleaseEntryTables() {
    SKD_FN(1403dd070);
    __int64 self /* src: GUESS (medium) */ = (__int64)this;
    Struct_1403dd070_table* table = (Struct_1403dd070_table*)(self + 0x124);  // src: GUESS (medium) table header: count at +0, array at +0x1c
    ptrdiff_t remainingTables = 2;  // src: GUESS (high) loop counter for the two tables
    __int64 result = 0;
    do {
        Struct_1403dd070_cursor* cursor = 0;  // src: GUESS (medium) current 0x18-byte entry
        unsigned __int64 arrayEnd = 0;  // src: GUESS (medium) end of the live entry array
        __int64 arrayBase = *(__int64*)table->entries;  // src: GUESS (medium) entry array base
        char* endCursor;  // src: GUESS (medium) iteration limit
        if (arrayBase) {
            arrayEnd = arrayBase + 0x18LL * *(unsigned int*)table;
            unsigned char foundLive = 0;  // src: GUESS (low) flag for skipping to first live entry
            cursor = (Struct_1403dd070_cursor*)*(char**)table->entries;
            do {
                if ((unsigned __int64)cursor >= arrayEnd) break;
                if (cursor->next)
                    foundLive = 1;
                else
                    ++cursor;
            } while (!foundLive);
            result = *(unsigned int*)table;
            endCursor = (char*)&((Struct_1403dd070_arrayBase_el*)arrayBase)[result];
        } else {
            endCursor = 0;
        }
        while ((char*)cursor != endCursor) {
            Struct_1403dd070_payload* payload = (Struct_1403dd070_payload*)cursor->storedValue;  // src: GUESS (low) pointer stored in entry
            Struct_1403dd070_flagsOrKey* flagsOrKey = (Struct_1403dd070_flagsOrKey*)*(__int64*)cursor;  // src: GUESS (low) first qword of entry
            if (payload) {
                char* innerBlock;  // src: GUESS (low) payload subobject at +0x10
                if (payload->entries) {
                    BSTArrayHeapAllocator_Deallocate(payload);  // BSTArrayBase::FreeBuffer
                    innerBlock = (char*)&payload->count;
                    payload->count = 0;
                } else {
                    innerBlock = (char*)&payload->count;
                }
                if (flagsOrKey && flagsOrKey->refCount < 2) {
                    if (payload->entries) {
                        BSTArrayHeapAllocator_Deallocate(payload);  // BSTArrayBase::FreeBuffer
                        innerBlock = (char*)&payload->count;
                        payload->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(innerBlock);
                    BSTArrayHeapAllocator_dtor(payload);
                    operator_delete_sized(payload, 0x18);
                }
            }
            do {
                ++cursor;
            } while ((unsigned __int64)cursor < arrayEnd && !cursor->next);
        }
        table = (Struct_1403dd070_table*)((unsigned int*)table + 0xC);
        --remainingTables;
    } while (remainingTables);

    Struct_1403dd070_slot* slot = (Struct_1403dd070_slot*)(self + 0x178);  // src: GUESS (medium) first of six fixed entries
    ptrdiff_t slotsLeft = 6;  // src: GUESS (high) loop counter for six entries
    do {
        if (slot) {
            if (*(__int64*)slot) {
                BSTArrayHeapAllocator_Deallocate(slot);  // BSTArrayBase::FreeBuffer
                slot->count = 0;
            }
        }
        ++slot;
        --slotsLeft;
    } while (slotsLeft);
    return result;
}
