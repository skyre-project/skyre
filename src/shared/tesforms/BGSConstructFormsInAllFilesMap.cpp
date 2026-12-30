// BGSConstructFormsInAllFilesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructFormsInAllFilesMap.h
#include "types/BGSConstructFormsInAllFilesMap.h"
#include <windows.h>
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/TESFile.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401fb790.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "types/Struct_1401fa3f0.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESActorBaseData.h"
#include "types/NiAVObject.h"
#include "types/Struct_140528cd0.h"
#include "types/ProcessLists.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fbec0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401fbec0_arr {
    unsigned int capacity;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_1401fbec0_it: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401fbec0_it {
    unsigned char _pad_0[0x8];
    long long fileMap;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401fbec0_begin_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401fbec0_begin_el {
    unsigned char mapEntry[0x18];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_1401fb5f0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fb5f0_base {
    unsigned char _pad_0[0xC];
    unsigned char mapCapacityAndFree[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFree;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long mapEntries;           // 28  src: GUESS (medium)
    unsigned char constructedForms[0x48];          // 30  src: GUESS (medium)
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1401fb5f0_base) == 0x80, "Struct_1401fb5f0_base layout");
}
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_1401fd430(void* p);
extern "C" void __cdecl BGSConstructedForms_dtor(void* p);  // 1401fd470
extern "C" char DAT_1420791ec[];
namespace {
// Struct_1401fb670_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1401fb670_slot {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401fb670_slot) == 0x18, "Struct_1401fb670_slot layout");
}
namespace {
// Struct_1401fb670_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSConstructFormsInAllFilesMap by the code it comes from or goes to, field names from there)
struct Struct_1401fb670_self {
    unsigned char _pad_0[0x8];
    unsigned char formMap[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char constructedForms[0x48];          // 30  src: SHAPE (embedded object: address only)
    int count;                          // 78
};
static_assert(sizeof(Struct_1401fb670_self) == 0x7C, "Struct_1401fb670_self layout");
}
// Opaque_1401fc8b0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc8b0_extra;
// Opaque_1401fc8b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc8b0_unused;
extern "C" void BSTScatterTableBase_ClearEachImpl_fc8b0(void* self, void* unused, bool freeMem, void* extra);  // 1401fc8b0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long ClearEntryArray_fd8b0(void* self);  // 1401fd8b0
namespace {
// Struct_1401fb720_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1401fb720_slot {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401fb720_slot) == 0x18, "Struct_1401fb720_slot layout");
}
namespace {
// Struct_1401fb720_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSConstructFormsInAllFilesMap by the code it comes from or goes to, field names from there)
struct Struct_1401fb720_self {
    unsigned char _pad_0[0x8];
    unsigned char formTable[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char constructedForms[0x48];          // 30  src: SHAPE (embedded object: address only)
    int count;                          // 78
};
static_assert(sizeof(Struct_1401fb720_self) == 0x7C, "Struct_1401fb720_self layout");
}
// Opaque_1401fb720_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fb720_extra;
namespace {
// Struct_1401fb910_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fb910_node {
    long long key;                    // 00  src: GUESS (medium)
    long long fileMap;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fb910_node) == 0x18, "Struct_1401fb910_node layout");
}
namespace {
// Struct_1401fb910_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fb910_entry {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long cellBlocksMap;           // 30  src: GUESS (low)
    unsigned long long worldSpacesMap;           // 38  src: GUESS (medium)
    unsigned int formCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401fb910_entry) == 0x48, "Struct_1401fb910_entry layout");
}
extern "C" TESFile* BGSConstructFormsInAllFilesMap_GetFileForFormID(void*, unsigned int);  // 1401fc310
struct Actor;
struct MemoryManager;
struct TESObjectCELL;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSScatterTable_InsertOrAssign(void*, const void*, const void*, void*);  // 1401fd290
extern "C" void BGSConstructFormsInFileMap_AddCellForm(void*, TESObjectCELL*, Actor*, int, int);  // 1401fa3f0
extern "C" unsigned int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420791fc[];
namespace {
// Struct_1401fba60_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fba60_cursor {
    long long key;                    // 00  src: GUESS (medium)
    long long fileMap;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fba60_cursor) == 0x18, "Struct_1401fba60_cursor layout");
}
namespace {
// Struct_1401fba60_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fba60_newNode {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long cellBlocksMap;           // 30  src: GUESS (low)
    unsigned long long worldSpacesMap;           // 38  src: GUESS (medium)
    unsigned int formCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401fba60_newNode) == 0x48, "Struct_1401fba60_newNode layout");
}
struct TESFile;
struct TESForm;
extern "C" long long BGSConstructFormsInFileMap_AddCellForm_fa670(void*, TESForm*, unsigned int, unsigned int, void*, int, int);  // 1401fa670
namespace {
// Struct_1401fbec0_tlsBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fbec0_tlsBase_2 {
    unsigned char _pad_0[0x5D8];
    unsigned char constructingObject[0x8];  // 5D8  // src: LE_MAP (TESDataHandler::bConstructingObject)
};
static_assert(sizeof(Struct_1401fbec0_tlsBase_2) == 0x5E0, "Struct_1401fbec0_tlsBase_2 layout");
}
namespace {
// Struct_1401fbec0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fbec0_tlsBase {
    unsigned char _pad_0[0x670];
    unsigned char threadSpecificFlags;  // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
    unsigned char _pad_671[0x7];
};
static_assert(sizeof(Struct_1401fbec0_tlsBase) == 0x678, "Struct_1401fbec0_tlsBase layout");
}
namespace {
// Struct_1401fbec0_tlsSaved: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fbec0_tlsSaved {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1401fbec0_tlsSaved) == 0x8, "Struct_1401fbec0_tlsSaved layout");
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" TESFile* TESFile_GetThreadSafeFile(TESFile* name /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */);  // 1401ce7e0
extern "C" void BGSConstructFormsInFileMap_ConstructForms(const void* dst /* src: GUESS (low) */, TESFile* src /* src: GUESS (low) */, void* list /* src: GUESS (low) */);  // 1401fa840
extern "C" int sub_1401fc430(void* entry /* src: GUESS (low) */);
extern "C" void BGSConstructFormsInAllFilesMap_InitConstructedForm(void* entry /* src: GUESS (low) */, bool enable /* src: GUESS (low) */);  // 1401fc100
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct FlagGuard {
    unsigned* p;
    bool old;
    ~FlagGuard() {
        if (old)
            *p &= ~1u;
        else
            *p |= 1u;
    }
};
}
namespace {
// Struct_1401fc100_altRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401fc100_altRef {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESForm)
    unsigned char _pad_1B[0x15];
    unsigned char actorBaseData[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc100_altRef) == 0x38, "Struct_1401fc100_altRef layout");
}
struct AIProcess;
struct ProcessLists;
namespace {
// Struct_1401fc100_lockedRefSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc100_lockedRefSub {
    unsigned char _pad_0[0x78];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1401fc100_lockedRefSub) == 0x80, "Struct_1401fc100_lockedRefSub layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* AIProcess_ctor(void* self);  // 1406e66a0
