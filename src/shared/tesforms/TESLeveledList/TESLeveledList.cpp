// TESLeveledList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLeveledList.h
#include "types/BGSLoadFormBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESLeveledList.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "types/BaseFormComponent.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401ea3a0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ea3a0_rec {
    unsigned long long form;           // 00  src: GUESS (medium)
    unsigned char count[0x2];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char level[0x6];           // 0A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ea3a0_rec) == 0x10, "Struct_1401ea3a0_rec layout");
}

namespace {
// Struct_1401ea3a0_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401ea3a0_stream {
    unsigned char _pad_0[0x1B];
    unsigned char saveFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401ea3a0_stream) == 0x20, "Struct_1401ea3a0_stream layout");
}

// Opaque_1401e8970_unk18Data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e8970_unk18Data;

extern "C" char DAT_1417faaa8[];
extern "C" char DAT_1417df548[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, unsigned long long size);  // 1415a7f50
extern "C" void LEVELED_OBJECT_dtor(void* p);  // 1401e8790
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x65; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void ExtraDataList_GetLevCreaMultiplier(void*, float*, unsigned*);  // 140169350
extern "C" void TESLeveledList_CalculateCurrentFormList(TESLeveledList*, unsigned, unsigned short, void*, unsigned, char);  // 1401e90f0
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420dff88[];
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" char* ContainerItemExtra_ctor(char* a);  // 140155d10
extern "C" void ContainerItemExtra_Copy(char* a, char* b);  // 140155ed0
extern "C" bool ContainerItemExtra_IsDefault(void* a);  // 140155ef0
extern "C" void LEVELED_OBJECT_ctor(void* self);  // 1401ea700
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {

struct TagScope_1401e9ae0 {
    unsigned old;
    __forceinline TagScope_1401e9ae0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401e9ae0() {
        core1_tlsAllocTag = old;
    }
};

struct LeveledObject {
    void* form;
    uint16_t count;
    uint16_t level;
    uint32_t pad0C;
    char* itemExtra;

    LeveledObject() {
        LEVELED_OBJECT_ctor(this);
    }
    ~LeveledObject() {
        LEVELED_OBJECT_dtor(this);
    }

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};

struct ContainerExtra {
    char data[0x18];

    __forceinline ContainerExtra() {
        ContainerItemExtra_ctor((char*)this);
    }

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

}
extern "C" char* TESLeveledList_AddLeveledObject(TESLeveledList* self, unsigned short key, unsigned short a3, long long value, long long extra);  // 1401e8a60
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
namespace {
struct TagScope_1401ea230 {
    unsigned old;
    __forceinline TagScope_1401ea230(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401ea230() {
        core1_tlsAllocTag = old;
    }
};

struct PtrSlot {
    char* p;
    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(void*, void*, int, int, int);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void*, unsigned long long, int);  // 140639b00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESLeveledList_RemoveAllScriptAddedLeveledObjects(char* self);  // 1401e9ff0
extern "C" TESForm* BGSLoadFormData_GetForm(char* self);  // 140637490
namespace {
struct TagScope_1401ea490 {
    unsigned old;
    __forceinline TagScope_1401ea490(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1401ea490() { core1_tlsAllocTag = old; }
};

struct Elem {
    void* p;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401e8810  name: TESLeveledList::~TESLeveledList  // src: GUESS (confidence: medium) (Called only from derived-class destructors; calls ClearEntries then resets vptr to base form)
// ctor: TESLeveledList vptr, base ctor sub_1401e8970, then BaseFormComponent vptr; returns its vtable
void** TESLeveledList::Destruct() {
    SKD_FN(1401e8810);
    try {
        // Install the TESLeveledList vtable so the base cleanup dispatches to this class.
        *((void**)this) = TESLeveledList_vftable;
        this->ClearEntries();
    } catch (...) {
        throw;
    }
    // Final vptr is the BaseFormComponent vtable.
    *((void**)this) = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}

// sub_1401e8970  name: TESLeveledList::ClearDataComponent  // src: LE_MAP (?ClearDataComponent@TESLeveledList@@UAEXXZ, matched by vtable slot 0x2 of TESLeveledList +3 more)
// Clears a pooled array of 0x18-byte records at this+8, resets the two byte flags and the +0x18 slot, under the TLS tag 0x65 scope.
void TESLeveledList::ClearEntries() {
    SKD_FN(1401e8970);
    TagScope tag;
    try {
        char* entryData = *(char**)&this->entries;  // src: GUESS (medium)
        if (entryData) {
            char* entryHeader = entryData - 8;  // src: GUESS (medium)  // count prefix sits 8 bytes before the data
            CRT_EHVectorDestructorIterator(entryData, 0x18, *(unsigned long long*)entryHeader, LEVELED_OBJECT_dtor);
            operator_delete_array_sized(entryHeader, 0x18 * *(unsigned long long*)entryHeader + 8);
        }
        *(unsigned long long*)&this->entries = 0;
        this->numEntries = 0;
        Opaque_1401e8970_unk18Data* unk18Data = (Opaque_1401e8970_unk18Data*)this->scriptAddedEntries;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(unk18Data, false);
        this->scriptAddedEntries = nullptr;
        this->scriptAddedCount = 0;
    } catch (...) { throw; }
}

// sub_1401e9530  name: TESLeveledList::CalculateCurrentFormListForRef  // src: FO4_PDB (TESLeveledList::CalculateCurrentFormListForRef, callerprop (fixpoint) sim 0.82)
// scale a 16-bit value by a float factor (floor), clamp to >=1, forward
void TESLeveledList::CalculateCurrentFormListForRef(TESObjectREFR* ref /* src: GUESS (medium) */, void* outForms /* src: GUESS (low) */) {
    SKD_FN(1401e9530);
    if (ref != 0) {
        float scale = 1.0f;  // src: GUESS (medium)
        unsigned seed = 0;  // src: GUESS (low)
        ExtraDataList_GetLevCreaMultiplier(&ref->extraList, &scale, &seed);
        unsigned level = ref->GetCalcLevel(1);  // src: GUESS (medium)
        float scaled = (float)(level & 0xffff) * scale;  // src: GUESS (medium)
        unsigned short count = (unsigned short)(int)floorf(scaled);  // src: GUESS (medium)
        // a zero result would produce an empty roll, so clamp to one
        if (count == 0) count = 1;
        TESLeveledList_CalculateCurrentFormList(this, count, true, outForms, seed, 0);
    }
}

// sub_1401e9ae0  name: TESLeveledList::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
void TESLeveledList::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401e9ae0);
    TagScope_1401e9ae0 scope(0x65);

    TESLeveledList* src = (TESLeveledList*)RTDynamicCast_a97da(rhs, 0, desc_1420db9a8, desc_1420dff88, 0);
    if (!src) {
        return;
    }

    this->ClearEntries();

    uint8_t count = src->numEntries;
    this->numEntries = count;

    if (count) {
        size_t n = count;
        u64 rawSize = 0x18ULL * n;
        if ((__umulh(n, 0x18ULL) != 0)) {
            rawSize = ~0ULL;
        }
        size_t totalSize = rawSize + 8;
        if (totalSize < rawSize) {
            totalSize = ~0ULL;
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        uint64_t* raw = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, false);
        LeveledObject* arr = nullptr;
        if (raw) {
            *raw = n;
            arr = (LeveledObject*)(raw + 1);
            EHVectorConstructorIterator(
                arr,
                0x18,
                n,
                (void(__cdecl*)(void*))LEVELED_OBJECT_ctor,
                (void(__cdecl*)(void*))LEVELED_OBJECT_dtor);
        }
        this->entries.unk00 = arr;

        uint8_t i = 0;
        if (this->numEntries > 0) {
            LeveledObject* srcArr = (LeveledObject*)src->entries.unk00;
            do {
                LeveledObject* dstElem = &arr[i];
                LeveledObject* srcElem = &srcArr[i];

                dstElem->form = srcElem->form;
                dstElem->count = srcElem->count;
                dstElem->level = srcElem->level;
                dstElem->itemExtra = srcElem->itemExtra;

                char* extra = srcElem->itemExtra;
                if (!extra || ContainerItemExtra_IsDefault(extra)) {
                    dstElem->itemExtra = nullptr;
                } else {
                    char* newExtra = (char*)new ContainerExtra();
                    dstElem->itemExtra = newExtra;
                    ContainerItemExtra_Copy(newExtra, srcElem->itemExtra);
                }
                ++i;
            } while (i < this->numEntries);
        }
    }

    this->chanceGlobal = src->chanceGlobal;
    this->chanceNone = src->GetChanceNone();  // src: GUESS (confidence: low) (read off the code: vcall TESLeveledList::GetChanceNone (slot 004, uint8_t return))

    if (src->llFlags & 1) {
        this->llFlags |= 1;
    } else {
        this->llFlags &= ~1u;
    }

    if (src->GetMultCalc()) {
        this->llFlags |= 2;
    } else {
        this->llFlags &= ~2u;
    }

    uint8_t flags = this->llFlags;
    if (src->llFlags & 4) {
        flags |= 4;
    } else {
        flags &= ~4u;
    }
    this->llFlags = flags;

    if (src->llFlags & 8) {
        flags |= 8;
    } else {
        flags &= ~8u;
    }
    this->llFlags = flags;
}

// sub_1401ea230  name: TESLeveledList::AddScriptAddedLeveledObject  // src: LE_MAP (?AddScriptAddedLeveledObject@TESLeveledList@@QAEXPAVTESForm@@GG0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ea230: creates an item via sub_1401e8a60, appends it to array at a1+0x18, and notifies a2 vfunc +0x50
void TESLeveledList::AddScriptAddedLeveledObject(TESForm* form /* src: GUESS (high) */, unsigned short level /* src: GUESS (low) */, unsigned short quantity /* src: GUESS (low) */, TESForm* itemForm /* src: GUESS (low) */) {
    SKD_FN(1401ea230);
    TagScope_1401ea230 scope(0x65);  // src: GUESS (medium) -- tag for item allocations
    char* item = ::TESLeveledList_AddLeveledObject(this, level, quantity, (long long)itemForm, 0);  // src: GUESS (medium)
    if (item) {
        PtrSlot* oldArr = (PtrSlot*)this->scriptAddedEntries;  // src: GUESS (medium)
        size_t newCount = (size_t)this->scriptAddedCount + 1;  // src: GUESS (medium)
        PtrSlot* newArr = new PtrSlot[newCount];  // src: GUESS (medium)
        size_t oldBytes = (size_t)this->scriptAddedCount * 8;  // src: GUESS (medium)
        crt_memcpy_s_0c240(newArr, oldBytes + 8, oldArr, oldBytes);
        newArr[this->scriptAddedCount].p = item;
        ++this->scriptAddedCount;
        this->scriptAddedEntries = newArr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldArr, false);
        // vfunc slot 0x0A (+0x50) is AddChange; flag 0x80000000 marks the form as changed
        form->AddChange(0x80000000u);
    }
}

// sub_1401ea3a0  name: TESLeveledList::SaveGame  // src: LE_MAP (?SaveGame@TESLeveledList@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ea3a0 (SkyrimSE.exe 1.7.104.0): if (p2->+0x1b < 0) { write u8 count self+0x13; for each record: write u64 *rec, u16 rec+10, u16 rec+8 }
void TESLeveledList::SaveGame(char* stream /* src: GUESS (medium) */) {
    SKD_FN(1401ea3a0);
    // Only save entries when the stream's flag at +0x1b has its sign bit set.
    if (*(int*)((Struct_1401ea3a0_stream*)stream)->saveFlags < 0) {
        BGSSaveGameBuffer_SaveDataEndian(stream, &this->scriptAddedCount, 1, 1, 0);
        unsigned int i = 0;  // src: GUESS (high)
        if ((char)this->scriptAddedCount != 0) {
            do {
                Struct_1401ea3a0_rec* rec = (Struct_1401ea3a0_rec*)((char**)this->scriptAddedEntries)[i];  // src: GUESS (medium)
                BGSSaveGameBuffer_SaveFormID_39b00(stream, rec->form, 0);
                BGSSaveGameBuffer_SaveDataEndian(stream, &rec->level, 2, 2, 0);
                BGSSaveGameBuffer_SaveDataEndian(stream, &rec->count, 2, 2, 0);
                i = i + 1;
            } while (i < (unsigned int)this->scriptAddedCount);
        }
    }
}

// sub_1401ea490  name: TESLeveledList::LoadGame  // src: FO4_PDB (?LoadGame@TESLeveledList@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 11.7)
// sub_1401ea490: TESModel alternate-texture stream reader
void TESLeveledList::LoadGame(char* stream__p /* src: GUESS (medium) */) {
    BGSLoadFormBuffer* stream = (BGSLoadFormBuffer*)stream__p;
    SKD_FN(1401ea490);
    if ((int)stream->changeFlags < 0) {
        if (this->scriptAddedCount)
            TESLeveledList_RemoveAllScriptAddedLeveledObjects((char*)this);
        uint8_t count = 0;  // src: GUESS (medium) texture count read from stream
        stream->LoadDataEndian(&count, 1);
        uint8_t c = count;
        if (c) {
            do {
                count = c - 1;
                uint16_t rawIdx = 0;  // src: GUESS (medium) index field from stream
                uint16_t rawUnk = 0;  // src: GUESS (medium) unknown field from stream
                int key = 0;  // src: GUESS (medium) texture set key
                stream->ReadTag3(&key);
                TESForm* texSet = TESForm_GetFormByNumericID(key);
                stream->LoadDataEndian(&rawUnk, 2);
                stream->LoadDataEndian(&rawIdx, 2);
                if (texSet) {
                    uint16_t idx = rawIdx;  // src: GUESS (medium) copied from rawIdx
                    uint16_t unk = rawUnk;  // src: GUESS (medium) copied from rawUnk
                    TESForm* owner = BGSLoadFormData_GetForm((char*)&stream->formID);
                    TagScope_1401ea490 tag(0x65);
                    char* entry = ::TESLeveledList_AddLeveledObject(this, unk, idx, (long long)texSet, 0);
                    if (entry) {
                        Opaque_1401e8970_unk18Data* oldArr = (Opaque_1401e8970_unk18Data*)this->scriptAddedEntries;  // src: GUESS (medium) previous entry array
                        size_t newCount = (size_t)this->scriptAddedCount + 1;  // src: GUESS (medium) grown count
                        Elem* newArr = new Elem[newCount];
                        size_t oldBytes = (size_t)this->scriptAddedCount * 8;  // src: GUESS (medium) bytes to copy
                        crt_memcpy_s_0c240(newArr, oldBytes + 8, oldArr, oldBytes);
                        ((char**)newArr)[(this->scriptAddedCount)++] = entry;
                        this->scriptAddedEntries = newArr;
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(oldArr, false);
                        owner->AddChange(0x80000000u);
                    }
                }
                c = count;
            } while (c);
        }
    }
}

// sub_1401ea760  name: TESLeveledList::~TESLeveledList  // src: COMMONLIB (vtable slot 0x0: ~TESLeveledList() override)
// sub_1401ea760: TESLeveledList dtor chain; sets vtables, base teardown, optional sized free (0x28) when flag bit0 set.
TESLeveledList* TESLeveledList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401ea760);
    try {
        *((void**)this) = TESLeveledList_vftable;
        this->ClearEntries();  // src: GUESS (low)
        *((void**)this) = BaseFormComponent_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
