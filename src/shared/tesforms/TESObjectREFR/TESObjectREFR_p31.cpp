// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "engine_slots.h"
#include "types/BSMapBase.h"
#include "types/TESObjectCELL.h"
#include "types/ShadowSceneNode.h"
#include "types/TESSound.h"
#include "types/TESObjectLIGH.h"
#include "types/NiControllerManager.h"
#include "types/BSFadeNode.h"
#include "types/Struct_1401944d0.h"
#include "types/BSExtraData.h"
#include "types/ExtraWaterData.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/LOADED_REF_DATA.h"
#include "types/NiRefObject.h"
#include "types/BSAudioManager.h"
#include "types/BGSPrimitiveBox.h"
#include "types/_enums.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/NiNode.h"
#include "types/bhkWorldObject.h"
#include "types/NiObject.h"
#include "types/NiControllerSequence.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "types/Struct_1402ddd00.h"
#include "types/BSLight.h"
#include "types/BaseExtraList.h"
#include "types/ScrapHeap.h"
#include "types/TESForm.h"
#include <string.h>
#include "types/TESQuest.h"
#include "types/Actor.h"
#include "types/BGSLocation.h"
#include "types/BGSListForm.h"
#include "types/BGSLocationRefType.h"
#include "types/ConsoleLog.h"
#include "types/BGSAssociationType.h"
#include "types/BGSRelationship.h"
#include <math.h>
#include "types/BGSKeyword.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
#include "types/Struct_1401944d0_unk00_el.h"

namespace {
// Struct_14021fd70_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14021fd70_unk18 {
    unsigned char _pad_0[0x80];
    void* unk80;  // 80
};
}

namespace {
// Struct_1402f6800_newLink: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402f6800_newLink {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* havokObject;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140303010_nextRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140303010_nextRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140174460_GetParentCell_tls: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140174460_GetParentCell_tls {
    unsigned char _pad_0[0x5F0];
    char* backgroundLoading3D;                       // 5F0  // src: LE_MAP (TESObjectREFR::pBackgroundLoading3D)
    char* backgroundLoadingRef;                       // 5F8  // src: LE_MAP (TESObjectREFR::pBackgroundLoadingRef)
};
static_assert(sizeof(Struct_140174460_GetParentCell_tls) == 0x600, "Struct_140174460_GetParentCell_tls layout");
}

namespace {
// Struct_1402f4cc0_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f4cc0_desc {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f4cc0_desc) == 0x28, "Struct_1402f4cc0_desc layout");
}

namespace {
// Struct_140303010_initialRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140303010_initialRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140303010_initialRef) == 0x2C, "Struct_140303010_initialRef layout");
}

namespace {
// Struct_140279200_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140279200_unk40 {
    unsigned char _pad_0[0x80];
    void* blockFooter;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140279200_unk40) == 0x88, "Struct_140279200_unk40 layout");
}

namespace {
// Struct_1402f4cc0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f4cc0_base {
    unsigned char _pad_0[0x30];
    Struct_1402f4cc0_desc* unk30;  // 30
    unsigned char _pad_38[0x48];
    Struct_1402f4cc0_desc* staticSound;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x20];
    Struct_1402f4cc0_desc* activatorSound;  // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x60];
    Struct_1402f4cc0_desc* unk110;  // 110
};
static_assert(sizeof(Struct_1402f4cc0_base) == 0x118, "Struct_1402f4cc0_base layout");
}

namespace {
// Struct_140300270_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140300270_result {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140300270_result) == 0x20, "Struct_140300270_result layout");
}

namespace {
// Struct_140300270_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140300270_target {
    unsigned char _pad_0[0x540];
    float shadowBiasScale;  // 540  src: GUESS (low) (field of BSShadowLight)
};
static_assert(sizeof(Struct_140300270_target) == 0x544, "Struct_140300270_target layout");
}

namespace {
// Struct_140303010_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140303010_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140303010_vtbl) == 0x30, "Struct_140303010_vtbl layout");
}

namespace {
// Struct_140279200_loadedData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140279200_loadedData {
    unsigned char _pad_0[0x30];
    unsigned char allocator[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* lastBlockLink;                        // 38  src: GUESS (low)
    void* tailBlock;                        // 40  src: GUESS (medium)
    void* freeBlocks;                        // 48  src: GUESS (medium)
    void* writeCursor;                        // 50  src: GUESS (medium)
    void* readCursor;                        // 58  src: GUESS (low)
    int count;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140279200_loadedData) == 0x68, "Struct_140279200_loadedData layout");
}
struct ShadowSceneNode;

// Opaque_140174460_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140174460_child;

// Opaque_1402f4cc0_cell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402f4cc0_cell;

// Opaque_1402fdeb0_iter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fdeb0_iter;

// Opaque_1403508d0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403508d0_actor;

// Opaque_1403508d0_zero: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403508d0_zero;

namespace {
// Struct_1402fdbf0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fdbf0_target {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x49];
    unsigned short unk5A;  // 5A
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1402fdbf0_target) == 0x60, "Struct_1402fdbf0_target layout");
}

