// BGSBodyPart: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBodyPart.h
#include "types/BGSBodyPart.h"
#include "types/TESModel.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/BGSBodyPartData.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BGSPreloadable.h"
#include "polymorphic_object.h"
#include "types/BSAutoQueuedResourceCollection.h"
#include "types/MemoryManager.h"
#include "types/QueuedFile.h"
#include <intrin.h>
#include "types/Struct_140261450.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSDebris.h"
namespace {
// Struct_14038a300_refs: the fields this code uses; src: SHAPE (class not known)
struct Struct_14038a300_refs {
    unsigned char _pad_0[0x88];
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char _pad_98[0x10];
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    unsigned char _pad_B8[0x20];
    void* unkD8;                        // D8
    void* unkE0;                        // E0
};
}

namespace {
// Struct_14038aca0_prevObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14038aca0_prevObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140389ed0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140389ed0_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char targetName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ikStartNodeName[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* partName;                        // 18  src: GUESS (medium)
    unsigned char goreTargetName[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char explosionSpecialDebris[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSBodyPart)
    long long poseModel;                    // 50  src: GUESS (low)
    unsigned char _pad_58[0x20];
    unsigned char partData[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140389ed0_self_2) == 0x80, "Struct_140389ed0_self_2 layout");
}
namespace {
}
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" long long TESModel_LoadModelChildDataChunk(char* a1, TESFile* a2);  // 1401eaf00
extern "C" long long BGSLocalizedString_LoadChunk(char** out, TESFile* file);  // 14020d450
extern "C" void sub_140389910(char* self, TESFile* file);
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
// 140eb1250
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned int size, unsigned int align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
struct TESFile;
struct TESForm;
// Opaque_14038a300_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038a300_self;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* srcType, void* tgtType, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd80[];
extern "C" char DAT_1420dbd08[];
extern "C" char DAT_1420dfbc8[];
namespace {
__forceinline void ResolveRef(
    char* self, /* src: GUESS (low) */
    char* form, /* src: GUESS (low) */
    unsigned srcOff, /* src: GUESS (medium) */
    unsigned dstOff, /* src: GUESS (medium) */
    void* tgt /* src: GUESS (low) */) {
    unsigned key = *(unsigned*)(self + srcOff);  // src: GUESS (medium) (form ID stored at this+srcOff)
    if (key) {
        TESFile* ctx = TESForm_GetFile((TESForm*)form, -1);  // src: GUESS (low) (lookup context for key)
        TESForm_AddCompileIndex((TESForm*)&key, ctx);
        TESForm* lookedUp = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) (returned by key lookup)
        *(void**)(self + dstOff) = RTDynamicCast_a97da(lookedUp, 0, (void*)TESForm_TypeDescriptor, tgt, 0);
    }
}
}
namespace {
// Struct_14038aca0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038aca0_child {
    unsigned char _pad_0[0x20];
    unsigned char preloadable[0x60];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char explosionPreloadable[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14038aca0_child) == 0x88, "Struct_14038aca0_child layout");
}
namespace {
// Struct_14038aca0_request_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038aca0_request_2 {
    unsigned char _pad_0[0x10];
    void* queuedFile;                        // 10  src: GUESS (low)
    unsigned int priority;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14038aca0_request_2) == 0x20, "Struct_14038aca0_request_2 layout");
}
namespace {
// Struct_14038aca0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038aca0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk38;                        // 38
    unsigned char _pad_40[0x18];
    unsigned char queuedCapacity[0x28];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char queuedCount[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14038aca0_obj) == 0x88, "Struct_14038aca0_obj layout");
}
namespace {
// Struct_14038aca0_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038aca0_request {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14038aca0_request) == 0x20, "Struct_14038aca0_request layout");
}
namespace {
}
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self);  // 140fc8380
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417e2c48[];
extern "C" char DAT_1417e2ce8[];
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
struct BGSImpactDataSet;
namespace {
// Struct_14038aeb0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038aeb0_unk28 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14038aeb0_unk28) == 0x28, "Struct_14038aeb0_unk28 layout");
}
namespace {
// Struct_14038aeb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSBodyPart at the same offsets
struct Struct_14038aeb0_self {
    unsigned char _pad_0[0x28];
    Struct_14038aeb0_unk28* explosionSpecialDebris;      // 28
    unsigned char modelPath[0x58];          // 30
    void* explosionGenericDebris;                        // 88
    void* explosion;                        // 90
    unsigned char _pad_98[0x10];
    void* dismemberGenericDebris;                        // A8
    void* dismemberExplosion;                        // B0
    unsigned char _pad_B8[0x20];
    void* dismemberImpactDataSet;                        // D8
    void* explosionImpactDataSet;                        // E0
};
static_assert(sizeof(Struct_14038aeb0_self) == 0xE8, "Struct_14038aeb0_self layout");
}
extern "C" void BGSDebris_TestHavokLayer_5f180(BGSDebris* p);  // 14025f180
extern "C" long long BGSExplosion_TestHavokLayer(void* p);  // 140261450
extern "C" long long BGSImpactDataSet_TestHavokLayer(BGSImpactDataSet* p);  // 14031e7a0

