// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/_nested.h"
#include "types/ShadowSceneNode.h"
#include "types/hkMemoryAllocator.h"
#include "types/TESObjectLIGH.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1402ddd00.h"
#include "types/NiPointLight.h"
#include "types/BaseExtraList.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/InventoryChanges.h"
#include "skd_ints.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/ZoneTargetListEntry.h"
#include "types/BGSZoneTargetListener.h"
#include <windows.h>
#include "types/LOADED_REF_DATA.h"
#include "types/SpellItem.h"
#include "types/EffectSetting.h"
#include "types/TESEffectShader.h"
#include "types/BSFadeNode.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkPhantom.h"
#include "types/bhkBoxShape.h"
#include "types/BSXFlags.h"
#include "types/bhkWorldObject.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/BGSPrimitiveBox.h"
#include <emmintrin.h>
#include <math.h>
#include "types/bhkAabbPhantom.h"
#include "types/NiObjectNET.h"
#include "types/NiExtraData.h"
#include <stdint.h>
#include "types/bhkShape.h"
#include "types/NiIntegerExtraData.h"
#include "types/bhkRigidBody.h"
#include "types/bhkSphereShape.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/Struct_1402f7c40.h"
#include "types/hkpBoxShape.h"
#include "types/hkpBvShape.h"
#include "types/bhkCollisionObject.h"
#include "types/_enums.h"
#include "types/TESModel.h"
#include "types/TESNPC.h"
#include "types/TESBipedModelForm.h"
#include "types/Struct_1402da3d0.h"
#include "mem_tag_scope_field64.h"
#include "types/Struct_140667100.h"
#include "types/NiControllerSequence.h"
#include <string.h>
#include "types/TESQuest.h"
#include "types/BGSMessage.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/BGSLocation.h"
#include "types/TESTrapListener.h"
#include "global_names.h"  // global names
#include "types/TESRace.h"

namespace {
// Struct_1402eb8f0_enchantVisuals: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402eb8f0_enchantVisuals {
    unsigned char _pad_0[0x28];
    char* effectShader;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1402ec7b0_Get3D2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ec7b0_Get3D2 {
    unsigned char _pad_0[0x78];
    unsigned int scale;  // 78  src: GUESS (medium)
};
}

namespace {
// Struct_ExtraModelSwap_modelSwap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ExtraModelSwap_modelSwap_el {
    unsigned char unk00[0x8];  // 00
};
}
struct PlayerCharacter;
namespace {
// Struct_1402e7860_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e7860_listHead {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e7860_listHead) == 0x10, "Struct_1402e7860_listHead layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long* ExtraDataList_GetLight(void*);  // 140164450
extern "C" long long* ExtraDataList_GetSpellEffectLight(void*);  // 140169dc0
extern "C" long long* ExtraDataList_GetWaterLightRefs_6cfd0(void*);  // 14016cfd0
extern "C" void TESObjectLIGH_GenDynamic(TESObjectLIGH*, void*, void*, int, int, int);  // 140274390
struct ShadowSceneNode;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void BaseExtraList_RemoveExtraByType_0x29(char* a);  // 14016e7b0
extern "C" void BaseExtraList_RemoveExtraByType_0x3f(char* a);  // 14016e7c0
struct BGSSaveLoadGame;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" bool BGSSaveLoadGame_GetChange(void*, void*, unsigned int);  // 140616dc0
extern "C" bool ExtraDataList_GetAction(void*, unsigned int);  // 140170940
extern "C" long long ExtraDataList_SetExtraFlags(void*, int);  // 140170a50
extern "C" void ExtraDataList_ClearAction(void*, int);  // 140170ad0
namespace {
// Struct_1402e7b60_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e7b60_ret {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e7b60_ret) == 0x1B, "Struct_1402e7b60_ret layout");
}
namespace {
// Struct_1402e7b60_itemChanges: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e7b60_itemChanges {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e7b60_itemChanges) == 0x78, "Struct_1402e7b60_itemChanges layout");
}
extern "C" void InventoryChanges_AddItem_2b990(void* a, unsigned* b, int c, unsigned char d, char e);  // 14022b990
struct RefHandle;
extern "C" void ExtraDataList_SetReferenceHandle(char* list, const RefHandle* handle);  // 140161750
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int DAT_14219e55c;
namespace {
// Struct_1402e8300_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8300_obj_2 {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8300_obj_2) == 0x90, "Struct_1402e8300_obj_2 layout");
}
namespace {
// Struct_1402e8300_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8300_obj {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x58];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e8300_obj) == 0x90, "Struct_1402e8300_obj layout");
}
extern "C" void* TESObjectREFR_GetInventoryChanges(void* self);  // 14022b2c0
namespace {
// Struct_1402e83b0_baseObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e83b0_baseObj {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e83b0_baseObj) == 0x90, "Struct_1402e83b0_baseObj layout");
}
extern "C" BaseExtraList* InventoryChanges_WearingObject(void*, TESBoundObject*, int, int);  // 140234260
namespace {
// Struct_1402e8440_baseObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8440_baseObj_2 {
    unsigned char _pad_0[0x30];
    unsigned char containerForm[0x58];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char npcContainer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e8440_baseObj_2) == 0x90, "Struct_1402e8440_baseObj_2 layout");
}
namespace {
// Struct_1402e8440_baseObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e8440_baseObj {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x58];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e8440_baseObj) == 0x90, "Struct_1402e8440_baseObj layout");
}
extern "C" char InventoryChanges_HasObjectId(InventoryChanges*, int);  // 1402343b0
namespace {
// Struct_1402e8f10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e8f10_self {
    unsigned char _pad_0[0x13];
    unsigned char formFlagsHigh[0x5];  // 13  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402e8f10_self) == 0x18, "Struct_1402e8f10_self layout");
}
extern "C" long long ExtraDataList_GetPrimitive(void* p /* src: GUESS (low) */);  // 14016d850
extern "C" void BGSZoneTargetListener_RemoveZoneEntry(BGSZoneTargetListener* p /* src: GUESS (low) */, void* node /* src: GUESS (low) */);  // 1403f76c0
extern "C" long long TESTrapListener_UnregisterTrap(void* p /* src: GUESS (low) */, int* key /* src: GUESS (low) */);  // 140407bc0
extern "C" long long sub_140407e00(void* p, unsigned* key);
extern "C" void ExtraDataList_SetRoom(void* self, long long* newRoom);  // 14016ad90
extern "C" void ExtraDataList_SetPortal(void* self, long long* newRef);  // 14016abf0
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueHavokDetach(void* g, void* self);  // 1406686c0
extern "C" void TaskQueueInterface_PostObjectMessage(void* g, TESObjectREFR* self);  // 140668930
extern "C" void TESObjectREFR_Set3DVerySimple(TESObjectREFR* self, BSFadeNode* a);  // 1402ebb20
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(void* a, void* b);  // 1401e1fd0
extern "C" float ExtraDataList_GetCurrentCharge(void* p);  // 140164950
extern "C" void* DAT_1431df250;
extern "C" void* DAT_1431df258;
extern "C" void* DAT_143242650;
extern "C" __declspec(thread) void* tls_backgroundLoading3D;
extern "C" __declspec(thread) void* tls_backgroundLoadingRef;
namespace {
// Struct_1402ebb20_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ebb20_holder {
    unsigned char _pad_0[0x840];
    unsigned char unk840[0x8];  // 840  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402ebb20_holder) == 0x848, "Struct_1402ebb20_holder layout");
}
extern "C" char ExtraDataList_HasExtra(void*, int);  // 1402410c0
extern "C" void BSTEventSource_SendEvent_b50a0(void*, void*);  // 1401b50a0
struct Rec {
    unsigned id;
    char flag;
};
namespace {
// Struct_1402ec7b0_aabbCinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ec7b0_aabbCinfo {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    long long entries;                    // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char aabbMin[0x8];  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char aabbMax[0x8];  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ec7b0_aabbCinfo) == 0x48, "Struct_1402ec7b0_aabbCinfo layout");
}
namespace {
// Struct_1402ec7b0_shapeCinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ec7b0_shapeCinfo {
    unsigned char _pad_0[0x8];
    long long shape;                    // 08  src: GUESS (medium)
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
    long long entries;                    // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    float unk30;                        // 30
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    float unk44;                        // 44
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char unk60[0x8];           // 60
};
static_assert(sizeof(Struct_1402ec7b0_shapeCinfo) == 0x68, "Struct_1402ec7b0_shapeCinfo layout");
}
namespace {
// Struct_1402ec7b0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ec7b0_shape {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ec7b0_shape) == 0x18, "Struct_1402ec7b0_shape layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_1402ec7b0 {
    unsigned old;
    explicit TagScope_1402ec7b0(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1402ec7b0() { tls_memContext = old; }
};
}
extern "C" void NiAVObject_Update(NiAVObject* o, void* v);  // 140ee0930
extern "C" void NiMatrix3_FromEulerAnglesXYZ(float* m, float x, float y, float z);  // 140ede280
extern "C" float TESNPC_GetScaledHeight(void* o);  // 1403c65c0
extern "C" int* ExtraDataList_GetCollisionData(void* p);  // 14016c0b0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void bhkRefObject_ctor(void* p);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(void* ph, void* cinfo);  // 141087dc0
extern "C" void BSTSmartPointer_assign_f8720(void* slot, void* ph);  // 1402f8720
extern "C" void NiObjectNET_AddExtraData_ead40(NiObjectNET* root, NiExtraData* obj);  // 140eead40
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141829400;
extern "C" float DAT_1420ced98[9];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337978;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378b0;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141828f00[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
namespace {
__forceinline void* mmAlloc(unsigned size /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
// inline bhkSphereShape construction (m != 0) and radius set through vfunc[0x170]
__forceinline void BuildSphere(char* sphereArg /* src: GUESS (medium) */, float* radiusVec /* src: GUESS (medium) */) {
    bhkSphereShape* sphere = (bhkSphereShape*)sphereArg;
    bhkRefObject_ctor(sphere);
    sphere->serializable = nullptr;
    *(void**)sphere = vtbl_141826ec8;
    sphere->materialID = 0;
    ++bhkShape_iCount;
    *(void**)sphere = vtbl_141827e28;
    ++bhkSphereRepShape_iCount;
    *(void**)sphere = vtbl_141827fe0;
    ++bhkConvexShape_iCount;
    *(void**)sphere = vtbl_141828f00;
    ++bhkSphereShape_iCount;
    ((void (*)(void*, void*))(*(const bhkSphereShape_vtbl**)sphere)->Init)(sphere, radiusVec);  // class: GUESS (confidence: medium) (read, not recorded)
}
// inline ~hkArray: size = 0; free storage unless the "don't free" flag (capacity sign bit) is set
__forceinline void FreeArr(int* size /* src: GUESS (high) */, int* cap /* src: GUESS (high) */, void* data /* src: GUESS (high) */) {
    *size = 0;
    int c = *cap;  // src: GUESS (medium)
    if (c >= 0) {
        typedef void (*Dealloc)(void*, void*, int);
        ((Dealloc)(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, data, (c & 0x3fffffff) * 8);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
}
// module TLS +0x768: the allocation-tag word
extern "C" void* bhkRigidBodyCinfo_ctor(void* cinfo);  // 141055d90
extern "C" void* bhkRigidBody_ctor_f7c40(void* mem, void* cinfo);  // 1402f7c40
extern "C" void NiQuaternion_FromRotation(float* q, void* matrix);  // 140ef9250
extern "C" char vtbl_141828388[];
namespace {
// Struct_1402ed6a0_cinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ed6a0_cinfo {
    unsigned char _pad_0[0x8];
    void* shape;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* propertyData;                        // 18  src: GUESS (low)
    int propertyCount;                          // 20  src: GUESS (low)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int filterInfo;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC8];
    unsigned char motionType;  // FC  src: GUESS (medium)
    unsigned char _pad_FD[0x3];
};
static_assert(sizeof(Struct_1402ed6a0_cinfo) == 0x100, "Struct_1402ed6a0_cinfo layout");
}
namespace {
// Struct_1402ed6a0_callbackShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ed6a0_callbackShape {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int sizeAndRefCount;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    long long unk10;                    // 10
    unsigned int shapeType;                 // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1402ed6a0_callbackShape) == 0x20, "Struct_1402ed6a0_callbackShape layout");
}
// Opaque_1402ed6a0_boxShape: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ed6a0_boxShape;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_1402ed6a0 {
    unsigned old;
    explicit TagScope_1402ed6a0(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1402ed6a0() { tls_memContext = old; }
};
}
extern "C" void* hkpBoxShape_ctor(hkpBoxShape* mem, float* halfExt, float radius);  // 140b36fe0
extern "C" void hkReferencedObject_RemoveReference(void* shape);  // 140aa2770
extern "C" void bhkWorldObject_ctor(void* p);  // 141047aa0
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void bhkRigidBody_Init(void* body, void* cinfo);  // 1410572a0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" float DAT_1420c288c;
extern "C" int DAT_143337880;
extern "C" int DAT_143337670;
extern "C" char vtbl_141827db8[];
extern "C" char vtbl_141827120[];
extern "C" char vtbl_141828198[];
namespace {
__forceinline void* hkAlloc(unsigned size) {
    void** v = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* heap = (char*)v[0xB];
    return ((void* (*)(void*, unsigned))(*(const hkMemoryAllocator_vtbl**)heap)->blockAlloc)(heap, size);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void* mmAlloc_1402ed6a0(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
extern "C" bool TESObjectDOOR_TestFlagsBit1(char* a);  // 1402830d0
extern "C" void BSFixedString_length(void* sub);  // 140eb1380
namespace {
// Struct_1402eebe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402eebe0_entry {
    unsigned char _pad_0[0x8];
    unsigned char model[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESModel)
};
static_assert(sizeof(Struct_1402eebe0_entry) == 0x10, "Struct_1402eebe0_entry layout");
}
extern "C" void* ExtraDataList_GetModelSwap(void* q);  // 14016fbd0
extern "C" int TESActorBase_GetSex(void* o);  // 1403afeb0
extern "C" void* TESBipedModelForm_GetFormAsBipedModel(void* o);  // 1401df590
extern "C" void* TESBipedModelForm_GetWorldTESModel(TESBipedModelForm* o, unsigned int id);  // 1401df8d0
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int cv);  // 1415a97da
extern "C" char TESBoundObject_RTTI_Type_Descriptor_1420dba80[];
extern "C" char TESModel_RTTI_Type_Descriptor_1420dbb20[];
extern "C" const char* DAT_14209aaa8;
extern "C" void TaskQueueInterface_QueueHavokMotionChange(Struct_140667100* a, BSFadeNode* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
namespace {
// Struct_1402ef7a0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ef7a0_found {
    unsigned char _pad_0[0x14];
    int causeOfDeath;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ef7a0_found) == 0x18, "Struct_1402ef7a0_found layout");
}
extern "C" char* ExtraDataList_GetDismembermentExtra(void* q);  // 140171370
namespace {
// Struct_1402ef800_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ef800_entry {
    unsigned char _pad_0[0x38];
    int lastHitLimb;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1402ef800_entry) == 0x40, "Struct_1402ef800_entry layout");
}
extern "C" void ExtraDataList_SetTextData(void* q, BGSMessage*, TESQuest*, unsigned long long);  // 140162f60
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void*);  // 140169670
namespace {
// Struct_1402f0b70_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402f0b70_out {
    unsigned char _pad_0[0x10];
    void* cellOrWorld;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f0b70_out) == 0x18, "Struct_1402f0b70_out layout");
}
extern "C" TESObjectCELL* ExtraDataList_GetPersistentCell(void* p);  // 140164e50
static __forceinline void* pick(TESObjectCELL* cell /* src: GUESS (low) */) {
    void* x = (*(char*)&cell->cellFlags & 1) ? 0 : (void*)((TESObjectCELL*)cell)->worldSpace;
    return x ? x : cell;
}
extern "C" void TESObjectREFR_EnsureStartingPosition(TESObjectREFR*);  // 1402e7310
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self /* src: GUESS (high) */, const float* pos /* src: GUESS (medium) */);  // 1402f0ef0
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
extern "C" char AIProcess_ProcessGreet_f45c0(AIProcess* o, Actor* b, int a, int code, void* x, Opaque_1406f45c0_ctx* y, bool p, bool q, bool r, bool s);
extern "C" void* Actor_GetActorBase(void* p);  // 14069dcd0
extern "C" int BGSRelationship_GetRelationshipLevel_a4e00(TESNPC* a, TESNPC* b);  // 1403a4e00
#define VCALL268(a, b, flag, f) ((char (*)(void*, void*, unsigned int, void*, float))(*(void***)(*(void**)((a) + 0x40)))[0x268 / 8])(*(void**)((a) + 0x40), (b), (flag), (a), (f))
namespace {
// Struct_1402f3a60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f3a60_entry {
    unsigned char _pad_0[0x10];
    float location;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    float angle;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f3a60_entry) == 0x20, "Struct_1402f3a60_entry layout");
}
struct Obj;
extern "C" void** BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void* ExtraDataList_GetLocation(void* self);  // 14016a1f0
extern "C" unsigned long long ExtraDataList_GetEditorLocation(void* self);  // 14016a340
namespace {
struct LockGuard_1402f3bf0 {
    unsigned* l;
    explicit LockGuard_1402f3bf0(void* p) : l((unsigned*)p) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard_1402f3bf0() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
}

// sub_1402e7860  name: TESObjectREFR::AddLight  // src: LE_MAP (?AddLight@TESObjectREFR@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7860 -- conditionally dispatch to sub_140274390 for a form (flags bit5/bit11 clear, not the global singleton)
// whose record at +0x40 is type 0x1f and whose looked-up list entry is empty/absent.
void TESObjectREFR::AddLight(char flag /* src: GUESS (low) (selects lookup variant) */) {
    SKD_FN(1402e7860);
    unsigned flags = this->formFlags;  // src: GUESS (high) (formFlags at +0x10)
    if (((flags >> 5) & 1) == 0 && ((flags >> 11) & 1) == 0 && (void*)this != g_pPlayer) {
        long long* lookup = flag == 0 ? ExtraDataList_GetLight((long long*)this + 0xe) : ExtraDataList_GetSpellEffectLight((long long*)this + 0xe);  // src: GUESS (low) (lookup result, +0x70 list)
        if (lookup != 0 && *lookup != 0 && this->data.objectReference->formType == 0x1f) {
            Struct_1402e7860_listHead* listHead = (Struct_1402e7860_listHead*)ExtraDataList_GetWaterLightRefs_6cfd0((long long*)this + 0xe);  // src: GUESS (low) (list head at +0x70)
            if (listHead == 0 || ((listHead = (Struct_1402e7860_listHead*)ExtraDataList_GetWaterLightRefs_6cfd0((long long*)this + 0xe)) != 0 && (listHead = (Struct_1402e7860_listHead*)ExtraDataList_GetWaterLightRefs_6cfd0((long long*)this + 0xe), listHead->next == 0) && listHead->item == 0)) {
                TESObjectLIGH* record = (TESObjectLIGH*)(*(long long*)&this->data.objectReference);  // src: GUESS (low) (base form record, type 0x1f)
                NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium) (3D root passed to GenDynamic)
                TESObjectLIGH_GenDynamic(record, this, node3D, 0, 0, 0);
            }
        }
    }
}

