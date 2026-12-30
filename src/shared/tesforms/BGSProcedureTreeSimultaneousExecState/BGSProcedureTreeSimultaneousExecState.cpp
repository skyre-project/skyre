// BGSProcedureTreeSimultaneousExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeSimultaneousExecState.h
#include "array_element.h"
#include "types/IProcedureTreeExecState.h"
#include "types/BGSTypedItem.h"
#include "types/BGSProcedureTravelExecState.h"
#include "types/BGSProcedureGuardExecState.h"
#include "types/BSTDerivedCreator.h"
#include "types/Struct_140495d10.h"
#include "types/BGSProcedureTreeSimultaneousExecState.h"
#include <windows.h>
#include <stdint.h>
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140459510_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140459510_entry_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_140459510_entry_el) == 0x10, "Struct_140459510_entry_el layout");
}

namespace {
// Struct_14045ad00_entry_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045ad00_entry_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14045ad00_entry_el) == 0x10, "Struct_14045ad00_entry_el layout");
}

namespace {
// Struct_140459510_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140459510_entry {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140459510_entry) == 0x10, "Struct_140459510_entry layout");
}

namespace {
// Struct_14045ad00_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045ad00_entry {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045ad00_entry) == 0x10, "Struct_14045ad00_entry layout");
}

namespace {
// Struct_14048c280_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048c280_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int entryCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048c280_arr) == 0x14, "Struct_14048c280_arr layout");
}

// Opaque_140459160_v12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140459160_v12;

namespace {
// Struct_140459160_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140459160_v9 {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140459160_v9) == 0x8, "Struct_140459160_v9 layout");
}

namespace {
// Struct_14048c280_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048c280_elem {
    unsigned char _pad_0[0x8];
    void* created;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14048c280_elem) == 0x10, "Struct_14048c280_elem layout");
}

namespace {
// Struct_140456fd0_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140456fd0_manager {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1800];
    unsigned long long bucketArray;  // 1820  src: GUESS (low)
};
static_assert(sizeof(Struct_140456fd0_manager) == 0x1828, "Struct_140456fd0_manager layout");
}

namespace {
// Struct_140459160_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140459160_v11 {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x1800];
    void* creatorTable;  // 1820  src: GUESS (medium)
};
static_assert(sizeof(Struct_140459160_v11) == 0x1828, "Struct_140459160_v11 layout");
}

namespace {
// Struct_140456fd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140456fd0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140456fd0_node) == 0x18, "Struct_140456fd0_node layout");
}

namespace {
// Struct_140459160_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140459160_v13 {
    void* key;                        // 00  src: GUESS (medium)
    void* factory;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140459160_v13) == 0x18, "Struct_140459160_v13 layout");
}
extern "C" char DAT_1418c7150[];
extern "C" char DAT_1418c6910[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Pair {
    void* first;
    void* second;
};

struct Bucket {
    uint64_t key;
    void* val;
    Bucket* next;
};
}
extern "C" char DAT_141b58020[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveString(char* buf, const char* s, unsigned flags);  // 140639b90
extern "C" void DefaultConstructArrayRange(void* arr, unsigned start, unsigned count);  // 14048d0c0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Entry {
    unsigned id;
    unsigned pad;
    void* obj;
};

struct FixedStr {
    char* data;
    __forceinline FixedStr() : data(0) {}
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};
}

