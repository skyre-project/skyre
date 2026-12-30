// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with Script.cpp.
#include "types/Script.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/BGSListForm.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/InventoryChanges.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/TESBoundObject.h"
#include "types/TESRace.h"
#include "types/TESNPC.h"
#include "types/hkMemoryAllocator.h"
#include "types/TESHealthForm.h"
#include "types/IAnimationStreamWrite.h"
#include "types/IAnimationStreamRead.h"
#include "types/BGSOpenCloseForm.h"
#include "types/BSHandleRefObject.h"
#include "types/BipedAnim.h"
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include "types/BGSProjectile.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_1402da3d0.h"
#include "types/ConcreteObjectFormFactory.h"
#include "types/ActorValueOwner.h"
#include "types/ArrowProjectile.h"
#include "types/Struct_14054f690.h"
#include "types/Struct_140300cc0.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/TESWaterSystem.h"
#include "types/TESModel.h"
#include "types/TESGlobal.h"
#include "types/REFR_LOCK.h"
#include "types/NiTransformController.h"
#include "types/BSOcclusionBox.h"
#include "types/TESObjectLIGH.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/IAIWorldLocation.h"
#include "types/BGSKeywordForm.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/TESCombatStyle.h"
#include "types/LOADED_REF_DATA.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/ExtraDataListNode.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/Struct_1402edbb0.h"
#include "types/Struct_1402ddd00.h"
#include "types/NiControllerManager.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1402e6e50.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/AIProcess.h"
#include "types/FORM.h"
#include "types/MenuTopicManager.h"
#include "types/Main.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraph.h"
#include "types/NiRefObject.h"
#include "types/BGSTerrainManager.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/PlayerCharacter.h"
#include "types/NiControllerSequence.h"
#include "types/BSFadeNode.h"
#include "types/bhkWorld.h"
#include "types/NiTimeController.h"
#include "types/BSExtraData.h"
#include "types/ExtraDataList.h"
#include "types/TESFile.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/ConeProjectile.h"
#include "types/Projectile.h"
#include "types/BeamProjectile.h"
#include "types/NiAVObject.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSDialogueBranch.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "types/TESQuest.h"
#include "types/TESContainer.h"
#include "types/Struct_1405d8d90.h"
#include "types/BGSPrimitiveBox.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include "types/TESModelTextureSwap.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/bhkCharacterController.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraCollisionData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiIntegerExtraData.h"
#include "types/TESObjectLAND.h"
#include "types/TESWaterForm.h"
#include "types/TESObjectWEAP.h"
#include "types/ExtraTextDisplayData.h"
#include "types/PlayerCamera.h"
#include "types/BGSLocation.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BSTEventSink.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_1401820a0.h"
#include "types/BGSEncounterZone.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/ConsoleLog.h"
#include "types/TESAmmo.h"
#include "types/TESFurniture.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/BSLightingShaderProperty.h"
#include "types/FixedStrings.h"
#include "types/NiCollisionObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_14033a8d0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_14033a8d0_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14033a360_tlsThreadBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033a360_tlsThreadBase {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
}