extern "C" void AIProcess_dtor(AIProcess* self);  // 1406f00a0
extern "C" unsigned int ProcessLists_AddActorToTempChangeList(ProcessLists* listOwner, Actor* actor);  // 1407812e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_141b5bdd0;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" unsigned long long TESFile_GetFileForTempID(unsigned int);  // 1401d01c0
extern "C" TESDataHandler* DAT_14219ded8;

// sub_1401fb5f0  name: BGSConstructFormsInAllFilesMap::BGSConstructFormsInAllFilesMap  // src: LE_MAP (??0BGSConstructFormsInAllFilesMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fb5f0: ctor — zero fields, set vtable at +0x18, construct 3x0x18 vector at +0x30, zero +0x78; returns self.
void* BGSConstructFormsInAllFilesMap::Construct_1401fb5f0() {
    SKD_FN(1401fb5f0);
    Struct_1401fb5f0_base* self = (Struct_1401fb5f0_base*)this;
    Struct_1401fb5f0_base* base = self;  // src: GUESS (medium) byte view of self for fixed offsets
    try {
        (*(unsigned long long*)&base->mapCapacityAndFree) = 0;
        base->lastFree = 0;
        base->sentinel = g_BGSConstructFormsInAllFilesMap_ctor_data;  // vtable pointer
        base->mapEntries = 0;
        EHVectorConstructorIterator(&base->constructedForms, 0x18, 3, sub_1401fd430, BGSConstructedForms_dtor);  // 3-element array at +0x30
    } catch (...) {
        throw;
    }
    base->unk78 = 0;
    return self;
}

