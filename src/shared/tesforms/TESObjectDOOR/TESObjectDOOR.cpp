// TESObjectDOOR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectDOOR.h
#include "module_tls.h"
#include "ref_handle.h"
#include "types/AIProcess.h"
#include "types/ActorValueOwner.h"
#include "types/NiIntegerExtraData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESFullName.h"
#include "types/BSFadeNode.h"
#include "types/NiTimeController.h"
#include "types/ExtraLock.h"
#include "types/_A0x228dd50f__NormalDoorFadeCallback.h"
#include "types/TESObjectDOOR.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "record_load_scrap_holder.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/BSAudioManager.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESKey.h"
#include "types/_enums.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/REFR_LOCK.h"
#include "types/PlayerCharacter.h"
#include "types/BSXFlags.h"
#include "types/BSPlayerDistanceCheckController.h"
#include "types/NiMultiTargetTransformController.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include <string.h>
#include "types/ProcessLists.h"
#include "types/BGSTerrainManager.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/Struct_140267bf0.h"
#include "types/TESBoundObject.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSLightingTemplate.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140283f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140283f00_self {
    unsigned char _pad_0[0x28];
    unsigned char doorFlags[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140283f00_self) == 0x30, "Struct_140283f00_self layout");
}

namespace {
// Struct_140285080_otherNodeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285080_otherNodeData {
    unsigned char _pad_0[0x48];
    unsigned char angle[0xC];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char location[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140285080_otherNodeData) == 0x58, "Struct_140285080_otherNodeData layout");
}

namespace {
// Struct_140285080_selfNodeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285080_selfNodeData {
    unsigned char _pad_0[0x48];
    unsigned char angle[0xC];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char location[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140285080_selfNodeData) == 0x58, "Struct_140285080_selfNodeData layout");
}

namespace {
// Struct_140285080_otherObjRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140285080_otherObjRef {
    unsigned char _pad_0[0xB0];
    unsigned char doorFlags;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140285080_otherObjRef) == 0xB1, "Struct_140285080_otherObjRef layout");
}

namespace {
// Struct_140285820_tnamHandles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285820_tnamHandles {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140285820_tnamHandles) == 0x18, "Struct_140285820_tnamHandles layout");
}

// Opaque_140282ae0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140282ae0_buf;

// Opaque_140283d10_linkedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140283d10_linkedRef;

