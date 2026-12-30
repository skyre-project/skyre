// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_1401d5ac0.h"
#include "types/Struct_1401d2af0.h"
#include "types/TESModel.h"
#include "types/DestructibleObjectData.h"
#include "types/BGSDestructibleObjectForm.h"
#include "mem_tag_scope_field64.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include "types/TESModelTextureSwap.h"
#include "types/TESForm.h"
#include "types/BaseFormComponent.h"
#include "types/ScrollItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Struct_1401d3420.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectACTI.h"
#include "types/QueuedFile.h"
#include "types/BGSModelMaterialSwap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401d2dc0_idx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401d2dc0_idx {
    unsigned char _pad_0[0x10];
    long long debris;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long textureSwap;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1401d2dc0_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401d2dc0_a1 {
    unsigned char _pad_0[0xE8];
    void* actorValueOwner;  // E8  src: GUESS (medium)
};
}

namespace {
// Struct_BGSDestructibleObjectForm_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BGSDestructibleObjectForm_data {
    unsigned char _pad_0[0x18];
    void* preloadedReplacementModels;  // 18  // src: FO4_PDB (confidence: high) (DestructibleObjectData::spPreloadedReplacementModels)
};
}

namespace {
// Struct_1401d2dc0_subObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d2dc0_subObj {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d2dc0_subObj) == 0x10, "Struct_1401d2dc0_subObj layout");
}

// Opaque_1401d2af0_ptrArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d2af0_ptrArray;

namespace {
// Struct_1401d2af0_stage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d2af0_stage {
    unsigned char _pad_0[0x20];
    void* stageObj;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d2af0_stage) == 0x28, "Struct_1401d2af0_stage layout");
}

namespace {
// Struct_1401d4cb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4cb0_entry {
    unsigned char stage;                // 00  src: GUESS (low)
    unsigned char healthPercent;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_1401d4cb0_entry) == 0x8, "Struct_1401d4cb0_entry layout");
}

namespace {
// Struct_1401d2dc0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d2dc0_rec {
    unsigned char _pad_0[0x8];
    void* explosion;                        // 08  src: GUESS (medium)
    void* cast;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d2dc0_rec) == 0x18, "Struct_1401d2dc0_rec layout");
}

namespace {
// Struct_1401d2af0_srcStage: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d2af0_srcStage {
    char damageStage;                         // 00  src: GUESS (medium)
    char healthPercent;                         // 01  src: GUESS (medium)
    char flags;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x1];
    int selfDamageRate;                          // 04  src: GUESS (low)
    long long explosion;                    // 08  src: GUESS (medium)
    long long debris;                    // 10  src: GUESS (medium)
    int debrisCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* replacementModel;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d2af0_srcStage) == 0x28, "Struct_1401d2af0_srcStage layout");
}

namespace {
// Struct_1401d4cb0_stageHeader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4cb0_stageHeader {
    unsigned int maxHealth;                 // 00  src: GUESS (medium)
    unsigned char stageCount;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* stages;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4cb0_stageHeader) == 0x10, "Struct_1401d4cb0_stageHeader layout");
}

extern "C" char vtbl_1417f7c50[];
extern "C" char vtbl_1417df548[];
extern "C" void BGSDestructibleObjectForm_Destroy(void*, int);  // 1401d6850
extern "C" void* _alloca(size_t);
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void DestructibleObjectStage_CreateReplacementModel(char* self);  // 1401d2410
extern "C" void* BGSDestructibleObjectForm_AllocateStages(BGSDestructibleObjectForm* self, unsigned char count);  // 1401d2fc0
extern "C" long long TESModel_LoadModelChildDataChunk(char* a1, long long a2);  // 1401eaf00
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
namespace {
struct Stage {
    unsigned char modelDamageStage;
    unsigned char hpPct;
    unsigned char flags;
    unsigned char pad3;
    unsigned selfDamage;
    void* explosion;
    void* debris;
    unsigned debrisCount;
    unsigned pad1c;
    char* model;
};

struct DestData {
    unsigned health;
    unsigned char count;
    unsigned char flags;
    unsigned short pad6;
    Stage** stages;
    unsigned d10;
    unsigned pad14;
    void* q18;