namespace {
// Struct_14033a8d0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033a8d0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140333580_blk: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140333580_blk {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
static_assert(sizeof(Struct_140333580_blk) == 0x601, "Struct_140333580_blk layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" long _tls_index;
extern "C" char DAT_141836e20[];
// Opaque_140331740_refContainer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331740_refContainer;
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
namespace {
__forceinline int abs32(int t) {
    int m = t >> 31;
    return (t ^ m) - m;
}
}
namespace {
__forceinline bool tls600() {
    return *(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600) != 0;
}
}
namespace {
__forceinline char TlsDbgFlag() {
    return *(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600);
}
}
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" unsigned BGSListForm_GetItemIndex(char* self, char* e);  // 140320140
namespace {
// Struct_140333790_refTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140333790_refTarget {
    unsigned char _pad_0[0x158];
    char* race;  // 158  src: GUESS (medium)
};
}
extern "C" char DAT_1418373d8[];
extern "C" double DAT_141b5be38;
extern "C" int TESActorBase_GetSex(void* a);  // 1403afeb0
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void* DAT_1431dfb50;
extern "C" void* DAT_1431dfb48;
extern "C" char DAT_141837478[];
extern "C" char* DAT_1431dfb60;
extern "C" long long DAT_1431dfb58;
extern "C" char DAT_141837428[];
namespace {
// Struct_1403340e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403340e0_tls {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
}
struct IFormFactory;
extern "C" char DAT_1418374e0[];
namespace {
// Struct_140337fe0_debugBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140337fe0_debugBlock {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
}
// Opaque_140337fe0_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337fe0_tlsBase;
extern "C" void* DAT_1431df410;
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" char DAT_141837f58[];
extern "C" char str_141838068[];
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" char str_1418382b8[];
extern "C" char str_1418382c8[];
namespace {
// Struct_14033a6f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033a6f0_threadData {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
}
extern "C" char str_141838570[];
// Opaque_14033a8d0_oldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a8d0_oldRef;
struct Struct_14017be10;
extern "C" unsigned DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" char CompareRefFilteredEditorLocations(TESObjectREFR* a, void* b, BGSKeyword* c);  // 1403406e0
namespace {
__forceinline void RefRelease_14033a8d0(char* rc /* src: GUESS (medium) */) {
    if (rc) {
        char* inner = (char*)&((Struct_RefRelease_14033a8d0_a0*)rc)->unk20[0];  // src: GUESS (medium) refcount block sits at +0x20
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_14033a8d0_a0*)rc)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)inner)->DeleteThis();
    }
}
}
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() { RefRelease_14033a8d0(p); }
};
}
namespace {
// Struct_140350a40_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140350a40_child {
    unsigned char _pad_0[0x48];
    unsigned int rotationXx;                 // 48  src: GUESS (medium)
    unsigned int rotationXy;                 // 4C  src: GUESS (medium)
    unsigned int rotationXz;                 // 50  src: GUESS (medium)
    unsigned int rotationYx;                 // 54  src: GUESS (medium)
    unsigned int rotationYy;                 // 58  src: GUESS (medium)
    unsigned int rotationYz;                 // 5C  src: GUESS (medium)
    unsigned int rotationZx;                 // 60  src: GUESS (medium)
    unsigned int rotationZy;                 // 64  src: GUESS (medium)
    unsigned int rotationZz;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
}
struct Struct_1402da3d0;
extern "C" void bhkNiCollisionObject_ResetSim(void*, bool);  // 14106b550
extern "C" void TESObjectREFR_SetAngleOnReferenceY(void* node /* src: GUESS (medium) */, float rad /* src: GUESS (medium) */);  // 1402f0da0
// Opaque_1403595b0_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403595b0_holder;
struct TES;
extern "C" char* DAT_143230778;
struct NiUpdateData;
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" float DAT_14331c45c;
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(BaseExtraList* self, unsigned* out);  // 140164c80
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" TES* DAT_1432303b8;
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(char* self, void* a);  // 14074ad20
extern "C" char TES_IsCellLoaded(long long, long long*, int);  // 1401a2200
namespace {
struct RefGuard_1403595b0 {
    char* p;
    __forceinline RefGuard_1403595b0() : p(nullptr) {}
    __forceinline ~RefGuard_1403595b0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct RefGuardNoNull {
    char* p;
    __forceinline RefGuardNoNull() : p(nullptr) {}
    __forceinline ~RefGuardNoNull() {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
}
namespace {
struct MoveToData {
    void* worldSpace;                   // +0x00 (rbp-0x70)
    void* cell;                         // +0x08 (rbp-0x68)
    float pos[3];                       // +0x10 (rbp-0x60)
    float rotX;                         // +0x1C (rbp-0x54)
    float rotY;                         // +0x20 (rbp-0x50)
    float rotZ;                         // +0x24 (rbp-0x4C)
    long long unk28;                    // +0x28 (rbp-0x48)
    long long unk30;                    // +0x30 (rbp-0x40)
    unsigned int refHandle;             // +0x38 (rbp-0x38)
    unsigned int unk3C;                 // +0x3C (rbp-0x34)
    char unk40;                         // +0x40 (rbp-0x30)
    unsigned char unk41;                // +0x41 (rbp-0x2F) -- retail sets +0x41/+0x42 with one word store; a short here
    unsigned char unk42;                // +0x42            was aligned to +0x42 and missed +0x41
};
}
namespace {
struct Mat34 {
    float m[9];
};
}
extern "C" bool InventoryChanges_RemoveReference(long long** self, char* obj, long long forceMode, char flag);  // 140230cc0
extern "C" unsigned Actor_WarpTo(long long* self, long long pos, float heading, float param_4, long long destCell, long long destWorldspace, char param_7);  // 140677370
extern "C" unsigned int PlayerCharacter_RequestPositionPlayer(char* a, char* b);  // 140743e50

// sub_140330320  name: Script::GetWithinDistanceConditionFunction  // src: EXE (script command table entry 14208b240 "GetWithinDistance": its condition function)
// static
char Script::GetWithinDistanceConditionFunction(TESObjectREFR* self, TESObjectREFR* refB /* src: GUESS (low) */, long long rawDistance /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(140330320);
    float radius = rawDistance;  // src: GUESS (medium)
    if (rawDistance < 0)
        radius += 1.8446744e19f;  // unsigned 64-bit fixup for the conversion
    *((unsigned long long*)outResult) = 0;
    if (self) {
        if (refB) {
            if (self->GetDistanceSqFromReference(refB, true, false) < radius * radius)
                *((unsigned long long*)outResult) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        }
    }
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetWithinDistance >> %0.2f", *(double*)outResult);
    return 1;
}

// sub_140330840  name: Script::HasLoaded3DConditionFunction  // src: EXE (script command table entry 142089800 "HasLoaded3D": its condition function)
// static
char Script::HasLoaded3DConditionFunction(TESObjectREFR* self, void* unused2 /* src: GUESS (low) */, void* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140330840);
    *(unsigned long long*)outValue = 0;
    if (self && self->Get3D2())
        *(unsigned long long*)outValue = 0x3FF0000000000000ULL;
    // per-thread flag at +0x600 gates the debug report
    if (((char*)((char**)__readgsqword(0x58))[(*(unsigned int*)&_tls_index)])[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasLoaded3DF, *outValue);
    return 1;
}

// sub_140331740  name: Script::GetItemCountConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::GetItemCountConditionFunction(TESObjectREFR* self_140331740, TESForm* container /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    SKD_FN(140331740);
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140331740;
    *out = 0;
    if (self->GetContainer()) {
        TESForm* filter = 0;  // src: GUESS (medium) (set when container passes its filter check)
        if (container && container->IsBoundObject())
            filter = container;
        if (self) {
            Opaque_140331740_refContainer* refContainer = (Opaque_140331740_refContainer*)((char* (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)self);  // src: GUESS (medium)
            if (refContainer) {
                if (filter) {
                    *(double*)out = abs32(((InventoryChanges*)refContainer)->GetObjectCount(filter));
                } else if (container && container->formType == 0x5B) {
                    double total = 0.0;  // src: GUESS (medium)
                    char** cur;  // src: GUESS (medium) (iterator over container entries)
                    if ((((BGSListForm*)container)->forms.size))
                        cur = (char**)((BGSListForm*)container)->forms.data;
                    else
                        cur = 0;
                    while (1) {
                        unsigned int count = ((((BGSListForm*)container)->forms.size));  // src: GUESS (medium)
                        char** end = count ? (char**)((BGSListForm*)container)->forms.data + count : 0;  // src: GUESS (medium)
                        if (cur == end)
                            break;
                        TESForm* entryForm = (TESForm*)*cur;  // src: GUESS (medium)
                        if (entryForm->IsBoundObject())
                            total = total + (double)abs32(((InventoryChanges*)refContainer)->GetObjectCount(entryForm));
                        ++cur;
                    }
                    *(double*)out = total + *(double*)out;
                }
            }
        }
        if (tls600())
            ConsoleLog_PrintLine(g_pConsoleLog, "GetItemCount >> %0.2f", *(double*)out);
    } else if (tls600()) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Calling Reference is not a Container Object");
        return 1;
    }
    return 1;
}

// sub_1403319e0  name: Script::WornApparelHasKeywordCountConditionFunction  // src: EXE (script command table entry 14208cc30 "WornApparelHasKeywordCount": its condition function)
// static
char Script::WornApparelHasKeywordCountConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, unsigned long long* outCount /* src: GUESS (high) */) {
    SKD_FN(1403319e0);
    *outCount = 0;
    if (self) {
        if (self->GetContainer()) {
            InventoryChanges* container = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)self);  // src: GUESS (medium)
            if (container)
                *(double*)outCount = (double)(unsigned int)container->GetWornApparelCountWithKeyword(keyword);
            if (TlsDbgFlag())
                ConsoleLog_PrintLine(g_pConsoleLog, "WornApparelHasKeywordCount >> %0.2f", *(double*)outCount);
        } else if (TlsDbgFlag()) {
            ConsoleLog_PrintLine(g_pConsoleLog, "Calling Reference is not a Container Object");
            return 1;
        }
    }
    return 1;
}