#include "types/_nested.h"
#include "global_names.h"  // global names
struct ProcessLists;
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
extern "C" void TESForm_SetInitialized(void* self, int flag);  // 1401e60b0
extern "C" void TESFullName_LoadFullNameChunk(void* name, TESFile* file);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(void* model, TESFile* file);  // 1401eade0
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData(void* model, void* buf, unsigned size, unsigned);  // 1401ecdc0
extern "C" void BGSDestructibleObjectForm_LoadChunk(void* dest, TESFile* file);  // 1401d2790
extern "C" unsigned BSTArrayBase_AddUninitialized(long long arr, void* functor, unsigned cap, int elemSize);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Functor {
    void* vt;
    char* arr;
    long long eh;
    unsigned long long val;
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct SoundHandle {
    int id;
    char valid;
    int flags;
};

struct Obj {
    char pad[1];
};

struct Obj140ccb320 {
    char pad[1];
};

}
extern "C" const char* DAT_14207b110;
extern "C" const char* DAT_1420ac1b8;
extern "C" char* DAT_1431a5618;
extern "C" void* DAT_1431df2b0;
extern "C" char* DAT_1431df300;
extern "C" long long DAT_1432303b8;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ExtraDataList_SetActivateLoopSound(char* list, const SoundHandle* p);  // 1401613e0
extern "C" long long ExtraDataList_GetActivateLoopSound(long long self, char* out);  // 140164bd0
extern "C" void ExtraDataList_AddBadPositionExtra(char* self);  // 140169a90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char REFR_LOCK_SetLocked(char* self, char on);  // 140180d30
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" char* DoorTeleportData_GetTeleportRotation(char* a);  // 140191890
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" void* DoorTeleportData_GetTeleportWorldSpace(unsigned* idp);  // 140191a00
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void BGSOpenCloseForm_HandleActivate(TESObjectREFR* self, TESObjectREFR* a2);  // 1401d9590
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(TESObjectREFR* self);  // 1401da110
extern "C" char TESObjectDOOR_CanActorIgnoreLock_844d0(long long a1, Actor* a2, unsigned char a3, char a4);  // 1402844d0
extern "C" void* TESObjectDOOR_FindRandomTeleportTarget(char* a1, char* a2, char* a3);  // 140284d90
extern "C" void TESObjectDOOR_LinkRandomTeleportDoors(TESObjectREFR* self, TESObjectREFR* otherRef);  // 140285080
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_ActivateRef(char* self, char* activator, int unk10, int object, int count, char defaultProcessingOnly);  // 1402f11b0
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned char Actor_HasObjects(Actor* self, TESKey* a, unsigned b, unsigned c, unsigned d, void* e);  // 14068be80
extern "C" bool Actor_IsEscortingPlayer(Actor* self);  // 1406a00c0
struct AIProcess;
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" unsigned AIProcess_GetFadeState(AIProcess* self);  // 1406fe000
extern "C" void AIProcess_FadeOut(char* self, Actor* actor, TESObjectREFR* reference, bool open);  // 1406fe0b0
extern "C" int* AIProcess_GetOccupiedFurniture(char* self, void* out);  // 140725300
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" long long LockpickingMenu_OpenLockpickingMenu(char* self);  // 14094dc60
extern "C" long long MistMenu_Show(char resetMenu);  // 140965710
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_92170(BGSSoundDescriptorForm* p1);  // 140992170
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
#pragma comment(linker, "/alternatename:sub_140301090_r=sub_140301090")
#pragma comment(linker, "/alternatename:sub_14068be80_r=sub_14068be80")
extern "C" void* sub_140301090_r(char* a);
extern "C" unsigned char sub_14068be80_r(char* self, void* a, unsigned b, unsigned c, unsigned d, void* e);
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" float DAT_141b5be44;
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void TESObjectDOOR_HandlePlayerTeleport(const char* a, int* b);  // 140283ad0
extern "C" void StartLoadingScreenFadeIn(float x, void* rdx, float y);  // 14098ddd0
extern "C" void ProcessLists_AlertActorsToDoorOpen(void* a, TESObjectREFR* b);  // 140786780
extern "C" char DAT_1418185e8[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14207b0e0[];
extern "C" char DAT_14207b0f8[];
extern "C" char DAT_143244358[];
extern "C" char DAT_143327878[];
extern "C" float DAT_14207b0b0;
extern "C" float DAT_14207b098;
extern "C" void* TESBoundObject_Clone3D_77e00(char* a, char* b);  // 140277e00
extern "C" unsigned int sub_1407380e0(char* a, float b, char* c);
extern "C" void BSPlayerDistanceCheckController_SetCallback(char* a, unsigned long long b);  // 140738110
extern "C" unsigned char NiObjectNET_AddExtraData_eac90(void* a, long long* key, void* entry);  // 140eeac90
extern "C" long long TESObjectDOOR_AutoDoorCallback(long long a1, int a2, bool a3);  // 1402846b0
extern "C" unsigned int DoorTeleportData_SetTeleportPosition(char* a, char* b);  // 140191bc0
extern "C" unsigned int DoorTeleportData_SetTeleportRotation(char* a, char* b);  // 140191be0
extern "C" void* TESObjectREFR_AddTeleport(TESForm* self);  // 140300f80
extern "C" void TESObjectREFR_GetRandomTeleportMarker(char* a);  // 140302030
extern "C" float DAT_14207b080;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" char DAT_141818268[];
extern "C" char DAT_141818508[];
extern "C" char DAT_141818540[];
extern "C" char DAT_141818580[];
extern "C" char DAT_1418185a8[];
extern "C" char DAT_141815150[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void* self);  // 1401d26f0
extern "C" void BGSModelMaterialSwap_dtor(void* self);  // 1401ecd30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* TESBoundObject_dtor_79110(void* self);  // 140279110
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
namespace {
// Struct_140283ad0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140283ad0_DAT_143230778 {
    unsigned char _pad_0[0xBE8];
    unsigned char playerFlags;  // BE8  src: GUESS (low)
};
static_assert(sizeof(Struct_140283ad0_DAT_143230778) == 0xBE9, "Struct_140283ad0_DAT_143230778 layout");
}
namespace {
// Struct_140283ad0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140283ad0_entry {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140283ad0_entry) == 0x48, "Struct_140283ad0_entry layout");
}
// Opaque_140283ad0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140283ad0_inner;
extern "C" int DAT_14219e55c;
extern "C" char byte_1431A5620;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool TESWorldSpace_CantTravelFrom(char* a);  // 14030dba0
extern "C" void AIProcess_SetDoorActivated(char* a, char* b, char* c);  // 1406f6e10
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(char* a, char* b);  // 140743e50
extern "C" void sub_1407556a0(char* a);
extern "C" long long TESObjectDOOR_DoorTeleportPlayerArrivalCallback(char* a1);  // 140284040
namespace {
struct TagScope_140283ad0 {
    char* base;
    unsigned old;
    __forceinline TagScope_140283ad0(char* b) : base(b) {
        old = ((ModuleTls*)b)->memContext;
        ((ModuleTls*)b)->memContext = 0x69;
    }
    __forceinline ~TagScope_140283ad0() { ((ModuleTls*)base)->memContext = old; }
};

struct RefRel {
    char* p;
    __forceinline RefRel() : p(0) {}
    __forceinline ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};

struct Ev {
    unsigned long long lo;
    unsigned long long hi;
    int a0, a1, a2;
    int b0, b1, b2;
    void* fn;
    char* ctx;
    int c1, c2;
    unsigned char f0, f1, f2;
};
}
extern "C" void DoorLock_ctor(void* buf, void* ref);  // 140267860
extern "C" char sub_140267b10(void* buf, Actor* a2, void* a1, void* outFailed);
// Opaque_140284660_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140284660_arg3;
extern "C" void sub_140286180(char* self, int dstIdx, unsigned int removeCount);
namespace {

struct TagScope_140284c20 {
    unsigned old;
    __forceinline TagScope_140284c20(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140284c20() {
        core1_tlsAllocTag = old;
    }
};

struct Arr {
    TESForm** data;
    uint64_t unk8;
    uint32_t size;
};

}
struct BGSDestructibleObjectForm;
struct TESModelTextureSwap;
extern "C" char off_141818268[];
extern "C" char off_141818508[];
extern "C" char off_141818540[];
extern "C" char off_141818580[];
extern "C" char off_1418185a8[];
extern "C" char vtbl_141815150[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1417df548[];
namespace {

struct Base0 {
    char pad[0x30];
    __forceinline ~Base0() { ((void (*)(void* a))TESBoundObject_dtor_79110)(this); }
};

struct Str38 {
    void* p;
    __forceinline ~Str38() { ((void (*)(void* str))BSFixedString_Release)(this); }
};

struct Base30 {
    void* vt;
    Str38 s;
    __forceinline ~Base30() {
        vt = vtbl_1417e1430;
    }
};

struct Base30Wrap {
    void* vt;
    __forceinline ~Base30Wrap() { vt = vtbl_1417df548; }
};

struct Base40 {
    char pad[0x38];
    __forceinline ~Base40() { ((void (*)(TESModelTextureSwap* self))BGSModelMaterialSwap_dtor)((TESModelTextureSwap*)this); }
};

struct Base78 {
    char pad[0x10];
    __forceinline ~Base78() { ((void* (*)(BGSDestructibleObjectForm* self))BGSDestructibleObjectForm_dtor_d26f0)((BGSDestructibleObjectForm*)this); }
};

struct Base88 {
    void* vt;
    char pad[0x28];
    __forceinline ~Base88() { vt = vtbl_141815150; }
};

struct ArrB8 {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t cap;
    __forceinline ~ArrB8() {
        if (data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Form2828f0 {
    char b0[0x30];
    void* vt30;
    char* str38;
    char b40[0x38];
    char b78[0x10];
    void* vt88;
    char pad90[0x28];
    ArrB8 arrB8;

    __forceinline void dtor() {
        *(void**)((char*)this + 0x00) = off_141818268;
        *(void**)((char*)this + 0x30) = off_141818508;
        *(void**)((char*)this + 0x40) = off_141818540;
        *(void**)((char*)this + 0x78) = off_141818580;
        *(void**)((char*)this + 0x88) = off_1418185a8;

        unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned oldTag = *tagPtr;  // src: GUESS (medium)
        *tagPtr = 0x65;
        if (arrB8.data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&arrB8.data);
            arrB8.size = 0;
        }
        *tagPtr = oldTag;

        arrB8.~ArrB8();
        vt88 = vtbl_141815150;
        ((void* (*)(BGSDestructibleObjectForm* self))BGSDestructibleObjectForm_dtor_d26f0)((BGSDestructibleObjectForm*)b78);
        ((void (*)(TESModelTextureSwap* self))BGSModelMaterialSwap_dtor)((TESModelTextureSwap*)b40);
        vt30 = vtbl_1417e1430;
        ((void (*)(void* str))BSFixedString_Release)(&str38);
        vt30 = vtbl_1417df548;
        ((void (*)(void* a))TESBoundObject_dtor_79110)(this);
    }
};

}
struct Actor;
struct TESObjectCELL;
struct TESWorldSpace;
namespace {
// Struct_140284040_camera: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140284040_camera {
    unsigned char _pad_0[0xA0];
    unsigned char position[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140284040_camera) == 0xA8, "Struct_140284040_camera layout");
}
namespace {
// Struct_140284040_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140284040_ret {
    unsigned char _pad_0[0xA0];
    char* menuSound;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140284040_ret) == 0xA8, "Struct_140284040_ret layout");
}
namespace {
// Struct_140284040_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140284040_ctx {
    unsigned char _pad_0[0x40];
    long long baseObject;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140284040_ctx) == 0x48, "Struct_140284040_ctx layout");
}
extern "C" SceneGraph* DAT_143230740;
extern "C" char DAT_1420bc7c0;
extern "C" unsigned int Actor_WarpTo(Actor* self, void* pos, float heading, float param_4, TESObjectCELL* destCell, TESWorldSpace* destWorldspace, char param_7);  // 140677370
extern "C" void sub_1407513a0(void* a);
extern "C" void TESObjectDOOR_PlayerPullFollower();  // 1402841d0
extern "C" unsigned long TESObjectCELL_ProcessActorsAnimPose(void* a);  // 1402c0a20
extern "C" void TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();  // 1402c5d10
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* a);  // 14030db20
extern "C" long long BGSTerrainManager_Update(BGSTerrainManager* a, void* b, int* c);  // 1405160c0
struct TESForm;
struct TESObjectREFR;
// Opaque_140284370_ownerIdp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140284370_ownerIdp;
namespace {
// Struct_140284370_ref_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140284370_ref::unk40; class not known)
struct Struct_140284370_ref_unk40 {
    unsigned char _pad_0[0xB0];
    unsigned char unkB0;  // B0
};
static_assert(sizeof(Struct_140284370_ref_unk40) == 0xB1, "Struct_140284370_ref_unk40 layout");
}
namespace {
// Struct_140284370_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140284370_ref {
    unsigned char _pad_0[0x40];
    Struct_140284370_ref_unk40* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x18];
    void* parentCell;  // 60  // src: FO4_PDB (confidence: high) (TESObjectREFR::pParentCell)
};
static_assert(sizeof(Struct_140284370_ref) == 0x68, "Struct_140284370_ref layout");
}
extern "C" char DoorLock_CanActorIgnoreDoorLock_679c0(Struct_140267bf0* a, Actor* b, unsigned char c, unsigned char d);  // 1402679c0
extern "C" bool TESObjectCELL_IsActorTrespassing(TESObjectCELL* a, TESObjectREFR* b);  // 1402bb7e0
extern "C" unsigned char TESObjectCELL_CheckOwnership(void* a, TESForm* b, int c);  // 1402bb9a0
// Opaque_1402844d0_listEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402844d0_listEntry;
namespace {
// Struct_1402846b0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402846b0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1402846b0_DAT_1431a5690) == 0x124, "Struct_1402846b0_DAT_1431a5690 layout");
}
namespace {
// Struct_1402846b0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402846b0_payload {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int outFlags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402846b0_payload) == 0x18, "Struct_1402846b0_payload layout");
}
struct ControlMap;
struct PlayerControls;
// Opaque_1402846b0_biped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402846b0_biped;
// Opaque_1402846b0_listA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402846b0_listA;
typedef char* P;
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char PlayerControls_IsActivateDisabled(void* self);  // 1407ae170
extern "C" void UI_CloseAllMenus(void* self);  // 14116b3b0
extern "C" void* ExtraDataList_GetTeleportName(char* self);  // 140164ee0
extern "C" void* DoorTeleportData_GetTeleportCellMapName(void* self);  // 140191910
extern "C" long long BGSLocalizedString_QLength(char* const* _byteswap_ulong);  // 14020d280
extern "C" void HUDMenu_ShowAutoLoadDoorText(bool flag, const char* s);  // 1409350b0
extern "C" PlayerControls* DAT_1431a5698;
extern "C" ControlMap* DAT_1431a5690;
extern "C" void* DAT_1420af878;
extern "C" void* DAT_14219e5c0;
extern "C" char DAT_141818600[];
extern "C" float DAT_14207b0c8;
struct TESObjectDOOR;
struct ScrapArray {
    void* unk00;
    unsigned char* data;
    unsigned int capacity;
    unsigned int pad14;
};
extern "C" long long TESObjectCELL_PickRandomTeleportDoorInSpace(void* a1, void* a2, void* a3);  // 1402c0aa0
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" char PlayerCharacter_GetLastSpaceForDoor(void* self, TESObjectDOOR* key);  // 1407557c0
extern "C" void sub_140755860(void* self, TESObjectDOOR* a2, unsigned char flag);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" void* vtbl_1417efb40;
extern "C" unsigned int DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ArrayBase() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct AllocFunctor {
    void** vptr;
    ScrapArray* alloc;

    __forceinline AllocFunctor(ScrapArray* a) : vptr(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vptr = &(*(void**)&vtbl_1417e1408);
    }
};

struct VisitedScrapArray {
    ScrapArray alloc;
    ArrayBase base;

    __forceinline explicit VisitedScrapArray(unsigned int count) {
        alloc.unk00 = nullptr;
        alloc.data = nullptr;
        alloc.capacity = 0;
        {
            AllocFunctor func(&alloc);
            BSTArrayBase_InitialReserve(&base, &func.vptr, count, 1);
        }
        for (unsigned int i = 0; i < base.size; ++i) {
            alloc.data[i] = 0;
        }
    }

    __forceinline ~VisitedScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

__forceinline unsigned int NextRandomIndex(unsigned int mod) {
    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) % mod;
}

}
namespace {
// Struct_140285360_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140285360_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140285360_unk20) == 0x10, "Struct_140285360_unk20 layout");
}
namespace {
// Struct_140285360_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140285360_object {
    unsigned char _pad_0[0x20];
    Struct_140285360_unk20* handleRef;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140285360_object) == 0x30, "Struct_140285360_object layout");
}
extern "C" void TESObjectREFR_RemoveTeleport(char* a);  // 140301030
#pragma optimize("t", on)
namespace {
// Struct_140284a90_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140284a90_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x25];
    unsigned char cellFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140284a90_form) == 0x41, "Struct_140284a90_form layout");
}
namespace {
struct PtrArray {
    void** data;
    uint64_t unk;
    uint32_t size;
    uint32_t cap;
};

__forceinline uint32_t FindInArray(const PtrArray* a, void* const& val) {
    uint32_t i = 0;
    uint32_t n = a->size;
    uint32_t idx = 0xFFFFFFFF;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (a->data[i] != val)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}
}