// sub_140389ed0  name: BGSBodyPart::Load  // src: LE_MAP (?Load@BGSBodyPart@@QAE_NPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140389ed0: BGSBodyPart::Load from TESFile
bool BGSBodyPart::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(140389ed0);
    BGSBodyPart* self /* src: GUESS (medium) */ = this;
    if (!file)
        return false;

    if (file->GetCurrentSubRecordType() == 0x4E545042) {
        BGSLocalizedString_LoadChunk(&((Struct_140389ed0_self_2*)self)->partName, file);
        if (!file->NextChunk())
            return false;
    }

    if (file->GetCurrentSubRecordType() == 0x4D414E50) {
        TESModel_LoadModelChunk(&((Struct_140389ed0_self_2*)self)->poseModel, file);
        if (!file->NextChunk())
            return false;
    }

    if (file->GetCurrentSubRecordType() != 0x4E4E5042)
        return false;

    {
        ScrapBuf buf(file->actualChunkSize, 8);
        char* p = (char*)buf.ptr;
        TESFile_GetChunkData((char*)file, p);
        BSFixedString_MoveAssign((char*)self, (char*)&FixedStr(p));
    }

    if (!file->NextChunk())
        return false;

    if (file->GetCurrentSubRecordType() != 0x544E5042)
        return false;

    {
        ScrapBuf buf(file->actualChunkSize, 8);
        char* p = (char*)buf.ptr;
        TESFile_GetChunkData((char*)file, p);
        BSFixedString_MoveAssign((char*)((Struct_140389ed0_self_2*)self)->targetName, (char*)&FixedStr(p));
    }

    if (!file->NextChunk())
        return false;

    if (file->GetCurrentSubRecordType() == 0x494E5042) {
        ScrapBuf buf(file->actualChunkSize, 8);
        char* p = (char*)buf.ptr;
        TESFile_GetChunkData((char*)file, p);
        BSFixedString_MoveAssign((char*)((Struct_140389ed0_self_2*)self)->ikStartNodeName, (char*)&FixedStr(p));
        if (!file->NextChunk())
            return false;
    }

    if (file->GetCurrentSubRecordType() != 0x444E5042)
        return false;

    sub_140389910((char*)((Struct_140389ed0_self_2*)self)->partData, file);
    // Default to 0.1f (0x3DCCCCCD) when these float fields were never loaded.
    if (self->unkEC == 0.0f)
        *(unsigned int*)&self->unkEC = 0x3DCCCCCD;
    if (self->dismemberGenericDebrisScale == 0.0f)
        *(unsigned int*)&self->dismemberGenericDebrisScale = 0x3DCCCCCD;
    if (self->explosionGenericDebrisScale == 0.0f)
        *(unsigned int*)&self->explosionGenericDebrisScale = 0x3DCCCCCD;

    if (!file->NextChunk() || file->GetCurrentSubRecordType() != 0x314D414E)
        return false;

    unsigned int chunkSize /* src: GUESS (medium) */ = file->actualChunkSize;
    if (chunkSize) {
        ScrapBuf buf(chunkSize, 8);
        char* p = (char*)buf.ptr;
        TESFile_GetChunkData((char*)file, p);
        ((TESModel*)((Struct_140389ed0_self_2*)self)->explosionSpecialDebris)->SetModel(p);
    }

    if (file->currentform.formVersion < 3u) {
        if (!file->NextChunk() || file->GetCurrentSubRecordType() != 0x324D414E)
            return file->currentform.formVersion < 2u;

        unsigned int chunkSize2 /* src: GUESS (medium) */ = file->actualChunkSize;
        if (chunkSize2) {
            ScrapBuf buf(chunkSize2, 8);
            TESFile_GetChunkData((char*)file, (char*)buf.ptr);
        }

        if (!file->NextChunk() || file->GetCurrentSubRecordType() != 0x334D414E)
            return file->currentform.formVersion < 2u;

        unsigned int chunkSize3 /* src: GUESS (medium) */ = file->actualChunkSize;
        if (chunkSize3) {
            ScrapBuf buf(chunkSize3, 8);
            TESFile_GetChunkData((char*)file, (char*)buf.ptr);
        }
    }

    if (!file->NextChunk() || file->GetCurrentSubRecordType() != 0x344D414E)
        return file->currentform.formVersion < 2u;

    unsigned int chunkSize4 /* src: GUESS (medium) */ = file->actualChunkSize;
    if (chunkSize4) {
        ScrapBuf buf(chunkSize4, 8);
        char* p = (char*)buf.ptr;
        TESFile_GetChunkData((char*)file, p);
        BSFixedString_MoveAssign((char*)((Struct_140389ed0_self_2*)self)->goreTargetName, (char*)&FixedStr(p));
    }

    if (file->NextChunk() && file->GetCurrentSubRecordType() == 0x354D414E) {
        if (file->actualChunkSize != 0)
            TESModel_LoadModelChildDataChunk((char*)((Struct_140389ed0_self_2*)self)->explosionSpecialDebris, file);
    }

    return true;
}