namespace {
// Struct_1403508d0_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403508d0_controller {
    void* unk00;  // 00
    unsigned char _pad_8[0x1D8];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403508d0_controller) == 0x1E8, "Struct_1403508d0_controller layout");
}
extern "C" void BSCurrent_ActionArray_dtor(void* obj);  // 140fcc500
extern "C" void operator_delete_sized(void* p, unsigned int sz);  // 1415a743c
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
struct RefHold {
    char* p;  // src: GUESS (medium) object held for the scope
    volatile long* rc;  // src: GUESS (medium) refcount slot at object+8
    RefHold(char* obj /* src: GUESS (medium) */) : p(obj) {
        if (p) {
            rc = (volatile long*)(p + 8);
            _InterlockedIncrement(rc);
        }
    }
    ~RefHold() {
        // Last reference released: call the object's vfunc slot 1 (DeleteThis).
        if (p && _InterlockedExchangeAdd(rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
struct Pair {
    float f;
    int i;
};
}
extern "C" void* DefaultAllocator_Allocate(void* pool, unsigned int size);  // 140ce3e60
extern "C" void BSTDeque_Clear(char* self);  // 14021eab0
extern "C" void LOADED_REF_DATA_ClearReplayDelayA(TESObjectREFR* self);  // 1402dd640
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec /* src: GUESS (low) record pointer passed to ReleaseOwnedBuffer */);  // 140ce2900
namespace {
struct SoundHandle {
    int id;
    char flag;
    int aux;
};
struct Obj140ccb320;
struct M3 {
    float m[12];
};
}
extern "C" void ExtraDataList_SetSoundHandle(char* list, const SoundHandle* p);  // 140160da0
extern "C" void ExtraDataList_GetSound(void* list, int* out);  // 140164a40
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void* self);  // 14016d850
extern "C" void BaseExtraList_RemoveExtraByType(long long self, unsigned long long type);  // 14017f8b0
extern "C" void TESObjectREFR_UpdateAddonNodeSoundsRecursive(TESObjectREFR* self, char* a2, bool inheritedRemove);  // 1402f52b0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" bool BSSoundHandle_SetPosition_c9a30(int* self, float a, float b, float c);  // 140cc9a30
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned DAT_14369a278;
namespace {
__forceinline char* GetParentCell(TESObjectREFR* self) {
    Struct_140174460_GetParentCell_tls* tls = (Struct_140174460_GetParentCell_tls*)((char**)__readgsqword(0x58))[g_tls_index];
    if ((char*)self == tls->backgroundLoadingRef)
        return tls->backgroundLoading3D;
    LOADED_REF_DATA* x = (LOADED_REF_DATA*)self->loadedData;
    if (!x)
        return 0;
    return (char*)x->data3D;
}
}
extern "C" __declspec(thread) char* tls_backgroundLoading3D;
extern "C" __declspec(thread) char* tls_backgroundLoadingRef;
extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkWorldObject_SetAVObject(bhkRefObject* self, NiAVObject* target, int id);  // 141047f70
extern "C" char DAT_1418290b8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float VATS_GetTargetUpdateMult(char* self);  // 1408083d0
extern "C" void* DAT_1431a5720;
extern "C" float DAT_143275608;
namespace {
// Struct_1402fdbf0_targetAlias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fdbf0_targetAlias {
    unsigned char _pad_0[0x10];
    unsigned short flags;  // 10  src: GUESS (low) (field of NiControllerManager)
    unsigned char _pad_12[0x3E];
    void* seqArray;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x2];
    unsigned short sequenceCount;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1402fdbf0_targetAlias) == 0x60, "Struct_1402fdbf0_targetAlias layout");
}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void BGSOpenCloseForm_HandleAnimEnd(TESObjectREFR* self, NiControllerSequence* item);  // 1401d99b0
extern "C" char BSAnimGroupSequence_PlaySounds(NiControllerSequence* item, char* self);  // 1402205f0
extern "C" void TESObjectREFR_EndSequence(TESObjectREFR* self, NiControllerSequence* item);  // 1402ef4f0
extern "C" __declspec(thread) unsigned int tls_memContext;
extern "C" char* UpdateAnimationBIPObjectVisitor_ctor(char* a, char* b);  // 140217bd0
extern "C" bool UpdateAnimationBIPObjectVisitor_call(void** a, char* b);  // 140217be0
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* anim /* src: GUESS (low) */, void* ctxPtr /* src: GUESS (low) */);  // 140553fc0
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