// sub_140282a60  name: TESObjectDOOR::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140282a60: with the allocation tag set to 0x65, releases the scratch holder at obj+0xB8 (if allocated) and
// clears its element count at +0xC8.
void TESObjectDOOR::ClearData() {
    SKD_FN(140282a60);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) (restored at end, previous allocation tag)
    core1_tlsAllocTag = 0x65;
    if (this->randomTeleports.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->randomTeleports);
        this->randomTeleports.size = 0;
    }
    core1_tlsAllocTag = saved;
}

// sub_140282ae0  name: TESObjectDOOR::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140282ae0 -- TESObjectDOOR::Load (vtbl+0x30): requires form-type byte 0x1d (DOOR); under alloc-tag 0x65 runs
// the base prologue sub_1401e6900 and walks the subrecords: OBND (vcall +0x130), EDID (0x200-byte scrap read +
// vcall +0x198), VMAD, FULL (TESFullName at +0x30), model subrecords (TESModel at +0x40, MODS via scrap),
// DEST/DSTD (TESDestructibleForm at +0x78), and the door fields ANAM (+0xa0), BNAM (+0xa8), FNAM (byte +0xb0),
// SNAM (+0x98) and TNAM (append dword to the BSTArray of qwords at +0xb8). Returns true when loaded.
bool TESObjectDOOR::Load(TESFile* mod) {
    SKD_FN(140282ae0);
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) global alloc-tag slot
    unsigned prevTag = *tagSlot;  // src: GUESS (medium) saved alloc tag, restored on exit
    *tagSlot = 0x65;
    bool ok;  // src: GUESS (high) return value
    if ((unsigned char)mod->TESFile::GetTESForm() != 0x1d) {
        ok = false;
    } else {
        TESForm_LoadForm(this, mod);
        TESForm_SetInitialized(this, 0);
        int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord type
        if (tag != 0) {
            do {
                switch (tag) {
                case 0x44494445: {  // EDID
                    unsigned edidPrevTag = *tagSlot;  // src: GUESS (medium) saved alloc tag around EDID read
                    *tagSlot = 0x65;
                    {
                        Scrap s(mod->actualChunkSize);  // src: GUESS (medium) scratch buffer for the EDID string
                        mod->ReadData(s.p, 0x200);
                        this->SetFormEditorID((const char*)(s.p));
                    }
                    *tagSlot = edidPrevTag;
                    break;
                }
                case 0x444e424f:  // OBND
                    this->LoadObjectBound(mod);
                    break;
                case 0x44414d56:  // VMAD
                    ((TESForm*)this)->LoadVMData(mod);
                    break;
                case 0x4c4c5546:  // FULL
                    TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, mod);
                    break;
                case 0x4c444f4d:  // MODL
                case 0x54444f4d:  // MODT
                case 0x44444f4d:  // MODD
                case 0x44534f4d:  // MOSD
                    TESModel_LoadModelChunk(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, mod);
                    break;
                case 0x53444f4d: {  // MODS
                    unsigned size = mod->actualChunkSize;  // src: GUESS (high) subrecord byte count
                    Scrap s(size);  // src: GUESS (medium) scratch buffer for MODS data
                    Opaque_140282ae0_buf* buf = (Opaque_140282ae0_buf*)s.p;  // src: GUESS (medium) buffer holding the MODS payload
                    mod->ReadData(buf, size);
                    TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, buf, size, mod->currentform.formVersion);
                    break;
                }
                case 0x44545344:  // DSTD
                case 0x54534544:  // DEST
                    BGSDestructibleObjectForm_LoadChunk(this ? (char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) : 0, mod);
                    break;
                case 0x4d414e41: {  // ANAM
                    unsigned v = 0;  // src: GUESS (medium) 4-byte field read from the subrecord
                    mod->ReadData(&v, 4);
                    if (mod->isBigEndian) v = _byteswap_ulong(v);  // isBigEndian: swap to host order
                    *(unsigned long long*)&this->closeSound = v;
                    break;
                }
                case 0x4d414e42: {  // BNAM
                    unsigned v = 0;  // src: GUESS (medium) 4-byte field read from the subrecord
                    mod->ReadData(&v, 4);
                    if (mod->isBigEndian) v = _byteswap_ulong(v);  // isBigEndian: swap to host order
                    *(unsigned long long*)&this->loopSound = v;
                    break;
                }
                case 0x4d414e46:  // FNAM
                    mod->ReadData(&this->flags, 1);
                    break;
                case 0x4d414e53: {  // SNAM
                    unsigned v = 0;  // src: GUESS (medium) 4-byte field read from the subrecord
                    mod->ReadData(&v, 4);
                    if (mod->isBigEndian) v = _byteswap_ulong(v);  // isBigEndian: swap to host order
                    *(unsigned long long*)&this->openSound = v;
                    break;
                }
                case 0x4d414e54: {  // TNAM
                    unsigned v = 0;  // src: GUESS (medium) 4-byte form ID read from the subrecord
                    mod->ReadData(&v, 4);
                    if (mod->isBigEndian) v = _byteswap_ulong(v);  // isBigEndian: swap to host order
                    u64 val = v;  // src: GUESS (medium) widened value appended to the array
                    Functor functor;  // src: GUESS (medium) callback state for the array insert
                    functor.val = val;
                    functor.vt = vtbl_1417e16e8;
                    functor.arr = (char*)&this->randomTeleports;
                    unsigned idx = BSTArrayBase_AddUninitialized((long long)(&this->randomTeleports.size), &functor, this->randomTeleports.capacity, 8);  // src: GUESS (medium) insert index
                    functor.vt = vtbl_1417e1408;
                    ((unsigned long long*)this->randomTeleports.data)[idx] = val;
                    break;
                }
                }
                if (!mod->NextChunk()) break;
                tag = mod->GetCurrentSubRecordType();
            } while (tag != 0);
        }
        ok = true;
    }
    *tagSlot = prevTag;
    return ok;
}

// sub_140282ea0  name: TESObjectDOOR::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140282ea0: TLS-tagged teardown of self (flags/array at +0xB8/+0xC8, members at +0x98/+0xA0/+0xA8), then finalize via sub_1401e60b0.
long long TESObjectDOOR::InitItemImpl_140282ea0() {
    SKD_FN(140282ea0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((unsigned*)&tls->memContext, 0x65);  // TLS tag held for the whole teardown; src: GUESS (medium)
    long long result = this->formFlags >> 3;  // src: GUESS (medium)
    if (!((unsigned char)(this->formFlags >> 3) & 1)) {
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)), (char*)this);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        unsigned teleportCount = this->randomTeleports.size;  // src: GUESS (medium)
        long long* teleportIt;  // src: GUESS (medium)
        if (teleportCount)
            teleportIt = (long long*)this->randomTeleports.data;
        else
            teleportIt = 0;
        unsigned formID = 0;  // src: GUESS (medium)
        for (;;) {
            long long teleportEnd = teleportCount ? (long long)this->randomTeleports.data + 8LL * teleportCount : 0LL;  // src: GUESS (medium)
            if (teleportIt == (long long*)teleportEnd)
                break;
            long long form = *teleportIt;  // src: GUESS (medium)
            formID = form;
            TESFile* ctx;  // src: GUESS (low)
            if (!(unsigned)form || (ctx = TESForm_GetFile(this, -1), TESForm_AddCompileIndex(&formID, ctx), (form = (long long)TESForm_GetFormByNumericID(formID)) != 0)) {
                *teleportIt++ = form;
                teleportCount = this->randomTeleports.size;
            } else {
                long long teleportBegin = (long long)this->randomTeleports.data;  // src: GUESS (medium)
                long long index = ((long long)teleportIt - teleportBegin) >> 3;  // src: GUESS (medium)
                int moveCount = 1;  // src: GUESS (medium)
                if ((int)this->randomTeleports.size - (int)index == 1)
                    moveCount = (int)this->randomTeleports.size - (int)index - 1;
                BSTArrayBase_MoveItems(&this->randomTeleports.size, (char*)teleportBegin, index, (int)this->randomTeleports.size - moveCount, moveCount, 8);
                teleportCount = this->randomTeleports.size - 1;
                this->randomTeleports.size = teleportCount;
                if (teleportCount)
                    teleportIt = &((long long*)this->randomTeleports.data)[(unsigned)index];
                else
                    teleportIt = 0;
            }
        }
        formID = *(unsigned*)&this->openSound;
        if (formID) {
            TESFile* soundCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formID, soundCtx);
            *(long long*)&this->openSound = (long long)BGSAudio_GetSoundDescriptor_59a10(formID);
        }
        formID = *(unsigned*)&this->closeSound;
        if (formID) {
            TESFile* closeCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formID, closeCtx);
            *(long long*)&this->closeSound = (long long)BGSAudio_GetSoundDescriptor_59a10(formID);
        }
        formID = *(unsigned*)&this->loopSound;
        if (formID) {
            TESFile* loopCtx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formID, loopCtx);
            *(long long*)&this->loopSound = (long long)BGSAudio_GetSoundDescriptor_59a10(formID);
        }
        result = ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);
    }
    return result;
}

namespace {

__forceinline bool IsPlayer(const Actor* actor) { return (const char*)actor == TESObjectREFR_pPlayerRefr; }
__forceinline bool HasItem(Actor* actor, void* item) {
    unsigned count;
    return Actor_HasObjects(actor, (TESKey*)item, 0, 1, 0, &count) != 0;
}
__forceinline void Unlock(TESObjectREFR* door, ExtraLock* lock) {
    REFR_LOCK_SetLocked((char*)lock->lock, 0);
    door->AddLockChange();
}

// Those who sit or sleep can't, and those who ride can't go through a door, except the player when they have to.
__forceinline bool IsHeldBack(Actor* actor, char* process, bool isTeleport) {
    const unsigned kSitSleepState = 0xF << 14;  // src: COMMONLIB (ActorState1)
    char handle[8];
    refhandle::ReferencePointer forced;
    if (*AIProcess_GetOccupiedFurniture(process, handle) != 0 && (*(const unsigned*)&actor->actorState1 & kSitSleepState)) return true;
    if (!Actor_IsOnHorse(actor) || !isTeleport) return false;
    if (!IsPlayer(actor)) return true;
    unsigned forcedHandle = g_pPlayer->forceActivateRef;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&forcedHandle, (char**)&forced.object);
    return forced.object == nullptr;
}