// sub_1403334e0  name: Script::GetInCellConditionFunction  // src: LE_MAP (?GetInCellConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "GetInCell >> %0.2f")
// static
char Script::GetInCellConditionFunction(TESObjectREFR* self_1403334e0, TESObjectCELL* candidate /* src: GUESS (medium) */, TESObjectREFR* ref__p /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {
    SKD_FN(1403334e0);
    TESObjectREFR* ref = ref__p;
    Actor* self /* src: GUESS (low) */ = (Actor*)self_1403334e0;
    TESObjectCELL* cell = 0;  // src: GUESS (medium) â€” a candidate whose form type byte (+0x1A) is 0x3C
    *((unsigned long long*)result) = 0;
    if (candidate && candidate->formType == 0x3c)
        cell = candidate;
    // Fall back to the supplied object when ref is missing or not in the 0x3D..0x46 type range.
    if (!ref || (unsigned char)((char)ref->formType - 0x3d) > 9u)
        ref = self;
    double found = 0.0;  // src: GUESS (medium) â€” 1.0 when the ref's +0x60 link points at cell
    if (ref && cell && ref->parentCell == cell) {
        found = 1.0;
        *((unsigned long long*)result) = 0x3ff0000000000000ULL;
    }
    // Per-thread storage; the byte at +0x600 enables logging.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetInCell >> %0.2f", found);
    return 1;
}

// sub_140333580  name: Script::GetInWorldspaceConditionFunction  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// static
char Script::GetInWorldspaceConditionFunction(TESObjectREFR* self_140333580, TESWorldSpace* worldspaceForm /* src: GUESS (medium) */, char* refParam /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    SKD_FN(140333580);
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_140333580;
    TESWorldSpace* worldspace;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    // Fall back to the subject when the explicit ref is missing or not a reference-type form.
    if (!refParam || (unsigned char)((char)((Actor*)refParam)->formType - 0x3d) > 9)
        refParam = (char*)self;
    if (worldspaceForm) {
        char formType = worldspaceForm->formType;  // src: GUESS (medium)
        if (formType == 0x47) {
            worldspace = TESObjectREFR_GetWorldSpace((void**)refParam);
            if (worldspace && worldspace == worldspaceForm)
                goto LABEL_12;
        } else if (formType == 0x5b) {
            worldspace = TESObjectREFR_GetWorldSpace((void**)refParam);
            if (worldspace && BGSListForm_GetItemIndex((char*)worldspaceForm, (char*)worldspace) != 0xFFFFFFFFu)
                goto LABEL_12;
        }
    }
    goto LABEL_CHECK;
LABEL_12:
    *((unsigned long long*)result) = 0x3FF0000000000000ULL;
LABEL_CHECK: {
    // Debug trace is gated by a per-thread flag block.
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140333580_blk* blk = (Struct_140333580_blk*)((char**)tls)[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    if (blk->systemOutput) {
        double d = *(double*)result;  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetInWorldspace >> %0.2f", d);
    }
}
    return 1;
}

// sub_140333790  name: Script::GetIsRaceConditionFunction  // src: EXE (script command table entry 142080020 "GetIsRace": its condition function)
// static
char Script::GetIsRaceConditionFunction(TESObjectREFR* self, TESRace* form /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned long long* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140333790);
    TESRace* argForm = 0;  // src: GUESS (low)
    TESBoundObject* refTarget = 0;  // src: GUESS (low)
    *outFlag = 0;
    if (self && *((char*)&self->data) + 0x1a && (char)self->data.objectReference->formType == 0x2b)
        refTarget = self->data.objectReference;
    if (form && form->formType == 0x0e)
        argForm = form;
    double outValue = 0.0;  // src: GUESS (low)
    if (refTarget && argForm && ((Struct_140333790_refTarget*)refTarget)->race == (char*)argForm) {
        outValue = kDouble_1;
        *outFlag = 0x3FF0000000000000LL;
    }
    // TLS debug flag 0x600 enables tracing
    if (*(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsRaceF, outValue);
    return 1;
}

// sub_140333890  name: Script::GetIsSexConditionFunction  // src: EXE (script command table entry 142080070 "GetIsSex": its condition function)
// static
char Script::GetIsSexConditionFunction(TESObjectREFR* self, int sex /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    SKD_FN(140333890);
    *((unsigned long long*)outValue) = 0;
    if (self) {
        TESBoundObject* baseForm = self->data.objectReference;  // src: GUESS (medium)
        // Result is 1.0 only when the base form is an NPC of the requested sex.
        if (baseForm->formType == FormType::kNPC && baseForm && TESActorBase_GetSex(baseForm) == sex)
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
    }
    // Debug print is gated on a per-thread console flag; only logs when it is set.
    if (*((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsSex >> %0.2f", *(double*)outValue);
    return 1;
}

// sub_140333dd0  name: Script::GetIsIDConditionFunction  // src: EXE (script command table entry 142080110 "GetIsID": its condition function)
// static
char Script::GetIsIDConditionFunction(TESObjectREFR* self, TESObject* form /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, double* resultBits /* src: GUESS (low) */) {
    SKD_FN(140333dd0);
    TESForm* match = 0;  // src: GUESS (medium)
    TESForm* target;  // src: GUESS (medium)
    *((unsigned long long*)resultBits) = 0;
    if (form && form->IsBoundObject())
        match = form;
    if (self && match) {
        // Cache the resolved target per refr so repeated lookups are cheap.
        if ((void*)self == pOPTidref) {
            target = (TESForm*)pOPTidobj;
        } else {
            target = ExtraDataList_GetLevCreaOriginalBase(&self->extraList);
            if (!target)
                target = self->data.objectReference;
            pOPTidref = self;
            pOPTidobj = target;
        }
        if (target == match)
            *((unsigned long long*)resultBits) = 0x3ff0000000000000ULL;
    }
    // TLS flag gates the debug log.
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsIDF, *(double*)resultBits);
    return 1;
}

// sub_140333eb0  name: Script::GetIsVoiceTypeConditionFunction  // src: EXE (script command table entry 142086fb0 "GetIsVoiceType": its condition function)
// static
char Script::GetIsVoiceTypeConditionFunction(TESObjectREFR* self, TESForm* form /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) unused by the body */, long long* outResult /* src: GUESS (medium) */) {
    SKD_FN(140333eb0);
    long long voiceTypeKey;  // src: GUESS (medium) voice type pointer cached in DAT_1431dfb58
    unsigned char formType;  // src: GUESS (medium) form type byte at +0x1A
    *outResult = 0;
    if (!self)
        goto L12;
    if (((char*)self) == pOPTvoiceref) {
        voiceTypeKey = pOPTvoice;
    } else {
        TESBoundObject* obj = self->data.objectReference;  // src: GUESS (medium) base object of the ref
        voiceTypeKey = (long long)obj->GetObjectVoiceType();
        pOPTvoice = voiceTypeKey;
        pOPTvoiceref = (char*)self;
    }
    if (!form)
        goto L12;
    formType = form->formType;
    if (formType == 0x5B) {
        if ((int)BGSListForm_GetItemIndex((char*)form, (char*)voiceTypeKey) < 0)
            goto L12;
        *outResult = 0x3FF0000000000000LL;
    } else if (formType == 0x62 && voiceTypeKey == (long long)form) {
        *outResult = 0x3FF0000000000000LL;
    }
L12: {
    // TLS-gated debug logging; flag byte at +0x600 of the per-thread block
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block pointer
    if (tls->systemOutput) {
        double d = *(double*)outResult;  // src: GUESS (low) value to log
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsVoiceTypeF, d);
    }
}
    return 1;
}

// sub_1403340e0  name: Script::GetIsUsedItemTypeConditionFunction  // src: EXE (script command table entry 1420837c0 "GetIsUsedItemType": its condition function)
// static
char Script::GetIsUsedItemTypeConditionFunction(TESObjectREFR* self, int expectedType /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */, unsigned long long* outBits /* src: GUESS (medium) */) {
    SKD_FN(1403340e0);
    *outBits = 0;
    if (self) {
        ConcreteObjectFormFactory* itemType = (ConcreteObjectFormFactory*)IFormFactory::GetFormFactory(self->data.objectReference->formType);  // src: GUESS (medium) [retyped itemType -> ConcreteObjectFormFactory: GUESS (confidence: medium), read off the code]
        if (itemType) {
            if (((unsigned int (*)(void*))(*(const ConcreteObjectFormFactory_vtbl**)itemType)->GetObjectType)(itemType) == (unsigned int)expectedType)
                *outBits = 0x3FF0000000000000ULL;
        }
    }
    // per-thread TLS block; the debug log is gated by a flag byte at +0x600
    Struct_1403340e0_tls* tls = (Struct_1403340e0_tls*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tls->systemOutput) {
        double flagValue = *(double*)outBits;  // src: GUESS (low)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsUsedItemTypeF, flagValue);
    }
    return 1;
}

// sub_140337fe0  name: Script::IsInInteriorConditionFunction  // src: EXE (script command table entry 142084850 "IsInInterior": its condition function)
// static
char Script::IsInInteriorConditionFunction(TESObjectREFR* self, void* arg2 /* src: GUESS (low) unused by this function */, void* arg3 /* src: GUESS (low) unused by this function */, unsigned long long* outBits /* src: GUESS (medium) receives the double bit pattern of the interior value */) {
    SKD_FN(140337fe0);
    double interiorValue = 0.0;  // src: GUESS (medium) 1.0 when the cell is interior
    *outBits = 0;
    if (self) {
        TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
        if (cell && (*((unsigned char*)&cell->cellFlags) & 1)) {
            interiorValue = 1.0;
            *outBits = 0x3FF0000000000000ULL;  // IEEE-754 bit pattern of 1.0
        }
    }
    Opaque_140337fe0_tlsBase* tlsBase = (Opaque_140337fe0_tlsBase*)__readgsqword(0x58);  // src: GUESS (low) thread-local block base
    Struct_140337fe0_debugBlock* debugBlock = (Struct_140337fe0_debugBlock*)((void**)tlsBase)[g_tls_index];  // src: GUESS (low) per-thread block holding debug flag
    if (debugBlock->systemOutput) {
        ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log output handle
        const char* formName = self->GetFullName();  // src: GUESS (medium) name string for the form
        if (fabs(interiorValue) <= 0.0001)
            logSink->PrintLine("%s is not an Interior", formName);
        else
            logSink->PrintLine("%s is in an Interior", formName);
    }
    return 1;
}

// sub_1403381b0  name: Script::GetPairedAnimationConditionFunction  // src: EXE (script command table entry 142084c60 "GetPairedAnimation": its condition function)
// static
char Script::GetPairedAnimationConditionFunction(TESObjectREFR* self_1403381b0, void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, double* progress /* src: GUESS (high) */) {
    SKD_FN(1403381b0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)self_1403381b0;
    Struct_14054f690* table = (Struct_14054f690*)(*(char**)&BGSSynchronizedAnimationManager_pInstance);  // src: GUESS (low) global string table passed to lookup
    unsigned outKey;  // src: GUESS (medium) output of key resolve
    unsigned* key = self->GetHandle(&outKey);
    double value = (double)(int)(unsigned char)BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)table, (int*)key);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) per-thread block
    *progress = value;
    // flag 0x600 in the thread block enables progress logging
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_PairedAnimationF, value);
    return 1;
}