    static void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}

    __forceinline DestData() : health(0), count(0), flags(0), stages(0), d10(0), q18(0) {}
};

struct DestHdr {
    unsigned health;
    unsigned char count;
    unsigned char flags;
};

struct DstdRec {
    unsigned char b0;
    unsigned char idx;
    unsigned char b2;
    unsigned char b3;
    unsigned d4;
    unsigned d8;
    unsigned dc;
    unsigned d10;
};
}
extern "C" void* RTDynamicCast_a97da(void* p, long delta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char desc_1420db9a8[];
extern "C" char desc_1420dbc00[];
namespace {
__forceinline void mm_ensure() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
}
}
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dbd80[];
extern "C" char desc_1420dfbc8[];
extern "C" unsigned long long TESForm_GetFile(TESForm*, unsigned int);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(int*, unsigned long long);  // 1401e6d00
extern "C" void* TESForm_GetFormByNumericID(int);  // 1401e5860
extern "C" char DAT_1421a3788;
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void BGSDestructibleObjectForm_UpdateDamageStageNodes(void** obj, unsigned int flag);  // 1401d4ae0
extern "C" char DAT_1417f7c50[];
extern "C" char DAT_1417df548[];
namespace {
// Struct_1401d5ac0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5ac0_oldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d5ac0_oldObj) == 0x10, "Struct_1401d5ac0_oldObj layout");
}
namespace {
// Struct_1401d5ac0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5ac0_slot {
    unsigned char _pad_0[0x10];
    unsigned char useCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* preloadedModels;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5ac0_slot) == 0x20, "Struct_1401d5ac0_slot layout");
}
extern "C" QueuedFile* QueuedFile_ctor(char* self, unsigned char prio, void* arg);  // 140fc7900
extern "C" int QueuedFile_GetChildCount(void* self);  // 140fc7a10
extern "C" void BGSDestructibleObjectForm_QueueFiles(TESForm* self, TESBoundObject* a2, unsigned int prio, void* obj);  // 1401d5820

// sub_1401d26f0  name: BGSDestructibleObjectForm::~BGSDestructibleObjectForm  // src: FO4_PDB (order: between 1401d26b0 and 1401d2760; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 40, here 62)
// sub_1401d26f0 -- BGSDestructibleObjectForm component dtor body: free the data block, reset to
// the BaseFormComponent vtable.
void* BGSDestructibleObjectForm::Destruct() {
    SKD_FN(1401d26f0);
    ((void**)this)[0] = vtbl_1417f7c50;
    if (this->data) BGSDestructibleObjectForm_Destroy(this->data, 1);
    this->data = nullptr;
    ((void**)this)[0] = vtbl_1417df548;
    return ((void**)this)[0];
}

// sub_1401d2760  name: BGSDestructibleObjectForm::ClearDataComponent  // src: COMMONLIB (vtable slot 0x2: void ClearDataComponent() override)
// sub_1401d2760: if a1->[8] is non-null, call sub_1401d6850(p,1); then clear a1->[8]. Returns the callee result.
__int64 BGSDestructibleObjectForm::ClearDataComponent_1401d2760() {
    SKD_FN(1401d2760);
    __int64 destroyResult;  // src: GUESS (medium) (value returned by sub_1401d6850, the Destroy call)
    DestructibleObjectData* data = this->data;  // src: GUESS (high) (field read at offset 08)
    // Destroy the data component (flag 1) before dropping the pointer.
    if (data)
        destroyResult = ((__int64 (*)(void* p, int flag))BGSDestructibleObjectForm_Destroy)(data, 1);  // src: GUESS (low)
    this->data = nullptr;
    return destroyResult;  // src: GUESS (low)
}