enum class LockResult { kOpen,
                        kStays,
                        kIsDone };
// The player opens the door with its key: then the whole thing begins again, with DAT_1431a5618 saying that the lock doesn't matter.
__forceinline LockResult OpenWithKey(TESObjectREFR* door, const REFR_LOCK* lock, ExtraLock* extraLock) {
    g_TESObjectDOOR_Activate_ptr = (char*)door;
    if (extraLock) Unlock(door, extraLock);
    const char* const format = sOpenWithKey;
    char message[264];
    crt_sprintf_s_18990(message, 255, format, static_cast<TESFullName*>(lock->key)->GetFullName());
    SendHUDMessage_ShowHUDMessage(message, (void*)"UILockpickingUnlock", true);
    TESObjectREFR_ActivateRef(g_TESObjectDOOR_Activate_ptr, (char*)g_pPlayer, 0, 0, 1, 0);
    g_TESObjectDOOR_Activate_ptr = nullptr;
    return LockResult::kIsDone;
}
__forceinline LockResult TryLock(TESObjectREFR* door, Actor* actor, const REFR_LOCK* lock, ExtraLock* extraLock) {
    const unsigned char kLocked = 1 << 0;
    if (!lock || !(lock->flags & kLocked) || TESObjectDOOR_CanActorIgnoreLock_844d0((long long)door, actor, 1, 1)) return LockResult::kOpen;
    if (lock->key && (g_TESObjectDOOR_Activate_ptr || HasItem(actor, lock->key)))
        return IsPlayer(actor) && !g_TESObjectDOOR_Activate_ptr ? OpenWithKey(door, lock, extraLock) : LockResult::kOpen;
    const bool hasLockpick = HasItem(actor, pLockpick);
    if (IsPlayer(actor)) {
        LockpickingMenu_OpenLockpickingMenu((char*)door);
        return LockResult::kStays;
    }
    if (!hasLockpick) return LockResult::kStays;
    if (extraLock) {
        if (door->GetOwner()) actor->TrespassAlarm(door, (char*)door->GetOwner(), -1);
        Unlock(door, extraLock);
    }
    return LockResult::kOpen;
}

__forceinline void PlayOpenSound(TESObjectDOOR* base, TESObjectREFR* door, Actor* actor) {
    if (!base->openSound) return;
    if ((char*)actor == (char*)g_pPlayer) return UIUtils_PlayMenuSound_92170(base->openSound);
    if (!door->Get3D2()) return;
    SoundHandle sound = {-1, 0, 0};
    ExtraDataList_GetActivateLoopSound((long long)&door->extraList, (char*)&sound);  // the one that plays already, if any
    if (BSSoundHandle_IsValid(&sound.id)) return;
    const unsigned kUnk4 = 1 << 4;
    BGSSoundDescriptorForm* const form = base->openSound;
    ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->GetSoundHandle(&sound.id, (void*)static_cast<BSISoundDescriptor*>(form), kUnk4);
    const clib::NiPoint3& place = door->data.location;
    BSSoundHandle_SetPosition_c99c0(&sound.id, place.x, place.y, place.z);
    BSSoundHandle_Play(&sound.id);
    ExtraDataList_SetActivateLoopSound((char*)&door->extraList, &sound);
}

// Somebody who isn't to be seen is just put behind the door.
__forceinline void PutBehind(TESObjectREFR* who, Actor* actor, char* teleport, TESObjectCELL* cell, TESWorldSpace* world) {
    clib::NiPoint3 place = *(const clib::NiPoint3*)DoorTeleportData_GetTeleportPosition(teleport);
    const auto angle = [&] { return ((const clib::NiPoint3*)DoorTeleportData_GetTeleportRotation(teleport))->z; };
    actor->AdjustTeleportLocationForFollowers(cell, world, angle(), &place.x);
    TESObjectREFR_SetLocationOnReference(who, &place.x);
    if (cell && TES_IsCellLoaded(g_tes, cell, 0)) {
        who->SetAngleOnReferenceZ(angle());
        who->SetAngleOnReferenceX(0.0f);
    } else {
        ExtraDataList_AddBadPositionExtra((char*)&actor->extraList);
    }
    if (who->formType == FormType::kActorCharacter) {
        Actor* const self = (Actor*)who;
        const unsigned kUnk13 = 1 << 13;
        self->boolBits &= ~kUnk13;
        if (Actor_IsEscortingPlayer(self)) Actor_ClearPath(self);
    }
    who->MoveRefToNewSpace((long long*)cell, (long long*)world);
}

}  // namespace

// sub_140283210  name: TESObjectDOOR::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
// Somebody uses a door: opens or closes it, picks its lock, or goes through it into another cell. True if that worked. For an actor who is to be seen going
// through takes a moment: they fade out first (the player with a black screen).
// locals: src: GUESS (confidence: high) (named from their use)
bool TESObjectDOOR::Activate(TESObjectREFR* door /* src: GUESS (high) */, TESObjectREFR* who /* src: GUESS (high) */) {
    SKD_FN(140283210);
    const unsigned kIsActivationBlocked = 1 << 23;  // src: GUESS (low)
    if (!door || (door->formFlags & kIsActivationBlocked)) return false;
    char* teleport = (char*)TESObjectREFR_GetTeleport((char*)door);
    const REFR_LOCK* const lock = (const REFR_LOCK*)door->GetLock();
    Actor* const actor = who && who->formType == FormType::kActorCharacter ? (Actor*)who : nullptr;
    if (!teleport && this->randomTeleports.size > 0) {
        TESObjectREFR* const other = (TESObjectREFR*)TESObjectDOOR_FindRandomTeleportTarget((char*)this, (char*)door, (char*)who);
        if (!other) {
            SendHUDMessage_ShowHUDMessage(sRandomDoorTeleportFailureMessage, nullptr, true);
            return false;
        }
        TESObjectDOOR_LinkRandomTeleportDoors(door, other);
        teleport = (char*)TESObjectREFR_GetTeleport((char*)door);
        if (!teleport) return false;
    }
    ExtraLock* const extraLock = (ExtraLock*)door->GetExtraLock();
    AIProcess* const process = actor ? actor->currentProcess : nullptr;
    if (actor) {
        if (!process || IsHeldBack(actor, (char*)process, teleport != nullptr)) return false;
        const LockResult result = TryLock(door, actor, lock, extraLock);
        if (result != LockResult::kOpen) return result == LockResult::kIsDone;
    }
    if (!teleport && extraLock) Unlock(door, extraLock);
    BGSOpenCloseForm_HandleActivate(door, who);  // the animation

    if (!teleport || !actor) {
        if ((char*)actor == (char*)g_pPlayer) {
            const unsigned char kUnk1 = 1 << 1;
            *(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued |= kUnk1;
            if (g_pPlayer->jailSentence != 0) g_pPlayer->SetEscaping(1, 0);
        }
        return true;
    }
    const unsigned char kAutomatic = 1 << 1;  // src: COMMONLIB (TESObjectDOOR::Flag)
    const unsigned kNoFade = 0, kUnk2 = 2, kUnk4 = 4, kHigh = 0;
    const auto isNear = [&] { return actor->Actor::GetProcessLevel() == kHigh; };
    const bool isSeen = !PlayerCharacter_IsSleepingorResting((char*)g_pPlayer) && isNear() && process->GetFadeState() != kUnk4 &&
                        (process->GetFadeState() != kUnk2 || !(this->flags & kAutomatic));
    if (!isSeen) {
        TESObjectCELL* const cell = (TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)teleport);
        TESWorldSpace* const world = (TESWorldSpace*)DoorTeleportData_GetTeleportWorldSpace((unsigned*)teleport);
        if (!IsPlayer(actor)) PutBehind(who, actor, teleport, cell, world);
        return true;
    }
    PlayOpenSound(this, door, actor);
    if (isNear() && process->GetFadeState() == kNoFade) AIProcess_FadeOut((char*)process, actor, door, true);
    if ((char*)actor != (char*)g_pPlayer) return false;
    if (!(this->flags & kAutomatic) && !BGSOpenCloseForm_GetOpenState(door)) MistMenu_Show(0);
    if (g_pPlayer->jailSentence != 0) g_pPlayer->SetEscaping(0, 1);
    return true;
}

// sub_140283d10  name: TESObjectDOOR::CalculateDoFavor  // src: COMMONLIB (vtable slot 0x4d: bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) override)
// sub_140283d10: actor action-gate check; queues event 0x11/0x13 via sub_1406f45c0 on failure, returns allow flag.
char TESObjectDOOR::CalculateDoFavor(Actor* activator, char arg2 /* src: COMMONLIB (a_arg2) */, TESObjectREFR* toActivate, float distance /* src: COMMONLIB (a_arg3) */) {
    SKD_FN(140283d10);
    // Early-out ref check: any linked ref from the toActivate ref.
    Opaque_140283d10_linkedRef* linkedRef = (Opaque_140283d10_linkedRef*)sub_140301090_r((char*)toActivate);  // src: GUESS (low)
    // Lock data of the door ref (GetLock).
    REFR_LOCK* lock = (REFR_LOCK*)toActivate->GetLock();  // src: GUESS (low)
    // Actor flag bit 0x100000 blocks activation outright.
    if (*(unsigned*)((char*)((long long*)activator)[0x3F] + 0x108) & 0x100000)
        return 0;
    if (lock && (((char*)lock)[0x10] & 1)) {
        if (arg2 && distance > kFloat_2_copy2) {
            AIProcess_ProcessGreet_f45c0(((long long*)activator)[0x1F], activator, 4, 0x13, (long long)g_pPlayer, 0, 0, 0, 1, 0);
            return 0;
        }
        TESKey* keyForm = lock->key;  // src: GUESS (medium) lock+8 holds the key form
        int outCount = 0;  // src: GUESS (low) out-param of sub_14068be80_r
        if (keyForm && !sub_14068be80_r((char*)activator, keyForm, 0, 1, 0, &outCount) && lock->GetLockLevel(toActivate) == 5  // src: GUESS (low)
            || !toActivate->IsAnOwner((long long*)activator, 1, 1) && (!sub_14068be80_r((char*)activator, (void*)(*(long long*)&pLockpick), 0, 1, 0, &outCount) || ((ActorValueOwner*)((char*)activator + 0xb8))->GetActorValue(0xe) < (float)(int)lock->REFR_LOCK::GetLevel(toActivate))) {
            AIProcess_ProcessGreet_f45c0(((long long*)activator)[0x1F], activator, 4, 0x11, (long long)g_pPlayer, 0, 0, 0, 1, 0);
            return 0;
        }
    } else if (linkedRef) {
        // Locked-out path with no lock data: deny with the generic event.
        AIProcess_ProcessGreet_f45c0(((long long*)activator)[0x1F], activator, 4, 0x11, (long long)g_pPlayer, 0, 0, 0, 1, 0);
        return 0;
    }
    return 1;
}

