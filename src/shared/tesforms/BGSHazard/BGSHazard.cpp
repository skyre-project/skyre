// BGSHazard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHazard.h
#include "polymorphic_object.h"
#include "types/Struct_140262530.h"
#include "skd_ints.h"
#include "types/TESModel.h"
#include "types/Struct_140154fe0.h"
#include "types/BGSHazard.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSDebris.h"
#include "global_names.h"  // global names
#include "types/Struct_140261400.h"
#include "types/BGSImpactDataSet.h"

namespace {
// Struct_140262530_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262530_child {
    unsigned char _pad_0[0x20];
    unsigned char modelComponent[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140262530_child) == 0x28, "Struct_140262530_child layout");
}

namespace {
// Struct_140262530_oldCache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262530_oldCache {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140262530_oldCache) == 0x10, "Struct_140262530_oldCache layout");
}

namespace {
// Struct_140262010_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140262010_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_140262010_unk00) == 0x76C, "Struct_140262010_unk00 layout");
}

namespace {
// Struct_140262530_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262530_cache {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk38;                        // 38
    unsigned char _pad_40[0x18];
    unsigned int queuedCapacity;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x24];
    unsigned char queuedArray[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140262530_cache) == 0x88, "Struct_140262530_cache layout");
}

namespace {
// Struct_140262530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262530_self {
    unsigned char _pad_0[0x40];
    Struct_140262530_child* lightForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140262530_self) == 0x48, "Struct_140262530_self layout");
}
struct MemoryManager;

// Opaque_140262530_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140262530_extra;

namespace {
// Struct_140262010_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140262010_slot {
    Struct_140262010_unk00* threadBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140262010_slot) == 0x8, "Struct_140262010_slot layout");
}
extern "C" char DAT_14180ce50[];
extern "C" char DAT_14180d0f0[];
extern "C" char DAT_14180d128[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
struct BSStringPool__Entry;
extern "C" void TESObject_dtor_76980(void** self /* src: GUESS (low) same object as the ctor's self */);  // 140276980
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" void TESForm_LoadData(char* self, TESFile* rec, char* out, unsigned n);  // 1401e37d0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void TESImageSpaceModifiableForm_InitComponent(void* a, void* b);  // 1401e8670
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc1b8[];
extern "C" char DAT_1420dba60[];
extern "C" char DAT_1420dbd08[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" unsigned int TES_GetLODMult(void* self);  // 1401aa120
struct MemoryManager;
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self);  // 140fc8380
namespace {
struct Rec {
    unsigned lo;
    unsigned hi;
    int c;
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1402624f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402624f0_self {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modelName[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402624f0_self) == 0x50, "Struct_1402624f0_self layout");
}
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
namespace {
// Struct_1402624a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402624a0_self {
    unsigned char _pad_0[0xA8];
    void* table;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1402624a0_self) == 0xB0, "Struct_1402624a0_self layout");
}

// sub_140261f30  name: BGSHazard::~BGSHazard  // src: LE_MAP (??1BGSHazard@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140261f30: BGSHazard-style ctor; sets vtables at +0/+0x30/+0x40/+0x30, calls init helpers, tail-jumps to sub_140276980.
void BGSHazard::Destruct() {
    SKD_FN(140261f30);
    ((void**)this)[0] = BGSHazard_vftable;
    ((void**)this)[6] = BGSHazard_vftable_TESFullName;
    void** child = (void**)this + 8;  // src: GUESS (low) sub-object at +0x40
    ((void**)this)[14] = BaseFormComponent_vftable;
    ((void**)this)[13] = BaseFormComponent_vftable;
    *child = BGSHazard_vftable_TESModel;
    TESModel_dtor_ea9e0(child);
    ((void**)this)[6] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 7));
    ((void**)this)[6] = BaseFormComponent_vftable;
    TESObject_dtor_76980((void**)this);
}

