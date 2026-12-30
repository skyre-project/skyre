// BSScript__Internal__WritableTypeTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__WritableTypeTable.h
#include "types/BSScript__Internal__WritableTypeTable.h"
#include "skd_ints.h"
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "types/SaveStorageWrapper.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414ac6d0_block: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414ac6d0_block {
    char* heap;  // 00  src: GUESS (medium)
};
}
struct ScrapHeap;
extern "C" void BSScript_ClearEntryArray(void* p);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);
namespace {
// Struct_1414ac720_set: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ac720_set {
    unsigned char _pad_0[0x8];
    unsigned char table[0x4];           // 08  src: GUESS (medium)
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    long long heap;                    // 20  src: GUESS (medium)
    unsigned long long entries;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ac720_set) == 0x30, "Struct_1414ac720_set layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" void operator_delete_sized(void* p, unsigned long long size);
extern "C" unsigned long long BSScriptHashTable_FindOrInsert(void* a, void* b);
extern "C" bool HashMap_Insert_add10(void* a, void* b, void* c, void* d);
extern "C" bool BSScript_TypeAsString(void* a, void* b);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d65e8[];
namespace {
// Struct_1414aca90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aca90_owner {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414aca90_owner) == 0x18, "Struct_1414aca90_owner layout");
}
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);
extern "C" void sub_1414ad650(char* self, void* rec);
namespace {
struct Ev {
    __int64 refBits;  // src: GUESS (low)
    __int64 targetResult;  // src: GUESS (low)
    unsigned char handled;  // src: GUESS (low)
    int reserved;  // src: GUESS (low)
};
}