// sub_140283f00  name: TESObjectDOOR::HandleOpen  // src: COMMONLIB (vtable slot 0x1: void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override)
// sub_140283f00: NormalDoorFadeCallback allocate/dispatch path for door fade.
void TESObjectDOOR::HandleOpen_140283f00(TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* activator /* src: GUESS (medium) */) {
    SKD_FN(140283f00);
    Struct_140283f00_self* self /* src: GUESS (low) */ = (Struct_140283f00_self*)this;
    if (target && TESObjectREFR_GetTeleport((char*)target)) {
        BGSOpenCloseForm_HandleActivate(target, activator);
        if (activator && (long long)activator == ((long long)TESObjectREFR_pPlayerRefr)) {
            unsigned href /* name src: FO4_PDB */;  // name was: outValue (GUESS medium)
            TESObjectREFR_GetHandle_f60c0(target, &href);
            // self+0x28 bit 2 or player's process flag: take the direct path
            if ((*(char*)&self->doorFlags & 2) != 0 || AIProcess_GetFadeState((AIProcess*)(*(void**)&(g_pPlayer)->currentProcess))) {
                int intValue = href;  // src: GUESS (medium)
                TESObjectDOOR_HandlePlayerTeleport((char*)self - 0x88, &intValue);
            } else {
                _A0x228dd50f__NormalDoorFadeCallback* allocated = (_A0x228dd50f__NormalDoorFadeCallback*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium)
                _A0x228dd50f__NormalDoorFadeCallback* callbackArg;  // src: GUESS (low)
                if (allocated) {
                    allocated->_refCount = 0;
                    *(void**)allocated = NormalDoorFadeCallback_vftable;
                    allocated->unk10 = (char*)self - 0x88;
                    allocated->unk18 = href;
                    callbackArg = allocated;
                } else {
                    callbackArg = 0;
                }
                StartLoadingScreenFadeIn(*(float*)fNormalDoorFadeSecs_General, callbackArg, *(float*)fNormalDoorFadeWait_General);
            }
        } else if (target->Get3D2()) {
            ProcessLists_AlertActorsToDoorOpen(ProcessLists_pInstance, target);
        }
    }
}

// sub_1402848f0  name: TESObjectDOOR::Clone3D  // src: COMMONLIB (vtable slot 0x4a: NiAVObject* Clone3D(TESObjectREFR* a_ref) override)
// sub_1402848f0: TLS-tagged lookup/create of a per-object entry (returns a1-derived slot pointer a2-keyed).
void* TESObjectDOOR::Clone3D(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(1402848f0);
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    // TLS tag 0x67 is held for the duration of this call and restored on exit
    TagScope ts((unsigned*)&tlsBlock->memContext, 0x67);

    BSFadeNode* entry = (BSFadeNode*)TESBoundObject_Clone3D_77e00((char*)this, (char*)ref);  // src: GUESS (medium)
    if (entry) {
        NiMultiTargetTransformController* ctlr = entry->GetController(BSPlayerDistanceCheckController_ms_RTTI);  // src: GUESS (medium)
        if ((this->flags & 2) == 0 ||
            (ref && (ref->formFlags & 0x800000) != 0)) {
            if (ctlr)
                entry->RemoveController((NiTransformController*)ctlr);
        } else {
            if (!ctlr) {
                BSPlayerDistanceCheckController* allocBlock = (BSPlayerDistanceCheckController*)MemoryManager_Allocate_0b9f0(0x60);  // src: GUESS (medium)
                BSPlayerDistanceCheckController* ctlrObj = (BSPlayerDistanceCheckController*)(allocBlock ? (char*)allocBlock->Construct() : 0);  // src: GUESS (medium)
                sub_1407380e0((char*)ctlrObj, fAutoDoorDisplayDistance, 0);
                sub_1407380e0((char*)ctlrObj, fAutoDoorActivateDistance, (char*)1);
                BSPlayerDistanceCheckController_SetCallback((char*)ctlrObj, (unsigned long long)(void*)TESObjectDOOR_AutoDoorCallback);
                ((NiTimeController*)ctlrObj)->SetTarget(entry);
            }
            char* pendingEntry = (char*)entry->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium)
            if (!pendingEntry) {
                BSXFlags* allocEntry = (BSXFlags*)MemoryManager_Allocate_0b9f0(0x20);  // src: GUESS (medium)
                pendingEntry = allocEntry ? (char*)allocEntry->Construct_140fd2ec0() : 0;
                NiObjectNET_AddExtraData_eac90(entry, (long long*)BSXFlags_TagS, pendingEntry);
            }
            *(unsigned*)&((NiIntegerExtraData*)pendingEntry)->value |= 1u;
        }
    }
    return entry;
}

// sub_140285080  name: TESObjectDOOR::LinkRandomTeleportDoors  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140285080: exchanges position and orientation data between two references
void TESObjectDOOR::LinkRandomTeleportDoors(TESObjectREFR* otherRef /* src: GUESS (medium) */) {
    SKD_FN(140285080);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    if (!self || !otherRef || ((char*)self) == (char*)otherRef)
        return;

    Struct_140285080_otherObjRef* selfObjRef = (Struct_140285080_otherObjRef*)self->data.objectReference;  // src: GUESS (medium)
    if (!selfObjRef)
        return;

    Struct_140285080_otherObjRef* otherObjRef = (Struct_140285080_otherObjRef*)*(char**)&otherRef->data.objectReference;  // src: GUESS (medium)
    if (!otherObjRef)
        return;

    typedef void* (*FnPtr)(char*);
    if (((FnPtr)&TESObjectREFR_GetTeleport)((char*)self) || ((FnPtr)&TESObjectREFR_GetTeleport)((char*)otherRef))
        return;

    char* selfTarget = (char*)TESObjectREFR_AddTeleport(self);  // src: GUESS (medium)
    char* otherTarget = (char*)TESObjectREFR_AddTeleport(otherRef);  // src: GUESS (medium)
    if (!selfTarget || !otherTarget)
        return;

    float maxScale = fAutoDoorActivateDistance + 100.0f;  // src: GUESS (low)
    float baseScale = fRandomDoorDistance;  // src: GUESS (low)
    maxScale = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxScale), _mm_set_ss(baseScale)));

    unsigned out_tmp;  // src: GUESS (medium)
    *(unsigned*)selfTarget = *otherRef->GetHandle(&out_tmp);

    Struct_140285080_otherNodeData* otherNodeData = (Struct_140285080_otherNodeData*)((FnPtr)&TESObjectREFR_GetRandomTeleportMarker)((char*)otherRef);  // src: GUESS (medium)
    const float pi = 3.1415927f;  // src: GUESS (medium)

    Vec3 vec1;  // src: GUESS (medium)
    Vec3 vec2;  // src: GUESS (medium)
    char* rot_ptr1;  // src: GUESS (medium)

    if (otherNodeData) {
        DoorTeleportData_SetTeleportPosition(selfTarget, (char*)&otherNodeData->location);
        rot_ptr1 = (char*)&otherNodeData->angle;
    } else {
        otherRef->GetDeltaForAngle(&vec1, pi);
        float x = vec1.x;  // src: GUESS (low)
        float y = vec1.y;  // src: GUESS (low)
        float z = vec1.z;  // src: GUESS (low)
        if ((otherObjRef->doorFlags & 2) != 0) {
            x *= maxScale;
            y *= maxScale;
            z *= maxScale;
        } else {
            x *= baseScale;
            y *= baseScale;
            z *= baseScale;
        }
        vec1.z = z;
        float pz = z + otherRef->data.location.z;  // src: GUESS (low)
        vec1.y = y;
        float py = y + otherRef->data.location.y;  // src: GUESS (low)
        vec1.x = x;
        float px = x + otherRef->data.location.x;  // src: GUESS (low)
        vec2.z = pz;
        vec2.y = py;
        vec2.x = px;
        DoorTeleportData_SetTeleportPosition(selfTarget, (char*)&vec2);
        rot_ptr1 = (char*)&vec2;
        float rz = otherRef->data.angle.z + pi;  // src: GUESS (low)
        *(uint64_t*)&vec2.x = 0;
        vec2.z = rz;
    }
    DoorTeleportData_SetTeleportRotation(selfTarget, rot_ptr1);

    *(unsigned*)otherTarget = *self->GetHandle(&out_tmp);
    Struct_140285080_selfNodeData* selfNodeData = (Struct_140285080_selfNodeData*)((FnPtr)&TESObjectREFR_GetRandomTeleportMarker)((char*)self);  // src: GUESS (medium)
    char* rot_ptr2;  // src: GUESS (medium)

    if (selfNodeData) {
        DoorTeleportData_SetTeleportPosition(otherTarget, (char*)&selfNodeData->location);
        rot_ptr2 = (char*)&selfNodeData->angle;
    } else {
        self->GetDeltaForAngle(&vec1, pi);
        float x = vec1.x;  // src: GUESS (low)
        float y = vec1.y;  // src: GUESS (low)
        float z = vec1.z;  // src: GUESS (low)
        if ((selfObjRef->doorFlags & 2) != 0) {
            x *= maxScale;
            y *= maxScale;
            z *= maxScale;
        } else {
            x *= baseScale;
            y *= baseScale;
            z *= baseScale;
        }
        vec1.z = z;
        float pz = z + self->data.location.z;  // src: GUESS (low)
        vec1.y = y;
        float py = y + self->data.location.y;  // src: GUESS (low)
        vec1.x = x;
        float px = x + self->data.location.x;  // src: GUESS (low)
        vec2.z = pz;
        vec2.y = py;
        vec2.x = px;
        DoorTeleportData_SetTeleportPosition(otherTarget, (char*)&vec2);
        rot_ptr2 = (char*)&vec2;
        float rz = self->data.angle.z + pi;  // src: GUESS (low)
        *(uint64_t*)&vec2.x = 0;
        vec2.z = rz;
    }
    DoorTeleportData_SetTeleportRotation(otherTarget, rot_ptr2);
}