// sub_140262010  name: BGSHazard::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Record chunk reader: dispatches on 4-char tag, reads sub-records, byteswaps when a2 flag set.
bool BGSHazard::Load(TESFile* mod) {
    SKD_FN(140262010);
    int chunkID;  // src: GUESS (medium) current 4-char record tag
    unsigned int value;  // src: GUESS (medium) 4-byte sub-record payload
    unsigned long long chunkBuffer[9];  // src: GUESS (medium) scratch buffer for string read

    if ((unsigned char)mod->GetTESForm() != 0x33)
        return 0;
    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);
    chunkID = mod->GetCurrentSubRecordType();
    if (!chunkID)
        return 1;

    for (;;) {
        if (chunkID > 0x4C444F4D) {
            switch (chunkID) {
            case 0x4C4C5546:
                TESFullName_LoadFullNameChunk((char*)&static_cast<TESFullName&>(*this), mod);
                break;
            case 0x4D414E4D:
                value = 0;
                mod->ReadData(&value, 4u);
                if (mod->isBigEndian)
                    value = _byteswap_ulong(value);
                *(unsigned long long*)&this->imageSpaceModifying = value;
                break;
            case 0x54444F4D:
                TESModel_LoadModelChunk((long long*)&static_cast<TESModel&>(*this), mod);
                break;
            }
        } else if (chunkID == 0x4C444F4D) {
            TESModel_LoadModelChunk((long long*)&static_cast<TESModel&>(*this), mod);
        } else {
            switch (chunkID) {
            case 0x41544144: {
                TESForm_LoadData((char*)this, mod, (char*)&this->data, 0x38u);
                if (mod->isBigEndian) {
                    unsigned int* d = (unsigned int*)&this->data;
                    d[0] = _byteswap_ulong(d[0]);
                    d[1] = _byteswap_ulong(d[1]);
                    d[2] = _byteswap_ulong(d[2]);
                    d[3] = _byteswap_ulong(d[3]);
                    d[4] = _byteswap_ulong(d[4]);
                    d[5] = _byteswap_ulong(d[5]);
                    *(unsigned long long*)&this->data.spell = _byteswap_uint64((unsigned long long)this->data.spell);
                    *(unsigned long long*)&this->data.light = _byteswap_uint64((unsigned long long)this->data.light);
                    *(unsigned long long*)&this->data.sound = _byteswap_uint64((unsigned long long)this->data.sound);
                    *(unsigned long long*)&this->data.impactDataSet = _byteswap_uint64((unsigned long long)this->data.impactDataSet);
                }
                break;
            }
            case 0x44414D56:
                ((TESForm*)this)->LoadVMData(mod);
                break;
            case 0x44494445: {
                Struct_140262010_slot* slot = (Struct_140262010_slot*)((char*)__readgsqword(0x58) + 8ull * g_tls_index);
                int* threadFlag = &slot->threadBlock->unk768;  // src: GUESS (medium) per-thread state flag
                int savedFlag = *threadFlag;  // src: GUESS (medium) flag value to restore
                *threadFlag = 0x65;
                MemoryManager_AutoScrapBuffer_ctor(chunkBuffer, mod->actualChunkSize, 8);
                char* buffer = (char*)chunkBuffer[0];  // src: GUESS (medium) editor ID text buffer
                mod->ReadData(buffer, 0x200u);
                this->SetFormEditorID(buffer);
                MemoryManager_AutoScrapBuffer_dtor(chunkBuffer);
                *threadFlag = savedFlag;
                break;
            }
            case 0x444E424F:
                this->LoadObjectBound(mod);
                break;
            }
        }

        if (mod->NextChunk()) {
            chunkID = mod->GetCurrentSubRecordType();
            if (chunkID)
                continue;
        }
        return 1;
    }
}

// sub_1402622f0  name: BGSHazard::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1402622f0: refresh cached form pointers (RTTI-cast slots at +0x98/+0xA0/+0xA8, +0xB0 via 0x140559a10) when flag bit 3 clear, then finalize.
long long BGSHazard::InitItemImpl_1402622f0() {
    SKD_FN(1402622f0);
    uint32_t flags = this->formFlags;  // src: GUESS (medium) (cached flags word)
    u64 result = flags >> 3;
    // bit 3 set: cached pointers are already resolved, skip the refresh
    if ((flags & 8) == 0) {
        unsigned itempInt /* name src: FO4_PDB */ = *(unsigned*)&this->data.light;  // name was: formID (GUESS medium) (cached form ID slot)
        if (itempInt) {
            TESFile* file = TESForm_GetFile((char*)this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempInt, file);  // src: GUESS (low)
            TESForm* form = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (medium) (lookup result)
            *(void**)&this->data.light = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectLIGH_TypeDescriptor, 0);
        }
        itempInt = *(unsigned*)&this->data.sound;
        if (itempInt) {
            TESFile* file = TESForm_GetFile((char*)this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempInt, file);  // src: GUESS (low)
            *(void**)&this->data.sound = BGSAudio_GetSoundDescriptor_59a10(itempInt);
        }
        itempInt = *(unsigned*)&this->data.spell;
        if (itempInt) {
            TESFile* file = TESForm_GetFile((char*)this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempInt, file);  // src: GUESS (low)
            TESForm* form = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (medium) (lookup result)
            *(void**)&this->data.spell = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, MagicItem_TypeDescriptor, 0);
        }
        itempInt = *(unsigned*)&this->data.impactDataSet;
        if (itempInt) {
            TESFile* file = TESForm_GetFile((char*)this, -1);  // src: GUESS (low)
            TESForm_AddCompileIndex(&itempInt, file);  // src: GUESS (low)
            TESForm* form = TESForm_GetFormByNumericID(itempInt);  // src: GUESS (medium) (lookup result)
            *(void**)&this->data.impactDataSet = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSImpactDataSet_TypeDescriptor, 0);
        }
        TESImageSpaceModifiableForm_InitComponent(&static_cast<TESImageSpaceModifiableForm&>(*this), this);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return result;
}

