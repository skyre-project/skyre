// BGSSaveLoadQueuedSubBufferMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadQueuedSubBufferMap.h
#include "record_of.h"
#include "types/BGSSaveLoadQueuedSubBufferMap.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140638900_slotRecord_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140638900_slotRecord_b {
    int capacity;                          // 00  src: GUESS (medium)
    int freeCount;                          // 04  src: GUESS (medium)
};
}
// sub_1406388c0: constructs a 3-element array of 0x30-byte objects at a1 via the EH vector ctor iterator; returns a1.
struct Opaque_1406388c0_array;
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void __cdecl sub_140638ef0(void* p);
extern "C" void __cdecl sub_140638f10(void* p);
namespace {
// Struct_140638900_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638900_entryArray {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140638900_entryArray) == 0x18, "Struct_140638900_entryArray layout");
}
namespace {
// Struct_140638900_slotRecord: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140638900_slotRecord {
    unsigned char _pad_0[0x14];
    unsigned char entries[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140638900_slotRecord) == 0x30, "Struct_140638900_slotRecord layout");
}
// Opaque_140638900_livePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140638900_livePtr;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct TESForm;
namespace {
struct Map;
struct Val {
    void* p;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int GetVariableSizedValueSize(unsigned int size);
extern "C" void BGSSaveLoadBuffer_AllocateBuffer(void* out, unsigned int size);
extern "C" void SaveVariableSizedValueToBuffer(void* buf, unsigned size, void* r8, void* r9);
extern "C" TESForm* BGSLoadFormData_GetForm(void* self);
extern "C" bool BSTScatterTable_Insert_38d50(void* m, const void* key, const void* val);
// 140638d50
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
// sub_140638b20 -- run sub_140638cb0 for slots 0, 1, 2
// Opaque_140638b20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140638b20_self;
extern "C" void BGSSaveLoadQueuedSubBufferMap_LoadQueuedSubBuffers(void*, int);
namespace {
// Struct_140638b60_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638b60_table {
    unsigned char _pad_0[0x10];
    unsigned char subBufferMaps[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140638b60_table) == 0x18, "Struct_140638b60_table layout");
}
namespace {
// Struct_140638b60_bucket: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140638b60_bucket {
    unsigned char _pad_0[0x8];
    void* sentinel;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long nodeArray;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_140638b60_bucket) == 0x30, "Struct_140638b60_bucket layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};

}
// sub_140638cb0 -- clear record #idx (0x30-byte records): tear down each live 24-byte entry of its array (+0x28, count +0xc) via 140638fe0, then set used/cap counters.
namespace {
// Struct_140638cb0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140638cb0_entry {
    unsigned char _pad_0[0x8];
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140638cb0_entry) == 0x18, "Struct_140638cb0_entry layout");
}
namespace {
// Struct_140638cb0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140638cb0_rec {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140638cb0_rec) == 0x30, "Struct_140638cb0_rec layout");
}
extern "C" void TESForm_ProcessQueuedLoad(void*, void*, void*);

// sub_1406388c0  name: BGSSaveLoadQueuedSubBufferMap::BGSSaveLoadQueuedSubBufferMap  // src: LE_MAP (??0BGSSaveLoadQueuedSubBufferMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// sub_1406388c0: constructs a 3-element array of 0x30-byte objects at a1 via the EH vector ctor iterator; returns a1.
void* BGSSaveLoadQueuedSubBufferMap::Construct_1406388c0() {
    SKD_FN(1406388c0);
    Opaque_1406388c0_array* array /* src: GUESS (medium) */ = (Opaque_1406388c0_array*)this;
    EHVectorConstructorIterator(array, 0x30, 3, sub_140638ef0, sub_140638f10);  // EHVectorConstructorIterator over 3 elements (src: GUESS (low))
    return array;  // src: GUESS (low)
}