// sub_140285820  name: TESObjectDOOR::~TESObjectDOOR  // src: COMMONLIB (vtable slot 0x0: ~TESObjectDOOR() override)
// sub_140285820: TESObjectDOOR scalar deleting destructor. Installs the DOOR vtables, releases the TNAM
// handle array at +0xb8 (inside module-TLS allocation tag 0x65 for the first release), runs the member and base
// teardown chain (BGSOpenCloseForm @+0x88, TESDestructibleForm @+0x78, TESModel @+0x40, TESFullName @+0x30)
// and finally sub_140279110 on the form base; frees the 0xd0-byte object when bit 0 of a2 is set. Returns this.
TESObjectDOOR* TESObjectDOOR::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140285820);
    (*(void**)this) = TESObjectDOOR_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESObjectDOOR_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectDOOR_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESObjectDOOR_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = TESObjectDOOR_vftable_BGSOpenCloseForm;

    // Swap the TLS allocation tag to 0x65 while the first handle release runs.
    unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned savedTag = *tlsSlot;  // src: GUESS (low)
    *tlsSlot = 0x65;
    Struct_140285820_tnamHandles* tnamHandles = (Struct_140285820_tnamHandles*)&this->randomTeleports;  // src: GUESS (medium) (TNAM handle array per header comment)
    if (tnamHandles->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)tnamHandles);
        tnamHandles->count = 0;
    }
    *tlsSlot = savedTag;

    if (tnamHandles->entries) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)tnamHandles);
        tnamHandles->count = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&tnamHandles->count);
    }
    BSTArrayHeapAllocator_dtor(tnamHandles);

    (*(void**)&static_cast<BGSOpenCloseForm&>(*this)) = BGSOpenCloseForm_vftable;
    BGSDestructibleObjectForm_dtor_d26f0(&(*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)));
    BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    (*(void**)&static_cast<TESFullName&>(*this)) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (*(void**)&static_cast<TESFullName&>(*this)) = BaseFormComponent_vftable;
    TESBoundObject_dtor_79110(this);
    if (flags & 1)
        operator_delete_sized(this, 0xD0);
    return this;
}

// sub_140283ad0  name: TESObjectDOOR::HandlePlayerTeleport  // src: FO4_PDB (TESObjectDOOR::HandlePlayerTeleport, grow rv6 G1)
// Save/set TLS tag 0x69, look up a ref'd object by key, run the scoped update, release the ref, restore tag.
unsigned int TESObjectDOOR::HandlePlayerTeleport(unsigned* ahActivatedDoor /* name src: FO4_PDB */) {
    SKD_FN(140283ad0);
    const char* key /* src: GUESS (medium) */ = (const char*)this;
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    char* tls = (char*)tlsSlots[(unsigned)g_tls_index];  // src: GUESS (low)
    TagScope_140283ad0 ts(tls);  // src: GUESS (medium) (RAII guard restoring TLS tag 0x768 on exit)
    RefRel rr;  // src: GUESS (medium) (RAII guard releasing the ref'd entry on exit)
    char* found = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(ahActivatedDoor, &found);
    Struct_140283ad0_entry* entry = (Struct_140283ad0_entry*)found;  // src: GUESS (medium)
    rr.p = (char*)entry;
    if (entry && entry->baseForm == key) {
        if (!g_pPlayer->GetInterior()) {
            TESWorldSpace* worldSpace = g_pPlayer->GetWorldSpace();  // src: GUESS (medium)
            if (!TESWorldSpace_CantTravelFrom((char*)worldSpace)) {
                int handleVal = *(int*)ahActivatedDoor;  // src: GUESS (low)
                AIProcess_SetDoorActivated((char*)g_pPlayer->currentProcess, (char*)&handleVal, 0);
            }
        }
        ((Struct_140283ad0_DAT_143230778*)g_pPlayer)->playerFlags |= 2;
        sub_1407556a0((char*)g_pPlayer);
        Opaque_140283ad0_inner* inner = (Opaque_140283ad0_inner*)((char* (*)(char* a))TESObjectREFR_GetTeleport)((char*)entry);  // src: GUESS (low)
        PlayerCharacter* player;  // src: GUESS (medium)
        if (inner) {
            TESObjectCELL* form = (TESObjectCELL*)DoorTeleportData_GetTeleportCell((int*)inner);  // src: GUESS (low)
            TESWorldSpace* altTarget = ((TESWorldSpace * (*)(unsigned* idp)) DoorTeleportData_GetTeleportWorldSpace)((unsigned*)inner);  // src: GUESS (low)
            Ev ev;  // src: GUESS (low)
            ev.lo = 0;
            ev.hi = 0;
            ev.c1 = BSUntypedPointerHandle_16_10_hNull;
            ev.c2 = BSUntypedPointerHandle_16_10_hNull;
            ev.f1 = 1;
            ev.f2 = 1;
            int* ids = (int*)DoorTeleportData_GetTeleportPosition((char*)inner);  // src: GUESS (low)
            ev.a0 = ids[0];
            ev.a1 = ids[1];
            ev.a2 = ids[2];
            ids = (int*)DoorTeleportData_GetTeleportRotation((char*)inner);
            ev.b0 = ids[0];
            ev.b1 = ids[1];
            ev.b2 = ids[2];
            ev.f0 = 0;
            ev.fn = (void*)&TESObjectDOOR_DoorTeleportPlayerArrivalCallback;
            ev.ctx = (char*)entry;
            if (form && (*(unsigned char*)&form->cellFlags & 1)) {
                ev.hi = (unsigned long long)form;
                (*(unsigned char*)&ProcessLists_pInstance->updateActorsInPlayerCell) = 1;
            } else {
                ev.lo = (unsigned long long)altTarget;
            }
            PlayerCharacter_RequestPositionPlayer((char*)g_pPlayer, (char*)&ev);
            player = g_pPlayer;
            TESObjectCELL* cell = g_pPlayer->parentCell;  // src: GUESS (medium)
            byte_1431A5620 = (cell && (*(unsigned char*)&cell->cellFlags & 1)) ? 1 : 0;
        } else {
            player = g_pPlayer;
        }
        *(unsigned char*)&player->playerFlags.escaping &= 0xfd;
    }
    return ts.old;
}

// sub_140284660  name: TESObjectDOOR::CanActorOpenDoor  // src: FO4_PDB (?CanActorOpenDoor@TESObjectDOOR@@SA_NPEAVTESObjectREFR@@PEAVActor@@AEA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 6.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140284660: fills an 80-byte stack buffer via sub_140267860, then returns sub_140267b10(buf, a2, a1, a3).
char TESObjectDOOR::CanActorOpenDoor(Actor* actor /* src: GUESS (low) */, void* arg3__p) {
    SKD_FN(140284660);
    Opaque_140284660_arg3* outFlag /* src: GUESS (low) */ = (Opaque_140284660_arg3*)arg3__p;
    char statBuf[80];  // src: GUESS (medium) (80-byte buffer filled by sub_140267860)
    DoorLock_ctor(statBuf, this);
    return sub_140267b10(statBuf, actor, this, outFlag);
}

// sub_140284c20  name: TESObjectDOOR::RemoveLinkedRef  // src: GUESS (confidence: low) (linear search of array at +0xB8 for form, then removes the matching element via sub_140286180)
// Reconstructs sub_140284c20: removes form a2 from the BSTArray at a1 + 0xB8
void TESObjectDOOR::RemoveLinkedRef(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140284c20);
    TagScope_140284c20 scope(0x65);  // src: GUESS (medium)
    if (!form)
        return;
    uint8_t formType = *((uint8_t*)form + 0x1A);  // src: GUESS (high)
    if (formType == 0x3C) {
        if ((*((uint8_t*)form + 0x40) & 1) == 0)
            return;
    } else if (formType != 0x47) {
        return;
    }
    Arr* arr = (Arr*)&this->randomTeleports;  // src: GUESS (medium)
    uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium)
    uint32_t n = arr->size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (medium)
    if (!n)
        return;
    do {
        if (idx != 0xFFFFFFFF)
            break;
        idx = i;
        if (arr->data[i] != form)
            idx = 0xFFFFFFFF;
        ++i;
    } while (i < n);
    if (idx != 0xFFFFFFFF)
        sub_140286180((char*)arr, idx, 1);
}

// sub_1402828f0  name: TESObjectDOOR::~TESObjectDOOR  // src: LE_MAP (??1TESObjectDOOR@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402828f0: form destructor releasing array at +0xB8 and tearing down base components.
void TESObjectDOOR::Destruct() {
    SKD_FN(1402828f0);
    Form2828f0* self /* src: GUESS (high) */ = (Form2828f0*)this;
    self->dtor();
}