// sub_14038a300  name: BGSBodyPart::InitItem  // src: LE_MAP (?InitItem@BGSBodyPart@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038a300: if form not flagged (bit 3 of +0x10), resolve six form-ref fields at this+0x88..0xe0 via lookup and RTTI cast.
void BGSBodyPart::InitItem(BGSBodyPartData* form /* src: GUESS (medium) */) {
    SKD_FN(14038a300);
    Opaque_14038a300_self* self /* src: GUESS (low) */ = (Opaque_14038a300_self*)this;
    if (form && !(((form->formFlags) >> 3) & 1)) {
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unk90), offsetof(Struct_14038a300_refs, unk90), BGSExplosion_TypeDescriptor);
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unk88), offsetof(Struct_14038a300_refs, unk88), BGSDebris_TypeDescriptor);
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unkB0), offsetof(Struct_14038a300_refs, unkB0), BGSExplosion_TypeDescriptor);
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unkA8), offsetof(Struct_14038a300_refs, unkA8), BGSDebris_TypeDescriptor);
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unkD8), offsetof(Struct_14038a300_refs, unkD8), BGSImpactDataSet_TypeDescriptor);
        ResolveRef((char*)self, (char*)form, offsetof(Struct_14038a300_refs, unkE0), offsetof(Struct_14038a300_refs, unkE0), BGSImpactDataSet_TypeDescriptor);
    }
}