// sub_1401d2790  name: BGSDestructibleObjectForm::LoadChunk  // src: LE_MAP (?LoadChunk@BGSDestructibleObjectForm@@SAXPAV1@PAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1401d2790 -- BGSDestructibleObjectForm::LoadChunk(record): parse DEST/DSTD/DMDL/DMDS/DMDT/DSTF sub-records.
void BGSDestructibleObjectForm::LoadChunk(TESFile* rec) {
    SKD_FN(1401d2790);
    if (!rec || !this)
        return;

    unsigned tag = rec->GetCurrentSubRecordType();  // src: GUESS (medium) sub-record signature read from the record
    DestData* data = (DestData*)this->data;  // src: GUESS (medium) destructible data block owned by this
    if (!data) {
        data = new DestData();
        *(DestData**)&this->data = data;
    }

    if (tag == 0x44545344) {  // 'DSTD'
        DstdRec r = {};  // src: GUESS (medium) raw DSTD payload
        rec->ReadData(&r, 0x14);
        if (rec->isBigEndian) {
            r.d4 = _byteswap_ulong(r.d4);
            r.d8 = _byteswap_ulong(r.d8);
            r.dc = _byteswap_ulong(r.dc);
            r.d10 = _byteswap_ulong(r.d10);
        }
        unsigned char idx = r.idx;  // src: GUESS (medium) stage index
        if (idx < data->count) {
            data->stages[idx]->modelDamageStage = r.b2;
            data->stages[idx]->hpPct = r.b0;
            data->stages[idx]->flags = r.b3;
            data->stages[idx]->selfDamage = r.d4;
            data->stages[idx]->explosion = (void*)(unsigned long long)r.d8;
            data->stages[idx]->debris = (void*)(unsigned long long)r.dc;
            data->stages[idx]->debrisCount = r.d10;
            for (unsigned sig = rec->GetCurrentSubRecordType(); sig != 0; sig = rec->GetCurrentSubRecordType()) {
                if (sig == 0x46545344)  // 'DSTF' ends the stage
                    break;
                switch (sig) {
                case 0x4c444d44: {  // 'DMDL'
                    DestructibleObjectStage_CreateReplacementModel((char*)data->stages[idx]);
                    unsigned n = rec->actualChunkSize;  // src: GUESS (medium) sub-record payload size
                    char* buf = (char*)_alloca(n);  // src: GUESS (medium) payload copy buffer
                    TESFile_GetChunkData((char*)rec, buf);
                    TESModel* model = (TESModel*)data->stages[idx]->model;
                    model->SetModel(buf);
                    break;
                }
                case 0x53444d44: {  // 'DMDS'
                    DestructibleObjectStage_CreateReplacementModel((char*)data->stages[idx]);
                    unsigned n = rec->actualChunkSize;  // src: GUESS (medium) sub-record payload size
                    unsigned* buf = (unsigned*)_alloca(n);  // src: GUESS (medium) payload copy buffer
                    rec->ReadData(buf, n);
                    TESModelTextureSwap_UnpackTextureSwapChunkData(data->stages[idx]->model, buf, n, rec->currentform.formVersion);
                    break;
                }
                case 0x54444d44:  // 'DMDT'
                    DestructibleObjectStage_CreateReplacementModel((char*)data->stages[idx]);
                    TESModel_LoadModelChildDataChunk(data->stages[idx]->model, (long long)rec);
                    break;
                }
                if (!rec->NextChunk())
                    break;
            }
        }
    } else if (tag == 0x54534544) {  // 'DEST'
        DestHdr hdr = {0, 0, 0};  // src: GUESS (medium) raw DEST header
        if (rec->actualChunkSize == 8) {
            rec->ReadData(&hdr, 8);
            if (rec->isBigEndian)
                hdr.health = _byteswap_ulong(hdr.health);
            unsigned char cnt = hdr.count;  // src: GUESS (medium) stage count
            data->health = hdr.health;
            data->flags = hdr.flags;
            data->count = cnt;
            if (cnt)
                data->stages = (Stage**)BGSDestructibleObjectForm_AllocateStages(this, cnt);
        } else {
            if (data)
                ((char* (*)(char* a1, char a2))BGSDestructibleObjectForm_Destroy)((char*)data, 1);
            this->data = nullptr;
        }
    }
}