// sub_140284040  name: TESObjectDOOR::DoorTeleportPlayerArrivalCallback  // src: FO4_PDB (order: between 140283f00 and 1402848f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 476, here 384)
// sub_140284040: post-update helper; calls chain on global context, conditional registration/cleanup tail.
// static
long long TESObjectDOOR::DoorTeleportPlayerArrivalCallback(void* ctx__p) {
    SKD_FN(140284040);
    Struct_140284040_ctx* ctx /* src: GUESS (low) */ = (Struct_140284040_ctx*)ctx__p;
    long long ret;
    float pos[4];  // src: GUESS (medium) location copied for the callees
    int updateFlag;  // src: GUESS (low) out-param passed by address
    TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&g_pPlayer->parentCell);  // src: GUESS (medium)
    TESWorldSpace* worldSpace = g_pPlayer->GetWorldSpace();  // src: GUESS (medium)
    float angleZ = g_pPlayer->data.angle.z;  // src: GUESS (low)
    pos[0] = g_pPlayer->data.location.x;
    pos[1] = g_pPlayer->data.location.y;
    pos[2] = g_pPlayer->data.location.z;
    float angleX = g_pPlayer->data.angle.x;  // src: GUESS (low)
    g_pPlayer->AdjustTeleportLocationForFollowers(cell, worldSpace, angleZ, pos);
    ret = Actor_WarpTo(g_pPlayer, pos, angleZ, angleX, cell, worldSpace, 0);  // src: GUESS (low)
    if (ctx) {
        TESObjectDOOR_PlayerPullFollower();
        ret = ctx->baseObject;
        BGSSoundDescriptorForm* menuSound = (BGSSoundDescriptorForm*)((Struct_140284040_ret*)ret)->menuSound;  // src: GUESS (medium) passed to PlayMenuSound
        if (menuSound)
            ((void (*)(BGSSoundDescriptorForm* menuSound /* src: GUESS (medium) */))UIUtils_PlayMenuSound_92170)(menuSound);
    }
    if (cell) {
        if ((((char*)cell)[0x40] & 1) == 0) {
            ret = (long long)g_pPlayer->GetWorldSpace();  // src: GUESS (low)
            if (ret) {
                TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();
                updateFlag = 1;
                Struct_140284040_camera* camera = (Struct_140284040_camera*)*(char**)&Main_spWorldRoot->camera;
                TESWorldSpace* worldSpaceRef = g_pPlayer->GetWorldSpace();  // src: GUESS (low)
                BGSTerrainManager* handle = TESWorldSpace_GetTerrainManager(worldSpaceRef);  // src: GUESS (low)
                ret = BGSTerrainManager_Update(handle, &camera->position, &updateFlag);  // src: GUESS (low)
                goto LABEL_11;
            }
            if ((((char*)cell)[0x40] & 1) == 0)
                goto LABEL_11;
        }
        ret = (long long)(*(char**)&ProcessLists_pInstance);
        if ((*(char**)&ProcessLists_pInstance)[0x1e7])
            TESObjectCELL_ProcessActorsAnimPose(g_pPlayer->parentCell);
        goto LABEL_11;
    }
    return ret;  // src: GUESS (low)
LABEL_11:
    if (bSaveOnTravel) {
        sub_1407513a0(g_pPlayer);
    }
    return ret;  // src: GUESS (low)
}

// sub_140284370  name: TESObjectDOOR::CanActorIgnoreLock  // src: LE_MAP (?CanActorIgnoreLock@TESObjectDOOR@@SA_NPAVDoorLock@@PAVActor@@PAVTESObjectREFR@@_N3@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Access/visibility check on a(ref) object: flag fast-path, owner-chain lookups, fallback sub_1402679c0.
// static
char TESObjectDOOR::CanActorIgnoreLock(Struct_140267bf0* context /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, void* ref__p, unsigned char checkMode /* src: GUESS (low) */, unsigned char checkSubMode /* src: GUESS (low) */) {
    SKD_FN(140284370);
    Struct_140284370_ref* ref /* src: GUESS (low) */ = (Struct_140284370_ref*)ref__p;
    Opaque_140284370_ownerIdp* ownerIdp;  // src: GUESS (low)
    TESForm* ownerForm;  // src: GUESS (low)
    TESWorldSpace* ownerData;  // src: GUESS (low)
    TESForm* ownerTarget;  // src: GUESS (low)
    long long targetHandle;  // src: GUESS (low)
    // Ref-level flag 0x2 short-circuits the check as allowed.
    if ((ref->baseForm->unkB0 & 2) != 0) return 1;
    if (!actor || !context) return 0;
    ownerIdp = (Opaque_140284370_ownerIdp*)((void* (*)(char*))TESObjectREFR_GetTeleport)((char*)ref);
    if (!ownerIdp) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);
    if (actor->IsFollowing((Actor*)(*(long long*)&g_pPlayer))) return 1;
    // Bit 12 of the actor's flags selects the linked-data path below.
    if (((actor->boolFlags >> 12) & 1) == 0) {
        if ((long long)actor != (*(long long*)&TESObjectREFR_pPlayerRefr)) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);
        if (!((TESWorldSpace * (*)(void* idp)) DoorTeleportData_GetTeleportWorldSpace)(ownerIdp)) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);
        {
            TESObjectCELL* linkedData = (TESObjectCELL*)ref->parentCell;  // src: GUESS (low)
            long long objRef;
            if (!linkedData || (((char*)linkedData)[0x40] & 1) == 0) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);  // src: GUESS (low)
            objRef = (long long)actor->data.objectReference;
            ownerTarget = (TESForm*)linkedData->GetOwner();  // src: GUESS (low)
            targetHandle = objRef;
            goto LABEL_16;
        }
    }
    ownerForm = ((TESObjectCELL * (*)(void* self)) DoorTeleportData_GetTeleportCell)(ownerIdp);
    if (ownerForm) {
        if (TESObjectCELL_IsActorTrespassing((TESObjectCELL*)ownerForm, actor)) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);
        return 1;
    }
    ownerData = ((TESWorldSpace * (*)(void* idp)) DoorTeleportData_GetTeleportWorldSpace)(ownerIdp);
    if (ownerData) ownerData = (TESWorldSpace*)ownerData->encounterZone;
    if (ownerData) {
        ownerTarget = (TESForm*)*(void**)(&static_cast<TESFullName&>(*ownerData));
        if (ownerTarget) {
            targetHandle = (long long)actor->data.objectReference;
            goto LABEL_16;
        }
    }
    return 1;
LABEL_16:
    // Owner-target relation check; a failed relation defers to the generic check.
    if (!TESObjectCELL_CheckOwnership((void*)targetHandle, ownerTarget, -1)) return DoorLock_CanActorIgnoreDoorLock_679c0(context, actor, checkMode, checkSubMode);
    return 1;
}

// sub_1402844d0  name: TESObjectDOOR::CanActorIgnoreLock  // src: LE_MAP (?CanActorIgnoreLock@TESObjectDOOR@@SA_NPAVTESObjectREFR@@PAVActor@@_N2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402844d0: actor/cell access check on a1 vs a2, falls back to sub_1402679c0 on failure.
// static
char TESObjectDOOR::CanActorIgnoreLock(TESObjectREFR* refHandle /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, unsigned char accessFlags /* src: GUESS (low) */, char accessMode /* src: GUESS (low) */) {
    SKD_FN(1402844d0);
    TESObjectREFR* const self = refHandle;  // src: GUESS (medium)
    unsigned char buf[80];  // src: GUESS (low)
    ((char* (*)(void* self, void* a))DoorLock_ctor)(buf, self);
    if (((TESObjectDOOR*)self->data.objectReference)->flags & 2) return 1;
    if (!actor) return 0;
    Opaque_1402844d0_listEntry* listEntry = (Opaque_1402844d0_listEntry*)((void* (*)(TESObjectREFR* a))TESObjectREFR_GetTeleport)(refHandle);  // src: GUESS (low)
    if (!listEntry) goto fb;
    if (actor->IsFollowing((Actor*)(*(long long*)&g_pPlayer))) return 1;
    if (!((actor->boolFlags >> 12) & 1)) {
        if (((long long)actor) != (*(long long*)&TESObjectREFR_pPlayerRefr)) goto fb;
        if (!((TESWorldSpace * (*)(void* idp)) DoorTeleportData_GetTeleportWorldSpace)(listEntry)) goto fb;
        TESObjectCELL* parentCellRaw = self->parentCell;  // src: GUESS (low)
        if (!parentCellRaw || !(*(char*)&parentCellRaw->cellFlags & 1)) goto fb;
        TESBoundObject* actorObjRef = actor->data.objectReference;  // src: GUESS (low)
        TESForm* cellData = (TESForm*)parentCellRaw->GetOwner();  // src: GUESS (low) [retyped cellData -> TESForm: GUESS (confidence: medium), read off the code]
        if (!TESObjectCELL_CheckOwnership(actorObjRef, cellData, 0xFFFFFFFFu)) goto fb;
        return 1;
    }
    TESObjectCELL* subEntry = ((TESObjectCELL * (*)(void* self)) DoorTeleportData_GetTeleportCell)(listEntry);  // src: GUESS (low)
    if (subEntry) {
        if (subEntry->IsActorTrespassing(actor)) goto fb;
        return 1;
    }
    TESWorldSpace* owner = ((TESWorldSpace * (*)(void* idp)) DoorTeleportData_GetTeleportWorldSpace)(listEntry);  // src: GUESS (low)
    if (owner) owner = (TESWorldSpace*)owner->encounterZone;
    if (owner) {
        void* cellData = *(void**)(&static_cast<TESFullName&>(*owner));  // src: GUESS (low)
        if (cellData) {
            TESBoundObject* actorRef = actor->data.objectReference;  // src: GUESS (low)
            if (TESObjectCELL_CheckOwnership(actorRef, (TESForm*)cellData, 0xFFFFFFFFu)) return 1;
            goto fb;
        }
    }
    return 1;
fb:  // deny path: defer to the actor-side check
    return ((char (*)(void* self, Actor* a, unsigned char b, char c))DoorLock_CanActorIgnoreDoorLock_679c0)(buf, actor, accessFlags, accessMode);
}