// sub_14038aca0  name: BGSBodyPart::QueueModels  // src: LE_MAP (?QueueModels@BGSBodyPart@@QAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Dispatches to resource-collection objects' virtual handlers and lazily creates/attaches the queued-model DB object.
long long BGSBodyPart::QueueModels(BSAutoQueuedResourceCollection* request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, QueuedFile* queueFileRef /* src: GUESS (low) */) {
    SKD_FN(14038aca0);
    BGSBodyPart* self /* src: GUESS (high) */ = this;
    long long result;  // src: GUESS (high)
    int initParams[3];  // src: GUESS (medium)
    result = BSFixedString_length((char* const*)(&self->modelPath));
    if ((int)result) {
        initParams[0] = 1;
        initParams[1] = 3;
        initParams[2] = 0x1010001;
        if (!request->queuedHandles) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14038aca0_obj* obj = (Struct_14038aca0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88ULL, 0, false);  // src: GUESS (medium)
            if (obj) {
                char* flagsSlot = (char*)&obj->queuedCapacity;  // src: GUESS (low)
                ((void* (*)(char*, unsigned, void*)) & BSQueuedResourceCollectionBase_ctor_c8380)((char*)obj, (((Struct_14038aca0_request_2*)request)->priority), (((Struct_14038aca0_request_2*)request)->queuedFile));
                obj->vtbl = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable;
                obj->unk38 = BSQueuedResourceCollection_BSResource_EntryDB_BSModelDB_DBTraits_2_vftable_BSResource_IEntryDB_PostFlushNotify;
                *(unsigned*)(flagsSlot) = 0x80000000u;
                BSTArrayBase_ctor((char*)&obj->queuedCount);
                obj->vtbl = TESModelDB_TESQueuedHandles_vftable;
                obj->unk38 = TESModelDB_TESQueuedHandles_vftable_BSResource_IEntryDB_PostFlushNotify;
            } else {
                obj = 0;
            }
            char* prevObj = (char*)request->queuedHandles;  // src: GUESS (medium)
            if ((char*)obj != prevObj) {
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->refCount);
                request->queuedHandles = obj;
                if (prevObj && _InterlockedExchangeAdd((volatile long*)&((Struct_14038aca0_prevObj*)prevObj)->refCount[0], -1) == 1)
                    ((PolymorphicObject*)prevObj)->DeletingDtor(1);
            }
        }
        TESModelDB_TESQueuedHandles_AddRequest(request->queuedHandles, &self->explosionSpecialDebris, initParams);
    }
    Struct_14038aca0_child* child;  // src: GUESS (medium)
    child = (Struct_14038aca0_child*)self->explosionGenericDebris;
    if (child) {
        char* handler = (char*)&child->preloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    child = (Struct_14038aca0_child*)self->explosion;
    if (child) {
        char* handler = (char*)&child->explosionPreloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    child = (Struct_14038aca0_child*)self->dismemberGenericDebris;
    if (child) {
        char* handler = (char*)&child->preloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    child = (Struct_14038aca0_child*)self->dismemberExplosion;
    if (child) {
        char* handler = (char*)&child->explosionPreloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    child = (Struct_14038aca0_child*)self->dismemberImpactDataSet;
    if (child) {
        char* handler = (char*)&child->preloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    child = (Struct_14038aca0_child*)self->explosionImpactDataSet;
    if (child) {
        char* handler = (char*)&child->preloadable;  // src: GUESS (low)
        result = ((long long (*)(void*, void*, unsigned int, void*))(*(const BGSPreloadable_vtbl**)handler)->QueueModelsImpl)(handler, request, flags, queueFileRef);
    }
    return result;
}

// sub_14038aeb0  name: BGSBodyPart::TestHavokLayer  // src: FO4_PDB (BGSBodyPart::TestHavokLayer, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14038aeb0: conditional vtable call on this+0x28, then release of member objects at +0x88..+0xE0 (last call is a tail jump).
void BGSBodyPart::TestHavokLayer() {
    SKD_FN(14038aeb0);
    Struct_14038aeb0_self* self = (Struct_14038aeb0_self*)this;
    if ((unsigned int)((long long (*)(void* self))BSFixedString_length)(&self->modelPath)) {
        BGSDebris* subObj = (BGSDebris*)((*(void* (**)(void*))(self->explosionSpecialDebris)->unk20)(&self->explosionSpecialDebris));  // src: GUESS (medium) object returned by vtable slot 4 of this+0x28
        subObj->Load3D();
    }
    BGSDebris* member88 = (BGSDebris*)self->explosionGenericDebris;  // src: GUESS (low) member at +0x88
    if (member88)
        BGSDebris_TestHavokLayer_5f180(member88);
    Struct_140261450* member90 = (Struct_140261450*)self->explosion;  // src: GUESS (low) member at +0x90
    if (member90)
        BGSExplosion_TestHavokLayer(member90);
    BGSDebris* memberA8 = (BGSDebris*)self->dismemberGenericDebris;  // src: GUESS (low) member at +0xA8
    if (memberA8)
        BGSDebris_TestHavokLayer_5f180(memberA8);
    Struct_140261450* memberB0 = (Struct_140261450*)self->dismemberExplosion;  // src: GUESS (low) member at +0xB0
    if (memberB0)
        BGSExplosion_TestHavokLayer(memberB0);
    BGSImpactDataSet* memberD8 = (BGSImpactDataSet*)self->dismemberImpactDataSet;  // src: GUESS (low) member at +0xD8
    if (memberD8)
        BGSImpactDataSet_TestHavokLayer(memberD8);
    BGSImpactDataSet* memberE0 = (BGSImpactDataSet*)self->explosionImpactDataSet;  // src: GUESS (low) member at +0xE0
    if (memberE0)
        BGSImpactDataSet_TestHavokLayer(memberE0);
}