// sub_1403391d0  name: Script::GetIsObjectTypeConditionFunction  // src: EXE (script command table entry 142087190 "GetIsObjectType": its condition function)
// static
char Script::GetIsObjectTypeConditionFunction(TESObjectREFR* self, int expectedType /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403391d0);
    *((unsigned long long*)outValue) = 0;
    if (self) {
        TESBoundObject* obj = self->data.objectReference;  // src: GUESS (medium)
        ConcreteObjectFormFactory* typeObj = (ConcreteObjectFormFactory*)IFormFactory::GetFormFactory(obj->formType);  // src: GUESS (low) [retyped typeObj -> ConcreteObjectFormFactory: GUESS (confidence: medium), read off the code]
        if (typeObj) {
            if (((unsigned int (*)(void*))(*(const ConcreteObjectFormFactory_vtbl**)typeObj)->GetObjectType)(typeObj) == (unsigned)expectedType)
                *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // IEEE-754 bit pattern of double 1.0
        }
    }
    // per-thread storage slot; debug flag byte at +0x600 gates the log line
    Struct_1403340e0_tls* tls = (Struct_1403340e0_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long)(*(unsigned long*)&g_tls_index) * 8);  // src: GUESS (medium)
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsObjectTypeIsF, *(double*)outValue);
    return 1;
}