// sub_1401fb670  name: BGSConstructFormsInAllFilesMap::~BGSConstructFormsInAllFilesMap  // src: FO4_PDB (??1BGSConstructFormsInAllFilesMap@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 3.4)
long long BGSConstructFormsInAllFilesMap::Destruct_1401fb670() {
    SKD_FN(1401fb670);
    Struct_1401fb670_self* self /* src: GUESS (medium) */ = (Struct_1401fb670_self*)this;
    char extraSlot;  // src: GUESS (low)
    Struct_1401fb670_slot* slot;  // src: GUESS (medium)
    int remaining;  // src: GUESS (high)
    ((void (*)(char*, void*, bool))BSTScatterTableBase_ClearEachImpl_fc8b0)((char*)&self->formMap, &extraSlot, false);
    slot = (Struct_1401fb670_slot*)&self->constructedForms;
    remaining = 3;
    do {
        // dtor each entry that is still allocated, then zero its count
        if (*(void**)slot) {
            BSTArrayHeapAllocator_Deallocate(slot);
            slot->count = 0;
        }
        ++slot;
        --remaining;
    } while (remaining);
    self->count = 0;
    ((void (*)(void*, unsigned long long, unsigned long long, void (*)(void*), unsigned long long))CRT_EHVectorDestructorIterator)(
        &self->constructedForms, 0x18, 3, BGSConstructedForms_dtor, -2);
    return ClearEntryArray_fd8b0(&self->formMap);
}

// sub_1401fb720  name: BGSConstructFormsInAllFilesMap::Clear  // src: LE_MAP (?Clear@BGSConstructFormsInAllFilesMap@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSConstructFormsInAllFilesMap::Clear() {
    SKD_FN(1401fb720);
    Struct_1401fb720_self* self /* src: GUESS (high) */ = (Struct_1401fb720_self*)this;
    char unusedByte;  // src: GUESS (medium) (out-param passed to sub_1401fc8b0)
    Opaque_1401fb720_extra* extra;  // src: GUESS (medium) (uninitialised, passed through)
    ((void (*)(void* self /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, bool freeMem /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */))BSTScatterTableBase_ClearEachImpl_fc8b0)(&self->formTable, &unusedByte, false, extra);
    Struct_1401fb720_slot* slot = (Struct_1401fb720_slot*)&self->constructedForms;  // src: GUESS (medium) (cursor over the table)
    s64 remaining = 3;  // src: GUESS (medium) (three table entries)
    do {
        if (*(void**)slot) {
            ((void (*)(void* holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)(slot);
            slot->unk10 = 0;
        }
        ++slot;
        --remaining;
    } while (remaining);
    self->count = 0;
}

// sub_1401fb910  name: BGSConstructFormsInAllFilesMap::AddReference  // src: LE_MAP (?AddReference@BGSConstructFormsInAllFilesMap@@QAEXPAVTESObjectCELL@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fb910 (SkyrimSE.exe 1.7.104.0): if (p2 && (r = fc310(self, p3))): look r up in the bucket table at self+0x28 (mask self+0xc-1); on miss allocate a 0x48-byte node and insert; then fa3f0(node, p2, 0, p3, addFlags); self->+0x78++
void BGSConstructFormsInAllFilesMap::AddReference(TESObjectCELL* form /* src: GUESS (medium) */, unsigned int key /* src: GUESS (low) */, unsigned int addFlags /* src: GUESS (low) */) {
    SKD_FN(1401fb910);
    if (form != 0) {
        Struct_1401fb910_entry* entry = (Struct_1401fb910_entry*)BGSConstructFormsInAllFilesMap_GetFileForFormID(((Struct_1401fb790*)this), key);  // src: GUESS (medium)
        if (entry != 0) {
            TESFile* entryKey = (TESFile*)entry;  // src: GUESS (medium)
            unsigned long long hashValue = 0;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)entry);  // derive hash from the lookup result
            long long* buckets = (long long*)((Struct_1401fb790*)this)->fileTableEntries;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (high)
            if (buckets != 0) {
                unsigned long long bucketIndex = (((Struct_1401fb790*)this)->fileTableCapacity - 1u) & (unsigned int)hashValue;  // src: GUESS (medium)
                Struct_1401fb910_node* node = &((Struct_1401fb910_node*)buckets)[bucketIndex];  // src: GUESS (medium)
                if (node->next != 0) {
                    do {
                        if ((void*)node->key == entry) {
                            entry = (Struct_1401fb910_entry*)node->fileMap;
                            found = true;
                            break;
                        }
                        node = (Struct_1401fb910_node*)node->next;
                    } while ((long long*)node != (long long*)((Struct_1401fb790*)this)->fileTableChainEnd);
                }
            }
            if (!found) {
                // lazily initialise the allocator the first time a node is needed
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
                }
                entry = (Struct_1401fb910_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
                if (entry != 0) {
                    (*(unsigned long long*)&entry->capacity) = 0;
                    entry->lastFreeIndex = 0;
                    entry->sentinel = g_BGSConstructFormsInAllFilesMap_data;
                    entry->entries = 0;
                    entry->cellBlocksMap = 0;
                    entry->worldSpacesMap = 0;
                    entry->formCount = 0;
                }
                void* newNode = entry;  // src: GUESS (low)
                void* newNodeCopy = entry;  // src: GUESS (low)
                Struct_1401fb910_entry* newNodeAlias = entry;  // src: GUESS (low)
                (void)newNode;
                (void)newNodeCopy;
                hashValue = (unsigned long long)newNodeAlias;
                BSScatterTable_InsertOrAssign(&((Struct_1401fb790*)this)->fileTable[0], &entryKey, &newNodeCopy, &hashValue);  // insert into the bucket table
            }
            BGSConstructFormsInFileMap_AddCellForm(entry, form, 0, key, addFlags);  // populate the node with the form
            ((Struct_1401fb790*)this)->addedFormCount = ((Struct_1401fb790*)this)->addedFormCount + 1;  // src: GUESS (medium)
        }
    }
}

