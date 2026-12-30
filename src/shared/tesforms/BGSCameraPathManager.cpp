// BGSCameraPathManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraPathManager.h
#include "types/BGSCameraPathManager.h"
#include "types/BGSCameraPath.h"
#include "types/NiFormArray.h"
#include <windows.h>
#include "types/TESIdleForm.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
extern "C" char DAT_1431df550[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e66f8[];
extern "C" char DAT_14182cf70[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_14182cf58[];
extern "C" char DAT_14182ce10[];
namespace {
// Struct_140318020_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140318020_self_2 {
    unsigned char _pad_0[0x20];
    unsigned char loadedPaths[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140318020_self_2) == 0x28, "Struct_140318020_self_2 layout");
}
namespace {
}
extern "C" void BSTSparsePtrArray_SetAt(void* p, unsigned int, void** pv);  // 140318540
struct BGSCameraPath;
// Opaque_140318050_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140318050_entries;
namespace {
}
extern "C" unsigned char BGSCameraPath_InitParents(BGSCameraPath* self);  // 140316990
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
struct NiFormArray;
struct TESForm;
namespace {
// Struct_1403181f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403181f0_self {
    unsigned char _pad_0[0x32];
    unsigned short entryCount;  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403181f0_self) == 0x34, "Struct_1403181f0_self layout");
}
extern "C" TESForm* NiFormArray_GetFormAt(NiFormArray* self, unsigned int i);  // 14024aee0
struct TESObjectREFR;
namespace {
// Struct_140318300_step: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140318300_step {
    void* stepData;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140318300_step) == 0x10, "Struct_140318300_step layout");
}
namespace {
// Struct_140318300_stepData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140318300_stepData {
    unsigned char _pad_0[0x74];
    float duration;                        // 74  src: GUESS (low)
    float unk78;                        // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140318300_stepData) == 0x80, "Struct_140318300_stepData layout");
}
extern "C" void* BGSCameraPath_GetCameraPathToPlay(BGSCameraPath*, TESObjectREFR*, TESObjectREFR*);  // 140317050
extern "C" unsigned char BGSCameraPath_GetAllowNoShots(void*);  // 140316fa0