// sub_1402846b0  name: TESObjectDOOR::AutoDoorCallback  // src: FO4_PDB (order: between 140283f00 and 1402848f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 853, here 555)
// sub_1402846b0: refcounted door-fade/callback dispatch (Hex-Rays body, asm-correct arity)
// static
long long TESObjectDOOR::AutoDoorCallback(BSFadeNode* refHandle /* src: GUESS (low) */, int mode /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */) {
    SKD_FN(1402846b0);
    long long retVal;  // src: GUESS (medium)
    TESObjectREFR* refBase;  // src: GUESS (medium)
    bool useDefault = false;  // src: GUESS (low)
    char* dispatchSlots[5];  // src: GUESS (medium)
    unsigned outFlags;  // src: GUESS (low)
    dispatchSlots[1] = (char*)(size_t)-2;
    TESObjectREFR* node = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((P)refHandle);
    retVal = (long long)node;
    refBase = node;
    dispatchSlots[2] = (char*)node;
    if (node) {
        // take a reference on the node for the duration of the call
        _InterlockedIncrement((volatile long*)&node->_refCount);
        if (((TESBoundObject*)node->data.objectReference)->formType == 0x1d) {
            if (((node->formFlags) >> 0x17 & 1) == 0) {
                if (!(char)node->TESObjectREFR::GetInaccessible()) {
                    if (forceFlag && Actor_IsOnHorse(g_pPlayer)) {
                        SendHUDMessage_ShowHUDMessage((const char*)sNotAllowedToUseAutoDoorsWhileonHorse, 0, true);
                    } else {
                        PlayerCharacter* playerActor = g_pPlayer;  // src: GUESS (low)
                        AIProcess* process = (AIProcess*)(*(char**)&playerActor->currentProcess);  // src: GUESS (medium)
                        if (process) {
                            if (process->GetFadeState() != 4) {
                                if (PlayerControls_IsActivateDisabled(PlayerControls_pInstance) ||
                                    (((Struct_1402846b0_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 0x40) == 0) {
                                    if (((*(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued) & 1) == 0) {
                                        if (mode) {
                                            if (forceFlag && mode == 1) {
                                                node->GetHandle(&outFlags);
                                                UI_CloseAllMenus(UI_pInstance);
                                                ((void (*)(int v))MistMenu_Show)(0);
                                                // allocate the payload record (size = mode + 0x17)
                                                Struct_1402846b0_payload* payload = (Struct_1402846b0_payload*)MemoryManager_Allocate_0b9f0(mode + 0x17);  // src: GUESS (medium)
                                                char* payloadOrNull = (char*)payload;  // src: GUESS (low)
                                                dispatchSlots[3] = (char*)payload;
                                                if (payload) {
                                                    payload->refCount = 0;
                                                    payload->vtbl = AutoDoorFadeCallback_vftable;
                                                    payload->outFlags = outFlags;
                                                } else {
                                                    payloadOrNull = 0;
                                                }
                                                StartLoadingScreenFadeIn(fAutoDoorFadeSecs_General, payloadOrNull, 0.0f);
                                            }
                                        } else {
                                            useDefault = forceFlag;
                                        }
                                        Opaque_1402846b0_biped* biped = (Opaque_1402846b0_biped*)TESObjectREFR_GetTeleport((char*)node);  // src: GUESS (medium)
                                        BGSLocalizedString_ctor(dispatchSlots);
                                        if (useDefault) {
                                            if (biped) {
                                                Opaque_1402846b0_listA* listA = (Opaque_1402846b0_listA*)ExtraDataList_GetTeleportName((char*)&node->extraList);  // src: GUESS (low)
                                                BSFixedString_assign_b11e0(dispatchSlots, (char**)listA);
                                                if (!BGSLocalizedString_QLength(dispatchSlots)) {
                                                    void* listB = DoorTeleportData_GetTeleportCellMapName(biped);  // src: GUESS (low)
                                                    BSFixedString_assign_b11e0(dispatchSlots, (char**)listB);
                                                }
                                            }
                                        }
                                        char* dispatchStr = SkipIDTagPrefix(dispatchSlots);  // src: GUESS (low)
                                        HUDMenu_ShowAutoLoadDoorText(useDefault, dispatchStr);
                                        ((void (*)(char** self))BSFixedString_Release)(dispatchSlots);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (refBase) {
        // drop the reference taken above; free the object when the count hits a multiple of 0x400
        retVal = (unsigned)(_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) - 1);
        if (((unsigned)retVal & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refBase))->DeleteThis)(&static_cast<BSHandleRefObject&>(*refBase));
    }
    return retVal;  // src: GUESS (low)
}

// sub_140284d90  name: TESObjectDOOR::FindRandomTeleportTarget  // src: FO4_PDB (order: between 1402848f0 and 140285080; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 527, here 742)
// sub_140284d90: selects a random entry from a1's array and invokes sub_1402c0aa0 with a scrap-allocated visited mask
TESObjectREFR* TESObjectDOOR::FindRandomTeleportTarget(TESObjectREFR* originRef /* src: GUESS (medium) */) {
    SKD_FN(140284d90);
    TESObjectREFR* result = 0;
    TESObjectREFR* fallback = 0;

    if (originRef) {
        void* target = TESObjectREFR_GetWorldSpace(originRef);
        if (!target) {
            target = originRef->parentCell;
            if (!target || (*reinterpret_cast<unsigned char*>(static_cast<char*>(target) + 0x40) & 1) == 0) {
                return result;
            }
        }

        unsigned int initCount = this->randomTeleports.size;
        VisitedScrapArray visited(initCount);

        unsigned int tried = 0;
        unsigned int count = this->randomTeleports.size;
        unsigned int idx = 0xFFFFFFFFu;
        unsigned int prevIdx = static_cast<unsigned char>(PlayerCharacter_GetLastSpaceForDoor((*(char**)&g_pPlayer), this));

        if (count) {
            do {
                if (result) {
                    break;
                }
                ++tried;
                for (idx = NextRandomIndex(count); visited.alloc.data[idx] != 0; idx = NextRandomIndex(count)) {
                }

                void** table = (void**)this->randomTeleports.data;
                TESObjectREFR* cur = (TESObjectREFR*)TESObjectCELL_PickRandomTeleportDoorInSpace(table[idx], target, &fallback);
                result = cur;
                if (cur && idx == prevIdx) {
                    fallback = cur;
                    result = 0;
                }
                visited.alloc.data[idx] = 1;
            } while (tried < count);

            if (idx != 0xFFFFFFFFu) {
                sub_140755860((*(char**)&g_pPlayer), this, idx);
            }
        }
    }

    return result;
}

// sub_140285360  name: TESObjectDOOR::BreakTeleportLink  // src: FO4_PDB (?BreakTeleportLink@TESObjectDOOR@@SAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 8.9)
// static
void TESObjectDOOR::BreakTeleportLink(char* input /* src: GUESS (medium) */) {
    SKD_FN(140285360);
    if (!input)
        return;
    int* lookup = (int*)((char* (*)(char*))TESObjectREFR_GetTeleport)(input);  // src: GUESS (medium)
    if (!lookup)
        return;
    unsigned handle = *(unsigned*)lookup;  // src: GUESS (medium)
    Struct_140285360_object* resolved = 0;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handle, &resolved);
    Struct_140285360_object* object = resolved;  // src: GUESS (medium)
    if (object)
        TESObjectREFR_RemoveTeleport((char*)object);
    TESObjectREFR_RemoveTeleport(input);
    if (object) {
        // Refcount decrement; the release path runs when the count's low bits reach zero.
        long newCount = _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) - 1;  // src: GUESS (medium)
        if ((newCount & 0x3FF) == 0)
            ((NiRefObject*)&object->handleRef)->DeleteThis();
    }
}

// sub_1402830d0  name: TESObjectDOOR::TestFlagsBit1  // src: GUESS (confidence: medium) (tests bit 1 of flags (+0xb0); class from both neighbours or the callers)
bool TESObjectDOOR::TestFlagsBit1() {
    SKD_FN(1402830d0);
    return ((this->flags >> 1) & 1) != 0;
}

// sub_140283170  name: TESObjectDOOR::TestFlagsBit3  // src: GUESS (confidence: medium) (tests bit 3 of flags (+0xb0); class from both neighbours or the callers)
bool TESObjectDOOR::TestFlagsBit3() {
    SKD_FN(140283170);
    return ((this->flags >> 3) & 1) != 0;
}

// sub_1402831c0  name: TESObjectDOOR::TestFlagsBit4  // src: GUESS (confidence: medium) (tests bit 4 of flags (+0xb0); class from both neighbours or the callers)
bool TESObjectDOOR::TestFlagsBit4() {
    SKD_FN(1402831c0);
    return ((this->flags >> 4) & 1) != 0;
}

// sub_140283190  name: TESObjectDOOR::fk03_SetFlag0x08  // src: GUESS (confidence: low) (sets or clears bit 0x08 at obj+0xB0; flag meaning unknown, no named callers)
// sub_140283190: sets or clears bit 3 (0x08) at +0xB0
void TESObjectDOOR::fk03_SetFlag0x08(bool enable) {
    SKD_FN(140283190);
    TESBoundObject* obj = (TESBoundObject*)this;
    uint8_t* flags = (uint8_t*)obj + 0xB0;
    if (enable)
        *flags |= 0x08;
    else
        *flags &= ~0x08;
}

// sub_140284a90  name: TESObjectDOOR::HasRandomTeleport  // src: GUESS (confidence: low) (form found in the pointer array +0xb8; a cell 0x3c only when it is an interior, a worldspace 0x47)
// Checks if a projectile/hazard form is valid and contained in the array at +0xB8.
// Read line by line against the retail asm (2026-11-25); it was a trap stub.
bool TESObjectDOOR::HasRandomTeleport(void* form__p) {
    SKD_FN(140284a90);
    char* self = (char*)this;
    Struct_140284a90_form* form = (Struct_140284a90_form*)form__p;
    if (!form)
        return false;
    uint8_t formType = form->formType;
    if (formType == 0x3C) {
        if ((form->cellFlags & 1) == 0)
            return false;
    } else if (formType != 0x47) {
        return false;
    }
    const PtrArray* arr = (const PtrArray*)(self + 0xB8);
    void* key = form;
    return FindInArray(arr, key) != 0xFFFFFFFF;
}

// sub_140284a70  name: TESObjectDOOR::IsRandomDoor  // src: FO4_PDB (TESObjectDOOR::IsRandomDoor; confidence: medium; stands at the same place in 1 paired function; size 0.75)
bool TESObjectDOOR::IsRandomDoor() {
    SKD_FN(140284a70);
    char* a = (char*)this;
    return *(unsigned int*)(a + 0xc8) > 0;
}