// sub_1401fba60  name: BGSConstructFormsInAllFilesMap::AddReference  // src: LE_MAP (?AddReference@BGSConstructFormsInAllFilesMap@@QAEXPAVTESWorldSpace@@HHII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fba60 (SkyrimSE.exe 1.7.104.0): as sub_1401fb910 but forwards to fa670 with 7 args (p3,p4,0,p5,p6)
void BGSConstructFormsInAllFilesMap::AddReference_1401fba60(TESForm* target /* src: GUESS (low) */, unsigned int keyLo /* src: GUESS (low) */, unsigned int keyHi /* src: GUESS (low) */, unsigned int formKey /* src: GUESS (low) */, unsigned int arg6 /* src: GUESS (low) */) {
    SKD_FN(1401fba60);
    if (target != 0) {
        TESFile* entry = ((TESFile * (*)(void*, unsigned long long)) BGSConstructFormsInAllFilesMap_GetFileForFormID)(((Struct_1401fb790*)this), formKey);  // src: GUESS (medium)
        if (entry != 0) {
            TESFile* keyPtr = entry;  // src: GUESS (medium)
            unsigned long long hash = 0;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)entry);
            // bucket table pointer at +0x28, bucket count at +0xc
            long long* bucketTable = (long long*)((Struct_1401fb790*)this)->fileTableEntries;  // src: GUESS (medium)
            Struct_1401fa3f0* result = 0;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (medium)
            if (bucketTable != 0) {
                unsigned long long bucketIndex = (((Struct_1401fb790*)this)->fileTableCapacity - 1u) & (unsigned int)hash;  // src: GUESS (medium)
                Struct_1401fba60_cursor* cursor = &((Struct_1401fba60_cursor*)bucketTable)[bucketIndex];  // src: GUESS (medium)
                if (cursor->next != 0) {
                    do {
                        if ((void*)cursor->key == entry) {
                            result = (Struct_1401fa3f0*)cursor->fileMap;
                            found = true;
                            break;
                        }
                        cursor = (Struct_1401fba60_cursor*)cursor->next;
                    } while ((long long*)cursor != (long long*)((Struct_1401fb790*)this)->fileTableChainEnd);
                }
            }
            if (!found) {
                // one-time lazy init of the memory manager (state 2 = ready)
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
                }
                Struct_1401fba60_newNode* newNode = (Struct_1401fba60_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
                hash = (unsigned long long)newNode;
                if (newNode != 0) {
                    (*(unsigned long long*)&newNode->capacity) = 0;
                    newNode->lastFreeIndex = 0;
                    newNode->sentinel = g_BGSConstructFormsInAllFilesMap_data;
                    newNode->entries = 0;
                    newNode->cellBlocksMap = 0;
                    newNode->worldSpacesMap = 0;
                    newNode->formCount = 0;
                    result = (Struct_1401fa3f0*)newNode;
                }
                void* resultOut = result;  // src: GUESS (low)
                BSScatterTable_InsertOrAssign(&((Struct_1401fb790*)this)->fileTable[0], &keyPtr, &resultOut, &hash);
            }
            BGSConstructFormsInFileMap_AddCellForm_fa670(result, target, keyLo, keyHi, 0, formKey, arg6);
            // counter at +0x78 bumped on every successful forward
            ((Struct_1401fb790*)this)->addedFormCount = ((Struct_1401fb790*)this)->addedFormCount + 1;
        }
    }
}

