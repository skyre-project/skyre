// BGSFootstepSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSFootstepSet.h
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/BGSFootstepSet.h"
#include "types/TESForm.h"
#include "types/_enums.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/ScrapHeap.h"
#include "types/TESFile.h"
#include "types/BGSFootstep.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_14031ccd0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14031ccd0_self_el {
    unsigned char bucket[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14031ce20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031ce20_v3 {
    unsigned char _pad_0[0x30];
    unsigned int count;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031ce20_v3) == 0x34, "Struct_14031ce20_v3 layout");
}

namespace {
// Struct_14031cc70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031cc70_self {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSFootstepSet)
};
static_assert(sizeof(Struct_14031cc70_self) == 0x28, "Struct_14031cc70_self layout");
}

namespace {
// Struct_14031d180_tableEntry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14031d180_tableEntry {
    unsigned char _pad_0[0x10];
    unsigned int slotCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14031d180_tableEntry) == 0x18, "Struct_14031d180_tableEntry layout");
}

// Opaque_14031ce20_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031ce20_p;
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void sub_14031d250(void* p);
extern "C" void BGSFootstepSet_dtor_1d290(void* p);  // 14031d290
extern "C" char DAT_141830fe0[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
typedef uint64_t u64;
extern "C" void TESForm_LoadVMData(char* self, TESFile* form);  // 1401e6640
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long sz) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, sz, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct IAllocatorFunctor {
    void** vptr;
    __forceinline IAllocatorFunctor() : vptr(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};

struct HeapAllocatorFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline HeapAllocatorFunctor(void* a) {
        vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocatorFunctor() {}
};

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14031ccd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031ccd0_entry {
    unsigned char _pad_0[0x20];
    long long key;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031ccd0_entry) == 0x28, "Struct_14031ccd0_entry layout");
}
namespace {
// Struct_14031ccd0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031ccd0_bucket {
    unsigned char _pad_0[0x20];
    void* entries;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14031ccd0_bucket) == 0x38, "Struct_14031ccd0_bucket layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);

// sub_14031cc70  name: BGSFootstepSet::BGSFootstepSet  // src: LE_MAP (??0BGSFootstepSet@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSFootstepSet constructor: base ctor, vtable, 5x0x18 EH vector at +0x20, byte +0x1A = 0x6F.
long long BGSFootstepSet::Construct() {
    SKD_FN(14031cc70);
    TESForm* self = this;  // src: GUESS (medium)
    try {
        self->TESForm::Construct();  // base ctor (TESForm)
        (*(void**)self) = BGSFootstepSet_vftable;  // BGSFootstepSet vtable
        // +0x20: array of 5 elements, 0x18 bytes each, built through the EH vector ctor/dtor pair
        EHVectorConstructorIterator(((Struct_14031cc70_self*)self)->entries, 0x18, 5, sub_14031d250, BGSFootstepSet_dtor_1d290);
        self->formType = 0x6f;
    } catch (...) {
        throw;
    }
    return ((long long)this);  // src: GUESS (low)
}

// sub_14031cd90  name: BGSFootstepSet::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Builds an empty footstep set and destroys it again. The original no doubt meant to copy its data over this object, but
// nothing of that is left in retail: this object does not change.
void BGSFootstepSet::InitializeData() {
    SKD_FN(14031cd90);
    const int kMovementTypes = 5;
    alignas(BGSFootstepSet) char storage[sizeof(BGSFootstepSet)];
    BGSFootstepSet* blank = (BGSFootstepSet*)storage;

    blank->TESForm::Construct();
    *(const void**)blank = BGSFootstepSet_vftable;  // BGSFootstepSet's vtable
    EHVectorConstructorIterator(blank->entries, sizeof(blank->entries[0]), kMovementTypes, sub_14031d250, BGSFootstepSet_dtor_1d290);
    blank->formType = FormType::kFootstepSet;

    CRT_EHVectorDestructorIterator(blank->entries, sizeof(blank->entries[0]), kMovementTypes, BGSFootstepSet_dtor_1d290);
    blank->Destruct();
}