// sub_1401d2af0  name: BGSDestructibleObjectForm::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401d2af0: copy the destructible-object component data from form a2 (BGSDestructibleObjectForm, found by
// dynamic_cast from BaseFormComponent) into the owner at a1: (re)allocates the stage table at a1+8 (header with a
// stage count byte at +4, pointer array at +8, each stage 0x28 bytes with an optional 0x38 data object at +0x20)
// and deep-copies every stage. If the source has no table the destination table is destroyed.
void BGSDestructibleObjectForm::CopyComponent(BaseFormComponent* rhs) {
    SKD_FN(1401d2af0);
    BGSDestructibleObjectForm* srcComp = (BGSDestructibleObjectForm*)RTDynamicCast_a97da(rhs, 0, desc_1420db9a8, desc_1420dbc00, 0);  // src: GUESS (medium)
    if (!srcComp)
        return;
    Struct_1401d2af0* srcTable = (Struct_1401d2af0*)*(char**)&(*(TESFileArray**)&srcComp->data);  // src: GUESS (medium)
    if (!srcTable) {
        DestructibleObjectData* oldData = this->data;  // src: GUESS (medium)
        if (oldData)
            BGSDestructibleObjectForm_Destroy(oldData, 1);
        this->data = nullptr;
        return;
    }
    DestructibleObjectData* table = this->data;  // src: GUESS (medium)
    if (table) {
        for (unsigned i = 0; i < table->numStages; table = this->data) {  // src: GUESS (medium)
            Struct_1401d2af0_stage* stage = (Struct_1401d2af0_stage*)((char**)table->stagesArray)[i];  // src: GUESS (medium)
            if (stage) {
                void** stageObj = (void**)stage->stageObj;  // src: GUESS (medium)
                if (stageObj)
                    ((PolymorphicObject*)stageObj)->DeletingDtor(1);
                operator_delete_sized(stage, 0x28);
            }
            ++i;
        }
        Opaque_1401d2af0_ptrArray* ptrArray = (Opaque_1401d2af0_ptrArray*)table->stagesArray;  // src: GUESS (medium)
        mm_ensure();
        MemoryManager_Instance_cbuffer.Deallocate(ptrArray, 0);
        ((DestructibleObjectData*)this->data)->stagesArray = 0;
    } else {
        mm_ensure();
        Struct_1401d5ac0* newTable = (Struct_1401d5ac0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (newTable) {
            newTable->unk00 = 0;
            newTable->unk04 = 0;
            newTable->unk08 = 0;
            newTable->unk10 = 0;
            newTable->unk18 = 0;
            *(char**)&this->data = (char*)newTable;
        } else {
            this->data = nullptr;
        }
    }
    (*(char*)&((DestructibleObjectData*)this->data)->flags) = srcTable->unk05;
    *(int*)this->data = srcTable->unk00;
    (*(char*)&((DestructibleObjectData*)this->data)->numStages) = srcTable->unk04;
    DestructibleObjectData* t = this->data;
    if (!t->numStages)
        return;
    ((DestructibleObjectData*)this->data)->stagesArray = BGSDestructibleObjectForm_AllocateStages(this, (*(char*)&((DestructibleObjectData*)this->data)->numStages));
    unsigned stageIdx = 0;  // src: GUESS (medium)
    DestructibleObjectData* dstTable = this->data;  // src: GUESS (medium)
    if (!dstTable->numStages)
        return;
    do {
        unsigned long long offset = 8ull * stageIdx;  // src: GUESS (medium)
        Struct_1401d2af0_srcStage* srcStage = (Struct_1401d2af0_srcStage*)*(char**)(offset + (char*)srcTable->unk08);  // src: GUESS (medium)
        Struct_1401d2af0_srcStage* dstStage = (Struct_1401d2af0_srcStage*)*(char**)(offset + (char*)dstTable->stagesArray);  // src: GUESS (medium)
        if (srcStage) {
            dstStage->healthPercent = srcStage->healthPercent;
            dstStage->selfDamageRate = srcStage->selfDamageRate;
            dstStage->damageStage = srcStage->damageStage;
            dstStage->flags = srcStage->flags;
            dstStage->explosion = srcStage->explosion;
            dstStage->debris = srcStage->debris;
            dstStage->debrisCount = srcStage->debrisCount;
            void** dstObj = (void**)dstStage->replacementModel;  // src: GUESS (medium)
            if (dstObj) {
                ((PolymorphicObject*)dstObj)->DeletingDtor(1);
                dstStage->replacementModel = 0;
            }
            if (srcStage->replacementModel) {
                mm_ensure();
                TESModelTextureSwap* mem = (TESModelTextureSwap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
                TESModelTextureSwap* newObj = mem ? ((BGSModelMaterialSwap*)mem)->Construct() : 0;  // src: GUESS (medium)
                dstStage->replacementModel = newObj;
                newObj->CopyComponent((BaseFormComponent*)srcStage->replacementModel);
            }
        }
        ++stageIdx;
        dstTable = this->data;
    } while (stageIdx < dstTable->numStages);
}

// sub_1401d2dc0  name: BGSDestructibleObjectForm::ResolveDestructionStages  // src: GUESS (confidence: medium) (iterates stage records with explosion +8, debris +0x10, model-swap +0x20 fields; called from every I)
// sub_1401d2dc0 (SkyrimSE.exe 1.7.104.0): for each record of the table at *(table+8): resolve the explosion (+8) and debris (+0x10) form ids via e5860 + RTTI casts, and run the deferred-fixup vfunc when a cast came back null; finally write the int of a vfunc result into the table head
// Partial: follows the decompile; the vtable-index and DAT_1421a3788 guard are taken from the disassembly.
void BGSDestructibleObjectForm::ResolveDestructionStages(ScrollItem* form /* src: GUESS (medium) */) {
    SKD_FN(1401d2dc0);
    typedef void (*fn_defer_t)(void*);
    typedef float (*fn_f_t)(void*, int);
    DestructibleObjectData* recs = this->data;  // src: GUESS (medium) record table header
    if (recs == 0) return;
    unsigned long long idx = 0;  // src: GUESS (high) loop index
    if ((char)recs->numStages != 0) {
        do {
            Struct_1401d2dc0_rec* rec = (Struct_1401d2dc0_rec*)((char**)recs->stagesArray)[idx];  // src: GUESS (medium) current record
            long long explosionId = (long long)rec->explosion;  // src: GUESS (medium) explosion form id
            if (explosionId != 0) {
                int formId = explosionId;  // src: GUESS (medium) form id
                unsigned long long fileIndex = TESForm_GetFile(form, 0xffffffffu);  // src: GUESS (low) compile index
                TESForm_AddCompileIndex(&formId, fileIndex);
                void* resolved = TESForm_GetFormByNumericID(formId);  // src: GUESS (low) looked-up form
                void* cast = __RTDynamicCast(resolved, 0, desc_1420db9f8, desc_1420dbd80, 0);  // src: GUESS (medium) RTTI-cast result
                rec->explosion = cast;
                recs = this->data;
                if (rec->explosion == 0 && form != nullptr && g_BGSBipedModelList_ResolveListFormRef_flag == 0) {
                    g_BGSBipedModelList_ResolveListFormRef_flag = 1;  // re-entry guard
                    void* obj = form;  // src: GUESS (medium) deferred-fixup target
                    ((fn_defer_t)(*(const TESForm_vtbl**)obj)->GetFormEditorID)(obj);  // class: RECORDED (memory, call not seen)
                    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                    recs = this->data;
                }
            }
            long long debrisId = ((Struct_1401d2dc0_idx*)(((char**)recs->stagesArray)[idx]))->debris;  // src: GUESS (medium) debris form id
            if (debrisId != 0) {
                int formId = debrisId;  // src: GUESS (medium) form id
                unsigned long long fileIndex = TESForm_GetFile(form, 0xffffffffu);  // src: GUESS (low) compile index
                TESForm_AddCompileIndex(&formId, fileIndex);
                void* resolved = TESForm_GetFormByNumericID(formId);  // src: GUESS (low) looked-up form
                void* cast = __RTDynamicCast(resolved, 0, desc_1420db9f8, desc_1420dfbc8, 0);  // src: GUESS (medium) RTTI-cast result
                rec->cast = cast;
                recs = this->data;
                if (rec->cast == 0 && form != nullptr && g_BGSBipedModelList_ResolveListFormRef_flag == 0) {
                    g_BGSBipedModelList_ResolveListFormRef_flag = 1;  // re-entry guard
                    void* obj = form;  // src: GUESS (medium) deferred-fixup target
                    ((fn_defer_t)(*(const TESForm_vtbl**)obj)->GetFormEditorID)(obj);  // class: RECORDED (memory, call not seen)
                    g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                    recs = this->data;
                }
            }
            TESModelTextureSwap* extra = (TESModelTextureSwap*)(((Struct_1401d2dc0_idx*)(((char**)recs->stagesArray)[idx]))->textureSwap);  // src: GUESS (low) third record field
            if (extra != nullptr) {
                extra->InitItem((BGSHeadPart*)form);
                recs = this->data;
            }
            idx = (unsigned int)idx + 1;
        } while ((unsigned int)idx < recs->numStages);
    }
    if (form->formType == '+') {
        Struct_1401d2dc0_subObj* subObj = (Struct_1401d2dc0_subObj*)(((Struct_1401d2dc0_a1*)form)->actorValueOwner);  // src: GUESS (low) vtable-bearing sub-object at +0xE8
        float value = ((fn_f_t)(*(const ActorValueOwner_vtbl**)(&(((Struct_1401d2dc0_a1*)form)->actorValueOwner)))->GetActorValue)(&(((Struct_1401d2dc0_a1*)form)->actorValueOwner), 0x18);  // src: GUESS (low) vfunc result
        *(int*)this->data = value;
    }
}

// sub_1401d4cb0  name: BGSDestructibleObjectForm::UpdateCurrentDamageStage  // src: LE_MAP (?UpdateCurrentDamageStage@BGSDestructibleObjectForm@@QAE_NPAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Percent-threshold lookup over a list; on match calls sub_1401d4ae0(obj, flag) and returns 1.
char BGSDestructibleObjectForm::UpdateCurrentDamageStage(TESObjectREFR* ref /* src: GUESS (high) */, bool fallback /* src: GUESS (medium) */) {
    SKD_FN(1401d4cb0);
    TESForm* self /* src: GUESS (medium) */ = (TESForm*)this;
    NiAVObject* obj3D = ref->Get3D2();  // src: GUESS (high)
    if (!obj3D) return 0;
    float health = ExtraDataList_GetObjectHealth(&ref->extraList);  // src: GUESS (high)
    unsigned int stage = 0;  // src: GUESS (high)
    if (health == -1.0f) {  // -1 means no health value stored; use fallback
        if (!fallback) return 0;
    } else {
        Struct_1401d4cb0_stageHeader* stageHeader = (Struct_1401d4cb0_stageHeader*)*(char**)&self->sourceFiles.array;  // src: GUESS (medium)
        float pct = (health * 100.0f) / (float)stageHeader->maxHealth;  // src: GUESS (high)
        float roundedPct = (float)(int)pct;  // src: GUESS (medium)
        if (roundedPct - pct < 0.0f) roundedPct = roundedPct + 1.0f;
        unsigned int stageCount = stageHeader->stageCount;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (high)
        if (stageHeader->stageCount) {
            do {
                unsigned int prevStage = stage;  // src: GUESS (medium)
                Struct_1401d4cb0_entry* entry;  // src: GUESS (high)
                if (stageHeader && i < stageCount)
                    entry = (Struct_1401d4cb0_entry*)*ARRAY_ELEMENT(unsigned char*, stageHeader->stages, i);
                else
                    entry = 0;
                if (entry->healthPercent < (unsigned char)(int)roundedPct) break;
                stage = entry->stage;
                i++;
                if (!(unsigned char)stage) stage = prevStage;
            } while (i < stageCount);
        }
        if (!stage) {
            if (!fallback) return 0;
        }
    }
    NiAVObject* targetObj = ref->Get3D2();  // src: GUESS (high)
    BGSDestructibleObjectForm_UpdateDamageStageNodes((void**)targetObj, stage);  // TESObjectREFR::SetOutOfRangeRecursive
    return 1;
}

// sub_1401d67f0  name: BGSDestructibleObjectForm::~BGSDestructibleObjectForm  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_1401d67f0: scalar deleting dtor for BGSDestructibleObjectForm (releases +8, optional sized free)
BGSDestructibleObjectForm* BGSDestructibleObjectForm::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401d67f0);
    (*(void**)this) = BGSDestructibleObjectForm_vftable;
    DestructibleObjectData* payload = this->data;  // src: GUESS (low) (owned pointer at +8, released below)
    if (payload)
        BGSDestructibleObjectForm_Destroy(payload, 1);
    this->data = 0;
    (*(void**)this) = BaseFormComponent_vftable;
    if ((deleteFlags & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(this, 0x10);  // bit 0 requests the sized free
    return this;  // src: GUESS (low)
}

// sub_1401d5ac0  name: BGSDestructibleObjectForm::PreloadReplacementModels  // src: FO4_PDB (order: between 1401d5580 and 1401d6a60; position, no other candidate close, 1 direct neighbour paired; FO4 size 308, here 300)
void* BGSDestructibleObjectForm::PreloadReplacementModels(TESObjectACTI* owner /* src: GUESS (low) */) {
    SKD_FN(1401d5ac0);
    Struct_1401d5ac0_slot* slot = (Struct_1401d5ac0_slot*)*(char**)&(*(TESFileArray**)&this->data);  // src: GUESS (medium) holder node at +0x8
    if (slot) {
        if (!slot->preloadedModels) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            QueuedFile* fresh = (QueuedFile*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) newly allocated object [retyped fresh -> QueuedFile: GUESS (confidence: medium), read off the code]
            if (fresh)
                fresh = QueuedFile_ctor((char*)fresh, 5, 0);
            Struct_1401d3420* slotReload = (Struct_1401d3420*)*(char**)&(*(TESFileArray**)&this->data);  // src: GUESS (low) re-read of holder node
            Struct_1401d5ac0_oldObj* oldObj = (Struct_1401d5ac0_oldObj*)slotReload->unk18;  // src: GUESS (medium) previously held object
            if ((char*)oldObj != (char*)fresh) {
                if (fresh)
                    _InterlockedIncrement((volatile long*)&fresh->refCount);
                slotReload->unk18 = fresh;
                if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
                    ((PolymorphicObject*)oldObj)->DeletingDtor(1);
            }
            BGSDestructibleObjectForm_QueueFiles((TESForm*)this, owner, 5, ((Struct_BGSDestructibleObjectForm_data*)(*(TESFileArray**)&this->data))->preloadedReplacementModels);
            if (!QueuedFile_GetChildCount(((Struct_BGSDestructibleObjectForm_data*)(*(TESFileArray**)&this->data))->preloadedReplacementModels)) {
                Struct_1401d3420* node2 = (Struct_1401d3420*)*(char**)&(*(TESFileArray**)&this->data);  // src: GUESS (low) holder node
                QueuedFile* staleObj = (QueuedFile*)node2->unk18;  // src: GUESS (medium) object rejected by check
                if (staleObj) {
                    node2->unk18 = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&staleObj->refCount, -1) == 1)
                        ((void (*)(void*, int))(*(QueuedFile_vtbl**)staleObj)->__vecDelDtor)(staleObj, 1);
                }
            }
        }
        slot = (Struct_1401d5ac0_slot*)*(char**)&(*(TESFileArray**)&this->data);
        if (slot->preloadedModels)
            _InterlockedIncrement((volatile long*)&slot->useCount);
    }
    return slot;  // src: GUESS (low)
}