// sub_140638900  name: BGSSaveLoadQueuedSubBufferMap::~BGSSaveLoadQueuedSubBufferMap  // src: FO4_PDB (BGSSaveLoadQueuedSubBufferMap::~BGSSaveLoadQueuedSubBufferMap, obj order: same position between paired neighbours, sim 0.75)
// sub_140638900: clears 3 slot-array entries (0x30 stride) at this+0x14, releasing each live pointer via sub_140cde6a0, then runs the vector dtor iterator.
void BGSSaveLoadQueuedSubBufferMap::Destruct_140638900() {
    SKD_FN(140638900);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_140638900_slotRecord* slotRecord = (Struct_140638900_slotRecord*)(self + 0x14);  // src: GUESS (medium) first of 3 slot records
    int slotsLeft = 3;  // src: GUESS (high) loop counter over the 3 slots
    do {
        Struct_140638900_entryArray* entryArray = (Struct_140638900_entryArray*)*(char**)slotRecord->entries;  // src: GUESS (medium) array of 0x18-byte entries
        int entryCount;  // src: GUESS (medium) number of entries in the array
        if (entryArray) {
            entryCount = ((Struct_140638900_slotRecord_b*)slotRecord)[-1].capacity;
            if (entryCount) {
                unsigned long long* entryCursor = &entryArray->next;  // src: GUESS (low) entry cursor
                do {
                    --entryCount;
                    if (*entryCursor) {
                        Opaque_140638900_livePtr* livePtr = (Opaque_140638900_livePtr*)RECORD_OF(HashTableSlot, next, entryCursor)->value;  // src: GUESS (medium) pointer to release
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(livePtr, false);
                        *entryCursor = 0;
                    }
                    entryCursor += 3;
                } while (entryCount);
                entryCount = ((Struct_140638900_slotRecord_b*)slotRecord)[-1].capacity;
            }
        } else {
            // no backing array: reset the count so the slot reads as empty
            ((Struct_140638900_slotRecord_b*)slotRecord)[-1].capacity = 0;
            entryCount = 0;
        }
        ((Struct_140638900_slotRecord_b*)slotRecord)[-1].freeCount = entryCount;
        *(int*)slotRecord = entryCount;
        ++slotRecord;
    } while (--slotsLeft);
    CRT_EHVectorDestructorIterator(self, 0x30, 3, sub_140638f10);
}

// sub_1406389f0  name: BGSSaveLoadQueuedSubBufferMap::QueueSubBuffer  // src: FO4_PDB (order: between 140638900 and 140638b20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 408, here 288)
// sub_1406389f0: read chunk from stream and insert into scatter table under TLS tag 0x5B
void BGSSaveLoadQueuedSubBufferMap::QueueSubBuffer(int idx /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */, u64 keyIn /* src: GUESS (medium) */) {
    SKD_FN(1406389f0);
    Val val;  // src: GUESS (medium)
    val.p = nullptr;
    unsigned len = stream->ReadVarCount();  // src: GUESS (medium)
    if (len) {
        unsigned hdrLen = GetVariableSizedValueSize(len);  // src: GUESS (medium)
        BGSSaveLoadBuffer_AllocateBuffer(&val.p, hdrLen + len + 1);
        // vtbl slot 1 is GetVersion: stream's own type tag byte
        uint8_t type = stream->GetVersion();  // src: GUESS (medium)
        uint8_t* dst = (uint8_t*)val.p;
        *dst = type;
        uint8_t* payload = dst + 1;  // src: GUESS (medium)
        SaveVariableSizedValueToBuffer(payload, len, nullptr, nullptr);
        memcpy(payload + hdrLen, (const char*)stream->buffer + stream->bufferPosition, len);
        stream->bufferPosition += len;

        // scope the TLS tag only around the key lookup and insert
        TagScope tag(0x5B);
        unsigned long long key = keyIn ? keyIn : (unsigned long long)BGSLoadFormData_GetForm(&static_cast<BGSLoadFormBuffer*>(stream)->formID);  // src: GUESS (medium)
        Map* map = (Map*)(((char*)this) + (int64_t)idx * 0x30 + 8);  // src: GUESS (medium)
        BSTScatterTable_Insert_38d50(map, &key, &val);
    }
}

// sub_140638b20  name: BGSSaveLoadQueuedSubBufferMap::LoadAllQueuedSubBuffers  // src: FO4_PDB (BGSSaveLoadQueuedSubBufferMap::LoadAllQueuedSubBuffers, exact hash of the masked bytes, unique on both sides)
// sub_140638b20 -- run sub_140638cb0 for slots 0, 1, 2
void BGSSaveLoadQueuedSubBufferMap::LoadAllQueuedSubBuffers() {
    SKD_FN(140638b20);
    Opaque_140638b20_self* self = (Opaque_140638b20_self*)this;
    BGSSaveLoadQueuedSubBufferMap_LoadQueuedSubBuffers(self, 0);
    BGSSaveLoadQueuedSubBufferMap_LoadQueuedSubBuffers(self, 1);
    BGSSaveLoadQueuedSubBufferMap_LoadQueuedSubBuffers(self, 2);
}