// sub_1401fbec0  name: BGSConstructFormsInAllFilesMap::ConstructForms  // src: LE_MAP (?ConstructForms@BGSConstructFormsInAllFilesMap@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401fbec0: TLS-flag-guarded array maintenance on self (+0x30/+0x40 arrays); returns TLS flag word ptr.
unsigned* BGSConstructFormsInAllFilesMap::ConstructForms(bool enable /* src: GUESS (low) */) {
    SKD_FN(1401fbec0);
    clib::BGSConstructFormsInAllFilesMap* self /* src: GUESS (medium) */ = (clib::BGSConstructFormsInAllFilesMap*)this;
    Struct_1401fbec0_tlsBase* tlsBase = (Struct_1401fbec0_tlsBase*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS slot base)
    unsigned* flag = (unsigned*)&tlsBase->threadSpecificFlags;  // src: GUESS (medium) (TLS flag word, returned)
    FlagGuard g;  // src: GUESS (medium) (RAII restore of TLS flag)
    g.p = flag;
    g.old = (tlsBase->threadSpecificFlags & 1) == 0;
    *flag |= 1u;
    int reqSize = (*(int*)&self->count);  // src: GUESS (low) (passed as req to sub_140ce0c10)
    char* arr = (char*)&self->constructedForms.data[0].size;  // src: GUESS (medium) (3 entries, stride 0x18)
    void* callArgs[2];  // src: GUESS (low) (alloc vtbl + pointer)
    int loopCount = 3;  // src: GUESS (high) (3 iterations)
    do {
        callArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        callArgs[1] = arr - 0x10;
        BSTArrayBase_SetAllocSize(arr, callArgs, *(unsigned*)&((Struct_1401fbec0_arr*)arr)[-1].capacity, reqSize, 0x10);
        callArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        arr += 0x18;
    } while (--loopCount);
    Struct_1401fbec0_tlsSaved* tlsSaved = (Struct_1401fbec0_tlsSaved*)((Struct_1401fbec0_tlsBase_2*)tlsBase)->constructingObject;  // src: GUESS (low) (TLS byte, set to 1 while iterating)
    Struct_1401fbec0_tlsSaved* savedSlot = tlsSaved;  // src: GUESS (low)
    unsigned char savedByte = tlsSaved->unk00;  // src: GUESS (low)
    tlsSaved->unk00 = 1;
    long long* arrA = (long long*)&self->constructedForms;  // src: GUESS (medium) (array of 0x18-byte entries)
    long long* it = nullptr;  // src: GUESS (medium) (iterator over arrA entries)
    long long* endIt = nullptr;  // src: GUESS (medium) (end of entries)
    unsigned long long endAddr = 0;  // src: GUESS (low)
    long long begin = (*(long long*)&self->files.entries);  // src: GUESS (medium)
    if (begin) {
        endAddr = begin + 0x18LL * self->files.capacity;
        unsigned char found = 0;  // src: GUESS (low) (stop flag)
        it = (long long*)begin;
        do {
            if ((unsigned long long)it >= endAddr) break;
            if (((Struct_1401fbec0_it*)it)->next)
                found = 1;
            else
                it += 3;
        } while (!found);
        endIt = (long long*)&((Struct_1401fbec0_begin_el*)begin)[self->files.capacity];
    }
    while (it != endIt) {
        long long entryB = ((Struct_1401fbec0_it*)it)->fileMap;  // src: GUESS (low)
        TESFile* dup = TESFile_GetThreadSafeFile((TESFile*)*it, 0x4000u);  // src: GUESS (medium) (TESFile::GetThreadSafeFile result)
        BGSConstructFormsInFileMap_ConstructForms((void*)entryB, dup, &self->constructedForms);
        do
            it += 3;
        while ((unsigned long long)it < endAddr && !((Struct_1401fbec0_it*)it)->next);
    }
    savedSlot->unk00 = savedByte;
    long long* arrB = (long long*)&self->constructedForms;  // src: GUESS (medium)
    int countB = 3;  // src: GUESS (high) (3 iterations)
    do {
        unsigned n = *((unsigned*)arrB + 4);  // src: GUESS (low) (entry count)
        if (n) {
            long long p = *arrB;  // src: GUESS (low)
            s64 pEnd = *arrB + 0x10LL * n;  // src: GUESS (low)
            if (*arrB != pEnd) {
                do {
                    if (sub_1401fc430((void**)p) != 1) break;
                    p += 0x10;
                } while (p != pEnd);
            }
        }
        arrB += 3;
        --countB;
    } while (countB);
    int countA = 3;  // src: GUESS (high) (3 iterations)
    do {
        unsigned m = *((unsigned*)arrA + 4);  // src: GUESS (low) (entry count)
        if (m) {
            long long q = *arrA;  // src: GUESS (low)
            s64 qEnd = *arrA + 0x10LL * m;  // src: GUESS (low)
            if (*arrA != qEnd) {
                do {
                    BGSConstructFormsInAllFilesMap_InitConstructedForm((long long*)q, enable);
                    q += 0x10;
                } while (q != qEnd);
            }
        }
        arrA += 3;
        --countA;
    } while (countA);
    return flag;
}