struct UpdateCtx {
    float f0;
    uint32_t pad4;
    uint64_t q8;
    uint64_t q10;
    uint64_t q18;
    uint64_t q20;
    uint8_t b28;
    uint8_t b29;
    uint8_t b2a;
    uint8_t b2b;
    uint16_t w2c;
    uint8_t b2e;
    uint8_t pad2f;
};
}
extern "C" float ExtraDataList_GetLightShadowDepthBias(long long extraList /* src: GUESS (medium) */);  // 14016c9c0
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" Struct_1402ddd00* ExtraDataList_GetLight(BaseExtraList* self);  // 140164450
extern "C" void TESObjectREFR_SetLightScale(TESObjectREFR* self, float scale, long long param_3, long long param_4);  // 14016c830
extern "C" unsigned char sub_14016cb90(void* self);
extern "C" void* vtbl_14182a558[];
extern "C" unsigned* ExtraDataList_GetEnableStateParent(BaseExtraList* self, unsigned* out);  // 140165560
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void** BSScrapMap_TESObjectREFR_bool_dtor(char* self);  // 140304110
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {
struct MapNode {
    MapNode* next;
    char* key;
    bool val;
};

struct ScrapMap {
    void** vtbl;
    uint32_t capacity;
    uint32_t pad0C;
    MapNode** buckets;
    uint32_t count;
    uint32_t pad1C;
    char* allocator;

    __forceinline ScrapMap() {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        ScrapHeap* alloc = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        count = 0;
        vtbl = vtbl_14182a558;
        allocator = (char*)alloc;
        capacity = 0x25;
        buckets = (MapNode**)alloc->Allocate(0x128, 8);
        memset(buckets, 0, 0x128);
    }

    __forceinline ~ScrapMap() {
        BSScrapMap_TESObjectREFR_bool_dtor((char*)this);
    }
};

__forceinline void ReleaseRef(char* ref) {
    char* rcObj = ref + 0x20;
    long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
    if (((prev - 1) & 0x3FF) == 0) {
        ((NiRefObject*)rcObj)->DeleteThis();
    }
}
}
extern "C" char sub_140345c50(TESObjectREFR*);
extern "C" char sub_140345cc0(TESObjectREFR* a);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836f68[];
extern "C" char TESQuest_IsStageDone(TESQuest* a, unsigned short b);  // 1403d0ec0
extern "C" char DAT_1418371f8[];
extern "C" char BGSLocation_IsRefAtLocation(BGSLocation* a, TESObjectREFR* b, bool c);  // 14029a690
extern "C" char str_141838510[];
extern "C" BGSLocation* TESQuest_GetAliasedLoc(char* s, int key);  // 1403d8610
extern "C" char DAT_1418385a8[];
extern "C" char DAT_141838588[];
extern "C" char DAT_141838688[];
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
extern "C" char DAT_141838b88[];
extern "C" char DAT_141838b70[];
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" BGSRelationship* BGSRelationship_GetRelationship(char* self, char* otherForm);  // 1403a5290
extern "C" char DAT_141838d60[];
extern "C" char DAT_141838d80[];
typedef char* (*StrFn)(char*);
struct BGSRelationship;
struct TESBoundObject;
extern "C" __declspec(thread) char tls_systemOutput;
extern "C" bool BGSRelationship_GetFamilyRelationship(BGSRelationship* rel);  // 1403a4b80
namespace {
__forceinline const char* GetRefName(char* ref) {
    return reinterpret_cast<const char* (*)(char*)>(&TESObjectREFR_GetBaseFullName)(ref);
}
}
extern "C" char* BGSLocation_FindLocationWithKeyword(char* head, BGSKeyword* apKeyword);  // 140299bd0
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, float* v);  // 1402f0ef0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* Actor_GetCharController(void* actor);  // 140675310
extern "C" int hkpCharacterContext_getState(void* p);  // 140b97880
extern "C" void bhkNiCollisionObject_ResetSim(void* node, bool f);  // 14106b550
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" const float DAT_1417fde5c;
extern "C" float DAT_1420a0298;

// sub_140279200  name: TESObjectREFR::SetModelHandle  // src: GUESS (confidence: medium) (moves the model database handle into a queue in loadedData; Clone3D and LoadGraphics call it after loading)
// sub_140279200 -- append an 0x88-byte node to the queue at p1+0x68: reuse the free-list head (+0x48) or allocate
// via sub_140ce3e60 when the tail block is full (+0x40 / +0x50), link it, bump the count (+0x60) and move the
// write cursor (+0x50) forward; then transfer *p2 into the node and clear *p2.
void TESObjectREFR::SetModelHandle_79200(void** item /* src: GUESS (medium) */) {
    SKD_FN(140279200);
    Struct_140279200_loadedData* loadedData = (Struct_140279200_loadedData*)this->loadedData;
    if (loadedData == nullptr) {
        return;
    }
    void** node = nullptr;  // src: GUESS (medium) queue node being appended
    if (loadedData->tailBlock == nullptr ||
        (node = (void**)loadedData->writeCursor, node == (void**)&((Struct_140279200_unk40*)loadedData->tailBlock)->blockFooter)) {
        // tail block full or absent: take a free node, or allocate a new block
        node = (void**)loadedData->freeBlocks;
        if (node == nullptr) {
            node = (void**)DefaultAllocator_Allocate(&loadedData->allocator, 0x88);
        } else {
            loadedData->freeBlocks = ((Struct_14021fd70_unk18*)node)->unk80;
        }
        ((Struct_14021fd70_unk18*)node)->unk80 = nullptr;
        *(void***)loadedData->lastBlockLink = node;
        loadedData->lastBlockLink = node + 0x10;
        loadedData->tailBlock = node;
        loadedData->writeCursor = node;
        if (loadedData->readCursor == nullptr) {
            loadedData->readCursor = node;
        }
    }
    loadedData->count = loadedData->count + 1;
    loadedData->writeCursor = node + 1;
    *node = *item;
    *item = nullptr;
}

