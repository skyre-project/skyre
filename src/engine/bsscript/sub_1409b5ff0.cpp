// name: BSScript::ObjectCache::GetOrCreateEntry  // src: GUESS (confidence: low) (looks up keyed cache at self+0xE0, allocates refcounted 0x38 object on miss, swaps into outRef, inse)
// sub_1409b5ff0: test-and-set refcounted slot under TLS tag 0x18; returns previous tag word.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1409b5ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5ff0_self {
    unsigned char _pad_0[0xE0];
    unsigned char entryMap[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryTable[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5ff0_self) == 0xF0, "Struct_1409b5ff0_self layout");
}

namespace {
// Struct_1409b5ff0_newObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b5ff0_newObj_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1409b5ff0_newObj_2) == 0x20, "Struct_1409b5ff0_newObj_2 layout");
}

namespace {
// Struct_1409b5ff0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5ff0_oldObj {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b5ff0_oldObj) == 0x18, "Struct_1409b5ff0_oldObj layout");
}

namespace {
// Struct_1409b5ff0_newObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b5ff0_newObj {
    long long refCount;                    // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long entries;                    // 10  src: GUESS (medium)
    long long unk18;                    // 18
    void* sentinel;                        // 20  src: GUESS (medium)
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1409b5ff0_newObj) == 0x38, "Struct_1409b5ff0_newObj layout");
}

extern "C" long long BSTHashMap_Lookup_b7790(char* p, int* k, volatile int** out);  // 1409b7790
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char BSTScatterTable_Insert_b68a0(void* p, void* k, void* out, void* v);  // 1409b68a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420bc9fc[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1409b5ff0(Struct_1409b5ff0_self* self /* src: GUESS (medium) */, int key /* src: GUESS (low) */, volatile int** outRef /* src: GUESS (medium) */) {
    long long retVal;  // src: GUESS (medium)
    int keyCopy = key;  // src: GUESS (medium)
    retVal = BSTHashMap_Lookup_b7790((char*)&self->entryMap, &keyCopy, outRef);  // src: GUESS (low)
    if (!(char)retVal || !*outRef) {
        unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        TagScope tag(tagSlot, 0x18);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1409b5ff0_newObj* newObj = (Struct_1409b5ff0_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        char* savedObj = (char*)newObj;  // src: GUESS (low)
        if (newObj) {
            newObj->refCount = 0;
            newObj->unk08 = 0;
            newObj->entries = 0;
            newObj->unk18 = 0;
            newObj->unk28 = 0;
            *(int*)newObj = 0;
            *(long long*)((Struct_1409b5ff0_newObj_2*)newObj)->unk14 = 0;
            ((Struct_1409b5ff0_newObj_2*)newObj)->unk1C = 0;
            newObj->sentinel = g_InsertNestedMapEntry_data_2;
            newObj->unk30 = 0;
            _InterlockedIncrement((long*)newObj);
        } else {
            newObj = 0;
        }
        volatile Struct_1409b5ff0_oldObj* oldObj = (Struct_1409b5ff0_oldObj*)*outRef;  // src: GUESS (medium)
        if ((volatile int*)newObj != *outRef) {
            if (newObj)
                _InterlockedIncrement((long*)newObj);
            *outRef = (volatile int*)newObj;
            if (oldObj && _InterlockedExchangeAdd((long*)oldObj, 0xFFFFFFFF) == 1) {
                ClearSharedEntryArray((char*)&oldObj->entries);
                operator_delete_sized((void*)oldObj, 0x38);
            }
        }
        if (newObj) {
            if (_InterlockedExchangeAdd((long*)newObj, 0xFFFFFFFF) == 1) {
                ClearSharedEntryArray(&newObj->entries);
                operator_delete_sized(newObj, 0x38);
            }
        }
        BSTScatterTable_Insert_b68a0(&self->entryTable, &keyCopy, outRef, &savedObj);
        retVal = tag.old;
    }
    return retVal;  // src: GUESS (low)
}