// sub_1401fc100  name: BGSConstructFormsInAllFilesMap::InitConstructedForm  // src: LE_MAP (?InitConstructedForm@BGSConstructFormsInAllFilesMap@@IAEXPAUConstructFormData@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Object release/lock-state update: vtable probes, owner-thread lock handshake on +0x90/+0x94, and per-object side-block free/alloc at +0xF8.
void BGSConstructFormsInAllFilesMap::InitConstructedForm(bool keepLockFlag /* src: GUESS (low) */) {
    SKD_FN(1401fc100);
    s64* refSlot /* src: GUESS (low) */ = (s64*)this;
    TESForm* refObj;  // src: GUESS (medium)
    TESObjectREFR* lockedRef;  // src: GUESS (low)
    NiAVObject* lockedRefSub;  // src: GUESS (low)
    Actor* lockedObj;  // src: GUESS (medium)
    AIProcess* oldSideBlock;  // src: GUESS (medium)
    Struct_1401fc100_altRef* altRef;  // src: GUESS (low)
    TESActorBaseData* subObj;  // src: GUESS (low)
    void* newSideBlock;  // src: GUESS (medium)
    ProcessLists* processList;  // src: GUESS (low)
    void* handle;  // src: GUESS (low)
    Struct_140528cd0* allocated;  // src: GUESS (medium)
    void* outHandle;  // src: GUESS (low)
    unsigned levelIdx;  // src: GUESS (low)
    unsigned threadId;  // src: GUESS (high)
    float curScale;  // src: GUESS (medium)
    float scaleNow;  // src: GUESS (medium)
    float newScale;  // src: GUESS (medium)

    refObj = (TESForm*)(*refSlot);
    lockedRef = refObj->AsReference2();
    if (lockedRef) {
        lockedRefSub = lockedRef->Get3D2();
        if (lockedRefSub) {
            curScale = lockedRefSub->local.scale;
            scaleNow = lockedRef->GetScale();
            if (curScale != scaleNow) {
                newScale = (float)lockedRef->refScale * kFloat_0p01_copy3;
                lockedRef->SetScale(newScale);
            }
        }
        if (!keepLockFlag)
            lockedRef->formFlags &= 0xffdfffffu;
        newSideBlock = 0;
        lockedObj = 0;
        if ((char)lockedRef->formType == 0x3e)
            lockedObj = (Actor*)lockedRef;
        if (lockedObj) {
            if (lockedObj->formFlags & 0x820) {
                processList = ProcessLists_pInstance;
                levelIdx = Actor_GetCurrentProcessType(lockedObj);
                outHandle = 0;
                handle = ((Actor*)lockedObj)->GetActorHandle((unsigned*)&outHandle);
                processList->RemoveReference(handle, levelIdx);
                threadId = GetCurrentThreadId();
                _mm_lfence();
                if (lockedObj->referenceLock.owningThread == threadId) {
                    _InterlockedIncrement((volatile long*)&lockedObj->referenceLock.lockCount);
                } else {
                    if (_InterlockedCompareExchange((volatile long*)&lockedObj->referenceLock.lockCount, 1, 0))
                        goto label19;
                    lockedObj->referenceLock.owningThread = threadId;
                    _mm_sfence();
                }
                ((void (*)(char*, int, int))(*(Actor_vtbl**)lockedObj)->Set3D)((char*)lockedObj, 0, 0);
                _mm_lfence();
                if (lockedObj->referenceLock.owningThread == GetCurrentThreadId()) {
                    if ((long)lockedObj->referenceLock.lockCount == 1) {
                        lockedObj->referenceLock.owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockedObj->referenceLock.lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockedObj->referenceLock.lockCount);
                    }
                }
            label19:
                oldSideBlock = lockedObj->currentProcess;
                if (oldSideBlock) {
                    AIProcess_dtor(oldSideBlock);
                    operator_delete_sized(oldSideBlock, 0x140);
                }
                lockedObj->currentProcess = 0;
                return;
            }
            if (!lockedObj->currentProcess) {
                allocated = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x140);
                outHandle = allocated;
                if (allocated)
                    newSideBlock = AIProcess_ctor(allocated);
                *(void**)&lockedObj->currentProcess = newSideBlock;
                ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, lockedObj);
            }
        }
    } else {
        altRef = (Struct_1401fc100_altRef*)(char*)(*refSlot);
        if (altRef->formType == 0x2b) {
            subObj = (TESActorBaseData*)altRef->actorBaseData;
            if (!altRef)
                subObj = 0;
            subObj->CopyFromTemplateForms(nullptr);
        }
    }
}