// sub_140456fd0  name: BGSProcedureTreeSimultaneousExecState::~BGSProcedureTreeSimultaneousExecState  // src: GUESS (confidence: medium) (drains entry list, resets storage, restores base vtable; class name from the source comment)
// BGSProcedureTreeSimultaneousExecState dtor: drain entry list, reset storage, restore base vtable.
void** BGSProcedureTreeSimultaneousExecState::Destruct() {
    SKD_FN(140456fd0);
    *(void**)this = BGSProcedureTreeSimultaneousExecState_vftable;
    unsigned entryCount = this->childInfoA.size;  // src: GUESS (medium)
    unsigned long long* entryBegin = 0;  // src: GUESS (medium)
    unsigned long long* entryEnd = 0;  // src: GUESS (medium)
    if (entryCount) {
        entryBegin = (unsigned long long*)(*(void**)&this->childInfoA);
        entryEnd = &entryBegin[2 * entryCount];
    }
    if (entryBegin != entryEnd) {
        unsigned long long* entry = entryBegin + 1;  // src: GUESS (medium)
        do {
            void* handler = (void*)*entry;  // src: GUESS (low)
            if (handler) {
                u64* keyHolder = (u64*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)handler)->QType)(handler);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                Struct_140456fd0_manager* manager = (Struct_140456fd0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
                unsigned hash;  // src: GUESS (low)
                // CRC32 of the 64-bit key selects the bucket
                BSCRC32_CRC_8Bytes(&hash, *keyHolder);
                unsigned long long bucketArray = manager->bucketArray;  // src: GUESS (low)
                if (bucketArray) {
                    Struct_140456fd0_node* node = (Struct_140456fd0_node*)(bucketArray + 0x18ULL * (hash & (unsigned)(manager->capacity - 1)));  // src: GUESS (low)
                    if (node->next) {
                        while (node->key != *keyHolder) {
                            node = (Struct_140456fd0_node*)node->next;
                            if ((unsigned long long*)node == (unsigned long long*)manager->sentinel)
                                goto LABEL_14;
                        }
                        void* target = (void*)node->creator;  // src: GUESS (low)
                        if (target)
                            (*(void (**)(void*, void*))(*(char**)target + 0x10))(target, handler);
                    }
                }
            }
        LABEL_14:
            *entry = 0;
            entry += 2;
        } while (entry - 1 != entryEnd);
    }
    // Release the entry storage (done twice in the original code; kept as-is)
    if (*(unsigned long long*)&this->childInfoA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->childInfoA);
        this->childInfoA.size = 0;
    }
    if (*(unsigned long long*)&this->childInfoA) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->childInfoA);
        this->childInfoA.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->childInfoA.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->childInfoA);
    Struct_140495d10* vtable = (Struct_140495d10*)IProcedureTreeExecState_vftable;  // src: GUESS (medium)
    *(void**)this = vtable;
    return (void**)vtable;
}

// sub_140459160  name: BGSProcedureTreeSimultaneousExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTreeSimultaneousExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureTreeSimultaneousExecState)
// locals: src: GUESS (confidence: medium) (named from their use)
// BGSProcedureTreeSimultaneousExecState teardown: clear procedure-tree slots, reset vptr, conditional delete (bit0 of flags).
BGSProcedureTreeSimultaneousExecState* BGSProcedureTreeSimultaneousExecState::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(140459160);
    try {
        int savedFlags = flags;
        char curFlags = flags;
        unsigned hash;
        (*(void**)(this)) = BGSProcedureTreeSimultaneousExecState_vftable;

        unsigned size = this->childInfoA.size;
        void** first = 0;
        void** last = 0;
        if (size) {
            first = (void**)(*(void**)&this->childInfoA);
            last = first + 2 * size;
        }
        if (first != last) {
            void** cursor = first + 1;
            do {
                BGSProcedureGuardExecState* procedureGuardExecState = (BGSProcedureGuardExecState*)*cursor;  // src: GUESS (confidence: medium) (read off the code: v8 -> BGSProcedureGuardExecState)
                if (procedureGuardExecState) {
                    Struct_140459160_v9* procedure = (Struct_140459160_v9*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)procedureGuardExecState)->QType)(procedureGuardExecState);
                    Struct_140459160_v11* aiProcedureManager = (Struct_140459160_v11*)BGSProcedureTreeExecStateFactory_QInstance();
                    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)procedure->typeName);
                    Opaque_140459160_v12* unk1820 = (Opaque_140459160_v12*)aiProcedureManager->creatorTable;
                    if (unk1820) {
                        unsigned long long idx = (unsigned long long)(aiProcedureManager->bucketCount - 1) & (unsigned long long)hash;
                        Struct_140459160_v13* unk10 = &((Struct_140459160_v13*)unk1820)[idx];
                        if (unk10->next) {
                            while (unk10->key != procedure->typeName) {
                                unk10 = (Struct_140459160_v13*)unk10->next;
                                if ((void**)unk10 == (void**)aiProcedureManager->sentinel)
                                    goto LABEL_14;
                            }
                            BSTDerivedCreator* unk08 = (BSTDerivedCreator*)unk10->factory;
                            if (unk08)
                                unk08->Destroy(procedureGuardExecState);
                        }
                    }
                }
            LABEL_14:
                *cursor = 0;
                cursor += 2;
            } while (cursor - 1 != last);
            curFlags = savedFlags;
        }
        if (*(void**)&this->childInfoA) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->childInfoA);
            this->childInfoA.size = 0;
        }
        if (*(void**)&this->childInfoA) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->childInfoA);
            this->childInfoA.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        (*(void**)(this)) = IProcedureTreeExecState_vftable;
        if ((curFlags & 1) != 0)
            operator_delete_sized(this, 0x20);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140459510  name: BGSProcedureTreeSimultaneousExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureTreeSimultaneousExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureTreeSimultaneousExecState)
long long BGSProcedureTreeSimultaneousExecState::CleanUp(long long arContext /* name src: FO4_PDB */) {
    SKD_FN(140459510);
    long long result = this->childInfoA.size;  // src: GUESS (medium) entry count, then last call result
    if ((unsigned int)result) {
        Struct_140459510_entry* entry = (Struct_140459510_entry*)(*(void**)&this->childInfoA);  // src: GUESS (medium) walks 0x10-byte entries
        char* entryEnd = (char*)ARRAY_ELEMENT(Struct_140459510_entry_el, entry, (unsigned int)result);  // src: GUESS (medium) one past last entry
        for (; (char*)entry != entryEnd; ++entry)
            result = ((long long (*)(void*, long long))(*(const IProcedureTreeExecState_vtbl**)entry->execState)->CleanUp)(entry->execState, arContext);
    }
    return result;
}

// sub_14045ac40  name: BGSProcedureTreeSimultaneousExecState::GetDialogueTopicSelection  // src: LE_MAP (?GetDialogueTopicSelection@BGSProcedureTreeSimultaneousExecState@@UBEPBVBGSTopicSubtypeUnion@@XZ, matched by vtable slot 0x3 of BGSProcedureTreeSimultaneousExecState)
// sub_14045ac40: iterate (count at +0x18) 16-byte entries at +8, call vslot 3 on each non-null obj+8 until a nonzero result.
long long BGSProcedureTreeSimultaneousExecState::GetDialogueTopicSelection() {
    SKD_FN(14045ac40);
    unsigned int count = this->childInfoA.size;  // src: GUESS (high) entry count at +0x18
    long long result = 0;
    if (count) {
        Struct_140459510_entry* entry = (Struct_140459510_entry*)(*(void**)&this->childInfoA);  // src: GUESS (medium) first 16-byte entry
        char* end = (char*)entry + ((unsigned long long)count << 4);  // src: GUESS (medium) one past last entry
        for (; (char*)entry != end; ++entry) {
            // stop at the first nonzero handler result
            if (result)
                break;
            char* obj = entry->execState;  // src: GUESS (medium) object stored at entry+8
            if (obj)
                result = (*(long long (**)(void*))(*(char**)obj + 0x18))(obj);
        }
    }
    return result;
}

// sub_14045ad00  name: BGSProcedureTreeSimultaneousExecState::GetHoldPositionLocation  // src: LE_MAP (?GetHoldPositionLocation@BGSProcedureTreeSimultaneousExecState@@UBEPBVIAIWorldLocation@@XZ, matched by vtable slot 0x4 of BGSProcedureTreeSimultaneousExecState)
// Iterates a 16-byte-entry array (count at +0x18), calling vfunc+0x20 on each non-null object until one returns nonzero.
long long BGSProcedureTreeSimultaneousExecState::GetHoldPositionLocation() {
    SKD_FN(14045ad00);
    unsigned count = this->childInfoA.size;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (high)
    if (count) {
        Struct_14045ad00_entry* entry = (Struct_14045ad00_entry*)(*(void**)&this->childInfoA);  // src: GUESS (medium)
        char* end = (char*)((Struct_14045ad00_entry_el*)entry)[(unsigned long long)count].unk00;  // src: GUESS (medium)
        for (; (char*)entry != end; ++entry) {
            // stop at the first nonzero result
            if (result)
                break;
            void* obj = entry->execState;  // src: GUESS (medium)
            if (obj)
                result = (*(long long (**)(void*))(*(char**)obj + 0x20))(obj);
        }
    }
    return result;
}