// sub_14031ce20  name: BGSFootstepSet::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14031ce20: loads form record chunks (XCNT, OBND, EDID, VMAD, DATA) into 5 BSTArray<u64> tables
bool BGSFootstepSet::Load(TESFile* mod /* src: COMMONLIB (Load a_mod) */) {
    SKD_FN(14031ce20);
    BGSFootstepSet* self /* src: GUESS (medium) */ = this;
    TESFile* file = mod;  // src: GUESS (high) (mod is the TESFile being read)
    Struct_14031ce20_v3* setRecord = (Struct_14031ce20_v3*)self;
    if (mod && mod->GetTESForm() == 0x6F) {
        TESForm_LoadForm((char*)setRecord, (char*)file);
        unsigned chunkType = file->GetCurrentSubRecordType();  // src: GUESS (high) (4-char record/subrecord tag)
        if (chunkType) {
            unsigned int counts[5];
            do {
                switch (chunkType) {
                case 0x41544144: {
                    unsigned int byteSize = file->actualChunkSize;
                    if (byteSize) {
                        unsigned int dwordCount = byteSize >> 2;
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                        unsigned int* buf = (unsigned int*)heap->Allocate(byteSize, 8);
                        file->ReadUInt32Array_1401d8e30(buf, dwordCount);

                        unsigned int* pCount = counts;
                        unsigned int* pSize = &setRecord->count;
                        u64 nArr = 5;
                        do {
                            void** pData = (void**)((char*)pSize - 0x10);
                            if (*pData)
                                *pSize = 0;
                            {
                                HeapAllocatorFunctor func(pData);
                                BSTArrayBase_SetAllocSize(pSize, (void***)&func, pSize[-2], *pCount, 8);
                            }
                            unsigned int req = *pCount;
                            unsigned int curCap;
                            bool ok;
                            if (!req || req == *pSize || (curCap = pSize[-2], req <= curCap) ||
                                (ok = curCap ? sub_140ce0d50(pData, req, *pSize, 0, 0, 8)
                                             : BSTArrayHeapAllocator_Allocate(pData, req, 8),
                                 ok)) {
                                *pSize = req;
                            }
                            for (unsigned int i = 0; i < *pCount; ++i) {
                                --dwordCount;
                                ((u64*)(*pData))[i] = buf[dwordCount];
                            }
                            pSize += 6;
                            ++pCount;
                            --nArr;
                        } while (nArr);

                        file = mod;
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
                        heap2->Deallocate((u64)buf);
                        setRecord = (Struct_14031ce20_v3*)self;
                    }
                    break;
                }
                case 0x44414D56:
                    TESForm_LoadVMData((char*)setRecord, file);
                    break;
                case 0x44494445: {
                    TagScope tag(0x65);
                    ScrapBuf scrap(file->actualChunkSize);
                    Opaque_14031ce20_p* p = (Opaque_14031ce20_p*)scrap.ptr;  // src: GUESS (medium) (scratch buffer for the EDID string)
                    file->ReadData(p, 0x200u);
                    ((TESForm*)setRecord)->SetFormEditorID((const char*)p);
                    break;
                }
                case 0x444E424F:
                    ((TESForm*)setRecord)->LoadObjectBound(file);  // class: GUESS (confidence: medium) (read, not recorded)
                    break;
                case 0x544E4358:
                    if (file->actualChunkSize == 0x14) {
                        file->ReadData(counts, 0x14u);
                        if (*(unsigned char*)&file->isBigEndian) {
                            volatile unsigned int* src = counts;
                            unsigned int* dst = counts;
                            u64 n = 5;
                            do {
                                *dst++ = _byteswap_ulong(*src++);
                                --n;
                            } while (n);
                        }
                    }
                    break;
                default:
                    break;
                }
                if (!file->NextChunk())
                    break;
                chunkType = file->GetCurrentSubRecordType();
            } while (chunkType);
        }
    }
    return 1;
}