// sub_1402e7930  name: TESObjectREFR::RemoveLight  // src: LE_MAP (?RemoveLight@TESObjectREFR@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7930 -- pick a handle holder from the sub-object at +0x70 and forward its target to the manager
void TESObjectREFR::RemoveLight(char flag /* src: GUESS (medium) */) {
    SKD_FN(1402e7930);
    Struct_1402ddd00* holder;  // src: GUESS (medium)
    if (flag)
        holder = (Struct_1402ddd00*)((void** (*)(void*))ExtraDataList_GetSpellEffectLight)(&this->extraList);  // src: GUESS (low)
    else
        holder = (Struct_1402ddd00*)((void** (*)(void*))ExtraDataList_GetLight)(&this->extraList);  // src: GUESS (low)
    if (holder && holder->light) g_pMainShadowSceneNode->RemoveLight((NiPointLight*)holder->light);  // src: GUESS (low)
}

// sub_1402e7970  name: TESObjectREFR::KillLight  // src: LE_MAP (?KillLight@TESObjectREFR@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 20.8, gap 8.6)
void TESObjectREFR::KillLight(char wantSecond /* src: GUESS (low) */) {
    SKD_FN(1402e7970);
    BaseExtraList* slot = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
    volatile long** holder = (volatile long**)(wantSecond ? ((void* (*)(BaseExtraList* a))ExtraDataList_GetSpellEffectLight)(slot) : ((Struct_1402ddd00 * (*)(BaseExtraList * self)) ExtraDataList_GetLight)(slot));  // src: GUESS (medium)
    if (holder) {
        NiPointLight* targetHandle = (NiPointLight*)(*holder);  // src: GUESS (low)
        if (targetHandle) {
            g_pMainShadowSceneNode->RemoveLight(targetHandle);
            NiRefObject* refObj = (NiRefObject*)*holder;  // src: GUESS (medium)
            if (refObj) {
                *holder = 0;
                // refcount drop; last reference runs the object's release vfunc
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
        }
        if (wantSecond)
            return BaseExtraList_RemoveExtraByType_0x3f((char*)slot);
        return BaseExtraList_RemoveExtraByType_0x29((char*)slot);
    }
}

// sub_1402e7a40  name: TESObjectREFR::SetAction  // src: GUESS (confidence: high) (stores action flag in extra data and tracks open change; opposite of ClearAction, next to GetAction)
// locals: src: GUESS (confidence: medium) (named from their use)
long long TESObjectREFR::SetAction(int op /* src: GUESS (medium) */) {
    SKD_FN(1402e7a40);
    if (op == 4) {
        // Save-load change check (BGSSaveLoadGame::GetChange), gates the vslot choice below
        bool isChanged = BGSSaveLoadGame_GetChange(pSaveLoadGame, this, 0x400000);  // src: GUESS (medium)
        bool hasAction = ExtraDataList_GetAction(&this->extraList, op + 4);  // src: GUESS (medium)
        if (isChanged) hasAction = (hasAction == false);
        if (hasAction == false)
            this->AddChange(0x800000);
        else
            this->RemoveChange(0x800000);
    }
    return ExtraDataList_SetExtraFlags(&this->extraList, op);
}

// sub_1402e7ac0  name: TESObjectREFR::ClearAction  // src: FO4_PDB (TESObjectREFR::ClearAction, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.03; callees same 2, other 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e7ac0 -- if op==4: isChanged=sub_140616dc0(DAT_143223e18,this,0x400000); hasAction=sub_140170940(this+0x70,op+4); if isChanged: hasAction = !hasAction; then vslot (hasAction==0 ? +0x58 : +0x50) on this (arg 0x800000 as retail); finally tail sub_140170ad0(this+0x70, op).
void TESObjectREFR::UpdateChangeFlags(int op /* src: GUESS (low) */) {
    SKD_FN(1402e7ac0);
    if (op == 4) {
        bool isChanged = BGSSaveLoadGame_GetChange(pSaveLoadGame, this, 0x400000);  // src: GUESS (medium)
        bool hasAction = ExtraDataList_GetAction(&this->extraList, op + 4);  // src: GUESS (medium)
        if (isChanged) hasAction = (hasAction == false);
        // Slot 0x58 is RemoveChange, slot 0x50 is AddChange; the result is unused.
        if (hasAction == false)
            this->RemoveChange(0x800000);
        else
            this->AddChange(0x800000);
    }
    ExtraDataList_ClearAction(&this->extraList, op);
}

// sub_1402e7b60  name: TESObjectREFR::AddReferenceItem  // src: LE_MAP (?AddReferenceItem@TESObjectREFR@@QAEXPAV1@H_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7b60: resolve child object at a1+0x40, forward to sub_14022b990, and if a2[4] bit 0x400 is set, update a2 handle list and call vfunc+0x50.
long long TESObjectREFR::AddReferenceItem(void* itemChanges__p, int count /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char silent /* src: GUESS (low) */) {
    SKD_FN(1402e7b60);
    TESObjectREFR* itemChanges /* src: GUESS (low) */ = (TESObjectREFR*)itemChanges__p;
    unsigned handle;  // src: GUESS (medium)
    long long ret = (long long)this->data.objectReference;  // src: GUESS (low)
    if (ret) {
        char baseFormType = ((Struct_1402e7b60_ret*)ret)->formType;  // src: GUESS (medium)
        s64 childOffset;  // src: GUESS (medium)
        if (baseFormType == 0x1c) {
            childOffset = 0x30;
        } else {
            if (baseFormType != 0x2b)
                return ret;  // src: GUESS (low)
            childOffset = 0x88;
        }
        ret += childOffset;
        if (ret) {
            InventoryChanges* inventory = this->MakeInventoryChanges();  // src: GUESS (low)
            InventoryChanges_AddItem_2b990(inventory, (unsigned*)itemChanges, count, flags, silent);
            ret = itemChanges->formFlags >> 10;
            if (itemChanges->formFlags & 0x400) {
                // Flag 0x400: the picked-up item must be registered in the handle list and notified.
                if (this->_refCount & 0x3ff)
                    CreateRefHandle(&handle, this);
                else
                    handle = BSUntypedPointerHandle_16_10_hNull;
                ExtraDataList_SetReferenceHandle((char*)&itemChanges->extraList, (const RefHandle*)&handle);
                return ((long long (*)(unsigned int*, int))(*(const TESForm_vtbl**)itemChanges)->AddChange)((unsigned*)itemChanges, 0x400);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1402e7c40  name: TESObjectREFR::AddBoundObjectItem  // src: LE_MAP (?AddBoundObjectItem@TESObjectREFR@@QAEXPAVTESBoundObject@@PAVExtraDataList@@HPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7c40: if this->+0x40 is a typed object (type 0x1C/0x2B), call sub_14022b2e0(this) and forward to sub_14022c310.
void TESObjectREFR::AddBoundObjectItem(TESBoundObject* item /* src: GUESS (low) */, long long extraList /* src: GUESS (low) */, int count /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */) {
    SKD_FN(1402e7c40);
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
    if (baseForm) {
        unsigned char formType = baseForm->formType;  // src: GUESS (medium)
        s64 typeOffset;  // src: GUESS (low)
        if (formType == 0x1C) {
            typeOffset = 0x30;
        } else {
            if (formType != 0x2B)
                return;
            typeOffset = 0x88;
        }
        if ((unsigned long long)baseForm + (unsigned long long)typeOffset) {
            InventoryChanges* inventoryChanges = this->MakeInventoryChanges();  // src: GUESS (medium)
            inventoryChanges->AddItem(item, (void**)extraList, count, sourceRef);
        }
    }
}

// sub_1402e8300  name: TESObjectREFR::RemoveWornItem  // src: LE_MAP (?RemoveWornItem@TESObjectREFR@@QAE_NPAVTESBoundObject@@HPAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.9)
// sub_1402e8300 -- depending on type byte (+0x1a) of the object at this+0x40 (0x1c -> +0x30,
// 0x2b -> +0x88) forward to virtual slot 0x508 with sub_14022b2c0()'s result; always returns true.
bool TESObjectREFR::RemoveWornItem(TESBoundObject* payload /* src: GUESS (low) */, int mode /* src: GUESS (low) */, BaseExtraList* context /* src: GUESS (low) */) {
    SKD_FN(1402e8300);
    TESBoundObject* obj = this->data.objectReference;  // src: GUESS (medium) pointer stored at +0x40
    if (obj != 0) {
        char* target;  // src: GUESS (low) sub-object chosen by type byte
        switch ((unsigned char)(char)obj->formType) {
        case 0x1c: target = (char*)&(*(unsigned char(*)[88])((Struct_1402e8300_obj_2*)obj)->containerForm); break;
        case 0x2b: target = (char*)&(*(unsigned char(*)[8])((Struct_1402e8300_obj_2*)obj)->npcContainer); break;
        default: return true;
        }
        if (target != 0) {
            InventoryChanges* result = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(this);  // src: GUESS (low) helper result passed to dispatch
            if (result != 0) ((void (*)(void*, void*, void*, int, void*))((void**)(*(const TESObjectREFR_vtbl**)(this)))[0x508 / 8])(this, result, payload, mode, context);
        }
    }
    return true;
}

// sub_1402e83b0  name: TESObjectREFR::WearingObject  // src: FO4_PDB (?WearingObject@TESObjectREFR@@QEBA_NPEAVTESBoundObject@@PEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402e83b0 -- pick the sub-record of the object at +0x40 (type 0x1c -> +0x30, type 0x2b -> +0x88), resolve it with
// sub_14022b2c0, and return whether sub_140234260(res, key, 0, 0) finds something.
bool TESObjectREFR::WearingObject(TESBoundObject* key /* src: GUESS (low) */) {
    SKD_FN(1402e83b0);
    Struct_1402e83b0_baseObj* baseObj = (Struct_1402e83b0_baseObj*)this->data.objectReference;  // src: GUESS (medium)
    char* subRecord = 0;  // src: GUESS (medium)
    if (baseObj) {
        unsigned char objType = ((TESBoundObject*)baseObj)->formType;  // src: GUESS (high)  // same byte as baseObj[0x1a]
        if (objType == 0x1c)
            subRecord = (char*)&baseObj->containerForm;
        else if (objType == 0x2b)
            subRecord = (char*)&baseObj->npcContainer;
    }
    if (subRecord) {
        InventoryChanges* resolved = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(this);  // src: GUESS (low)  // retail: rcx is still ((char*)this) (its extra list at +0x70); r is only tested
        if (resolved) return InventoryChanges_WearingObject(resolved, key, 0, 0) != 0;
    }
    return false;
}

// sub_1402e8440  name: TESObjectREFR::HasObjectId  // src: GUESS (confidence: high) (gets inventory changes for a container or NPC base and returns InventoryChanges::HasObjectId of the form ID)
// sub_1402e8440 -- resolve the sub-record of the object at +0x40 (type 0x1c -> +0x30, type 0x2b -> +0x88)
// and test it with sub_1402343b0(sub_14022b2c0(self, x, rec), x).
bool TESObjectREFR::HasObjectId(int key /* src: GUESS (low) */) {
    SKD_FN(1402e8440);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium) (object at +0x40)
    char* subRecord = 0;  // src: GUESS (medium) (sub-record chosen by type byte)
    if (baseObj != 0) {
        unsigned char formType = (unsigned char)(char)baseObj->formType;  // src: GUESS (medium) (formType offset 0x1A)
        if (formType == 0x1c)
            subRecord = (char*)&(*(unsigned char(*)[88])((Struct_1402e8440_baseObj_2*)baseObj)->containerForm);
        else if (formType == 0x2b)
            subRecord = (char*)&(*(unsigned char(*)[8])((Struct_1402e8440_baseObj_2*)baseObj)->npcContainer);
    }
    if (subRecord != 0) {
        InventoryChanges* resolved = (InventoryChanges*)((char* (*)(void*, int, void*))TESObjectREFR_GetInventoryChanges)(this, key, subRecord);  // src: GUESS (medium) (returned sub-record)
        if (resolved != 0 && InventoryChanges_HasObjectId(resolved, key) != 0) return true;
    }
    return false;
}

// sub_1402e8f10  name: TESObjectREFR::GetVATStarget  // src: FO4_PDB (?GetVATStarget@TESObjectREFR@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.4)
// returns a bit from the linked record's flags, inverted if a form flag is set
unsigned char TESObjectREFR::GetVATStarget() {
    SKD_FN(1402e8f10);
    unsigned char resultBit = 0;  // src: GUESS (medium) returned flag bit
    if (*((unsigned char*)((Struct_1402e8f10_self*)this)->formFlagsHigh) & 1) {
        TESForm* linked = this->data.objectReference->GetModelComponent();  // src: GUESS (medium) record linked to this ref
        if (linked) {
            unsigned char* linkedFlags = (unsigned char*)linked->sourceFiles.array;  // src: GUESS (low) pointer read from linked record
            if (linkedFlags)
                resultBit = *(linkedFlags + 5) & 1;
        }
        uint32_t formFlagWord = this->formFlags;  // src: GUESS (medium) form flags of this
        if ((unsigned char)(formFlagWord >> 26) & 1)
            resultBit ^= 1;  // inverts the result when the form flag is set
    }
    return resultBit;
}

// sub_1402e99f0  name: TESObjectREFR::ReleaseTriggers  // src: FO4_PDB (TESObjectREFR::ReleaseTriggers, Diaphora partial match (Local affinity, ratio 0.705), agrees with candidate rank 1)
// sub_1402e99f0: look up an entry by key (an int derived from the owner) in a
// bucket chain hanging off the lookup result, then re-insert the key.
// Key = param_1 itself when its flag bits 0x3ff are clear, else sub_14017e640's
// output; falls back to the global DAT_14219e55c when param_1 is null / unflagged.
long long TESObjectREFR::ReleaseTriggers() {
    SKD_FN(1402e99f0);
    long long entry = ExtraDataList_GetPrimitive(&this->extraList);  // src: GUESS (medium)
    if (entry != 0) {
        BGSZoneTargetListener* listener = TESTrapListener::GetListener(this);  // src: GUESS (high)
        entry = (long long)listener;
        if (listener != nullptr) {
            int refHandle;  // src: GUESS (high)
            int handleBuf[2];  // src: GUESS (medium)
            if (!this || (this->_refCount & 0x3ff) != 0) {
                ((void (*)(int* out /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */))CreateRefHandle)(handleBuf, this);
                refHandle = handleBuf[0];
            } else {
                refHandle = (BSUntypedPointerHandle_16_10_hNull);
            }

            ZoneTargetListEntry* node = listener->zones;  // src: GUESS (medium)
            while (node != nullptr && node->key != refHandle)
                node = node->next;

            BGSZoneTargetListener_RemoveZoneEntry(listener, node);  // retail 0x1402e9a43..5e: rdx = the found node (or 0)
            handleBuf[0] = refHandle;
            entry = TESTrapListener_UnregisterTrap(listener, handleBuf);  // src: GUESS (low)
        }
    }
    return entry;  // src: GUESS (low)
}

// sub_1402e9a90  name: TESObjectREFR::GetObjectsInZone  // src: FO4_PDB (TESObjectREFR::GetObjectsInZone, Diaphora partial match (Local affinity, ratio 0.808), agrees with candidate rank 1)
// sub_1402e9a90: look up a1-derived object via sub_140407aa0; if non-null, call sub_140407e00 with a DWORD key (direct global or via sub_14017e640).
long long TESObjectREFR::GetObjectsInZone() {
    SKD_FN(1402e9a90);
    BGSZoneTargetListener* listener = TESTrapListener::GetListener(this);  // src: GUESS (high)
    if (listener) {
        if (!this || (this->_refCount & 0x3FF) != 0) {
            unsigned refHandle;  // src: GUESS (high)
            CreateRefHandle(&refHandle, this);
            return sub_140407e00(listener, &refHandle);
        } else {
            unsigned refHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (high)
            return sub_140407e00(listener, &refHandle);
        }
    }
    return (long long)listener;
}

// sub_1402eb8f0  name: TESObjectREFR::Set3DSimple  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::Set3DSimple: exchanges the 3D under the lock without the other steps of Set3D, which stands before it; Set3D and the clean-up call it)
// sub_1402eb8f0 -- take the object's recursive lock (owner tid @+0x90, depth @+0x94; try-acquire, bail out if held elsewhere), run sub_1402f6340(self,a);
// when a==null fix up the matching special slot (+0x40 == DAT_1431df250 -> sub_14016ad90(self+0x70,0); == DAT_1431df258 -> sub_14016abf0(self+0x70,0));
// look up the current owner/target (per-thread TLS pair 0x5f0/0x5f8 or self->+0x68->+0x68) and, when it differs from `a`, notify (sub_1406e49e0 ? sub_1406686c0(DAT_143242650,self)
// : self->vfn[0x65]()); sub_1402ebb20(self,a); then either sub_140668930(DAT_143242650,self) or, when self->vfn[0x70]() is set, resolve the entry via sub_1401e1fd0(self->+0x40,self+0x70)
// and (if vfn[0x55]()==0 or sub_140164950(self+0x70)!=0) sub_140150aa0 -> sub_1402f7420(self,x,-1.0f,0,0,0,0,0); finally release the lock.
void TESObjectREFR::Set3DSimple(BSFadeNode* target /* src: GUESS (medium) */) {
    SKD_FN(1402eb8f0);
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (this->referenceLock.owningThread == threadId) {
        _InterlockedIncrement((volatile long*)&this->referenceLock.lockCount);
    } else {
        bool acquired = (_InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 1, 0) == 0);  // src: GUESS (high)
        if (!acquired) return;
        this->referenceLock.owningThread = threadId;
        _mm_sfence();
    }
    this->NotifyObstacleManagerOn3DChange(target);
    if (target == nullptr) {
        if ((void*)this->data.objectReference == pRoomMarker)
            ExtraDataList_SetRoom(&this->extraList, 0);
        else if ((void*)this->data.objectReference == pPortalMarker)
            ExtraDataList_SetPortal(&this->extraList, 0);
    }
    NiAVObject* owner;  // src: GUESS (medium)
    if (((char*)this) == (char*)tls_backgroundLoadingRef) {
        owner = (NiAVObject*)tls_backgroundLoading3D;
    } else {
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium)
        if (loaded == nullptr) goto skip;
        owner = loaded->data3D;
    }
    if (owner != nullptr && owner != (void*)target) {
        if (TaskQueueInterface_ShouldUseTaskQueue() != 0)
            TaskQueueInterface_QueueHavokDetach(TaskQueueInterface_pInstance, this);
        else
            this->DetachHavok();  // vtbl slot 0x65: notify owner change
    }
skip:
    ::TESObjectREFR_Set3DVerySimple(this, target);
    if (TaskQueueInterface_ShouldUseTaskQueue() == 0) {
        if (this->Get3D2() != nullptr) {  // vtbl slot 0x70: has pending entry
            SpellItem* entry = (SpellItem*)TESEnchantableForm_GetFormEnchanting(this->data.objectReference, &this->extraList);  // src: GUESS (medium)
            if (entry != nullptr) {
                if (entry->GetCastingType() == 0 || ExtraDataList_GetCurrentCharge(&this->extraList) != 0.0f) {  // vtbl slot 0x55 check
                    EffectSetting* effect = (EffectSetting*)entry->GetAVEffect();  // src: GUESS (medium)
                    if (effect != nullptr) {
                        TESEffectShader* effectTarget = (TESEffectShader*)((effect->data).enchantVisuals ? ((Struct_1402eb8f0_enchantVisuals*)((effect->data).enchantVisuals))->effectShader : *(char**)&(effect->data).enchantShader);  // src: GUESS (low)
                        if (effectTarget != nullptr) this->ApplyEffectShader(effectTarget, -1.0f, 0, 0, 0, nullptr, 0);
                    }
                }
            }
        }
    } else {
        TaskQueueInterface_PostObjectMessage(TaskQueueInterface_pInstance, this);
    }
    _mm_lfence();
    if (this->referenceLock.owningThread == GetCurrentThreadId()) {
        if (this->referenceLock.lockCount == 1) {
            this->referenceLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->referenceLock.lockCount);
        }
    }
}

// sub_1402ebb20  name: TESObjectREFR::Set3DVerySimple  // src: LE_MAP (?Set3DVerySimple@TESObjectREFR@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ebb20 -- under the recursive lock at +0x90/+0x94: set/clear the pointer at +0x68->+0x68 and queue a change record
void TESObjectREFR::Set3DVerySimple(BSFadeNode* newData /* src: GUESS (low) */) {
    SKD_FN(1402ebb20);
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high) (GetCurrentThreadId call)
    _mm_lfence();
    // lock word at +0x94 is a recursion count; owner thread id at +0x90
    if (this->referenceLock.owningThread == threadId) {
        _InterlockedIncrement((volatile long*)&this->referenceLock.lockCount);
    } else {
        if (_InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 1, 0) != 0) return;
        this->referenceLock.owningThread = threadId;
        _mm_sfence();
    }
    LOADED_REF_DATA* oldData = 0;  // src: GUESS (medium) (value taken from loaded data before clearing)
    bool skipRecord = false;  // src: GUESS (medium) (set when nothing was cleared)
    if (newData) {
        this->CreateLoadedData();
        LOADED_REF_DATA* loaded = this->loadedData;  // src: GUESS (medium) (LOADED_REF_DATA from +0x68)
        NiAVObject* prevPtr = loaded->data3D;  // src: GUESS (medium) (previously stored pointer)
        if ((char*)prevPtr != (char*)newData) {
            _InterlockedIncrement((volatile long*)&newData->_refCount);
            loaded->data3D = newData;
            if (prevPtr && _InterlockedExchangeAdd((volatile long*)&prevPtr->_refCount, -1) == 1)
                prevPtr->DeleteThis();
        }
    } else {
        oldData = this->loadedData;
        this->ReleaseLoadedData();
        if (!oldData) skipRecord = true;
    }
    if (!skipRecord) {
        if ((((this->formFlags >> 0x16) & 1) != 0) ||
            (((this->data.objectReference->formFlags) >> 0x16) & 1) != 0 ||
            ExtraDataList_HasExtra(&this->extraList, 0x88)) {
            Rec rec;  // src: GUESS (low)
            rec.id = this->formID;
            Struct_1402ebb20_holder* holder = (Struct_1402ebb20_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
            rec.flag = (newData != 0);
            BSTEventSource_SendEvent_b50a0(&holder->unk840, &rec);  // src: GUESS (low)
        }
    }
    _mm_lfence();
    if (this->referenceLock.owningThread == GetCurrentThreadId()) {
        if ((int)(this->referenceLock.lockCount) == 1) {
            this->referenceLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->referenceLock.lockCount);
        }
    }
}