// sub_14045b090  name: BGSProcedureTreeSimultaneousExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureTreeSimultaneousExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureTreeSimultaneousExecState)
// sub_14045b090: clears array of pairs after dispatching each entry to its registered handler
void BGSProcedureTreeSimultaneousExecState::RecycleChildren() {
    SKD_FN(14045b090);
    unsigned count = this->childInfoA.size;  // src: GUESS (medium) entry count
    void** arr = (void**)&this->childInfoA;  // src: GUESS (medium) pair array pointer
    if (count) {
        Pair* begin = (Pair*)*arr;  // src: GUESS (medium) first pair
        Pair* end = begin + count;  // src: GUESS (medium) one past last pair
        if (begin != end) {
            void** p = &begin->second;  // src: GUESS (medium) cursor over second fields
            do {
                void* item = *p;  // src: GUESS (medium) current entry
                if (item) {
                    u64* keyPtr = ((uint64_t* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)item)->QType)(item);  // src: GUESS (low) entry key accessor; class: GUESS (confidence: medium) (read, not recorded)
                    Struct_140459160_v11* mgr = (Struct_140459160_v11*)BGSProcedureTreeExecStateFactory_QInstance();  // AIProcedureManager::GetSingleton  // src: GUESS (low) manager singleton
                    unsigned hash;  // src: GUESS (medium) hash of key
                    BSCRC32_CRC_8Bytes(&hash, *keyPtr);  // CRC32Calculator::SizeOf64
                    Bucket* buckets = (Bucket*)mgr->creatorTable;  // src: GUESS (low) bucket table
                    if (buckets) {
                        unsigned mask = mgr->bucketCount - 1;  // src: GUESS (low) bucket count minus one
                        Bucket* b = &buckets[hash & mask];  // src: GUESS (medium) chain head
                        if (b->next) {
                            Bucket* sentinel = (Bucket*)mgr->sentinel;  // src: GUESS (low) chain end marker
                            while (b->key != *keyPtr) {
                                b = b->next;
                                if (b == sentinel)
                                    goto clear_slot;
                            }
                            void* handler = b->val;  // src: GUESS (medium) registered handler
                            if (handler) {
                                (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, item);
                            }
                        }
                    }
                }
            clear_slot:
                *p = nullptr;
                p += 2;
            } while ((Pair*)(p - 1) != end);
        }
    }
    if (*arr) {
        BSTArrayHeapAllocator_Deallocate(arr);  // BSTArrayBase::FreeBuffer
        this->childInfoA.size = 0;
    }
}