// sub_14031d180  name: BGSFootstepSet::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Walks 5 pointer tables at a1+0x20, resolves nonzero slots via sub_1401e5ae0/6d00/5860, then calls sub_1401e60b0(a1,1) unless a1+0x10 bit 3 is set.
long long BGSFootstepSet::InitItemImpl_14031d180() {
    SKD_FN(14031d180);
    BGSFootstepSet* self = this;
    unsigned int formId = 0;  // src: GUESS (medium)
    unsigned int flagBits = self->formFlags >> 3;  // src: GUESS (low)
    if ((flagBits & 1) == 0) {
        Struct_14031d180_tableEntry* tableEntry = (Struct_14031d180_tableEntry*)&self->entries[0];  // src: GUESS (low)
        int tablesLeft = 5;  // src: GUESS (medium)
        do {
            unsigned int slotCount = tableEntry->slotCount;  // src: GUESS (medium)
            if (slotCount) {
                s64 byteOffset = 0;  // src: GUESS (medium)
                unsigned int slotsLeft = slotCount;  // src: GUESS (medium)
                do {
                    formId = *(unsigned int*)(*(char**)tableEntry + byteOffset);
                    if (formId) {
                        TESFile* ctxFile = TESForm_GetFile(self, -1);  // src: GUESS (low)
                        TESForm_AddCompileIndex(&formId, ctxFile);
                        TESForm* resolved = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
                        if (resolved && resolved->formType == 0x6e)
                            *(void**)(*(char**)tableEntry + byteOffset) = resolved;
                    }
                    byteOffset += 8;
                    --slotsLeft;
                } while (slotsLeft);
            }
            ++tableEntry;
            --tablesLeft;
        } while (tablesLeft);
        return TESForm_SetInitialized((char*)self, (char*)1);
    }
    return flagBits;
}

// sub_14031d370  name: BGSFootstepSet::~BGSFootstepSet  // src: COMMONLIB (vtable slot 0x0: ~BGSFootstepSet() override)
// Scalar deleting dtor: destroy 5-element array at +0x20, base dtor, conditional free(0x98).
BGSFootstepSet* BGSFootstepSet::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031d370);
    try {
        // Destroy the embedded array of 5 entries (0x18 bytes each) at +0x20.
        CRT_EHVectorDestructorIterator(this->entries, 0x18, 5, BGSFootstepSet_dtor_1d290);
        this->Destruct();
        if (flags & 1)
            operator_delete_sized(this, 0x98);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14031ccd0  name: BGSFootstepSet::FindFootstep  // src: GUESS (confidence: medium) (linear search of a bucket's entry array comparing key at +0x20, returns match or null)
// sub_14031ccd0 -- BGSFootstepSet: search bucket a2 (< 5; 0x18-byte records, array ptr at +0x20, count at +0x30)
// for the entry whose key at +0x20 equals *a3; returns the entry or 0.
BGSFootstep* BGSFootstepSet::FindFootstep(unsigned bucketIndex /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    SKD_FN(14031ccd0);
    TESForm* self /* src: GUESS (medium) */ = this;
    Struct_14031ccd0_entry* found = 0;  // src: GUESS (medium)
    if (bucketIndex < 5) {
        Struct_14031ccd0_bucket* bucket = (Struct_14031ccd0_bucket*)&((Struct_14031ccd0_self_el*)self)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
        unsigned entryCount = bucket->entryCount;  // src: GUESS (medium)
        Struct_14031ccd0_entry** cursor = entryCount ? (Struct_14031ccd0_entry**)bucket->entries : 0;  // src: GUESS (medium)
        Struct_14031ccd0_entry** endPtr = entryCount ? (Struct_14031ccd0_entry**)(&((unsigned long long*)bucket->entries)[(unsigned long long)entryCount]) : 0;  // src: GUESS (medium) [retyped endPtr -> Struct_14031ccd0_entry**: GUESS (confidence: low), read off the code]
        while (cursor != endPtr) {
            Struct_14031ccd0_entry* entry = *cursor;  // src: GUESS (medium)
            ++cursor;
            if (*key == entry->key) {
                found = entry;
                break;
            }
        }
    }
    return (BGSFootstep*)found;
}

// sub_14031d290  name: BGSFootstepSet::~BGSFootstepSet  // src: FO4_PDB (??1BGSFootstepSet@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.6, 2.2 above the next one)
// sub_14031d290: if *self != 0 { ed0(self); self->[+0x10]=0; ca0(&self->[+0x10]); } else ca0(&self->[+0x10]); tail-call f30(self)
void BGSFootstepSet::Destruct_14031d290() {
    SKD_FN(14031d290);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    try {
        // Free the buffer only when it is allocated, then clear the +0x10 member.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