// sub_140339810  name: Script::IsCarryableConditionFunction  // src: EXE (script command table entry 1420882c0 "IsCarryable": its condition function)
// static
char Script::IsCarryableConditionFunction(TESObjectREFR* self, long long unused2 /* src: GUESS (low) */, long long unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(140339810);
    *outValue = 0.0;
    if (self) {
        if (TESContainer_ContainerCanHoldType(self->data.objectReference->formType))
            *outValue = 1.0;
        if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
            ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            if (*outValue > 0.0) {
                char* desc = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)self);  // src: GUESS (medium)
                logStream->PrintLine(str_SIsCarryable, desc);
            } else {
                char* desc = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)self);  // src: GUESS (medium)
                logStream->PrintLine(str_SIsNotCarryable, desc);
            }
        }
    }
    return 1;
}

// sub_14033a010  name: Script::HasKeywordConditionFunction  // src: EXE (script command table entry 142089990 "HasKeyword": its condition function)
// static
char Script::HasKeywordConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */) {
    SKD_FN(14033a010);
    // result holds a double: 0.0 or 1.0 (bits 0x3FF0000000000000)
    *result = 0;
    if (self && keyword && ((unsigned char (*)(void*, BGSKeyword*))(*(const TESObjectREFR_vtbl**)(self))->HasKeywordHelper)(self, keyword))
        *result = 0x3FF0000000000000ULL;
    // TLS block pointer; DAT_14369a278 is the per-module TLS index, +0x600 is the debug-log enable flag
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (tls[g_tls_index]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "HasKeyword >> %0.2f", *(double*)result);
    return 1;
}