// sub_1414ac6d0  name: BSScript::Internal::WritableTypeTable::~WritableTypeTable  // src: FO4_PDB (??1WritableTypeTable@Internal@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.4)
void BSScript__Internal__WritableTypeTable::Destruct_1414ac6d0() {
    SKD_FN(1414ac6d0);
    u64* slot /* src: GUESS (medium) */ = (u64*)this;
    try {
        unsigned long long block = *slot;  // src: GUESS (medium) block pointer with 8-byte header before it
        if (block) {
            BSScript_ClearEntryArray((void*)(block + 8));
            // ScrapHeap::Deallocate: the heap pointer is stored in the 8 bytes before the block
            ScrapHeap_Deallocate((ScrapHeap*)((Struct_1414ac6d0_block*)block)[-1].heap, (void*)(block - 8));
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_1414ac720  name: BSScript::Internal::WritableTypeTable::AddToTypeTable  // src: FO4_PDB (?AddToTypeTable@WritableTypeTable@Internal@BSScript@@QEAAXAEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AEAVIVMSaveLoadInterface@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 3.0)
// sub_1414ac720: copy a refcounted node chain into a string-set (created on first use), emitting each name and sub-entry key through a2's list.
long long BSScript__Internal__WritableTypeTable::AddToTypeTable(s64* nodeSlot /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* owner /* src: GUESS (low) */) {
    SKD_FN(1414ac720);
    s64* setSlot /* src: GUESS (medium) */ = (s64*)this;
    long long ret;  // src: GUESS (low)
    Struct_1414aafe0* outList = (Struct_1414aafe0*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)owner)->GetWritableStringTable2)(owner);  // src: GUESS (low)
    ret = (long long)outList;
    BSScript__ObjectTypeInfo* node = (BSScript__ObjectTypeInfo*)(*nodeSlot);  // src: GUESS (medium)
    BSScript__ObjectTypeInfo* heldNode = node;  // src: GUESS (medium)
    if (node) {
        _InterlockedIncrement((volatile long*)node);
        node = heldNode;
    }
    Struct_1414ac720_set* set = (Struct_1414ac720_set*)(*setSlot);  // src: GUESS (medium)
    if (!set) {
        // string-set is created lazily on first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        unsigned long long* block = heap->Allocate(0x38, 8);  // src: GUESS (medium)
        set = (Struct_1414ac720_set*)block;
        if (block) {
            *block = (unsigned long long)heap;
            set = (Struct_1414ac720_set*)(block + 1);
        }
        if (set) {
            (*(unsigned long long*)&set->capacity) = 0;
            set->lastFreeIndex = 0;
            set->sentinel = g_BSScript_Internal_WritableTypeTable_AddToTypeTable_data;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ret = (long long)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
            set->heap = ret;
            set->entries = 0;
        } else {
            set = 0;
        }
        *setSlot = (long long)set;
    }
    if (node) {
        char* tab = (char*)&set->table;  // src: GUESS (low)
        do {
            long long tmpOut[1];
            ret = (unsigned char)HashMap_Insert_add10(tab, &node->name, &heldNode, tmpOut);  // src: GUESS (low)
            if (!(char)ret) break;
            void* nameBuf[1];  // src: GUESS (medium)
            BSScriptHashTable_FindOrInsert(outList, BSFixedString_ctor_b1040(nameBuf, &node->name));
            BSFixedString_Release(nameBuf);
            unsigned flags = node->linkedValid;  // src: GUESS (medium)
            if ((flags & 3) == 3) {
                unsigned char acc = 0;  // src: GUESS (low)
                char* cur = (char*)&((unsigned long long*)node->data)[(((unsigned char)flags) >> 2)];  // src: GUESS (low)
                char* end = cur + 16ull * ((flags >> 8) & 0x3FF);  // src: GUESS (low)
                for (; cur != end; cur += 16) {
                    unsigned f = node->linkedValid & 0xFC0000u;  // src: GUESS (low)
                    if (f) {
                        if (f >= 0x800000u)
                            acc = acc + 0x20;
                        else
                            acc = ((node->linkedValid >> 0x12) & 0x3F) + acc;
                        acc &= 0x3F;
                    }
                    void* subBuf[1];  // src: GUESS (low)
                    BSScriptHashTable_FindOrInsert(outList, BSFixedString_ctor_b1040(subBuf, cur));
                    BSFixedString_Release(subBuf);
                    void* key[1];  // src: GUESS (medium)
                    BSFixedString_ctor_b1040(key, InputEvent_QUserEvent_7eed0());
                    BSScript_TypeAsString(cur + 8, key);
                    void* keyBuf[1];  // src: GUESS (low)
                    BSScriptHashTable_FindOrInsert(outList, BSFixedString_ctor_b1040(keyBuf, key));
                    BSFixedString_Release(keyBuf);
                    BSFixedString_Release(key);
                }
            }
            ret = (long long)node->parentTypeInfo;
            if (ret != (long long)node) {
                if (ret) _InterlockedIncrement((volatile long*)ret);
                heldNode = (BSScript__ObjectTypeInfo*)ret;
                ret = (unsigned)_InterlockedExchangeAdd((volatile long*)node, -1);
                if ((unsigned)ret == 1) {
                    node->Destruct_141491e00();
                    operator_delete_sized(node, 0x38);
                }
                node = heldNode;
            }
        } while (node);
    }
    if (node) {
        if (_InterlockedExchangeAdd((volatile long*)node, -1) == 1) {
            heldNode->Destruct_141491e00();
            operator_delete_sized(heldNode, 0x38);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1414aca40  name: BSScript::Internal::WritableTypeTable::Clear  // src: FO4_PDB (?Clear@WritableTypeTable@Internal@BSScript@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.4)
void BSScript__Internal__WritableTypeTable::Clear() {
    SKD_FN(1414aca40);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    try {
        long long block = *slot;  // src: GUESS (medium)
        if (block) {
            BSScript_ClearEntryArray((char*)(block + 8));
            // ScrapHeap::Deallocate: the header word at block-8 is the heap owner
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), (void*)(block - 8));
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_1414aca90  name: BSScript::Internal::WritableTypeTable::Write  // src: LE_MAP (?Write@WritableTypeTable@Internal@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@3@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 4.1)
// sub_1414aca90: if *a1 is set and sub_1409b0ce0 range check passes, call vfunc+0x80 on a3 and push a record into *a1+8 via sub_1414ad650.
__int64 BSScript__Internal__WritableTypeTable::Write(SaveStorageWrapper* ref /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* target /* src: GUESS (medium) */) {
    SKD_FN(1414aca90);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    Struct_1414aca90_owner* owner = (Struct_1414aca90_owner*)(*slot);  // src: GUESS (medium)
    if (owner) {
        unsigned range = owner->capacity - owner->freeCount;  // src: GUESS (low)
        unsigned rangeFailed = BSStream_WriteUInt32(ref, range);  // src: GUESS (low)
        if (rangeFailed)
            return 0;
        __int64 targetVal = ((__int64 (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)target)->GetWritableStringTable)(target);  // src: GUESS (low)
        Ev rec;  // src: GUESS (medium)
        rec.refBits = (__int64)ref;
        rec.targetResult = targetVal;
        rec.handled = 1;
        rec.reserved = 0;
        sub_1414ad650((char*)(*slot) + 8, &rec);
        return rec.handled;
    }
    return (__int64)owner;  // src: GUESS (low)
}