// sub_1402dd590  name: TESObjectREFR::ReleaseOwnedData  // src: GUESS (confidence: medium) (releases refcounted members at +0x70/+0x68, tears down +0x30 sub-object, resets +0x10 record; looks )
void TESObjectREFR::ReleaseOwnedData() {
    SKD_FN(1402dd590);
    LOADED_REF_DATA_ClearReplayDelayA(this);
    LOADED_REF_DATA* holder = (LOADED_REF_DATA*)*(char**)&this->extraList;  // src: GUESS (low) pointer stored in extraList slot
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->unk00.data, -1) == 1)
        ((NiRefObject*)holder)->DeleteThis();
    holder = this->loadedData;
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->unk00.data, -1) == 1)
        ((NiRefObject*)holder)->DeleteThis();
    BSTDeque_Clear((char*)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this));
    const char* fileArray = (char*)&this->sourceFiles;  // src: GUESS (low) falls back to sourceFiles block when flag is set
    if (*(int*)this >= 0)
        fileArray = (char*)this->sourceFiles.array;
    if (fileArray) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)this);
        this->formFlags = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->formFlags);
}

// sub_1402f4cc0  name: TESObjectREFR::AttachSound  // src: LE_MAP (?AttachSound@TESObjectREFR@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402f4cc0 -- TESObjectREFR::AttachSound-style refresh
void TESObjectREFR::AttachSound(bool attach) {
    SKD_FN(1402f4cc0);
    TESBoundObject* base = this->data.objectReference;
    if (!base)
        return;

    if (attach) {
        if ((this->formFlags & 0x800800) == 0) {
            Struct_1402f4cc0_desc* desc = 0;  // src: GUESS (medium) (form-type specific sound/desc pointer)
            BGSPrimitiveBox* ofs = 0;  // src: GUESS (high) (fields halfExtent.x/halfExtent.y/halfExtent.z read as ofs[3..5])
            float px = this->data.location.x;  // src: GUESS (medium) (position copy of location.x)
            float py = this->data.location.y;  // src: GUESS (medium) (position copy of location.y)
            float pz = this->data.location.z;  // src: GUESS (medium) (position copy of location.z)
            float ax = px;  // src: GUESS (low) (sound start point x)
            float ay = py;  // src: GUESS (low) (sound start point y)
            float az = pz;  // src: GUESS (low) (sound start point z)
            float bx = NiPoint3_ZERO;  // src: GUESS (low) (sound end point x)
            float by = g_HighProcessData_ctor_float;  // src: GUESS (low) (sound end point y)
            float bz = g_HighProcessData_ctor_float_2;  // src: GUESS (low) (sound end point z)

            switch (base->formType) {
            case FormType::kSound:
                desc = ((Struct_1402f4cc0_desc*)((TESSound*)base)->descriptor);
                ofs = ExtraDataList_GetPrimitive(&this->extraList);
                if (ofs) {
                    M3 mat;  // src: GUESS (medium) (3x3 rotation matrix)
                    TESObjectREFR* ach = (TESObjectREFR*)((this->formType == FormType::kActorCharacter) ? ((char*)this) : 0);  // src: GUESS (low) (actor-character flag)
                    float rx = ach ? 0.0f : this->data.angle.x;  // src: GUESS (low) (rotation x, zeroed for actors)
                    float ry = ach ? 0.0f : this->data.angle.y;  // src: GUESS (low) (rotation y, zeroed for actors)
                    NiMatrix3_FromEulerAnglesXYZ(&mat, rx, ry, this->data.angle.z);
                    float ox = ofs->halfExtent.x;  // src: GUESS (medium) (offset x from primitive box)
                    float oy = ofs->halfExtent.y;  // src: GUESS (medium) (offset y from primitive box)
                    float oz = ofs->halfExtent.z;  // src: GUESS (medium) (offset z from primitive box)
                    float nx = -ox;  // src: GUESS (low) (negated offset x)
                    float ny = -oy;  // src: GUESS (low) (negated offset y)
                    float nz = -oz;  // src: GUESS (low) (negated offset z)
                    bx = (mat.m[3] * ny + mat.m[0] * nx + mat.m[6] * nz) + px;
                    ax = (mat.m[3] * oy + mat.m[0] * ox + mat.m[6] * oz) + px;
                    ay = (mat.m[4] * ny + mat.m[1] * nx + mat.m[7] * nz) + py;
                    by = (mat.m[4] * oy + mat.m[1] * ox + mat.m[7] * oz) + py;
                    bz = (mat.m[5] * ny + mat.m[2] * nx + mat.m[8] * nz) + pz;
                    az = (mat.m[5] * oy + mat.m[2] * ox + mat.m[8] * oz) + pz;
                }
                break;
            case FormType::kActivator:
            case FormType::kDoor:
                desc = ((Struct_1402f4cc0_base*)base)->activatorSound;
                break;
            case FormType::kLight:
                desc = ((Struct_1402f4cc0_desc*)((TESObjectLIGH*)base)->sound);
                break;
            case FormType::kMovableStatic:
                desc = ((Struct_1402f4cc0_base*)base)->staticSound;
                break;
            }

            SoundHandle rec;  // src: GUESS (high) (sound handle record)
            rec.id = -1;
            rec.flag = 0;
            rec.aux = 0;
            ExtraDataList_GetSound(&this->extraList, &rec.id);
            if (BSSoundHandle_IsValid(&rec.id)) {
                BSSoundHandle_Stop(&rec.id);
                BSSoundHandle_NonForwardingRelease(&rec.id);
                BaseExtraList_RemoveExtraByType((long long)(&this->extraList), 0x4e);
            }
            if (desc) {
                BSAudioManager* mgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager singleton)
                mgr->GetSoundHandle(&rec.id, &desc->soundDescriptor, ofs ? 0x4000u : 0u);
                BSSoundHandle_SetPosition_c99c0(&rec.id, ax, ay, az);
                if (ofs)
                    BSSoundHandle_SetPosition_c9a30(&rec.id, bx, by, bz);
                BSSoundHandle_Play(&rec.id);
                ExtraDataList_SetSoundHandle((char*)&this->extraList, &rec);
            }
        }
    } else {
        unsigned char ty = base->formType;  // src: GUESS (medium) (base form type for detach check)
        if (ty <= 0x24 && ((0x10a1008000ULL >> ty) & 1)) {
            SoundHandle rec;  // src: GUESS (high) (sound handle record)
            rec.id = -1;
            rec.flag = 0;
            rec.aux = 0;
            ExtraDataList_GetSound(&this->extraList, &rec.id);
            if (BSSoundHandle_IsValid(&rec.id)) {
                BSSoundHandle_FadeOutAndRelease(&rec.id, 1000);
                BaseExtraList_RemoveExtraByType((long long)(&this->extraList), 0x4e);
            }
        }
    }

    if (GetParentCell(this)) {
        Opaque_1402f4cc0_cell* cell = (Opaque_1402f4cc0_cell*)GetParentCell(this);  // src: GUESS (medium) (parent cell)
        if (cell) {
            LOADED_REF_DATA* z = this->loadedData;  // src: GUESS (medium) (loaded ref data)
            if (z && ((*(unsigned char*)&z->flags >> 1) & 1))
                ::TESObjectREFR_UpdateAddonNodeSoundsRecursive(this, (char*)cell, attach);
        }
    }
}