// sub_14033a2c0  name: Script::LocationHasKeywordConditionFunction  // src: EXE (script command table entry 142089a30 "LocationHasKeyword": its condition function)
// static
char Script::LocationHasKeywordConditionFunction(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (high) */, void* a3, unsigned long long* result /* src: GUESS (high) */) {
    SKD_FN(14033a2c0);
    *result = 0;
    if (self) {
        BGSLocation* v = self->GetCurrentLocation();
        if (v) {
            if (keyword) {
                BGSKeywordForm* o = &static_cast<BGSKeywordForm&>(*v);
                if (o->HasKeyword(keyword))
                    *result = 0x3FF0000000000000ULL;
            }
        }
    }
    if (*(char*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "LocationHasKeyword >> %0.2f", *(double*)result);
    return 1;
}

// sub_14033a360  name: Script::LocationHasRefTypeConditionFunction  // src: EXE (script command table entry 142089a80 "LocationHasRefType": its condition function)
// static
char Script::LocationHasRefTypeConditionFunction(TESObjectREFR* self, BGSLocationRefType* form /* src: GUESS (medium) */, void* unusedArg3 /* src: GUESS (low) */, double* outBits /* src: GUESS (high) */) {
    SKD_FN(14033a360);
    *((unsigned long long*)outBits) = 0;
    if (self) {
        BGSLocation* loc = self->GetCurrentLocation();  // src: GUESS (medium)
        if (loc) {
            // Only a non-null form that the location accepts yields 1.0
            if (form && loc->HasRefType((BGSKeyword*)form, nullptr))
                *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
        }
    }
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    char* tlsThreadBase = (char*)tlsSlots[tlsIndex];  // src: GUESS (low)
    // Debug logging gated by a per-thread flag byte
    if (((Struct_14033a360_tlsThreadBase*)tlsThreadBase)->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "HasRefType >> %0.2f", *(double*)outBits);
    return 1;
}

// sub_14033a6f0  name: Script::GetIsAliasRefConditionFunction  // src: EXE (script command table entry 142089b70 "GetIsAliasRef": its condition function)
// static
char Script::GetIsAliasRefConditionFunction(TESObjectREFR* self, unsigned aliasId /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (high) */, double* outResult /* src: GUESS (medium) */) {
    SKD_FN(14033a6f0);
    unsigned aliasRefHandle;  // src: GUESS (medium) out of sub_1403d8590 (CreateRefHandleByAliasID)
    unsigned scratchHandle;  // src: GUESS (low)
    *((unsigned long long*)outResult) = 0;
    // Per-thread data is indexed by a global slot id stored in DAT_14369a278.
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    Struct_14033a6f0_threadData* threadData = (Struct_14033a6f0_threadData*)tls[tlsSlot];  // src: GUESS (medium)
    // Current quest lives at +0x620 in thread data.
    TESQuest* quest = (TESQuest*)threadData->scopeQuest;  // src: GUESS (medium)
    if (quest) {
        quest->GetAliasedRef(&aliasRefHandle, aliasId);
        if (self) {
            unsigned* handle = self->GetHandle(&scratchHandle);  // src: GUESS (medium)
            if (*handle == aliasRefHandle)
                *((unsigned long long*)outResult) = 0x3FF0000000000000ULL;  // 1.0 when the ref matches the alias
        }
    }
    // Debug flag at +0x600 gates a log line with the result value.
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsAliasF, *(double*)outResult);
    return 1;
}

// sub_14033a8d0  name: Script::IsInSameLocAsRefAliasConditionFunction  // src: EXE (script command table entry 142082320 "HasSameEditorLocAsRefAlias": its condition function)
// static
char Script::IsInSameLocAsRefAliasConditionFunction(TESObjectREFR* self, unsigned key /* src: GUESS (medium) */, BGSKeyword* otherRef /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    SKD_FN(14033a8d0);
    Ref curRef;  // src: GUESS (medium) current cached ref
    *((long long*)result) = 0;
    int handle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) global handle key
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handle, (long long*)&curRef.p);
    Struct_14033a6f0_threadData* threadData = (Struct_14033a6f0_threadData*)((void**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) TLS block
    TESQuest* quest = (TESQuest*)threadData->scopeQuest;  // src: GUESS (medium) per-thread quest
    if (quest) {
        unsigned localHandle;  // src: GUESS (medium) handle out of CreateRefHandleByAliasID
        quest->GetAliasedRef(&localHandle, key);
        Ref newRef;  // src: GUESS (medium) freshly resolved ref
        BSPointerHandleManagerInterface_GetSmartPointer(&localHandle, (Struct_14017be10*)&newRef.p);
        if (curRef.p != newRef.p) {
            if (newRef.p)
                _InterlockedIncrement((volatile long*)&((Struct_14033a8d0_p*)newRef.p)->refCount[0]);
            Opaque_14033a8d0_oldRef* oldRef = (Opaque_14033a8d0_oldRef*)curRef.p;  // src: GUESS (medium) ref being replaced
            curRef.p = newRef.p;
            RefRelease_14033a8d0((char*)oldRef);
        }
    }
    if (CompareRefFilteredEditorLocations(self, curRef.p, otherRef))
        *((long long*)result) = 0x3FF0000000000000LL;
    if (threadData->systemOutput) {
        double value = *(double*)result;  // src: GUESS (medium) value logged
        ConsoleLog_PrintLine(g_pConsoleLog, "HasSameEditorLocAsRefAlias >> %0.2f", value);
    }
    return 1;
}