// sub_140638b60  name: BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer  // src: FO4_PDB (?ClearQueuedSubBuffer@BGSSaveLoadQueuedSubBufferMap@@QEAAXPEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 5.1)
// Hash-bucket node removal over three 0x30-stride tables (sub_140638b60).
void BGSSaveLoadQueuedSubBufferMap::ClearQueuedSubBuffer(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(140638b60);
    Struct_140638b60_table* table /* src: GUESS (medium) */ = (Struct_140638b60_table*)this;
    Struct_140638b60_bucket* bucket = (Struct_140638b60_bucket*)&table->subBufferMaps;  // src: GUESS (medium) 0x30-stride entry inside the table
    s64 tablesLeft = 3;  // src: GUESS (medium) three tables per call
    do {
        unsigned hashIndex;  // src: GUESS (medium) hash of key, masks into bucket array
        BSCRC32_CRC_8Bytes(&hashIndex, key);
        unsigned long long nodeArray = bucket->nodeArray;  // src: GUESS (medium) bucket node storage
        if (nodeArray) {
            Node* node = (Node*)(nodeArray + 0x18ULL * (hashIndex & (unsigned)(*(int*)((char*)bucket - 4) - 1)));  // src: GUESS (medium) first node of the selected bucket
            if (node->next) {
                Node* prev = nullptr;  // src: GUESS (medium) node before the match, for relinking
                while (node->key != key) {
                    prev = node;
                    node = node->next;
                    if (node == (Node*)bucket->sentinel)
                        goto LABEL_19;
                }
                unsigned long long val = node->val;  // src: GUESS (medium) value to free after unlinking
                Node* next = node->next;  // src: GUESS (medium) successor of the matched node
                Node* sentinel = (Node*)bucket->sentinel;  // src: GUESS (medium) list end marker for this bucket
                if (next == sentinel) {
                    if (prev)
                        prev->next = sentinel;
                    node->next = 0;
                } else {
                    node->next = 0;
                    if (next) {
                        *node = *next;  // copy successor into matched slot so the chain stays linked
                        node->next = next->next;
                    } else {
                        node->key = 0;
                        node->val = 0;
                        node->next = 0;
                        *_errno() = 0x16;  // EINVAL
                        _invalid_parameter_noinfo();
                    }
                    next->next = 0;
                }
                ++*(int*)bucket;  // bucket entry count
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)val, false);
            }
        }
    LABEL_19:
        ++bucket;
        --tablesLeft;
    } while (tablesLeft);
}

// sub_140638cb0  name: BGSSaveLoadQueuedSubBufferMap::LoadQueuedSubBuffers  // src: FO4_PDB (?LoadQueuedSubBuffers@BGSSaveLoadQueuedSubBufferMap@@IEAAXW4QUEUED_SUB_BUFFER_TYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 11.3)
// sub_140638cb0 -- clear record #idx (0x30-byte records): tear down each live 24-byte entry of its array (+0x28, count +0xc) via 140638fe0, then set used/cap counters.
void BGSSaveLoadQueuedSubBufferMap::LoadQueuedSubBuffers(int idx /* src: GUESS (medium) */) {
    SKD_FN(140638cb0);
    char* base /* src: GUESS (medium) */ = (char*)this;
    int index = idx;  // src: GUESS (medium) -- passed by address to the teardown call
    Struct_140638cb0_rec* rec = &((Struct_140638cb0_rec*)base)[(long long)idx];  // src: GUESS (medium) -- 0x30-byte record
    Struct_140638cb0_entry* entry = (Struct_140638cb0_entry*)*(char**)&rec->entries;  // src: GUESS (medium) -- entry array at +0x28
    if (entry != 0) {
        int count = rec->capacity;  // src: GUESS (medium) -- entry count
        unsigned keep = 0;  // src: GUESS (medium) -- surviving entry count
        if (count != 0) {
            do {
                count--;
                if (entry->next != 0) {
                    TESForm_ProcessQueuedLoad(&index, *(void**)entry, entry->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (count != 0);
            keep = rec->capacity;
        }
        rec->freeCount = keep;
        rec->lastFreeIndex = keep;
        return;
    }
    *(long long*)&rec->capacity = 0;
    *(int*)&rec->lastFreeIndex = 0;
}