// sub_1402f51b0  name: TESObjectREFR::ShouldLoad3D  // src: GUESS (confidence: medium) (called from Load3D; checks base form exists, then its type byte against a bitmask, skipping water)
// sub_1402f51b0 -- true when the +0x40 object exists and (virtual +0x150 says so, or its form-type byte (+0x1a)
// is one of the types in bitmask 0x10a1008000).
bool TESObjectREFR::ShouldLoad3D_1402f51b0() {
    SKD_FN(1402f51b0);
    if (this->data.objectReference == nullptr) return false;
    if (this->IsWater() == 0) {
        unsigned char formType = this->data.objectReference->formType;  // src: GUESS (medium)
        if (formType > 0x24) return false;
        if (((0x10a1008000ULL >> formType) & 1) == 0) return false;
    }
    return true;
}

// sub_1402f5240  name: TESObjectREFR::UpdateAddonNodeSounds  // src: FO4_PDB (TESObjectREFR::UpdateAddonNodeSounds, Diaphora partial match (Same rare KOKA hash, ratio 0.837), agrees with candidate rank 1)
// sub_1402f5240 -- (ref, flag): resolve the owner node (module-TLS pair 0x5f8/0x5f0 when ref matches, else ref->0x68->0x68)
// and, when ref->0x68 exists and has bit 1 of byte +0x28 set, forward to sub_1402f52b0(ref, owner, flag).
void TESObjectREFR::UpdateAddonNodeSounds(unsigned char flag /* src: GUESS (medium) (nonzero test on forward) */) {
    SKD_FN(1402f5240);
    BSFadeNode* owner;  // src: GUESS (medium) (3D owner node)
    if (((char*)this) == tls_backgroundLoadingRef) {
        owner = (BSFadeNode*)tls_backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium) (loadedData as char*)
        if (!loaded) return;
        owner = (BSFadeNode*)loaded->data3D;
        if (!owner) return;
    }
    if (!owner) return;
    LOADED_REF_DATA* loadedAgain = this->loadedData;  // src: GUESS (low) (second read of loadedData)
    if (!loadedAgain) return;
    // bit 1 of byte +0x28 gates the forward call
    if (!((*(unsigned char*)&loadedAgain->flags >> 1) & 1)) return;
    ((void (*)(TESObjectREFR* ref /* src: GUESS (medium) */, BSFadeNode* owner /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */))::TESObjectREFR_UpdateAddonNodeSoundsRecursive)(this, owner, flag != 0);
}

// sub_1402f6800  name: TESObjectREFR::GetOrCreateHavokLink  // src: GUESS (confidence: medium) (looks up self+0x70 registry, allocates 0x18-byte link if missing, adds it; callers are 3D/physics bu)
// Allocates a HavokLink (0x18 bytes) under a->+0x70 registry lookup; returns existing or links new.
void* TESObjectREFR::GetOrCreateHavokLink(bhkWorldObject* source /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */) {
    SKD_FN(1402f6800);
    BaseExtraList* registry = (BaseExtraList*)&this->extraList;  // src: GUESS (medium) registry at +0x70
    BSExtraData* existing = registry->GetExtraByType(0xB4);  // src: GUESS (medium) existing link lookup
    if (!existing) {
        bhkWorldObject_SetAVObject(source, target, 0);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** newLink = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte link allocation
        if (newLink) {
            ((Struct_1402f6800_newLink*)newLink)->unk08 = 0;
            newLink[0] = HavokLink_vftable;
            ((Struct_1402f6800_newLink*)newLink)->havokObject = source;
            if (source)
                _InterlockedIncrement((volatile long*)&source->_refCount);
        }
        return ExtraDataList_Add((char*)registry, newLink);
    }
    return existing;  // src: GUESS (low)
}