// sub_140262530  name: BGSHazard::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSHazard@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSHazard (+0x68))
long long BGSHazard::QueueModelsImpl(Struct_140262530* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, Opaque_140262530_extra* extra /* src: GUESS (low) */) {
    SKD_FN(140262530);
    Struct_140262530_self* self /* src: GUESS (medium) */ = (Struct_140262530_self*)this;
    long long ret = BSFixedString_length((char* const*)((char*)self - 0x20));  // src: GUESS (low)
    char* cacheRef = 0;  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    if ((int)ret) {
        TESModel* sub = (TESModel*)((char*)self - 0x28);  // src: GUESS (low)
        if ((char*)self == (char*)0x68)
            sub = 0;
        rec.lo = TES_GetLODMult((char*)self - 0x68);
        rec.hi = 3;
        rec.c = 0x1010001;
        if (ctx->queuedHandles == nullptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            Struct_140262530_cache* cache = (Struct_140262530_cache*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
            if (cache) {
                ((void* (*)(char*, unsigned, void*))BSQueuedResourceCollectionBase_ctor_c8380)((char*)cache, ctx->unk18, ctx->unk10);
                cache->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
                cache->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
                cacheRef = (char*)&cache->queuedCapacity;
                cache->queuedCapacity = 0x80000000;
                BSTArrayBase_ctor((char*)&cache->queuedArray);
                cache->vtbl = TESModelDB_TESQueuedHandles_vftable;
                cache->unk38 = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
            } else {
                cache = 0;
            }
            Struct_140262530_oldCache* oldCache = (Struct_140262530_oldCache*)ctx->queuedHandles;  // src: GUESS (medium)
            if ((char*)cache != (char*)oldCache) {
                if (cache)
                    _InterlockedIncrement((volatile long*)&cache->refCount);
                ctx->queuedHandles = cache;
                if (oldCache && _InterlockedExchangeAdd((volatile long*)&oldCache->refCount, -1) == 1)
                    ((PolymorphicObject*)oldCache)->DeletingDtor(1);
            }
        }
        TESModelDB_TESQueuedHandles_AddRequest(ctx->queuedHandles, sub, &rec);
    }
    Struct_140262530_child* child = self->lightForm;  // src: GUESS (medium)
    if (child) {
        char* childObj = (char*)&child->modelComponent;  // src: GUESS (medium)
        typedef long long (*Fn)(char*, char*, unsigned, void*, unsigned long long, char*, unsigned long long, int);
        Fn fn = (Fn)(*(void**)(*(char**)childObj + 0x20));  // src: GUESS (medium)
        return fn(childObj, (char*)ctx, flags, extra, 0xFFFFFFFFFFFFFFFEull, cacheRef, *(unsigned long long*)&rec, rec.c);
    }
    return ret;  // src: GUESS (low)
}

// sub_140262730  name: BGSHazard::~BGSHazard  // src: COMMONLIB (vtable slot 0x0: ~BGSHazard() override)
BGSHazard* BGSHazard::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) (bit 0 selects free) */) {
    SKD_FN(140262730);
    (*(void**)this) = BGSHazard_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = BGSHazard_vftable_TESFullName;
    Struct_140154fe0* vtblShared = (Struct_140154fe0*)BaseFormComponent_vftable;  // src: GUESS (low) (vtable address reused for two slots)
    (*(void**)&static_cast<TESImageSpaceModifiableForm&>(*this)) = vtblShared;
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = vtblShared;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSHazard_vftable_TESModel;
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = vtblShared;
    TESObject_dtor_76980((void**)this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0xb8u);
    return this;
}

// sub_1402624f0  name: BGSHazard::TestHavokLayer  // src: FO4_PDB (BGSHazard::TestHavokLayer, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.740), agrees with candidate rank 1)
// sub_1402624f0: if sub_140eb1380(this+0x48) is nonzero, call vfunc[4] on this+0x40 and tail-return sub_14025f240 of the result; else return the first result.
long long BGSHazard::TestHavokLayer() {
    SKD_FN(1402624f0);
    Struct_1402624f0_self* self /* src: GUESS (high) */ = (Struct_1402624f0_self*)this;
    long long nameLength = BSFixedString_length((char* const*)&self->modelName);  // src: GUESS (medium)
    if ((int)nameLength) {
        char* nameOwner = (char*)&self->model;  // src: GUESS (low)
        BGSDebris* vfResult = (BGSDebris*)((*(long long (**)(void*))(*(char**)nameOwner + 0x20))(nameOwner));  // src: GUESS (medium)
        return vfResult->Load3D();
    }
    return nameLength;  // src: GUESS (low)
}

// sub_1402624a0  name: BGSHazard::GetDecalTextureSet  // src: FO4_PDB (order: between 1402622f0 and 1402624f0; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
long long BGSHazard::GetDecalTextureSet(unsigned key /* src: GUESS (low) */) {
    SKD_FN(1402624a0);
    Struct_1402624a0_self* self /* src: GUESS (medium) */ = (Struct_1402624a0_self*)this;
    BGSImpactDataSet* table = (BGSImpactDataSet*)self->table;  // src: GUESS (medium)
    Struct_140261400* entry;  // src: GUESS (medium)
    if (table && (entry = (Struct_140261400*)table->GetImpactData(key)) != 0)
        return (long long)entry->decalTextureSet;
    return 0;
}