// sub_14033ad90  name: Script::GetKeywordDataForCurrentLocationConditionFunction  // src: EXE (script command table entry 14208b600 "GetKeywordDataForCurrentLocation": its condition function)
// static
char Script::GetKeywordDataForCurrentLocationConditionFunction(TESObjectREFR* self, BGSKeyword* keyKey /* src: GUESS (low) */, void* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    SKD_FN(14033ad90);
    *(long long*)outValue = 0;
    if (self) {
        BGSLocation* currentLoc = self->GetCurrentLocation();  // src: GUESS (high)
        if (currentLoc) {
            float result = currentLoc->GetKeywordData(keyKey);  // src: GUESS (medium)
            *outValue = result;
        }
    }
    // debug log gated by a per-thread flag
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetKeywordDataForCurrentLocation >> %0.2f", *outValue);
    }
    return 1;
}

// sub_14033e9e0  name: Script::GetGraphVariableFloatConditionFunction  // src: EXE (script command table entry 142087640 "GetGraphVariableFloat": its condition function)
// static
char Script::GetGraphVariableFloatConditionFunction(TESObjectREFR* self, char* query /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    SKD_FN(14033e9e0);
    float result = 0.0f;  // src: GUESS (medium)
    *(long long*)outValue = 0;
    if (!self || !query)
        return 1;
    // Virtual call on the embedded sub-object at +0x38; it reports success via a nonzero return.
    if (((unsigned char (*)(void*, void*, float*))(*(const IAnimationGraphManagerHolder_vtbl**)&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*self)))->GetGraphVariableImpl1)(&(*(void**)&static_cast<IAnimationGraphManagerHolder&>(*self)), query, &result) != 0)
        *outValue = result;
    return 1;
}

// sub_140350a40  name: Script::SetAngleBase  // src: FO4_PDB (?SetAngleBase@Script@@SAXPEAVTESObjectREFR@@DM@Z, matched within its source file (tools: small pool), confidence: medium: score 17.2, gap 8.1)
// locals: src: GUESS (confidence: low) (named from their use)
// static
void Script::SetAngleBase_140350a40(TESObjectREFR* self, char axis /* src: GUESS (high) */, float deg /* src: GUESS (high) */) {
    SKD_FN(140350a40);
    if (self != nullptr) {
        float rad = deg * 0.017453292f;  // src: GUESS (high)
        if (axis == 'X')
            self->SetAngleOnReferenceX(rad);
        else if (axis == 'Y')
            TESObjectREFR_SetAngleOnReferenceY(self, rad);
        else if (axis == 'Z')
            self->SetAngleOnReferenceZ(rad);
        Struct_140350a40_child* child = (Struct_140350a40_child*)(long long)self->Get3D2();  // src: GUESS (medium)
        if (child != 0) {
            unsigned char matrixBuf[48];  // src: GUESS (medium)
            // copy the 9-dword matrix block from the rotated node into the child transform
            Struct_1402da3d0* matrixSrc = self->GetOrientation((Struct_1402da3d0*)matrixBuf);  // src: GUESS (medium)
            unsigned int matrixWordA = ((unsigned int*)matrixSrc)[1], w2 = ((unsigned int*)matrixSrc)[2], w3 = ((unsigned int*)matrixSrc)[3];  // src: GUESS (low)
            child->rotationXx = ((unsigned int*)matrixSrc)[0];
            child->rotationXy = matrixWordA;
            child->rotationXz = w2;
            child->rotationYx = w3;
            matrixWordA = ((unsigned int*)matrixSrc)[5];
            w2 = ((unsigned int*)matrixSrc)[6];
            w3 = ((unsigned int*)matrixSrc)[7];
            child->rotationYy = matrixSrc->rotationYy;
            child->rotationYz = matrixWordA;
            child->rotationZx = w2;
            child->rotationZy = w3;
            child->rotationZz = matrixSrc->rotationZz;
            ((void (*)(void* node /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */))bhkNiCollisionObject_ResetSim)(child, 1);
        }
    }
}

// sub_140350ae0  name: Script::SetScaleBase  // src: FO4_PDB (Script::SetScaleBase, Diaphora partial match (Mnemonics and names, ratio 0.870), agrees with candidate rank 1)
// static
void Script::SetScaleBase(TESObjectREFR* self, float scale /* src: GUESS (high) */) {
    SKD_FN(140350ae0);
    if (self != nullptr) {
        self->SetScale(scale);
        void** vt = (void**)*((void**)self);  // vtable pointer // src: GUESS (high)
        self->SetAltered(true);  // slot 0x120: post-scale update
    }
}