// sub_140317f10  name: BGSCameraPathManager::CreateDefaultPath  // src: LE_MAP (?CreateDefaultPath@BGSCameraPathManager@@QAEXXZ, matched by unique string "DefaultCameraPath")
void BGSCameraPathManager::CreateDefaultPath() {
    SKD_FN(140317f10);
    NiFormArray* self = (NiFormArray*)this;
    TESForm* existingSingleton = *(TESForm**)BGSCameraPathManager_pDefaultPath;  // src: GUESS (medium)
    if (existingSingleton) return;
    TESForm* factoryObj = TESForm_GetFormByNumericID(0x16);  // src: GUESS (medium)
    TESForm* pathForm = nullptr;  // src: GUESS (medium)
    *(void**)BGSCameraPathManager_pDefaultPath = RTDynamicCast_a97da(factoryObj, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);
    if (*(void**)BGSCameraPathManager_pDefaultPath) return;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    BGSCameraPath* memBlock = (BGSCameraPath*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    if (memBlock)
        pathForm = memBlock->Construct();
    *(TESForm**)BGSCameraPathManager_pDefaultPath = pathForm;
    bool updateFile = true;  // src: GUESS (medium)
    // SetFormID(0x16) on the new form before it is named
    pathForm->SetFormID(0x16, updateFile);
    TESForm* camPath = *(TESForm**)BGSCameraPathManager_pDefaultPath;  // src: GUESS (medium)
    camPath->SetFormEditorID(str_DefaultCameraPath);
    self->InsertFormAt(self->_freeIdx, (BGSCameraPath*)*(void**)BGSCameraPathManager_pDefaultPath);
}

// sub_140317ec0  name: BGSCameraPathManager::~BGSCameraPathManager  // src: FO4_PDB (BGSCameraPathManager::~BGSCameraPathManager, vtref sim 0.67)
// Destructor for a two-array object: restores both vtables and releases both members.
void BGSCameraPathManager::Destruct_140317ec0() {
    SKD_FN(140317ec0);
    TESIdleForm* self /* src: GUESS (high) */ = (TESIdleForm*)this;
    try {
        // Vtable is reset before each member is released.
        *(void**)&self->conditions.head = NiTArray_BGSCameraPath_Ptr_NiTMallocInterface_BGSCameraPath_Ptr_vftable;
        crt_NiFree(*(char**)&self->data.loopMin);
        *(void**)self = NiTLargeArray_TESForm_Ptr_NiTMallocInterface_TESForm_Ptr_vftable;
        crt_NiFree((char*)self->sourceFiles.array);
    } catch (...) {
        throw;
    }
}

// sub_140318020  name: BGSCameraPathManager::AddLoadedPath  // src: LE_MAP (?AddLoadedPath@BGSCameraPathManager@@QAEXPAVBGSCameraPath@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 5.0 above the next one)
// sub_140318020: if a2 non-null, forward a1+0x20, *(u16*)(a1+0x32) and &a2 to sub_140318540.
long long BGSCameraPathManager::AddLoadedPath(BGSCameraPath* item /* src: GUESS (low) */) {
    SKD_FN(140318020);
    BGSCameraPathManager* self /* src: GUESS (medium) */ = this;
    s64 ret;  // src: GUESS (medium) (never assigned, returned as-is)
    if (item) {
        // self+0x20 is the array base, self+0x32 is its u16 count; offsets are not header members.
        BSTSparsePtrArray_SetAt((char*)((Struct_140318020_self_2*)self)->loadedPaths, self->loadedPathArraySize, &((void*)item));
    }
    return ret;  // src: GUESS (low)
}

// sub_140318050  name: BGSCameraPathManager::InitLoadedPaths  // src: LE_MAP (?InitLoadedPaths@BGSCameraPathManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Compacts the owner's 8-byte entry array in place (dropping null/flagged entries), reallocates it to the live count, and frees the old buffer.
long long BGSCameraPathManager::InitLoadedPaths() {
    SKD_FN(140318050);
    BGSCameraPathManager* self /* src: GUESS (medium) owner whose array at +0x28 is compacted */ = this;
    unsigned short si = 0;  // src: GUESS (medium) running copy index, starts at 0
    unsigned int entryCount = self->loadedPathArraySize;  // src: GUESS (medium) count at +0x32
    unsigned int i = 0;  // src: GUESS (medium) entry index
    if (entryCount) {
        s64 byteOffset = 0;  // src: GUESS (medium) byte offset into entry array
        for (;;) {
            TESForm* entry = (TESForm*)*(char**)((long long)self->loadedPathArrayBase + byteOffset);  // src: GUESS (medium) current entry
            if (entry && !((unsigned char)(entry->formFlags >> 3) & 1)) {
                entry->InitItemImpl();
                if (!BGSCameraPath_InitParents((BGSCameraPath*)entry))
                    goto inc;
                if (i < self->loadedPathArraySize) {
                    if (*(long long*)((long long)self->loadedPathArrayBase + byteOffset))
                        --self->loadedPathArrayESize;
                } else {
                    self->loadedPathArraySize = i + 1;
                }
                goto store;
            }
            if (i < self->loadedPathArraySize) {
                if (entry)
                    --self->loadedPathArrayESize;
            } else {
                self->loadedPathArraySize = i + 1;
            }
        store:
            *(long long*)((long long)self->loadedPathArrayBase + byteOffset) = 0;
        inc:
            ++i;
            byteOffset += 8;
            if (i >= entryCount)
                break;
        }
    }
    unsigned short liveCount = self->loadedPathArrayESize;  // src: GUESS (medium) live entry count at +0x34
    unsigned short oldCount = self->loadedPathArraySize;  // src: GUESS (medium) count before compaction
    if (liveCount == oldCount)
        return liveCount;  // src: GUESS (low)
    if (liveCount) {
        unsigned short readIdx = 0, writeIdx = 0;  // src: GUESS (medium) compaction read/write cursors
        if (si < oldCount) {
            do {
                long long* entries = (long long*)self->loadedPathArrayBase;  // src: GUESS (medium) entry array
                s64 value = entries[readIdx];  // src: GUESS (medium) value read at read cursor
                if (value) {
                    if (entries[writeIdx] != value)
                        entries[writeIdx] = value;
                    ++writeIdx;
                }
                ++readIdx;
            } while (readIdx < self->loadedPathArraySize);
        }
    }
    Opaque_140318050_entries* oldEntries = (Opaque_140318050_entries*)self->loadedPathArrayBase;  // src: GUESS (medium) buffer to free after copy
    self->loadedPathArraySize = liveCount;
    self->loadedPathArrayMaxSize = liveCount;
    if (liveCount) {
        self->loadedPathArrayBase = (char*)crt_NiMalloc((long long)liveCount << 3);
        if (si < self->loadedPathArraySize) {
            do {
                unsigned short slot = si++;  // src: GUESS (medium) copy index
                ((long long*)self->loadedPathArrayBase)[slot] = ((long long*)oldEntries)[slot];
            } while (si < self->loadedPathArraySize);
        }
    } else {
        self->loadedPathArrayBase = 0;
    }
    return ((long long (*)(char*))crt_NiFree)((char*)oldEntries);
}

// sub_1403181f0  name: BGSCameraPathManager::DestroyRootPathArrayForms  // src: FO4_PDB (order: between 140317f10 and 1403184a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 250, here 250)
// Clears self's dynamic-cast/callback pointer tables, invoking slot-0 on live entries, then zeroes counts and global DAT_1431df550.
__int64 BGSCameraPathManager::DestroyRootPathArrayForms() {
    SKD_FN(1403181f0);
    TESIdleForm* self /* src: GUESS (medium) */ = (TESIdleForm*)this;
    unsigned int formCount = self->formID;  // src: GUESS (low)
    for (unsigned int idx = 0; idx < formCount; ++idx) {  // src: GUESS (medium) loop index
        TESIdleForm* entry = (TESIdleForm*)NiFormArray_GetFormAt((NiFormArray*)self, idx);  // src: GUESS (medium) entry from table
        BGSCameraPath* handler = (BGSCameraPath*)RTDynamicCast_a97da(entry, 0, TESForm_TypeDescriptor, BGSCameraPath_TypeDescriptor, 0);  // src: GUESS (medium) dynamic-cast result
        if (handler)
            ((void (*)(void*, int))(*(BGSCameraPath_vtbl**)handler)->__vecDelDtor)(handler, 1);
    }
    __int64 tableCount = ((Struct_1403181f0_self*)self)->entryCount;  // src: GUESS (low) count of slot table
    if ((unsigned short)tableCount) {
        unsigned long long slotOffset = 0;  // src: GUESS (medium) byte offset into slot table
        u64 remaining = (unsigned short)tableCount;  // src: GUESS (medium) slots left
        do {
            void** slotObj = *(void***)(*(char**)&self->data.loopMin + slotOffset);  // src: GUESS (medium) slot object
            if (slotObj)
                ((PolymorphicObject*)slotObj)->DeletingDtor(1);
            slotOffset += 8;
            --remaining;
        } while (remaining);
        tableCount = ((Struct_1403181f0_self*)self)->entryCount;
    }
    unsigned short k = 0;  // src: GUESS (low) slot clear index
    if ((unsigned short)tableCount) {
        do {
            tableCount = *(long long*)&self->data.loopMin;
            unsigned long long slot = k++;  // src: GUESS (medium) slot index
            ((unsigned long long*)tableCount)[slot] = 0;
        } while (k < ((Struct_1403181f0_self*)self)->entryCount);
    }
    *(unsigned int*)&((Struct_1403181f0_self*)self)->entryCount = 0;
    unsigned int j = 0;  // src: GUESS (low) second clear index
    (*(unsigned long long*)&BGSCameraPathManager_pDefaultPath) = 0;
    while (j < self->formID) {
        tableCount = (long long)self->sourceFiles.array;
        unsigned long long idx2 = j++;  // src: GUESS (low) entry index
        ((unsigned long long*)tableCount)[idx2] = 0;
    }
    *(unsigned long long*)&self->formID = 0;
    return tableCount;  // src: GUESS (low)
}

// sub_140318300  name: BGSCameraPathManager::GetCameraPathToPlay  // src: FO4_PDB (order: between 140317f10 and 1403184a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 211, here 312)
TESIdleForm* BGSCameraPathManager::GetCameraPathToPlay(TESObjectREFR* key /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(140318300);
    NiFormArray* self = (NiFormArray*)this;
    TESIdleForm* hit = 0;  // src: GUESS (medium) (hit form returned by the lookup)
    if (!key) goto fail;
    {
        unsigned count = self->_freeIdx;  // src: GUESS (medium) (number of entries to scan)
        unsigned idx = 0;  // src: GUESS (medium) (scan index)
        char keepSearching = 1;  // src: GUESS (medium) (cleared once a hit is found)
        if (!count) goto fail;
        do {
            if (!keepSearching) break;
            TESIdleForm* candidate = self->GetFormAt(idx);  // src: GUESS (medium) (array entry at idx)
            if (candidate) hit = (TESIdleForm*)BGSCameraPath_GetCameraPathToPlay((BGSCameraPath*)candidate, key, ctx);
            char nextKeep = 0;  // src: GUESS (medium) (loop continuation flag)
            ++idx;
            if (!hit) nextKeep = keepSearching;
            keepSearching = nextKeep;
        } while (idx < count);
    }
    if (!hit) goto fail;
    if (BGSCameraPath_GetAllowNoShots(hit) && (hit->childIdles || *(void**)&hit->data.loopMin)) {
        hit = 0;
    fail:
        *out = 0.0f;
        return hit;
    }
    {
        // walk the idle's data chain, summing the step values
        Struct_140318300_step* step = (Struct_140318300_step*)&hit->data;  // src: GUESS (medium) (cursor over the data chain)
        if (hit->childIdles || step->stepData) {
            *out = 0.0f;
            char chainOk = 1;  // src: GUESS (medium) (cleared when a step is invalid)
            if ((char*)hit != (char*)0xFFFFFFFFFFFFFFD8ull) {
                do {
                    if ((!step->next && !step->stepData) || !chainOk) break;
                    Struct_140318300_stepData* stepData = (Struct_140318300_stepData*)step->stepData;  // src: GUESS (medium) (current step record)
                    if (stepData) {
                        if (stepData->unk78 != 0.0f || stepData->duration != 0.0f) {
                            *out = stepData->duration + *out;
                            step = (Struct_140318300_step*)step->next;
                            continue;
                        }
                        hit = 0;
                    }
                    step = (Struct_140318300_step*)step->next;
                    chainOk = 0;
                } while (step);
            }
        }
    }
    if (!hit) goto fail;
    return hit;
}