// sub_1402fdba0  name: TESObjectREFR::UpdateAnimation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::UpdateAnimation: calls the virtual UpdateAnimation with the seconds of the frame, slowed down by VATS; the cell's loop over its references calls it)
// sub_1402fdba0: scale a global-derived float and tail-dispatch virtual slot 0x3e8 on the object.
float TESObjectREFR::UpdateAnimation() {
    SKD_FN(1402fdba0);
    float delta = VATS_GetTargetUpdateMult((char*)VATS_pInstance) * appTimer_2;  // src: GUESS (medium)
    return ((float (*)(TESObjectREFR*, float))(*(const TESObjectREFR_vtbl**)(this))->UpdateAnimation)(this, delta);
}

// sub_1402fdbf0  name: TESObjectREFR::UpdateAnimation_Controllers  // src: FO4_PDB (order: between 1402fdba0 and 1402fe270; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 367, here 310)
__int64 TESObjectREFR::UpdateAnimation_Controllers() {
    SKD_FN(1402fdbf0);
    if (this->data.objectReference->formType == 0x1f)
        this->UpdateRefLight();

    // Hold a reference on the NiObjectNET for the duration of the walk.
    NiNode* objectNET = TESObjectREFR_Get3D2(this);  // src: GUESS (medium)
    if (objectNET)
        _InterlockedIncrement((volatile long*)&objectNET->_refCount);

    NiObject* controller = objectNET->controllers;  // src: GUESS (medium)
    if (controller) {
        NiControllerManager* target = controller->AsNiControllerManager();  // src: GUESS (low)
        Struct_1402fdbf0_targetAlias* targetAlias = (Struct_1402fdbf0_targetAlias*)target;  // src: GUESS (low)
        if (target) {
            if ((*(unsigned char*)&target->flags >> 3) & 1) {
                int remaining = 0;  // src: GUESS (medium)
                unsigned idx = 0;  // src: GUESS (high)
                if (target->sequenceArray.freeIdx == 0)
                    goto LABEL_16;
                do {
                    char** seqArray = (char**)targetAlias->seqArray;  // src: GUESS (medium)
                    NiControllerSequence* item = (NiControllerSequence*)(seqArray[idx]);  // src: GUESS (medium)
                    if (item && item->state) {
                        if (BSAnimGroupSequence_PlaySounds(item, (char*)this)) {
                            TESObjectREFR_EndSequence(this, item);
                            ((void (*)(char*, float, int))(*(const NiControllerSequence_vtbl**)(item))->Deactivate)((char*)item, 0.0f, 0);
                            this->SetLastFinishedSequence((Opaque_140162670_sequence*)item->name.data);
                            BGSOpenCloseForm_HandleAnimEnd(this, item);
                        } else {
                            ++remaining;
                        }
                    }
                    ++idx;
                } while (idx < targetAlias->sequenceCount);
                if (!remaining) {
                LABEL_16:
                    // No entries left pending: clear the list's flag 0x8.
                    targetAlias->flags &= 0xFFF7;
                }
            }
        }
    }

    // Drop our reference; destroy the object when it was the last one.
    unsigned refCountAfter = _InterlockedExchangeAdd((volatile long*)&objectNET->_refCount, -1);  // src: GUESS (medium)
    if (refCountAfter == 1)
        return ((__int64 (*)(char*))(*(const NiObjectNET_vtbl**)(objectNET))->DeleteThis)((char*)objectNET);
    return refCountAfter;
}

// sub_1402fdeb0  name: TESObjectREFR::UpdateAnimation_GraphManager  // src: LE_MAP (?UpdateAnimation_GraphManager@TESObjectREFR@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402fdeb0: dispatches update context and iterates 42 entries of size 0x78
void TESObjectREFR::UpdateAnimation_GraphManager(float delta /* src: GUESS (medium) */) {
    SKD_FN(1402fdeb0);
    TagScope tag(0x3A);

    UpdateCtx ctx;
    ctx.f0 = delta;
    ctx.q8 = 0;
    ctx.q10 = 0;
    ctx.q18 = 0;
    ctx.q20 = 0;
    *(uint32_t*)&ctx.b28 = 0x01000000;
    ctx.w2c = 1;
    ctx.b2e = 1;
    ctx.b2a = this->GetHasMandatoryAnimUpdate() ? 1 : 0;

    this->ModifyAnimationUpdateData((BSAnimationUpdateData*)&ctx);
    IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&static_cast<IAnimationGraphManagerHolder&>(*this), &ctx);
    ctx.q20 = 0;
    ctx.q8 = 0;

    // biped array slot; the entry array is loaded through it
    Struct_1401944d0* entriesPtr = (Struct_1401944d0*)this->GetBiped2();  // src: GUESS (low)
    if (entriesPtr->biped) {
        Opaque_1402fdeb0_iter* iter;  // src: GUESS (low)
        UpdateAnimationBIPObjectVisitor_ctor((char*)&iter, (char*)&ctx);
        char* entries = (char*)entriesPtr->biped;  // src: GUESS (medium)
        bool ok = true;
        unsigned int i = 0;
        do {
            if (!ok)
                break;
            ok = UpdateAnimationBIPObjectVisitor_call((void**)&iter, (char*)&((Struct_1401944d0_unk00_el*)entries)[(uint64_t)i].unk10);
            ++i;
        } while (i < 0x2A);
    }
}