// sub_1402ebc60  name: TESObjectREFR::TracksLoadEvents  // src: LE_MAP (?TracksLoadEvents@TESObjectREFR@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402ebc60: returns 1 if flag bit 22 is set on *(a1+0x10) or *(*(a1+0x40)+0x10), else sub_1402410c0(a1+0x70, 0x88)
char TESObjectREFR::TracksLoadEvents() {
    SKD_FN(1402ebc60);
    if (((this->formFlags) >> 22) & 1)
        return 1;
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (high)
    if (((baseForm->formFlags) >> 22) & 1)
        return 1;
    char hasExtra = ExtraDataList_HasExtra(&this->extraList, 0x88);  // src: GUESS (high)
    if (hasExtra)
        return 1;
    return hasExtra;  // src: GUESS (low)
}

// sub_1402ec7b0  name: TESObjectREFR::InitHavokForPrimitiveTrigger  // src: FO4_PDB (?InitHavokForPrimitiveTrigger@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402ec7b0 -- build the Havok collision phantom for a kind-0x18 reference (trigger/region volume) and attach it to
// the ref's +0x68 block (slot +0x70). Under module-TLS tag 0x34: bail unless sub_14016d850(this+0x70) and the controller
// sub_1402be9b0(this->0x60) resolve; sub_1402e6f80((TESObjectREFR*)this, 1.0f); root(vfunc[0x380]) +0x78 = 1.0f + clear sub_140ee0930 slot;
// build the ref's transform (rotation sub_140ede280 from the Euler angles this+0x48..0x50, translation this+0x54..0x5c, scale 1;
// sub_1403c65c0 is still called when the data object is kind 0x2b, result unused). If the owner filter (sub_14016c0b0 or 0x16) != 0x17
// and the record is an axis-aligned box with identity rotation, create a bhkAabbPhantom (sub_1410838a0) from
// pos +- half extents * 0.0142875 and store it via sub_1402f8720; otherwise (tag 0x35) build a box/sphere/default-sphere shape
// and a bhkSimpleShapePhantom (sub_141087dc0) with the full transform (sub_1410873f0), assigned (refcounted) into the +0x70 slot.
// Finally (tag 0x3e) a helper object (flag |= 2, sub_140eead40), sub_1402f6800(this, slot, root) and slot->vfunc[0x148](controller).
void TESObjectREFR::InitHavokForPrimitiveTrigger() {
    SKD_FN(1402ec7b0);
    TagScope_1402ec7b0 outer(0x34);
    BGSPrimitiveBox* primBox = ((BGSPrimitiveBox * (*)(void* p)) ExtraDataList_GetPrimitive)(&this->extraList);  // src: GUESS (medium)
    TESObjectCELL* parentCell = this->parentCell;
    if (!parentCell)
        return;
    bhkWorld* world = parentCell->GetbhkWorld();  // src: GUESS (medium)
    if (!world)
        return;
    BSXFlags* helper = nullptr;  // src: GUESS (medium)
    Struct_1402ec7b0_shape* shape = nullptr;  // src: GUESS (medium)
    this->SetScale(1.0f);
    ((Struct_1402ec7b0_Get3D2*)(this->Get3D2()))->scale = 0x3f800000u;
    long long zeroRoot = 0;  // src: GUESS (low)
    NiAVObject_Update(this->Get3D2(), &zeroRoot);

    // transform: rotation (9 floats) + translation (3) + scale
    float xf[13];  // src: GUESS (medium)
    float* pos = &xf[9];  // src: GUESS (medium)
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = 0.0f;
    {
        float angleX = 0.0f, angleY = 0.0f;  // src: GUESS (medium)
        if ((char)this->formType != 0x3e) {
            angleY = this->data.angle.y;
            angleX = this->data.angle.x;
        }
        NiMatrix3_FromEulerAnglesXYZ(xf, angleX, angleY, this->data.angle.z);
    }
    pos[0] = this->data.location.x;
    pos[1] = this->data.location.y;
    pos[2] = this->data.location.z;
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
    if (baseObj && (char)baseObj->formType == 0x2b)
        TESNPC_GetScaledHeight(baseObj);
    xf[12] = 1.0f;

    int* ownerFilter = ExtraDataList_GetCollisionData(&this->extraList);  // src: GUESS (medium)
    int filterValue = ownerFilter ? *ownerFilter : 0x16;  // src: GUESS (medium)
    unsigned flagsWord = (unsigned)filterValue | 0x50000u;  // src: GUESS (low)
    bool general = (filterValue == 0x17) || primBox->primitiveType != 1;  // src: GUESS (medium)
    if (!general) {
        for (int i = 0; i < 9; ++i) {
            if (xf[i] != NiMatrix3_IDENTITY[i]) {
                general = true;
                break;
            }
        }
    }

    if (!general) {
        float halfX = primBox->halfExtent.x;  // src: GUESS (medium)
        if (fabsf(halfX) > kFloat_1p192093em7) {
            float halfY = primBox->halfExtent.y;  // src: GUESS (medium)
            if (fabsf(halfY) > kFloat_1p192093em7) {
                float halfZ = primBox->halfExtent.z;  // src: GUESS (medium)
                if (fabsf(halfZ) > kFloat_1p192093em7) {
                    alignas(16) char aabbCinfo[0x60];  // src: GUESS (medium)
                    ((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->entries = 0;
                    ((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->entryCount = 0;
                    ((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->capacity = 0x80000000u;
                    ((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->unk08 = 0;
                    __m128 maxCorner = _mm_set_ps(0.0f, (halfZ + pos[2]) * kFloat_0p0142875, (halfY + pos[1]) * kFloat_0p0142875,  // src: GUESS (low)
                                                  (halfX + pos[0]) * kFloat_0p0142875);
                    _mm_store_ps((float*)&((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->aabbMax[0], maxCorner);
                    __m128 minCorner = _mm_set_ps(0.0f, (pos[2] - halfZ) * kFloat_0p0142875, (pos[1] - halfY) * kFloat_0p0142875,  // src: GUESS (low)
                                                  (pos[0] - halfX) * kFloat_0p0142875);
                    _mm_store_ps((float*)&((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->aabbMin[0], minCorner);
                    ((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->unk10 = 2;
                    *(unsigned*)aabbCinfo = flagsWord;
                    bhkAabbPhantom* aabbPhantom = (bhkAabbPhantom*)MemoryManager_Allocate_0b9f0(0x30);  // src: GUESS (medium)
                    if (aabbPhantom) {
                        aabbPhantom->Construct();
                        *(void**)aabbPhantom = vtbl_1418272c0;
                        ++bhkPhantom_iCount;
                        *(void**)aabbPhantom = vtbl_141827460;
                        aabbPhantom->Init((unsigned*)aabbCinfo);
                        ++bhkAabbPhantom_iCount;
                        aabbPhantom->phantomFlags = 0;
                    }
                    BSTSmartPointer_assign_f8720(&this->loadedData->triggerPhantom, aabbPhantom);
                    FreeArr((int*)&((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->entryCount, (int*)&((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->capacity, (void*)((Struct_1402ec7b0_aabbCinfo*)aabbCinfo)->entries);
                }
            }
        }
    } else {
        {
            TagScope_1402ec7b0 t35(0x35);
            int shapeType = primBox->primitiveType;  // src: GUESS (medium)
            if (shapeType == 1) {
                float boxX = primBox->halfExtent.x;  // src: GUESS (medium)
                float boxY, boxZ;  // src: GUESS (medium)
                if (boxX > 0.0f && (boxY = primBox->halfExtent.y) > 0.0f && (boxZ = primBox->halfExtent.z) > 0.0f) {
                    float boxExt[4];  // src: GUESS (medium)
                    boxExt[0] = boxX * kFloat_0p0142875;
                    boxExt[1] = boxY * kFloat_0p0142875;
                    boxExt[2] = boxZ * kFloat_0p0142875;
                    *(unsigned*)&boxExt[3] = 0;
                    bhkBoxShape* boxMem = (bhkBoxShape*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (medium)
                    shape = (Struct_1402ec7b0_shape*)(boxMem ? (char*)boxMem->Construct_1402f7b70(boxExt) : nullptr);
                }
            } else if (shapeType == 2 && 0.0f < primBox->halfExtent.x) {
                shape = (Struct_1402ec7b0_shape*)MemoryManager_Allocate_0b9f0(0x28);
                if (shape) {
                    float radius = primBox->halfExtent.x;  // src: GUESS (medium)
                    float sphereRad[2];  // src: GUESS (medium)
                    *(unsigned*)&sphereRad[0] = 0;
                    sphereRad[1] = radius * kFloat_0p0142875;
                    BuildSphere((char*)shape, sphereRad);
                }
            }
        }
        if (!shape) {
            shape = (Struct_1402ec7b0_shape*)mmAlloc(0x28);
            if (shape) {
                unsigned sphereDef[2];  // src: GUESS (medium)
                sphereDef[0] = 0;
                sphereDef[1] = 0x3c6a161eu;
                BuildSphere((char*)shape, (float*)sphereDef);
            }
        }
        // simple-shape phantom cinfo (hkArray + identity transform)
        alignas(16) char shapeCinfo[0x70];  // src: GUESS (medium)
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->entries = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->entryCount = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->capacity = 0x80000000u;
        *(unsigned*)shapeCinfo = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->shape = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk10 = 2;
        *(long long*)((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk34 = 0;
        *(long long*)((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk3C = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk48 = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk50 = 0;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk58 = 0x3f800000LL;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk30 = 1.0f;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk44 = 1.0f;
        _mm_store_ps((float*)&((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk60[0], _mm_setzero_ps());
        *(void**)&((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->shape = shape->shape;
        ((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->unk10 = 2;
        *(unsigned*)shapeCinfo = flagsWord;
        bhkPhantom* shapePhantom = (bhkPhantom*)mmAlloc(0x30);  // src: GUESS (medium)
        if (shapePhantom) {
            shapePhantom->Construct();
            *(void**)shapePhantom = vtbl_1418272c0;
            ++bhkPhantom_iCount;
            *(void**)shapePhantom = vtbl_1418286a8;
            ++bhkShapePhantom_iCount;
            shapePhantom->phantomFlags = 0;
            *(void**)shapePhantom = vtbl_141828848;
            bhkSimpleShapePhantom_Init(shapePhantom, shapeCinfo);
            ++bhkSimpleShapePhantom_iCount;
            shapePhantom->phantomFlags = 0;
        }
        // 3x4 column transform from the row-major 3x3 + translation
        alignas(16) float xform4x4[16];  // src: GUESS (medium)
        xform4x4[0] = xf[0];
        xform4x4[1] = xf[3];
        xform4x4[2] = xf[6];
        xform4x4[3] = 0.0f;
        xform4x4[4] = xf[1];
        xform4x4[5] = xf[4];
        xform4x4[6] = xf[7];
        xform4x4[7] = 0.0f;
        xform4x4[8] = xf[2];
        xform4x4[9] = xf[5];
        xform4x4[10] = xf[8];
        xform4x4[11] = 0.0f;
        __m128 translation = _mm_set_ps(0.0f, pos[2] * kFloat_0p0142875, pos[1] * kFloat_0p0142875, pos[0] * kFloat_0p0142875);  // src: GUESS (medium)
        _mm_store_ps(&xform4x4[12], translation);
        shapePhantom->SetTransform(xform4x4);
        LOADED_REF_DATA* loadedBlk = this->loadedData;  // src: GUESS (medium)
        NiRefObject* oldShape = (NiRefObject*)loadedBlk->triggerPhantom;  // src: GUESS (medium)
        if (((char*)oldShape) != (char*)shapePhantom) {
            if (shapePhantom)
                _InterlockedIncrement((volatile long*)&shapePhantom->_refCount);
            loadedBlk->triggerPhantom = shapePhantom;
            if (oldShape && _InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                oldShape->DeleteThis();
        }
        FreeArr((int*)&((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->entryCount, (int*)&((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->capacity, (void*)((Struct_1402ec7b0_shapeCinfo*)shapeCinfo)->entries);
    }

    {
        TagScope_1402ec7b0 t3e(0x3e);
        BSXFlags* helperMem = (BSXFlags*)mmAlloc(0x20);  // src: GUESS (medium)
        if (helperMem)
            helper = helperMem->Construct_140fd2ec0();
        *(unsigned int*)&helper->value |= 2u;
        NiObjectNET_AddExtraData_ead40(this->Get3D2(), helper);
    }
    bhkWorldObject* slotBody = (bhkWorldObject*)(*(char**)&this->loadedData->triggerPhantom);  // src: GUESS (medium)
    this->GetOrCreateHavokLink(slotBody, (NiNode*)this->Get3D2());
    bhkSerializable* body = ((bhkSerializable*)this->loadedData->triggerPhantom);  // src: GUESS (medium)
    if (body)
        body->MoveToWorld(world);
}

namespace {

const float kHavokScale = 0.0142874997f;  // Havok's units in one of the game's

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(tls_memContext) { tls_memContext = tag; }
    __forceinline ~MemoryTag() { tls_memContext = old; }
};
__forceinline void* AllocateObject(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct Vector4 {
    float x, y, z, w;
};

__forceinline bhkShape* MakeBoxShape(float x, float y, float z) {
    Vector4 halfExtents = {x, y, z, 0.0f};
    bhkBoxShape* const memory = (bhkBoxShape*)MemoryManager_Allocate_0b9f0(sizeof(bhkBoxShape));
    return memory ? memory->Construct_1402f7b70(&halfExtents) : nullptr;
}

// The constructors of the class and its bases, one after the other; each counts its objects.
__forceinline bhkShape* MakeSphereShape(float radius) {
    bhkSphereShape* const sphere = (bhkSphereShape*)MemoryManager_Allocate_0b9f0(0x28);
    if (!sphere) return nullptr;
    sphere->bhkRefObject::Construct();
    sphere->serializable = nullptr;
    *(void**)sphere = vtbl_141826ec8;
    sphere->materialID = 0;
    ++bhkShape_iCount;
    *(void**)sphere = vtbl_141827e28;
    ++bhkSphereRepShape_iCount;
    *(void**)sphere = vtbl_141827fe0;
    ++bhkConvexShape_iCount;
    *(void**)sphere = vtbl_141828f00;
    ++bhkSphereShape_iCount;
    struct {
        unsigned material;  // src: GUESS (medium)
        float radius;
    } info = {0, radius * kHavokScale};
    sphere->Init((char*)&info);
    return sphere;
}

__forceinline float OrOne(float size) { return size >= 0.001f ? size : 1.0f; }

bhkShape* MakeShape(const BGSPrimitiveBox* primitive) {
    enum { kBox = 1,
           kSphere = 2,
           kPlane = 3 };  // src: FO4_PDB (BGSPrimitive::PRIMITIVE_TYPE)
    const float kPlaneThickness = 0.000142874997f;
    MemoryTag tag(0x35);
    switch (primitive->primitiveType) {
    case kBox: return MakeBoxShape(primitive->halfExtent.x * kHavokScale, primitive->halfExtent.y * kHavokScale, primitive->halfExtent.z * kHavokScale);
    case kSphere: return MakeSphereShape(primitive->halfExtent.x);
    case kPlane: return MakeBoxShape(OrOne(primitive->halfExtent.x) * kHavokScale, kPlaneThickness, OrOne(primitive->halfExtent.z) * kHavokScale);
    default: return nullptr;
    }
}

struct alignas(16) RigidBodySettings {  // bhkRigidBodyCinfo
    unsigned collisionFilter;           // 00
    void* shape;                        // 08
    unsigned char _pad_10[8];
    void* list;                         // 18  an hkArray of pointers
    int listSize;                       // 20
    int listCapacityAndFlags;           // 24
    unsigned char _pad_28[8];
    unsigned havokCollisionFilter;      // 30  from here on an hkpRigidBodyCinfo
    void* havokShape;                   // 38
    unsigned char _pad_40[0xBC];
    unsigned char motionType;  // FC
    unsigned char _pad_FD[0x13];

    __forceinline RigidBodySettings() { bhkRigidBodyCinfo_ctor(this); }
    __forceinline ~RigidBodySettings() {
        const int kIsNotOwner = (int)0x80000000, kCapacity = 0x3FFFFFFF;
        listSize = 0;
        const int capacity = listCapacityAndFlags;
        if (capacity & kIsNotOwner) return;
        typedef void (*Free)(void*, void*, int);  // of an hkMemoryAllocator
        ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, list, (capacity & kCapacity) * sizeof(void*));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
static_assert(sizeof(RigidBodySettings) == 0x110 && offsetof(RigidBodySettings, motionType) == 0xFC, "bhkRigidBodyCinfo layout");

__forceinline unsigned CollisionFilterOf(TESObjectREFR* reference) {
    const unsigned kTransparent = 3, kUnk16 = 3 << 16;  // the first a COL_LAYER; src: GUESS (medium)
    const int* const own = ExtraDataList_GetCollisionData((char*)&reference->extraList);
    return (own ? (unsigned)*own : kTransparent) | kUnk16;
}

// Says that something below this node has to do with Havok.
__forceinline void MarkAsHavok(TESObjectREFR* reference) {
    const unsigned kHavok = 1 << 1;
    MemoryTag tag(0x3E);
    BSXFlags* const memory = (BSXFlags*)AllocateObject(sizeof(BSXFlags));
    BSXFlags* const flags = memory ? (BSXFlags*)memory->Construct_140fd2ec0() : nullptr;
    *(unsigned*)&flags->value |= kHavok;
    NiObjectNET_AddExtraData_ead40(reference->Get3D2(), flags);
}

__forceinline void PlaceBody(bhkRigidBody* body, TESObjectREFR* reference) {
    float rotation[4];  // w first, Havok has it last
    NiQuaternion_FromRotation(rotation, (char*)&reference->Get3D2()->local.rotate);
    const clib::NiPoint3& at = reference->data.location;
    Vector4 position = {at.x * kHavokScale, at.y * kHavokScale, at.z * kHavokScale, 0.0f};
    Vector4 quaternion = {rotation[1], rotation[2], rotation[3], rotation[0]};
    body->SetPosition(&position);
    body->SetRotation(&quaternion);
}

__forceinline void AddCollisionObject(bhkRigidBody* body, TESObjectREFR* reference) {
    MemoryTag tag(0x45);
    bhkNiCollisionObject* const object = (bhkNiCollisionObject*)AllocateObject(sizeof(bhkNiCollisionObject));
    if (object) {
        object->Construct_14106ae10((NiNode*)reference->Get3D2());
        *(void**)object = vtbl_141828388;  // a bhkCollisionObject
    }
    object->SetBody((bhkSimpleShapePhantom*)body);  // takes any bhkWorldObject
}

}  // namespace

// sub_1402ed130  name: TESObjectREFR::InitHavokForCollisionObject  // src: LE_MAP (?InitHavokForCollisionObject@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Gives a reference that is only a box, a sphere or a plane (made in the editor, without a model) a body in the physics world of its cell.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectREFR::InitHavokForCollisionObject() {
    SKD_FN(1402ed130);
    MemoryTag tag(0x33);
    const BGSPrimitiveBox* const primitive = (const BGSPrimitiveBox*)ExtraDataList_GetPrimitive(&this->extraList);
    bhkWorld* const world = this->parentCell ? (bhkWorld*)this->parentCell->GetbhkWorld() : nullptr;
    if (!world || !primitive) return;
    this->SetScale(1.0f);
    this->Get3D2()->local.scale = 1.0f;
    struct {
        float time;
        unsigned flags;
    } now = {0.0f, 0};
    NiAVObject_Update(this->Get3D2(), &now);

    const bhkShape* const shape = MakeShape(primitive);
    RigidBodySettings settings;
    settings.shape = shape->referencedObject;
    settings.havokShape = shape->referencedObject;
    const unsigned filter = CollisionFilterOf(this);
    settings.collisionFilter = filter;
    settings.havokCollisionFilter = filter;
    const unsigned char kFixed = 5;  // hkpMotion::MOTION_FIXED; src: GUESS (medium)
    settings.motionType = kFixed;
    MarkAsHavok(this);
    void* const memory = AllocateObject(0x40);
    bhkRigidBody* const body = memory ? (bhkRigidBody*)bhkRigidBody_ctor_f7c40(memory, &settings) : nullptr;
    PlaceBody(body, this);
    this->GetOrCreateHavokLink((bhkWorldObject*)body, (NiNode*)this->Get3D2());
    body->MoveToWorld(world);
    AddCollisionObject(body, this);
}

// sub_1402ed6a0  name: TESObjectREFR::BuildAcousticSpaceRigidBody  // src: GUESS (confidence: medium) (builds box shape plus callback shape, creates bhkRigidBody from cinfo, attaches to 3D root and world)
// sub_1402ed6a0 -- build a Havok rigid body (box shape + acoustic-space callback shape) for a kind-0x10 reference and
// attach it. Under module-TLS tag 0x33: bail unless sub_14016d850(this+0x70) and the controller sub_1402be9b0((TESObjectCELL*)(this->0x60))
// resolve; sub_1402e6f80((TESObjectREFR*)this, 1.0f); mark the 3D root (vfunc[0x380]) +0x78 = 1.0f and clear its sub_140ee0930 slot; build the
// box half-extents from rec[3..5]*0.0142875 (tag 0x35: bhkBoxShape sub_140b36fe0 + callback shape + sub_140b36b20 list), fill a
// 0x100-byte rigid-body cinfo (collision filter 0x50015, position this[0x15..0x17]*0.0142875, rotation from the root's
// NiMatrix via sub_140ef9250 as (x,y,z,w), motion type 5), construct a bhkRigidBody from it (tag 0x33), a 0x20-byte
// bhkBlendCollisionObject-like helper (tag 0x3e, flag |= 2, sub_140eead40) and a bhkCollisionObject (tag 0x45), hook them together
// (sub_14106af20, sub_1402f6800, rigid-body vfunc[0x148](controller)) and free the cinfo's hkArray storage.
void TESObjectREFR::BuildAcousticSpaceRigidBody() {
    SKD_FN(1402ed6a0);
    TagScope_1402ed6a0 outer(0x33);
    BGSPrimitiveBox* primitive = ((BGSPrimitiveBox * (*)(void* p)) ExtraDataList_GetPrimitive)(&this->extraList);  // src: GUESS (medium)
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
    if (!cell)
        return;
    bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium)
    if (!world)
        return;
    this->SetScale(1.0f);
    *(unsigned*)((char*)this->Get3D2() + 0x78) = 0x3f800000u;
    long long zeroData = 0;  // src: GUESS (low)
    NiAVObject_Update(this->Get3D2(), &zeroData);

    float halfExtents[4];  // src: GUESS (high)
    halfExtents[0] = primitive->halfExtent.x * kFloat_0p0142875;
    halfExtents[1] = primitive->halfExtent.y * kFloat_0p0142875;
    halfExtents[2] = primitive->halfExtent.z * kFloat_0p0142875;
    *(unsigned*)&halfExtents[3] = 0;

    Opaque_1402ed6a0_boxShape* boxShape;  // src: GUESS (medium)
    hkpBvShape* shapeList;  // src: GUESS (low)
    {
        TagScope_1402ed6a0 t35(0x35);
        hkpBoxShape* mem = (hkpBoxShape*)hkAlloc(0x40);  // src: GUESS (low)
        mem->memSizeAndFlags = 0x40;
        boxShape = (Opaque_1402ed6a0_boxShape*)hkpBoxShape_ctor(mem, halfExtents, hkConvexShapeDefaultRadius);
        Struct_1402ed6a0_callbackShape* callbackShape = (Struct_1402ed6a0_callbackShape*)hkAlloc(0x20);  // src: GUESS (low)
        callbackShape->unk0C = 0;
        callbackShape->unk1C = 0;
        callbackShape->sizeAndRefCount = 0x1ffff;
        callbackShape->unk10 = 0;
        callbackShape->shapeType = 0x1e;
        callbackShape->vtbl = vtbl_141827db8;
        hkpBvShape* listMem = (hkpBvShape*)hkAlloc(0x38);  // src: GUESS (low)
        listMem->memSizeAndFlags = 0x38;
        shapeList = listMem->Construct((hkpShape*)boxShape, (BGSWaterCollisionManager__bhkWaterfall*)callbackShape);
    }
    hkReferencedObject_RemoveReference(boxShape);

    alignas(16) char cinfo[0x180];
    bhkRigidBodyCinfo_ctor(cinfo);
    ((Struct_1402ed6a0_cinfo*)cinfo)->shape = shapeList;
    ((Struct_1402ed6a0_cinfo*)cinfo)->motionType = 5;
    float rotation[4];  // src: GUESS (medium)
    NiQuaternion_FromRotation(rotation, (char*)this->Get3D2() + 0x48);
    __m128 position = _mm_set_ps(0.0f, ((float*)this)[0x17] * kFloat_0p0142875, ((float*)this)[0x16] * kFloat_0p0142875,  // src: GUESS (low)
                                 ((float*)this)[0x15] * kFloat_0p0142875);
    _mm_store_ps((float*)(cinfo + 0x50), position);
    _mm_store_ps((float*)(cinfo + 0x60), _mm_set_ps(rotation[0], rotation[3], rotation[2], rotation[1]));
    *(unsigned*)cinfo = 0x50015;
    ((Struct_1402ed6a0_cinfo*)cinfo)->filterInfo = 0x50015;

    bhkRigidBody* body = (bhkRigidBody*)mmAlloc_1402ed6a0(0x40);  // src: GUESS (medium)
    if (body) {
        bhkWorldObject_ctor(body);
        (*(void**)body) = vtbl_141827120;
        ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
        (*(void**)body) = vtbl_141828198;
        BSTArrayHeapAllocator_ctor(&body->constraints);
        BSTArrayBase_ctor(&body->constraints.size);
        bhkRigidBody_Init(body, cinfo);
        ++bhkRigidBody_iCount;
    } else {
        body = nullptr;
    }
    hkReferencedObject_RemoveReference(shapeList);

    {
        TagScope_1402ed6a0 t3e(0x3e);
        BSXFlags* helper = (BSXFlags*)mmAlloc_1402ed6a0(0x20);  // src: GUESS (low)
        BSXFlags* helperObj = (BSXFlags*)(helper ? (char*)helper->Construct_140fd2ec0() : nullptr);  // src: GUESS (low)
        *(unsigned int*)&helperObj->value |= 2u;
        NiObjectNET_AddExtraData_ead40(this->Get3D2(), helperObj);
        tls_memContext = 0x45;
        bhkCollisionObject* collObj = (bhkCollisionObject*)mmAlloc_1402ed6a0(0x28);  // src: GUESS (low)
        if (collObj) {
            collObj->Construct_14106ae10((NiNode*)this->Get3D2());
            *(void**)collObj = vtbl_141828388;
        } else {
            collObj = nullptr;
        }
        collObj->SetBody((bhkSimpleShapePhantom*)body);
    }
    this->GetOrCreateHavokLink((bhkWorldObject*)body, (NiNode*)this->Get3D2());
    if (body)
        ((bhkSerializable*)body)->MoveToWorld(world);
    // inline ~hkArray of the cinfo's array member (+0x18 data, +0x20 size, +0x24 capacityAndFlags)
    ((Struct_1402ed6a0_cinfo*)cinfo)->propertyCount = 0;
    int capacityAndFlags = ((Struct_1402ed6a0_cinfo*)cinfo)->capacityAndFlags;  // src: GUESS (high)
    if (capacityAndFlags >= 0) {
        typedef void (*Dealloc)(void*, void*, int);
        (*(Dealloc*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, ((Struct_1402ed6a0_cinfo*)cinfo)->propertyData, (capacityAndFlags & 0x3fffffff) * 8);
    }
}

// sub_1402eeb00  name: TESObjectREFR::GetHasMandatoryAnimUpdate  // src: FO4_PDB (order: between 1402ead30 and 1402eece0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 58)
// sub_1402eeb00: virtual-check on this (vtbl+0x100); else tail-check obj=this->[0x40] (byte +0x1a == 0x1d) and call sub_1402830d0.
bool TESObjectREFR::GetHasMandatoryAnimUpdate() {
    SKD_FN(1402eeb00);
    if (this->GetMustUpdate())
        return true;
    TESBoundObject* boundObj = this->data.objectReference;  // src: GUESS (medium) (object at data+0x0, checked for door formType)
    return boundObj->formType == FormType::kDoor && TESObjectDOOR_TestFlagsBit1((char*)boundObj);
}

// sub_1402eeb40  name: TESObjectREFR::GetModelLength  // src: FO4_PDB (order: between 1402ead30 and 1402eece0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 36, here 32)
// sub_1402eeb40 -- r = sub_1402eebe0(); if (r) sub_140eb1380(r + 8).
void TESObjectREFR::ReleaseCachedName() {
    SKD_FN(1402eeb40);
    TESModel* subObj = this->GetTESModel();  // src: GUESS (low)
    if (subObj)
        BSFixedString_length(&subObj->model);
}

// sub_1402eeb70  name: TESObjectREFR::GetModel  // src: LE_MAP (?GetModel@TESObjectREFR@@QBEPBDXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.0)
// sub_1402eeb70 -- r = sub_1402eebe0(); if (r) vtbl slot 4 (+0x20) on r.
void TESObjectREFR::ReleaseRelatedGraphics() {
    SKD_FN(1402eeb70);
    TESModel* related = this->GetTESModel();  // src: GUESS (low) -- object returned for this, class unknown
    if (related)
        related->GetModel();
}

// sub_1402eebe0  name: TESObjectREFR::GetTESModel  // src: LE_MAP (?GetTESModel@TESObjectREFR@@QBEPAVTESModel@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402eebe0 -- resolve a form's bound-object pointer: first sub_14016fbd0(p+0x70); else, if p->+0x40 is a
// type-0x2b object, use its +0x158 table (indexed by sub_1403afeb0) and sub_140eb1380; otherwise an RTTI cast
// to TESModel. Fallback: sub_1401df590 + sub_1401df8d0 with the sub-id from sub_1403afeb0 / sub_140300440.
TESModel* TESObjectREFR::GetTESModel() {
    SKD_FN(1402eebe0);
    TESModel* model = (TESModel*)ExtraDataList_GetModelSwap(&this->extraList);  // src: GUESS (medium)
    if (model)
        return model;  // src: GUESS (low)

    TESBoundObject* obj = this->data.objectReference;
    unsigned int id = 0;  // src: GUESS (medium) (sub-id passed to sub_1401df8d0)
    if (obj) {
        TESModel* boundEntry = nullptr;  // src: GUESS (low)
        if (obj->formType == FormType::kNPC) {
            char* npcTable = ((char*)((TESNPC*)obj)->race);  // src: GUESS (medium) (NPC +0x158 table)
            if (npcTable) {
                int index = TESActorBase_GetSex(obj);  // src: GUESS (medium)
                Struct_1402eebe0_entry* entry = (Struct_1402eebe0_entry*)&((Struct_ExtraModelSwap_modelSwap_el*)npcTable)[((long long)index * 5 + 0x13)];  // src: GUESS (medium)
                if (((int (*)(void* q))BSFixedString_length)(&entry->model) == 0)
                    entry = (Struct_1402eebe0_entry*)&((TESRace*)npcTable)->skeletonModels[0].__vftable;
                boundEntry = (TESModel*)entry;
            }
        } else {
            boundEntry = (TESModel*)RTDynamicCast_a97da(obj, 0, TESBoundObject_RTTI_Type_Descriptor_1420dba80,  // src: GUESS (low)
                                                        TESModel_RTTI_Type_Descriptor_1420dbb20, 0);
        }
        if (boundEntry)
            return boundEntry;  // src: GUESS (low)
    }

    TESBipedModelForm* lookup = (TESBipedModelForm*)TESBipedModelForm_GetFormAsBipedModel(this->data.objectReference);  // src: GUESS (low)
    if (!lookup)
        return nullptr;
    TESForm* owner = this->GetOwner();  // src: GUESS (high) (GetOwner per known names)
    if (owner && owner->formType == FormType::kNPC)
        id = TESActorBase_GetSex(owner);
    return (TESModel*)TESBipedModelForm_GetWorldTESModel(lookup, id);
}

// sub_1402eedd0  name: TESObjectREFR::GetOrientation  // src: LE_MAP (?GetOrientation@TESObjectREFR@@QBEAAVNiMatrix3@@AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402eedd0 -- build a vec3 into `out` from an object's translation (+0x48/+0x4c/+0x50), with x,y
// zeroed when the object's kind byte (+0x1a) is 0x3e.
Struct_1402da3d0* TESObjectREFR::GetOrientation(Struct_1402da3d0* out /* src: GUESS (medium) */) {
    SKD_FN(1402eedd0);
    TESObjectREFR* k = (this->formType == '>') ? this : 0;  // src: GUESS (medium)
    float x;  // src: GUESS (medium)
    float y;  // src: GUESS (medium)
    if (k == 0) {
        x = this->data.angle.x;
        y = this->data.angle.y;
    } else {
        x = 0.0f;
        y = 0.0f;
    }
    ((void (*)(void*, float, float, float))NiMatrix3_FromEulerAnglesXYZ)(out, x, y, this->data.angle.z);
    return out;
}

// sub_1402ef4f0  name: TESObjectREFR::EndSequence  // src: LE_MAP (?EndSequence@TESObjectREFR@@QAEXPAVNiControllerSequence@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.9, gap 12.5)
// sub_1402ef4f0: type 0x18/0x1d name-match dispatch on a1 (helpers + vslot 0x50 tail call)
int TESObjectREFR::EndSequence(NiControllerSequence* sequence /* src: GUESS (medium) */) {
    SKD_FN(1402ef4f0);
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (medium)
    unsigned char formType = baseForm->formType;  // src: GUESS (medium)
    // retail leaves eax = low 32 bits of the +0x40 pointer when the type test fails
    int result = (int)(long long)((char*)baseForm);  // src: GUESS (medium)
    if (formType == 0x18 || formType == 0x1d) {
        result = _stricmp(sequence->name.data, g_pszUnequip);
        if (result == 0) {
            TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
            if (cell && cell->GetbhkWorld()) {
                NiAVObject* target = this->Get3D2();  // src: GUESS (low)
                bhkWorld_Activate(target, 1, 1, 1);
                if (((bool (*)())TaskQueueInterface_ShouldUseTaskQueue)()) {
                    Struct_140667100* group = (Struct_140667100*)TaskQueueInterface_pInstance;  // src: GUESS (low)
                    BSFadeNode* sceneObject = (BSFadeNode*)(this->Get3D2());  // src: GUESS (medium)
                    TaskQueueInterface_QueueHavokMotionChange(group, sceneObject, 1, 0);
                } else {
                    this->parentCell->GetbhkWorld();
                    NiAVObject* sceneObject = this->Get3D2();  // src: GUESS (medium)
                    bhkWorld::SetMotion(sceneObject, 1, 1, 0, 1);
                }
                return ((int (*)(void*, int))(*(const TESObjectREFR_vtbl**)(this))->AddChange)(this, 4);
            }
        }
    }
    return result;
}

// sub_1402ef7a0  name: TESObjectREFR::GetCauseofDeath  // src: FO4_PDB (TESObjectREFR::GetCauseofDeath, Diaphora partial match (Local affinity, ratio 0.741), agrees with candidate rank 1)
// sub_1402ef7a0 -- r = sub_140171370(p + 0x70); return r ? r->+0x14 (dword) : -1.
int TESObjectREFR::GetCauseofDeath() {
    SKD_FN(1402ef7a0);
    Struct_1402ef7a0_found* found = (Struct_1402ef7a0_found*)ExtraDataList_GetDismembermentExtra(&this->extraList);  // src: GUESS (medium)
    if (found)
        return found->causeOfDeath;
    return -1;
}

// sub_1402ef800  name: TESObjectREFR::GetLastHitLimb  // src: LE_MAP (?GetLastHitLimb@TESObjectREFR@@QAE?AW4LIMB_ENUM@BGSBodyPart@@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402ef800 -- r = sub_140171370(p + 0x70); return r ? r->+0x38 (dword) : -1.
int TESObjectREFR::GetLastHitLimb() {
    SKD_FN(1402ef800);
    Struct_1402ef800_entry* entry = (Struct_1402ef800_entry*)ExtraDataList_GetDismembermentExtra(&this->extraList);  // src: GUESS (low)
    if (entry)
        return entry->lastHitLimb;
    return -1;
}

// sub_1402f08a0  name: TESObjectREFR::SetTextData  // src: FO4_PDB (TESObjectREFR::SetTextData, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
void TESObjectREFR::SetTextData(BGSMessage* apDisplayName /* name src: FO4_PDB */, TESQuest* apOwnerQuest /* name src: FO4_PDB */, u64 auiInstanceID /* name src: FO4_PDB */) {
    SKD_FN(1402f08a0);
    ExtraDataList_SetTextData(&this->extraList, apDisplayName, apOwnerQuest, auiInstanceID);
    this->AddChange(0x80000000u);
}

// sub_1402f0b40  name: TESObjectREFR::GetOriginalObjectReference  // src: FO4_PDB (TESObjectREFR::GetOriginalObjectReference, Diaphora partial match (Local affinity, ratio 0.848), agrees with candidate rank 1)
// sub_1402f0b40 -- r = sub_140169670(this+0x70); if null, r = this->+0x40.
TESForm* TESObjectREFR::GetOriginalObjectReference() {
    SKD_FN(1402f0b40);
    // Look up in the extra data list first; fall back to the ref's own object reference.
    TESForm* result = ExtraDataList_GetLevCreaOriginalBase(&this->extraList);  // src: GUESS (medium)
    if (!result) result = this->data.objectReference;
    return result;
}

// sub_1402f0b70  name: TESObjectREFR::GetWorldLocation  // src: FO4_PDB (order: between 1402f0b40 and 1402f0c00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 130, here 126)
// sub_1402f0b70 -- fills out = {u32 +0x54, u32 +0x58, u32 +0x5c (copied), void* ptr @+0x10} for this.
// ptr: pick(this->+0x60) if set, else sub_140164e50(this+0x70)'s alt (+0x128) unless its flag bit0 is set, else null.
// pick(p) = (p.flags(+0x40)&1) ? p : (p->+0x128 ? p->+0x128 : p).
unsigned* TESObjectREFR::GetWorldLocation(void* out__p) {
    SKD_FN(1402f0b70);
    Struct_1402f0b70_out* out /* src: GUESS (medium) */ = (Struct_1402f0b70_out*)out__p;
    TESWorldSpace* ptr;  // src: GUESS (medium)
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (medium)
    if (cell) {
        ptr = (TESWorldSpace*)pick(cell);
    } else {
        TESObjectCELL* altCell = ExtraDataList_GetPersistentCell(&this->extraList);  // src: GUESS (medium)
        ptr = 0;
        if (altCell && !(*(char*)&altCell->cellFlags & 1)) ptr = altCell->worldSpace;
    }
    ((unsigned*)out)[0] = *(unsigned int*)&this->data.location.x;
    *(unsigned*)&((clib::NiPoint3*)out)->y = *(unsigned int*)&this->data.location.y;
    *(unsigned*)&((clib::NiPoint3*)out)->z = *(unsigned int*)&this->data.location.z;
    out->cellOrWorld = ptr;
    return (unsigned*)out;
}

// sub_1402f0c30  name: TESObjectREFR::SetAngle  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402f0c30 -- set 3-float rotation/position at +0x48..+0x50 when changed: sub_1402e7310((TESObjectREFR*)this), store, wrap the
// z angle (+0x50) into [0, 2pi] for type 0x3e objects, then flag via this->vfunc[0x50](2) (sets bit4 of +0x68 obj flags).
void TESObjectREFR::SetAngle(float* angle /* src: GUESS (medium) */) {
    SKD_FN(1402f0c30);
    if (angle[0] != this->data.angle.x || angle[1] != this->data.angle.y || angle[2] != this->data.angle.z) {
        TESObjectREFR_EnsureStartingPosition(this);
        this->data.angle.x = angle[0];
        this->data.angle.y = angle[1];
        this->data.angle.z = angle[2];
        TESObjectREFR* wrapRef = (TESObjectREFR*)((this->formType == 0x3e) ? ((char*)this) : 0);  // src: GUESS (medium)  -- only formType 0x3e wraps z
        if (wrapRef) {
            float zAngle = this->data.angle.z;  // src: GUESS (medium)
            while (zAngle < 0.0f) zAngle = zAngle + 6.2831855f;
            while (6.2831855f < zAngle) zAngle = zAngle + -6.2831855f;
            this->data.angle.z = zAngle;
        }
        LOADED_REF_DATA* loadedBytes = this->loadedData;  // src: GUESS (medium)
        if (!loadedBytes) {
            ((char (*)(void*, int))(*(const TESObjectREFR_vtbl**)this)->AddChange)(this, 2);
            return;
        }
        if (!((*(unsigned char*)&loadedBytes->flags >> 4) & 1) && ((char (*)(void*, int))(*(const TESForm_vtbl**)this)->AddChange)(this, 2))
            *(unsigned short*)&this->loadedData->flags |= 0x10;
    }
}

// sub_1402f0d20  name: TESObjectREFR::SetAngleOnReferenceX  // src: FO4_PDB (TESObjectREFR::SetAngleOnReferenceX, Diaphora partial match (Local affinity, ratio 0.856), agrees with candidate rank 1)
// sub_1402f0d20 -- set float at +0x48 when changed: sub_1402e7310((TESObjectREFR*)this), store, then flag via this->vfunc[0x50](2) (sets bit4 of the +0x68
// object flags when that call succeeds and it was clear).
void TESObjectREFR::SetAngleOnReferenceX(float afx /* name src: FO4_PDB */) {
    SKD_FN(1402f0d20);
    if (afx != this->data.angle.x) {
        TESObjectREFR_EnsureStartingPosition(this);
        this->data.angle.x = afx;
        LOADED_REF_DATA* b = this->loadedData;  // loadedData flag byte at +0x28
        if (!b) {
            this->AddChange(2);  // slot 0x50 = AddChange
            return;
        }
        if (!((*(unsigned char*)&b->flags >> 4) & 1) && this->AddChange(2))
            *(unsigned short*)&this->loadedData->flags |= 0x10;
    }
}

// sub_1402f1010  name: TESObjectREFR::SetPositionZ  // src: GUESS (confidence: high) (keeps X/Y from self+0x54/0x58, replaces Z, calls SetPosition)
// sub_1402f1010: builds float[3] {self->0x54, self->0x58, a2} on stack and calls sub_1402f0ef0(self, arr)
void TESObjectREFR::SetPositionZ(float z /* src: GUESS (medium) */) {
    SKD_FN(1402f1010);
    float pos[3];  // src: GUESS (high)
    pos[0] = this->data.location.x;
    pos[1] = this->data.location.y;
    pos[2] = z;
    TESObjectREFR_SetLocationOnReference(this, pos);
}

// sub_1402f1990  name: TESObjectREFR::CalculateWouldDoFavor  // src: FO4_PDB (?CalculateWouldDoFavor@TESObjectREFR@@QEAA?AW4COMMAND_REFUSAL_TYPE@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// "can `activator` use `target`" evaluation: a target gate, owner checks, a float score,
// then a final virtual dispatch on activator->+0x40.
char TESObjectREFR::CalculateWouldDoFavor(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1402f1990);
    char hasCheck = target->IsInCombat();  // src: GUESS (medium)
    if (hasCheck != 0 && target->IsIgnoringCombat() == 0) {
        AIProcess_ProcessGreet_f45c0(target->currentProcess, target, 4, 0x11, g_pPlayer, 0, false, false, true, false);
        return 0;
    }
    char isOwner = this->IsAnOwner((long long*)target, true, 0);  // src: GUESS (medium) IsAnOwner
    bool allowFlag = (isOwner == 0);  // src: GUESS (medium)
    if (isOwner == 0) {
        char isPlayerOwner = this->IsAnOwner((long long*)g_pPlayer, true, 0);  // src: GUESS (low)
        if (isPlayerOwner != 0) allowFlag = false;
    }
    void** floatComp = (void**)&static_cast<ActorValueOwner&>(*target);  // src: GUESS (low)
    float score = ((float (*)(void*, int))((void**)*floatComp)[1])(floatComp, 3);  // src: GUESS (low)
    Actor* owner = (Actor*)((((char*)this)[0x1a] == 0x3e) ? ((char*)this) : 0);  // src: GUESS (medium) type-0x3e owner
    if (owner == 0) {
        return VCALL268((char*)this, target, allowFlag, score);
    }
    int factionReaction = target->GetFactionFightReaction(owner);  // src: GUESS (medium) Actor::GetFactionFightReaction
    if (factionReaction > 1) {
        AIProcess_ProcessGreet_f45c0(target->currentProcess, target, 4, 0x11, g_pPlayer, 0, false, false, true, false);
        return 0;
    }
    if (score == 1.0f) {
        TESNPC* ownerBase = (TESNPC*)Actor_GetActorBase(owner);  // src: GUESS (low)
        TESNPC* targetBase = (TESNPC*)Actor_GetActorBase(target);  // src: GUESS (low)
        int cmpResult = BGSRelationship_GetRelationshipLevel_a4e00(targetBase, ownerBase);  // src: GUESS (low)
        if (factionReaction == 1 || 4 < cmpResult) score = 0.0f;
    }
    return VCALL268((char*)this, target, allowFlag, score);
}

// sub_1402f3a60  name: TESObjectREFR::MoveToStartingLocation  // src: FO4_PDB (order: between 1402f39f0 and 1402f3b70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 109, here 125)
// sub_1402f3a60: lock self+0x88, fetch entry via sub_1401571c0(self+0x70,14), unlock, then notify entry+0x1c / entry+0x10.
void** TESObjectREFR::MoveToStartingLocation() {
    SKD_FN(1402f3a60);
    void** result;  // src: GUESS (medium)
    Struct_1402f3a60_entry* entry;  // src: GUESS (medium)
    {
        // Hold the ref's lock while looking up the entry in extraList.
        LockGuard g((unsigned*)&this->extraList._lock);
        result = BaseExtraList_GetComponentByTypeId((char*)&this->extraList, 0xE);
        entry = (Struct_1402f3a60_entry*)result;
    }
    if (entry) {
        this->SetAngle(&entry->angle);
        TESObjectREFR_SetLocationOnReference(this, &entry->location);
    }
    return result;
}

// sub_1402f3bf0  name: TESObjectREFR::GetEditorLocation1  // src: COMMONLIB (vtable slot 0x3c: virtual BGSLocation* GetEditorLocation1() const)
// sub_1402f3bf0: vtable/lock-guarded lookup on this+0x60 with fallback via sub_14016a340/sub_14016a1f0.
BGSLocation* /* src: FO4_PDB */ TESObjectREFR::GetEditorLocation1() {
    SKD_FN(1402f3bf0);
    TESObjectCELL* cell = this->parentCell;  // src: GUESS (high) (parent cell field, reused as cell pointer)
    if (cell) {
        if (*(char*)&cell->cellFlags & 1) {
            return cell->GetLocation();
        }
    } else {
        cell = this->GetSaveParentCell();
        if (!cell)
            goto L13;
    }
    if (!(*(char*)&cell->cellFlags & 1)) {
        TESWorldSpace* cellSubsystem = cell->worldSpace;  // src: GUESS (low) (cell+0x128 pointer, passed as lookup target)
        if (cellSubsystem) {
            float pos[3];  // src: GUESS (medium) (world position sent to the cell subsystem)
            pos[0] = this->data.location.x;
            pos[1] = this->data.location.y;
            pos[2] = this->data.location.z;
            BaseExtraList* extraListPtr = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) (extraList member at +0x70)
            char* lockPtr = (char*)(&this->extraList._lock);  // src: GUESS (medium) (lock guarding the lookup)
            float* found;  // src: GUESS (low) (result of extra-list lookup, id 0xE)
            {
                LockGuard_1402f3bf0 g(lockPtr);  // src: GUESS (low) (RAII read lock scope)
                found = (float*)extraListPtr->GetComponentByTypeId(0xE);
            }
            if (found) {
                pos[0] = found[4];
                pos[1] = found[5];
                pos[2] = found[6];
            }
            return (BGSLocation*)(cellSubsystem->GetLocationForWorldCoord(pos));
        }
    }
L13: {
    unsigned long long r = ExtraDataList_GetEditorLocation(&this->extraList);  // src: GUESS (low) (fallback lookup result)
    if (!r)
        return (BGSLocation*)ExtraDataList_GetLocation(&this->extraList);
    return (BGSLocation*)r;
}
}