// sub_1403595b0  name: Script::MoveToFunctionBase  // src: FO4_PDB (order: between 140359340 and 140359930; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1203, here 886)
// static
void Script::MoveToFunctionBase(TESObjectREFR* self, char* targetRef /* src: GUESS (medium) */, float offX /* src: GUESS (medium) */, float offY /* src: GUESS (medium) */, float offZ /* src: GUESS (medium) */) {
    SKD_FN(1403595b0);
    PlayerCharacter* playerRef = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
    if (((char*)self) == (char*)playerRef) {
        if (playerRef->IsDead(0))
            return;
    }
    if (!self || !targetRef)
        return;

    unsigned int movedHandle;  // src: GUESS (medium)
    ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)&self->extraList, &movedHandle);

    RefGuard_1403595b0 movedGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&movedHandle, (Struct_14017be10*)&movedGuard.p);
    if (movedGuard.p) {
        Opaque_1403595b0_holder* holder = (Opaque_1403595b0_holder*)((long long** (*)(char* a))TESObjectREFR_GetInventoryChanges)(movedGuard.p);  // src: GUESS (low)
        if (holder) {
            InventoryChanges_RemoveReference((long long**)holder, (char*)self, 0, 1);
        }
    }

    unsigned int targetHandleBuf[4];  // src: GUESS (medium)
    unsigned int* targetHandlePtr = ExtraDataList_GetContainerReferenceHandle((BaseExtraList*)(targetRef + 0x70), targetHandleBuf);  // src: GUESS (medium)

    RefGuardNoNull targetGuard;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(targetHandlePtr, (long long*)&targetGuard.p);
    TESObjectREFR* target = (TESObjectREFR*)targetGuard.p;  // src: GUESS (medium)
    if (!target) {
        _InterlockedIncrement((volatile long*)(targetRef + 0x28));
        target = (TESObjectREFR*)targetRef;
        targetGuard.p = targetRef;
    }

    TESObjectCELL* cell = target->parentCell;  // src: GUESS (medium)
    TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (medium)

    float rot[3];
    float rx = target->data.angle.x;
    rot[0] = rx;
    rot[1] = target->data.angle.y;
    float rz = target->data.angle.z;
    rot[2] = rz;

    float py = target->data.location.y;
    float pz = target->data.location.z;
    float px = offX + target->data.location.x;

    float pos[3];
    pos[0] = px;
    py = py + offY;
    pos[1] = py;
    pz = pz + offZ;
    pos[2] = pz;

    char* playerRef2 = g_pPlayer;  // src: GUESS (medium)
    if (((char*)self) == playerRef2) {
        MoveToData mtd;  // src: GUESS (medium)
        mtd.worldSpace = nullptr;
        mtd.cell = nullptr;
        mtd.rotY = g_HighProcessData_ctor_float;
        mtd.unk28 = 0;
        mtd.unk30 = 0;
        unsigned int defHandle = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
        mtd.unk3C = defHandle;
        mtd.unk41 = 1;
        mtd.unk42 = 1;
        mtd.pos[0] = px;
        mtd.pos[1] = py;
        mtd.pos[2] = pz;
        mtd.rotZ = rz;
        mtd.rotX = rx;
        mtd.unk40 = 1;

        if (worldSpace) {
            mtd.worldSpace = worldSpace;
        } else if (cell) {
            TESObjectCELL* c = (TESObjectCELL*)mtd.cell;  // src: GUESS (low)
            if ((*(unsigned char*)&cell->cellFlags & 1) != 0)
                c = cell;
            mtd.cell = c;
        }

        if ((target->_refCount & 0x3FF) != 0) {
            unsigned int th;  // src: GUESS (low)
            CreateRefHandle(&th, target);
            defHandle = th;
            playerRef2 = g_pPlayer;
        }
        mtd.refHandle = defHandle;
        PlayerCharacter_RequestPositionPlayer(playerRef2, (char*)&mtd);
    } else {
        TESObjectREFR* actor = nullptr;  // src: GUESS (medium)
        if (self->formType == 0x3E)
            actor = self;
        if (actor) {
            Actor_WarpTo((long long*)actor, (long long)pos, rz, 0.0f, (long long)cell, (long long)worldSpace, 1);
        } else {
            TESObjectREFR_SetLocationOnReference(self, pos);
            self->SetAngle(rot);
            if (cell && ((unsigned char (*)(long long, TESObjectCELL* obj, unsigned char flag))TES_IsCellLoaded)((long long)g_tes, cell, 0)) {
                NiAVObject* node = self->Get3D2();  // src: GUESS (medium)
                if (node) {
                    node->local.translate.x = self->data.location.x;
                    node->local.translate.y = self->data.location.y;
                    node->local.translate.z = self->data.location.z;
                    Mat34 matBuf;  // src: GUESS (low)
                    Mat34* mat = (Mat34*)self->GetOrientation((Struct_1402da3d0*)&matBuf);  // src: GUESS (low)
                    *(Mat34*)&node->local.rotate.entry[0][0] = *mat;
                    ((void (*)(void* p1, unsigned char p2))bhkNiCollisionObject_ResetSim)(node, 1);
                    float zeroArg[2] = {0.0f, 0.0f};  // src: GUESS (low)
                    NiAVObject_Update(node, (NiUpdateData*)zeroArg);
                }
            }
            self->MoveRefToNewSpace((long long*)cell, (long long*)worldSpace);
            TESObjectCELL* curCell = self->parentCell;  // src: GUESS (medium)
            if (curCell && ((unsigned char (*)(long long, TESObjectCELL* obj, unsigned char flag))TES_IsCellLoaded)((long long)g_tes, curCell, 0)) {
                self->InitHavok();
            }
        }
    }
    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, self);
}