// sub_1401fc310  name: BGSConstructFormsInAllFilesMap::GetFileForFormID  // src: FO4_PDB (?GetFileForFormID@BGSConstructFormsInAllFilesMap@@IEBAPEAVTESFile@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 10.1)
// sub_1401fc310 (SkyrimSE.exe 1.7.104.0): resolve a 32-bit form id: lookup by id; else by low-24 index via table lookup (0xfe tag = two-level); returns the form pointer or 0 (src: GUESS (low))
TESFile* BGSConstructFormsInAllFilesMap::GetFileForFormID(unsigned long long formKey /* src: GUESS (medium) */) {
    SKD_FN(1401fc310);
    void* unused /* src: GUESS (high) */ = (void*)this;
    (void)unused;
    // first try the direct id lookup
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    if (form != 0) return TESForm_GetFile(form, 0xffffffff);  // src: GUESS (low)
    unsigned int formTag = (formKey >> 0x18) & 0xff;  // src: GUESS (high)
    if ((unsigned int)formKey < 0x1000000u) {
        // low 24 bits fit the index-only lookup
        form = (TESForm*)TESFile_GetFileForTempID(formKey);  // src: GUESS (low)
        if (form != 0) return (TESFile*)form;
    }
    unsigned int index = formTag;  // src: GUESS (medium)
    TESDataHandler* tables = g_pTESDataHandler;  // src: GUESS (low)
    if (index == 0xfe) {
        // two-level table: the middle 12 bits select the entry
        index = ((unsigned int)formKey >> 12) & 0xfff;
        if (index < tables->compiledFileCollection.smallFiles.size) {
            return (TESFile*)(((void**)tables->compiledFileCollection.smallFiles.data)[index]);
        }
    } else if (index < tables->compiledFileCollection.files.size) {
        return (TESFile*)(((void**)tables->compiledFileCollection.files.data)[formTag]);
    }
    return nullptr;
}