// sub_140300250  name: TESObjectREFR::GetLightRadius  // src: GUESS (confidence: low) (checks base form type byte 0x1f kLight, else returns 0; forwards extraList to a float helper)
// sub_140300250 -- float getter: if this->0x40->byte[0x1a] == 0x1f return sub_14016c9c0(this+0x70), else 0.0f.
float TESObjectREFR::GetLightRadius_140300250() {
    SKD_FN(140300250);
    if (this->data.objectReference->formType != 0x1f) return 0.0f;
    return ExtraDataList_GetLightShadowDepthBias((long long)(&this->extraList));  // extraList is at 0x70
}

// sub_140300270  name: TESObjectREFR::SetLightDimmer  // src: GUESS (confidence: medium) (base form type byte 0x1f kLight, pushes a float into the associated light's +0x540 field)
// sub_140300270: if this->+0x40 object type byte==0x1f, call sub_14016c830, look up via sub_140164450, then if vfunc+0x18 returns true store a2 at obj+0x540.
Struct_1402ddd00* TESObjectREFR::SetLightDimmer(float value /* src: GUESS (medium) */) {
    SKD_FN(140300270);
    TESObjectREFR* obj = this;  // src: GUESS (medium)
    Struct_1402ddd00* result = (Struct_1402ddd00*)obj->data.objectReference;
    // 0x1f at offset 0x1a of the base form is the kLight form type.
    if (*((unsigned char*)((Struct_140300270_result*)result)->formType) == 0x1f) {
        BaseExtraList* subobj = (BaseExtraList*)&obj->extraList;  // src: GUESS (low)
        ((void (*)(void*, float))TESObjectREFR_SetLightScale)(subobj, value);
        result = ExtraDataList_GetLight(subobj);
        if (result) {
            if (result->light) {
                BSLight* lookup = g_pMainShadowSceneNode->FindLightRecord((NiPointLight*)result->light);  // retail rdx = *result (src: GUESS (low))
                BSLight* target = lookup;  // src: GUESS (low)
                if (lookup) {
                    bool isValid = lookup->IsShadowLight();  // src: GUESS (low)
                    result = (Struct_1402ddd00*)(size_t)isValid;
                    // Only write the value back when the light's virtual check accepts it.
                    if (isValid)
                        ((Struct_140300270_target*)target)->shadowBiasScale = value;
                }
            }
        }
    }
    return result;
}

// sub_140300310  name: TESObjectREFR::IsLightActive  // src: GUESS (confidence: medium) (base form type byte 0x1f LIGH gates a query on the extra list)
// sub_140300310 -- bool getter: if this->0x40->byte[0x1a] == 0x1f return sub_14016cb90(this+0x70), else 0.
unsigned char TESObjectREFR::IsLightActive() {
    SKD_FN(140300310);
    if (this->data.objectReference->formType != 0x1f) return 0;
    return sub_14016cb90(&this->extraList);
}