// sub_14048c1a0  name: BGSProcedureTreeSimultaneousExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTreeSimultaneousExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureTreeSimultaneousExecState)
// sub_14048c1a0: iterate a 0x10-byte entry array, emitting per-entry name/vfunc output via buf (a2).
void BGSProcedureTreeSimultaneousExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* packageData /* src: GUESS (low) */, void* saveExtra /* src: GUESS (low) */) {
    SKD_FN(14048c1a0);
    char** entryArray = (char**)&this->childInfoA;  // src: GUESS (medium)
    unsigned entryCount;  // src: GUESS (medium)
    if (entryArray == 0)
        entryCount = 0;
    else
        entryCount = this->childInfoA.size;
    buf->SaveVariableSizedValue(entryCount, packageData, saveExtra);
    if (entryCount) {
        u64 entryOffset = 0;  // src: GUESS (low)
        unsigned remaining = entryCount;  // src: GUESS (medium)
        do {
            Struct_14048c280_elem* entry = (Struct_14048c280_elem*)(*entryArray + entryOffset);  // src: GUESS (medium)
            ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, entry, 4, 4, 0);
            BGSProcedureTravelExecState* obj = (BGSProcedureTravelExecState*)entry->created;  // src: GUESS (medium) [retyped obj -> BGSProcedureTravelExecState: GUESS (confidence: medium), read off the code]
            if (obj) {
                Struct_140459160_v9* nameRef = (Struct_140459160_v9*)((void* (*)(void*))(*(const IProcedureTreeExecState_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
                ((void (*)(char*, const char*, unsigned))BGSSaveGameBuffer_SaveString)((char*)buf, (const char*)nameRef->typeName, 0);
                (*(void (**)(void*, char*, char*))(*(char**)entry->created + 0x30))(entry->created, (char*)buf, (char*)packageData);
            } else {
                ((void (*)(char*, const char*, unsigned))BGSSaveGameBuffer_SaveString)((char*)buf, str_Empty_19, 0);
            }
            entryOffset += 0x10;
            --remaining;
        } while (remaining);
    }
}

// sub_14048c280  name: BGSProcedureTreeSimultaneousExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTreeSimultaneousExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureTreeSimultaneousExecState)
// sub_14048c280: deserializes an array of 16-byte entries and instantiates/loads their referenced objects via factory table
void BGSProcedureTreeSimultaneousExecState::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048c280);
    unsigned count = apLoadGameBuffer->ReadVarCount();  // src: GUESS (high)
    Struct_14048c280_arr* arr = (Struct_14048c280_arr*)&this->childInfoA;
    if (count == 0) {
        arr->entryCount = count;
    } else {
        unsigned curSize = arr->entryCount;  // src: GUESS (high)
        if (count == curSize) {
            arr->entryCount = count;
        } else {
            unsigned cap = arr->capacity;  // src: GUESS (medium)
            if (count > cap) {
                bool ok;
                if (cap != 0)
                    ok = BSTArrayHeapAllocator_Reallocate((void**)arr, count, curSize, 0, 0, 0x10);
                else
                    ok = BSTArrayHeapAllocator_Allocate((void**)arr, count, 0x10);
                if (ok) {
                    unsigned oldSz = arr->entryCount;  // src: GUESS (medium)
                    DefaultConstructArrayRange(arr, oldSz, count - oldSz);
                    arr->entryCount = count;
                }
            } else {
                if (count >= curSize) {
                    // grow-in-place: zero the newly exposed entries
                    unsigned diff = count - curSize;  // src: GUESS (medium)
                    Entry* p = (Entry*)((char*)(*(void**)arr) + ((uintptr_t)curSize << 4));  // src: GUESS (medium)
                    if (diff != 0) {
                        uintptr_t rem = diff;
                        do {
                            p->id = 0;
                            p->obj = 0;
                            ++p;
                        } while (--rem);
                    }
                }
                arr->entryCount = count;
            }
        }
    }

    if (count != 0) {
        uintptr_t offset = 0;
        uintptr_t rem = count;  // src: GUESS (medium)
        do {
            Struct_14048c280_elem* elem = (Struct_14048c280_elem*)((char*)(*(void**)arr) + offset);  // src: GUESS (medium)
            apLoadGameBuffer->LoadDataEndian(elem, 4);
            {
                FixedStr key;  // src: GUESS (medium)
                apLoadGameBuffer->LoadStringA_140637c30(&key.data);
                void* created = 0;  // src: GUESS (medium)
                Struct_140459160_v11* mgr = (Struct_140459160_v11*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (medium)
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key.data);
                char* table = (char*)mgr->creatorTable;  // src: GUESS (low)
                if (table) {
                    uintptr_t idx = hash & (mgr->bucketCount - 1);  // src: GUESS (low)
                    Struct_140459160_v13* slot = (Struct_140459160_v13*)(table + idx * 0x18);  // src: GUESS (low)
                    if (slot->next != 0) {
                        while (slot->key != key.data) {
                            slot = (Struct_140459160_v13*)slot->next;
                            if ((void**)slot == (void**)mgr->sentinel)
                                goto done_lookup;
                        }
                        BSTDerivedCreator* factory = (BSTDerivedCreator*)slot->factory;  // src: GUESS (medium)
                        if (factory) {
                            created = factory->CreateImpl();
                        }
                    }
                }
            done_lookup:
                // store the created object into the entry, then let it load itself
                elem->created = created;
                if (created) {
                    (*(void (**)(void*, char*, void*))(*(uintptr_t*)created + 0x38))(created, (char*)apLoadGameBuffer, apCustomData);
                }
            }
            offset += 0x10;
        } while (--rem);
    }
}

// sub_14048c460  name: BGSProcedureTreeSimultaneousExecState::InitLoadGame  // src: LE_MAP (?InitLoadGame@BGSProcedureTreeSimultaneousExecState@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x8 of BGSProcedureTreeSimultaneousExecState)
long long BGSProcedureTreeSimultaneousExecState::InitLoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(14048c460);
    long long lastResult = this->childInfoA.size;  // src: GUESS (medium)
    if ((unsigned int)lastResult) {
        Struct_14045ad00_entry* entry = (Struct_14045ad00_entry*)(*(void**)&this->childInfoA);  // src: GUESS (medium)
        char* entryEnd = (char*)((Struct_14045ad00_entry_el*)entry)[(unsigned int)lastResult].unk00;  // src: GUESS (medium)
        for (; (char*)entry != entryEnd; ++entry) {
            IProcedureTreeExecState* child = (IProcedureTreeExecState*)entry->execState;  // src: GUESS (medium) [retyped child -> BGSProcedureTravelExecState: GUESS (confidence: medium), read off the code]
            if (child)
                lastResult = ((long long (*)(void*, void*))(*(const IProcedureTreeExecState_vtbl**)child)->InitLoadGame)(child, ctx);  // vslot 8
        }
    }
    return lastResult;  // src: GUESS (low)
}