// sub_140303010  name: TESObjectREFR::CheckEnableParentLoop  // src: LE_MAP (?CheckEnableParentLoop@TESObjectREFR@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140303010: TESObjectREFR parent/linked-ref cycle check via BSScrapMap
uint8_t TESObjectREFR::CheckEnableParentLoop() {
    SKD_FN(140303010);
    uint8_t noCycle = 1;  // src: GUESS (low) - 1 = no cycle found so far
    unsigned* tagPtr = &tls_memContext;
    unsigned oldTag = *tagPtr;
    *tagPtr = 0x67;

    {
        ScrapMap map;

        unsigned parentHandle;
        ExtraDataList_GetEnableStateParent((BaseExtraList*)(&this->extraList), &parentHandle);
        Struct_140303010_initialRef* initialRef = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&parentHandle, (char**)&initialRef);
        if (initialRef) {
            _InterlockedIncrement((volatile long*)&initialRef->refCount);
        }

        char* cur = (char*)initialRef;
        char* curSpill = (char*)initialRef;

        if (cur) {
        loop_top:
            while (noCycle) {
                if (cur == (char*)this) {
                    noCycle = 0;
                } else {
                    uint32_t hash1 = ((unsigned int (*)(ScrapMap*, char*))(*(const BSMapBase_vtbl**)&map)->KeyToHashIndex)(&map, cur);
                    MapNode* node = map.buckets[hash1];
                    if (node) {
                        while (!((bool (*)(ScrapMap*, char*, char*))(*(BSMapBase_vtbl**)&map)->IsKeysEqual)(&map, cur, node->key)) {
                            node = node->next;
                            if (!node) goto insert_new;
                        }
                        ((void (*)(ScrapMap*, MapNode*))(*(NiTMapBase_vtbl**)&map)->ClearValue)(&map, node);  // class: GUESS (confidence: medium) (read, not recorded)
                        ((void (*)(ScrapMap*, MapNode*, char*, bool))(*(const BSMapBase_vtbl**)&map)->SetValue)(&map, node, cur, true);
                    } else {
                    insert_new:
                        MapNode* newNode = ((MapNode * (*)(ScrapMap*))(*(const BSMapBase_vtbl**)&map)->NewItem)(&map);
                        ((void (*)(ScrapMap*, MapNode*, char*, bool))(*(const BSMapBase_vtbl**)&map)->SetValue)(&map, newNode, cur, true);
                        newNode->next = map.buckets[hash1];
                        map.buckets[hash1] = newNode;
                        ++map.count;
                    }

                    uint32_t flags = ((TESForm*)cur)->formFlags;
                    BaseExtraList* extraList = (BaseExtraList*)(cur + 0x70);
                    if (((flags >> 3) & 1) != 0) {
                        unsigned nextHandle;
                        ExtraDataList_GetEnableStateParent(extraList, &nextHandle);
                        char* nextRef = nullptr;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&nextHandle, &nextRef);
                        char* nr = nextRef;
                        if (cur != nr) {
                            char* oldCur = cur;
                            if (nr) {
                                _InterlockedIncrement((volatile long*)&((Struct_140303010_nextRef*)nr)->refCount[0]);
                                nr = nextRef;
                            }
                            cur = nr;
                            curSpill = nr;
                            if (oldCur) {
                                ReleaseRef(oldCur);
                                nr = nextRef;
                                cur = curSpill;
                            }
                        }
                        if (nr) {
                            ReleaseRef(nr);
                            cur = curSpill;
                        }
                    } else {
                        unsigned formId;
                        ExtraDataList_GetEnableStateParent(extraList, &formId);
                        if (!formId) {
                            goto clear_and_break;
                        }
                        TESForm* form = TESForm_GetFormByNumericID(formId);
                        char* nextRef = nullptr;
                        if (form) {
                            nextRef = (char*)form->AsReference2();
                        }
                        if (cur != nextRef) {
                            char* oldCur = cur;
                            if (nextRef) {
                                _InterlockedIncrement((volatile long*)&((TESObjectREFR*)nextRef)->_refCount);
                            }
                            cur = nextRef;
                            curSpill = nextRef;
                            if (oldCur) {
                                ReleaseRef(oldCur);
                                cur = curSpill;
                            }
                        }
                    }

                    if (!cur) {
                        break;
                    }

                    uint32_t hash2 = ((unsigned int (*)(ScrapMap*, char*))(*(const BSMapBase_vtbl**)&map)->KeyToHashIndex)(&map, cur);
                    MapNode* checkNode = map.buckets[hash2];
                    if (checkNode) {
                        while (!((bool (*)(ScrapMap*, char*, char*))(*(BSMapBase_vtbl**)&map)->IsKeysEqual)(&map, cur, checkNode->key)) {
                            checkNode = checkNode->next;
                            if (!checkNode) goto loop_top;
                        }
                        if (checkNode->val) {
                        clear_and_break:
                            char* oldCur = cur;
                            cur = nullptr;
                            curSpill = nullptr;
                            if (oldCur) {
                                ReleaseRef(oldCur);
                                cur = curSpill;
                            }
                            break;
                        }
                    }
                }
            }
        }

        if (cur) {
            ReleaseRef(cur);
        }
        if (initialRef) {
            ReleaseRef((char*)initialRef);
        }
    }

    *tagPtr = oldTag;
    return noCycle;  // src: GUESS (low)
}

// sub_140340650  name: `anonymous namespace'::CompareRefFilteredCurrentLocations  // src: FO4_PDB (`anonymous namespace'::CompareRefFilteredCurrentLocations, Diaphora partial match (Pseudo-code fuzzy AST hash, ratio 0.817), agrees with candidate rank 1)
bool TESObjectREFR::IsInSameLocationWithKeyword(Actor* refB /* src: GUESS (medium) */, BGSKeyword* key /* src: GUESS (low) */) {
    SKD_FN(140340650);
    if (!this)
        return false;
    if (!refB)
        return false;
    BGSLocation* loc1 = this->GetCurrentLocation();  // src: GUESS (medium)
    if (!loc1)
        return false;
    char* found1 = BGSLocation_FindLocationWithKeyword((char*)loc1, key);  // src: GUESS (low)
    if (!found1)
        return false;
    BGSLocation* loc2 = refB->GetCurrentLocation();  // src: GUESS (medium)
    if (!loc2)
        return false;
    return found1 == BGSLocation_FindLocationWithKeyword((char*)loc2, key);  // src: GUESS (low)
}

// sub_140449a30  name: TESObjectREFR::IsAtLocationInRadius  // src: GUESS (confidence: medium) (matches parentCell or worldspace, checks Z tolerance, then XY squared distance against radius; calle)
// Predicate: owner/target match, Z-within-tolerance, and XY squared-distance <= radius^2 test.
bool TESObjectREFR::IsAtLocationInRadius(float* pos /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */, TESWorldSpace* worldSpace /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(140449a30);
    TESObjectCELL* refCell = this->parentCell;  // src: GUESS (low)
    bool match;  // src: GUESS (low)
    if (cell && !(*(unsigned char*)&cell->cellFlags & 1))
        cell = 0;
    if (refCell) {
        if (*(unsigned char*)&refCell->cellFlags & 1)
            goto L10;
        refCell = 0;
    }
    if (cell)
        goto L10;
    if (!worldSpace)
        return 0;
    match = (this->GetWorldSpace() == worldSpace);  // src: GUESS (low)
    goto L11;
L10:
    match = (refCell == cell);
L11:
    if (match) {
        float mx = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fAIMinLocationHeight), _mm_set_ss(radius)));
        if (fabsf(this->data.location.z - pos[2]) <= mx) {
            float dy = this->data.location.y - pos[1];
            float dx = this->data.location.x - pos[0];
            return (radius * radius) >= (dy * dy + dx * dx);
        }
    }
    return 0;
}
