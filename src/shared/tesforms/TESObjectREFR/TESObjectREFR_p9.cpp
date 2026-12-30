// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "polymorphic_object.h"
#include "types/BSExtraData.h"
#include "types/NiRefObject.h"
#include "types/ExtraMapMarker.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/ExtraOwnership.h"
#include "types/ExtraLockList.h"
#include "types/BGSListForm.h"
#include "types/ExtraGlobal.h"
#include "types/ExtraTeleportName.h"
#include "types/ExtraEnableStateParent.h"
#include "types/ExtraEnableStateChildren.h"
#include "types/ExtraAttachRefChildren.h"
#include "types/TESWaterForm.h"
#include "types/ExtraCellWaterType.h"
#include "types/ExtraDecalGroup.h"
#include "types/ExtraLocationRefType.h"
#include "types/ExtraRandomTeleportMarker.h"
#include "types/ExtraLeveledItemBase.h"
#include "types/ExtraMultiBound.h"
#include "types/ExtraPortal.h"
#include "types/ExtraOcclusionPlaneRefData.h"
#include "types/ExtraRoomRefData.h"
#include "types/ExtraPortalRefData.h"
#include "types/ExtraRadius.h"
#include "types/ExtraLightData.h"
#include "types/ExtraReflectedRefs.h"
#include "types/ExtraReflectorRefs.h"
#include "skd_ints.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/ExtraWaterLightRefs.h"
#include "types/ExtraStartingWorldOrCell.h"
#include "types/TESWorldSpace.h"
#include "types/ExtraAction.h"
#include <stddef.h>
#include "types/BGSDebris.h"
#include "types/BSRangeNode.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/QueuedFile.h"
#include "types/TESBoundObject.h"
#include <stdint.h>
#include "types/BGSExplosion.h"
#include <windows.h>
#include "types/DialogueSoundQueueNode.h"
#include "types/Actor.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/NiNode.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/InventoryChanges.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSKeyword.h"
#include "types/MagicTarget.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESLevItem.h"
#include "field_vcall_dyn_cast.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/NiPointLight.h"
#include "types/_nested.h"
#include "types/_enums.h"
#include "types/BaseExtraList.h"
#include "types/BSHandleRefObject.h"
#include "types/ExtraPersistentCell.h"
#include "global_names.h"  // global names
#include "types/BGSDestructibleObjectForm.h"
#include "types/TESQuest.h"
#include "types/TESContainer.h"
#include <math.h>
#include "types/TESObjectLIGH.h"
#include "types/BGSProjectile.h"
#include "types/BSAudioManager.h"

namespace {
// Struct_1402e1810_actorRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402e1810_actorRef {
    unsigned char _pad_0[0x24C];
    float offsetX;                       // 24C  src: GUESS (medium)
    float offsetY;                       // 250  src: GUESS (medium)
};
}

namespace {
// Struct_1402e7400_liveRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402e7400_liveRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned int id);  // 14017e840
namespace {
// Struct_140165830_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140165830_extraData {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140165830_extraData) == 0x18, "Struct_140165830_extraData layout");
}
namespace {
// Struct_14016ba60_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016ba60_data {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_14016ba60_data) == 0x21, "Struct_14016ba60_data layout");
}
extern "C" float DAT_141b5be28;
extern "C" void BSTArrayBase_RemoveRange_7f2e0(long long, int, int);  // 14017f2e0
extern "C" void BSTArray_unsigned_int_Add(long long, int*);  // 14017e070
extern "C" void ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
extern "C" long long ExtraDataList_SetStartingPositionPtr(long long, TESObjectREFR*);  // 14015f5a0
namespace {
struct Struct_140182cc0_next;
}
namespace {
// Struct_140182cc0_next_140182cc0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140182cc0_next_140182cc0 {
    void* entry;                             // 00  src: GUESS (medium)
    Struct_140182cc0_next_140182cc0* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140182cc0_next_140182cc0) == 0x10, "Struct_140182cc0_next layout");
}
namespace {
// Struct_140182cc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140182cc0_node {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140182cc0_node) == 0x10, "Struct_140182cc0_node layout");
}
namespace {
struct Struct_14018d2b0_next;
}
namespace {
// Struct_14018d2b0_next_14018d2b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018d2b0_next_14018d2b0 {
    void* entry;                             // 00  src: GUESS (medium)
    Struct_14018d2b0_next_14018d2b0* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018d2b0_next_14018d2b0) == 0x10, "Struct_14018d2b0_next layout");
}
namespace {
// Struct_14018d2b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018d2b0_node {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14018d2b0_node) == 0x10, "Struct_14018d2b0_node layout");
}
namespace {
// Struct_1401d4880_typeChain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4880_typeChain {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1401d4880_typeChain) == 0x10, "Struct_1401d4880_typeChain layout");
}
namespace {
// Struct_1401d4880_childNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4880_childNode {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d4880_childNode) == 0x128, "Struct_1401d4880_childNode layout");
}
extern "C" char DAT_14332e190[];
extern "C" bool BSRangeNode_SetCurrent(BSRangeNode*, char);  // 140fdd820
extern "C" int BGSDestructibleObjectForm_SpawnDebrisAtDebrisNodes(TESForm* self, BSRangeNode* obj, BGSDebris* sink, char flag, TESObjectREFR* ref, unsigned param);  // 1401d4880
namespace {
struct Struct_1401d4ae0_p;
}
namespace {
// Struct_1401d4ae0_p_1401d4ae0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4ae0_p_1401d4ae0 {
    unsigned char _pad_0[0x8];
    Struct_1401d4ae0_p_1401d4ae0* unk08;  // 08
};
static_assert(sizeof(Struct_1401d4ae0_p_1401d4ae0) == 0x10, "Struct_1401d4ae0_p layout");
}
namespace {
// Struct_1401d4ae0_l: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4ae0_l {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d4ae0_l) == 0x128, "Struct_1401d4ae0_l layout");
}
extern "C" char DAT_14332e1a0[];
extern "C" void BGSDestructibleObjectForm_UpdateDamageStageNodes(TESObjectREFR* obj, unsigned int flag);  // 1401d4ae0
namespace {
// Struct_1401d4dd0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4dd0_cand {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_1401d4dd0_cand) == 0x8, "Struct_1401d4dd0_cand layout");
}
namespace {
// Struct_1401d4dd0_entries2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4dd0_entries2 {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d4dd0_entries2) == 0x10, "Struct_1401d4dd0_entries2 layout");
}
namespace {
// Struct_1401d4dd0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4dd0_entry {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
    unsigned char _pad_2[0x2];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_1401d4dd0_entry) == 0x28, "Struct_1401d4dd0_entry layout");
}
extern "C" void ExtraDataList_SetModelSwap(char* list, long long a, long long b);  // 14016fab0
extern "C" float ExtraDataList_GetObjectHealth(void* list);  // 140170dc0
extern "C" void ExtraDataList_SetObjectHealth(char* list, float v);  // 140170df0
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
namespace {
// Struct_1401d4fe0_outArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d4fe0_outArray {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d4fe0_outArray) == 0x18, "Struct_1401d4fe0_outArray layout");
}
namespace {
// Struct_1401d4fe0_refNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d4fe0_refNode {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x100];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401d4fe0_refNode) == 0x128, "Struct_1401d4fe0_refNode layout");
}
extern "C" unsigned long _tls_index;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" char* DAT_14219dfb8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" void crt_Init_thread_header(int*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void FixedStrings_ctor(void*);  // 140224be0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
namespace {
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
}
extern "C" void BGSDestructibleObjectForm_FindModelSwapNodes(TESForm* self, BSFadeNode* node, Struct_1401d4fe0_outArray* outArray);
namespace {
// Struct_1401d5820_sub10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5820_sub10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d5820_sub10) == 0x28, "Struct_1401d5820_sub10 layout");
}
namespace {
// Struct_1401d5820_sub8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5820_sub8 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d5820_sub8) == 0x88, "Struct_1401d5820_sub8 layout");
}
// Opaque_1401d5820_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d5820_ap;
namespace {
// Struct_1401d5820_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5820_hdr {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1401d5820_hdr) == 0x10, "Struct_1401d5820_hdr layout");
}
namespace {
// Struct_1401d5820_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5820_o {
    void* unk00;                        // 00
    long unk08;                         // 08
    unsigned char _pad_C[0x2C];
    void* unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x24];
    unsigned char unk80[0x8];           // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
};
static_assert(sizeof(Struct_1401d5820_o) == 0x98, "Struct_1401d5820_o layout");
}
extern "C" char vtbl_1417e34c8[];
extern "C" char vtbl_1417f41d0[];
extern "C" char vtbl_1417e2c48[];
extern "C" char vtbl_1417e2ce8[];
extern "C" char vtbl_1417e32f8[];
extern "C" char vtbl_1417e3398[];
extern "C" long long TES_GetLODMult(char* self);  // 1401aa120
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(char* self, unsigned prio, QueuedFile* arg);  // 140fc8380
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
namespace {
struct Coll {
    char* vtbl;
    char* ptr;
    void* a4;
    unsigned a3;
};
struct Params {
    unsigned a;
    unsigned b;
    unsigned c;
};
inline void releaseColl(char* p) {
    if (p) {
        QueuedFile_QueueMe(p);
    }
}
inline bool dec(char* p) {
    return _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1;
}
}
namespace {
// Struct_1401d5c60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d5c60_entry {
    unsigned char _pad_0[0x8];
    void* explosion;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5c60_entry) == 0x10, "Struct_1401d5c60_entry layout");
}
namespace {
// Struct_1401d5c60_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5c60_entryList {
    unsigned char _pad_0[0x4];
    unsigned char entryCount;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5c60_entryList) == 0x10, "Struct_1401d5c60_entryList layout");
}
extern "C" float BGSExplosion_GetOuterRadius(void* p);  // 140261290
extern "C" char DAT_1420a4610[];
extern "C" char DAT_1420a45f8[];
// Opaque_1401d5d00_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d5d00_out;
extern "C" float sub_1401d5de0(TESForm* self, unsigned char lvl, float a, float b, long long* out);
extern "C" float FloatCeil(float x);  // 1401d6a60
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5bf14;
// Opaque_1401d5de0_pl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d5de0_pl;
namespace {
// Struct_1401d5de0_cont: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5de0_cont {
    unsigned char _pad_0[0x4];
    unsigned char stageCount;  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
    void* stages;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5de0_cont) == 0x10, "Struct_1401d5de0_cont layout");
}
namespace {
// Struct_1401d5de0_e_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1401d5de0_e::unk08; class not known)
struct Struct_1401d5de0_e_unk08 {
    unsigned char _pad_0[0xCC];
    float unkCC;  // CC
};
static_assert(sizeof(Struct_1401d5de0_e_unk08) == 0xD0, "Struct_1401d5de0_e_unk08 layout");
}
namespace {
// Struct_1401d5de0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d5de0_e {
    unsigned char _pad_0[0x1];
    unsigned char healthPercent;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    Struct_1401d5de0_e_unk08* explosion;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d5de0_e) == 0x10, "Struct_1401d5de0_e layout");
}
namespace {
// Struct_1402d93a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d93a0_self {
    unsigned char _pad_0[0x130];
    void* loadedData;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d93a0_self) == 0x138, "Struct_1402d93a0_self layout");
}
// Opaque_1402d93a0_firstResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d93a0_firstResult;
extern "C" unsigned DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefBase {
    void** vt;
    volatile long rc;
};
struct TagScope_1402d93a0 {
    unsigned* p;
    unsigned old;
    TagScope_1402d93a0(unsigned* q) : p(q) {
        old = *q;
        *q = 0x6a;
    }
    ~TagScope_1402d93a0() { *p = old; }
};
}
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* self);  // 140ce2900
extern "C" __declspec(dllimport) int _finite(double);
extern "C" __declspec(dllimport) int _isnan(double);
// Opaque_1402e0660_soundList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e0660_soundList;
extern "C" void TESObjectREFR_VoiceSoundFunction(TESObjectREFR* self, int* out, TESTopic* p3, long long p4, long long p5);  // 1402dfef0
extern "C" void DialogueItem_RunResult(DialogueItem* self, unsigned a, bool b);  // 1405ec7b0
extern "C" long long AIProcess_ProcessGreet_e9d90(long long param_1, long long* param_2, long long param_3, long long param_4, char param_5);  // 1406e9d90
extern "C" void AIProcess_CreateFollownoEscort(char* process, char* a2, bool a3, bool a4);  // 1406f3370
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void SubtitleManager_ShowSubtitle(char* self, Actor* ref, const DialogueSoundQueueNode* name, bool flag);  // 140983e80
extern "C" void DialogueItem_FirstResponse(DialogueItem* self);  // 1405ec750
extern "C" char* AIProcess_GetSubtitleItem(char* a);  // 1406f4030
extern "C" char TESForm_SetHasSpokenFlag(TESForm* self, bool flag);  // 1401e5f10
extern "C" long long DAT_143230778;
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_1421a05b0;
typedef long long (*Fe9d90)(void*, void*, void*, void*, char, char, char, char);
namespace {
// Struct_1402e1810_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e1810_r {
    unsigned char _pad_0[0x4];
    int firstSize;                          // 04  src: GUESS (low)
    int secondSize;                          // 08  src: GUESS (low)
    int unk0C;                          // 0C
    long long reference;                    // 10  src: GUESS (medium)
    long long rootNode;                    // 18  src: GUESS (medium)
    long long collisionBody;                    // 20  src: GUESS (medium)
    void* saveBuffer;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e1810_r) == 0x30, "Struct_1402e1810_r layout");
}
extern "C" void TESObjectREFR_GatherHavokSaveData(TESObjectREFR*, void*);  // 1402e1700
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, void*, int, int, int);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer*, int);  // 140639cd0
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);  // 14104d720
extern "C" char* Actor_GetCharController(void*);  // 140675310
extern "C" void TESObjectREFR_SaveHavokDataForCollisionObject();  // 1402e2230
struct Rec {
    unsigned char flags;
    int a;
    int b;
    int c;
    long long z0, z1, z2;
    void* stream;
};
struct Ctx {
    char pad[8];
    char one;
    int k;
    void* rec;
};
namespace {
// Struct_1402e3f90_flagsBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e3f90_flagsBase {
    unsigned char _pad_0[0xC0];
    unsigned char waterFlags;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e3f90_flagsBase) == 0xC1, "Struct_1402e3f90_flagsBase layout");
}
// Opaque_1402e4040_decalGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e4040_decalGroup;
extern "C" void TESObjectREFR_SetExtraDecalGroup(void* self, long long groupPtr);  // 140166b20
extern "C" void BGSDecalGroup_RemoveAllDecals(unsigned char* p);  // 1402015f0
extern "C" long long TESObjectREFR_ApplyDecal(TESObjectREFR* self);  // 1402e40c0
// Opaque_1402e4080_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e4080_child;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" char sub_140234b90(void** p1);
extern "C" void* TESForm_GetDescription(TESBoundObject* p);  // 1401d8a50
extern "C" long long ExtraDataList_HasKeyWordOnAlias(void* p, BGSKeyword* a);  // 140172c50
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(unsigned int id);  // 140154440
extern "C" __declspec(thread) unsigned tls_memContext;
// module TLS +0x768: the allocation-tag word
namespace {
struct TagScope_1402e7200 {
    unsigned old;
    explicit TagScope_1402e7200(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1402e7200() { tls_memContext = old; }
};
}
extern "C" BGSLocation* ExtraDataList_GetLocation(void* self);  // 14016a1f0
extern "C" unsigned int* ExtraDataList_SetStartingLocation(void* self, TESObjectREFR* newEntry, float* pos, void* rot, void* location);  // 140170660
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned DAT_14219e55c;
extern "C" void CreateRefHandle(void*, TESObjectREFR*);  // 14017e640
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, long long*);  // 14017ed00
extern "C" void sub_1402fb050(long long, long long*);
extern "C" void InventoryChanges_InitScripts(long long);  // 140232ac0
namespace {
struct TagScope_1402e7400 {
    unsigned saved;
    TagScope_1402e7400() {
        saved = tls_memContext;
        tls_memContext = 0x16;
    }
    ~TagScope_1402e7400() { tls_memContext = saved; }
};
// Drops one reference; the last release (low 10 bits reach zero) calls the object's release slot.
__forceinline void RelRef(long long refObj /* src: GUESS (medium) */) {
    if (refObj) {
        int* refCount = (int*)&((TESObjectREFR*)refObj)->_refCount;  // src: GUESS (medium)
        int oldCount = _InterlockedExchangeAdd((long*)refCount, -1);  // src: GUESS (low)
        if (((unsigned)(oldCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)refObj))->DeleteThis();
    }
}
}
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
namespace {
// Struct_1402e7700_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e7700_node {
    void* refHandle;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402e7700_node) == 0x10, "Struct_1402e7700_node layout");
}
extern "C" void* ExtraDataList_SetSpellEffectLightPtr(void* self, long long lightRef);  // 140169df0
namespace {
struct TagScope_1402e7700 {
    char* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1402e7700(char* b /* src: GUESS (medium) */) : p(b), old(*(unsigned*)(b + 0x768)) { *(unsigned*)(b + 0x768) = 0x61; }
    ~TagScope_1402e7700() { *(unsigned*)(p + 0x768) = old; }
};
}
namespace {
// Struct_1402f59b0_foundCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f59b0_foundCell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402f59b0_foundCell) == 0x14, "Struct_1402f59b0_foundCell layout");
}
namespace {
// Struct_1402f59b0_cellMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f59b0_cellMap {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1402f59b0_cellMap) == 0x88, "Struct_1402f59b0_cellMap layout");
}
namespace {
// Struct_1402f59b0_ws: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f59b0_ws {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* cellMap;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f59b0_ws) == 0x130, "Struct_1402f59b0_ws layout");
}
struct IAllocatorFunctor {
    void** vftable;
    void* alloc;
};
extern "C" float TESBoundObject_GetBoundSize(void* self);  // 140277a80
extern "C" float TESNPC_GetScaledHeight(char* self);  // 1403c65c0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned DAT_1431df4d0;
extern "C" __declspec(thread) char tls_saveLoad;
namespace {

__forceinline float FloorToFloat(float x) {
    float t = (float)(int)x;
    if ((x - t) < 0.0f) {
        t -= 1.0f;
    }
    return t;
}

struct ScrapAllocFunctor {
    IAllocatorFunctor base;
    __forceinline ScrapAllocFunctor(void* a) {
        base.vftable = vtbl_1417efb40;
        base.alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        base.vftable = ((void**)vtbl_1417e1408);
    }
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct CellMapEntry {
    unsigned key;
    unsigned pad;
    char* value;
    CellMapEntry* next;
};

}
// Opaque_1402e3dc0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e3dc0_arg2;
// Opaque_1402e3dc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e3dc0_arg3;
// Opaque_1402e3dc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e3dc0_arg4;
namespace {
// Struct_1402e4f00_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e4f00_result {
    unsigned char _pad_0[0x20];
    int ownerCount;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e4f00_result) == 0x24, "Struct_1402e4f00_result layout");
}
extern "C" void TESObjectREFR_SetEnableStateParent(TESObjectREFR* a, int* v, unsigned r8);  // 140302ef0
namespace {
struct Frame {
    long long p;
    long long st;
    Frame() : st(-2) {}
    ~Frame() {}
};
}
namespace {
// Struct_1402e9130_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9130_obj {
    unsigned char _pad_0[0x20];
    unsigned char waterUpdateNode[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402e9130_obj) == 0x28, "Struct_1402e9130_obj layout");
}
namespace {
// Struct_1402e9130_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9130_q {
    unsigned char _pad_0[0x20];
    unsigned char phantomHolder[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402e9130_q) == 0x28, "Struct_1402e9130_q layout");
}
namespace {
struct Struct_1402e9130_o;
}
namespace {
// Struct_1402e9130_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9130_child {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    Struct_1402e9130_o* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e9130_child) == 0x48, "Struct_1402e9130_child layout");
}
namespace {
// Struct_1402e9130_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9130_o {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402e9130_o) == 0x8, "Struct_1402e9130_o layout");
}
namespace {
// Struct_1402e9130_t_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402e9130_t::unk20; class not known)
struct Struct_1402e9130_t_unk20 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1402e9130_t_unk20) == 0x18, "Struct_1402e9130_t_unk20 layout");
}
namespace {
// Struct_1402e9130_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e9130_t {
    unsigned char _pad_0[0x20];
    Struct_1402e9130_t_unk20* worldObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e9130_t) == 0x28, "Struct_1402e9130_t layout");
}
namespace {
// Struct_1402e9130_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e9130_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402e9130_owner) == 0x128, "Struct_1402e9130_owner layout");
}
extern "C" void* DAT_1431df330;
extern "C" void* BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(void* a, int b);  // 140525010
extern "C" void BGSWaterCollisionManager_RemoveNodeFromList(void* a);  // 140525040
extern "C" char* sub_140173ee0(void* q);
extern "C" void BSTArrayBase_MoveItems(unsigned int* count, void* arr, int idx, int src, int n, int elemsize);  // 140ce0980
extern "C" void ExtraDataList_RemoveExtra(void* q, ExtraPersistentCell* rec, unsigned char flag);  // 14017fa30
struct TESObjectREFR;
namespace {
// Struct_1402754c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402754c0_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402754c0_slot) == 0x10, "Struct_1402754c0_slot layout");
}
extern "C" void* sub_1402e7560(TESObjectREFR*);
extern "C" long long DAT_1432303b8;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
// sub_1402e5620: guarded vfunc-0x1e8 check on a1->+0x40; returns true when all guards pass
// Opaque_1402e5620_expected: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e5620_expected;
namespace {
// Struct_1402e5620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e5620_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x2C];
    void* linked;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x18];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402e5620_self) == 0x68, "Struct_1402e5620_self layout");
}
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" unsigned long BSTHashMap_Remove_c99d0(void* p);  // 1402c99d0
struct InventoryChanges;
struct Owner;
// sub_1402ef7d0 -- r = sub_140171370(p + 0x70); return r ? r->+0x18 (qword) : 0.
namespace {
// Struct_1402ef7d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ef7d0_self {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402ef7d0_self) == 0x78, "Struct_1402ef7d0_self layout");
}
namespace {
// Struct_1402ef7d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ef7d0_entry {
    unsigned char _pad_0[0x18];
    unsigned long long deathObject;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ef7d0_entry) == 0x20, "Struct_1402ef7d0_entry layout");
}
extern "C" char* ExtraDataList_GetDismembermentExtra(void* q);  // 140171370
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const void* pos);  // 1402f0ef0
// sub_1402f1090: store pos.y-ish float at +0x58, build {+0x54, value, +0x5c} and call sub_1402f0ef0
namespace {
// Struct_1402f6110_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f6110_target {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1402f6110_target) == 0xF8, "Struct_1402f6110_target layout");
}
namespace {
// Struct_1403000e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403000e0_obj {
    unsigned char _pad_0[0x1A];
    unsigned char typeByte;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x75];
    char* unk90;  // 90
    unsigned char _pad_98[0x4C];
    unsigned int unkE4;  // E4
};
static_assert(sizeof(Struct_1403000e0_obj) == 0xE8, "Struct_1403000e0_obj layout");
}
namespace {
// Struct_1403000e0_linked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403000e0_linked {
    unsigned char _pad_0[0xE4];
    unsigned int unkE4;  // E4
};
static_assert(sizeof(Struct_1403000e0_linked) == 0xE8, "Struct_1403000e0_linked layout");
}
namespace {
// Struct_1403000e0_output: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403000e0_output {
    unsigned char _pad_0[0x24];
    float radius;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403000e0_output) == 0x28, "Struct_1403000e0_output layout");
}
extern "C" float ExtraDataList_GetRadius(void* self);  // 14016c300
extern "C" float ExtraDataList_GetLightEndDistanceCap(TESObjectREFR* self);  // 14016c800
extern "C" void* DAT_1431df280;
extern "C" int DAT_1420a8588;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1417eab78;
extern "C" int TESValueForm_GetFormValue(void*);  // 1401f3560
struct NiAVObject;
struct NiNode;
namespace {
// Struct_1407e8440_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8440_base {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0xC];           // D8  src: SHAPE (embedded object: address only)
    unsigned char unkE4[0x4];           // E4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407e8440_base) == 0xE8, "Struct_1407e8440_base layout");
}
namespace {
// Struct_1407e8440_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8440_slotObj {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8440_slotObj) == 0x28, "Struct_1407e8440_slotObj layout");
}
namespace {
// Struct_1407e8440_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e8440_objRef {
    unsigned char _pad_0[0xA0];
    char* unkA0;                        // A0
    char* unkA8;                        // A8
};
static_assert(sizeof(Struct_1407e8440_objRef) == 0xB0, "Struct_1407e8440_objRef layout");
}
struct Obj140ccb320;
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" bool BSSoundHandle_Play(void* self);  // 140cc95d0
extern "C" bool BSSoundHandle_Stop(void* self);  // 140cc96a0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void* p, float a, float b, float c);  // 140cc99c0
extern "C" void BSSoundHandle_SetObjectToFollow(void* p, NiAVObject* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1420a1fc0;
extern "C" float DAT_1420a1fa8;
extern "C" float DAT_1420a2008;
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14219e810[];
extern "C" __declspec(thread) int _Init_thread_epoch;

// sub_140164510  name: TESObjectREFR::GetLinkedObjectOfType  // src: GUESS (confidence: low) (looks up id 0x21, follows +0x10 pointer, returns it only if type byte at +0x1A is 0x2B)
void* TESObjectREFR::GetLinkedObjectOfType() {
    SKD_FN(140164510);
    ExtraOwnership* found = (ExtraOwnership*)BaseExtraList_GetExtraByType(this, 0x21);  // src: GUESS (low) (result of lookup by id 0x21)
    if (!found) return 0;
    TESForm* target = found->owner;  // src: GUESS (low) (pointer stored at +0x10)
    if ((char)target->formType == 0x2b) return target;  // type byte at +0x1A checked against 0x2B
    return 0;
}

// sub_140164540  name: TESObjectREFR::GetAttachedWeaponBase  // src: GUESS (confidence: low) (fetches sub-object by id 0x21, follows +0x10 pointer, returns it only if type byte is 0x0B)
// sub_140164540 (SkyrimSE.exe 1.7.104.0): r = sub(self,0x21); p = r->+0x10; return p if p->+0x1a == 0x0b else 0
void* TESObjectREFR::GetAttachedWeaponBase() {
    SKD_FN(140164540);
    ExtraOwnership* holder = (ExtraOwnership*)BaseExtraList_GetExtraByType(this, 0x21);  // src: GUESS (low)
    if (!holder) return 0;
    TESForm* target = holder->owner;  // src: GUESS (low)
    if ((char)target->formType == 0x0b) return target;
    return 0;
}

// sub_140164fa0  name: ExtraDataList::GetTeleportNameMessage  // src: FO4_PDB (order: between 140164eb0 and 140164fd0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
void* TESObjectREFR::GetLinkedRef_140164fa0() {
    SKD_FN(140164fa0);
    ExtraTeleportName* entry = (ExtraTeleportName*)BaseExtraList_GetExtraByType(this, 0xa8);  // src: GUESS (low) lookup result record
    if (entry) return entry->message;
    return 0;
}

// sub_140165790  name: ExtraDataList::IsEnableStateInverse  // src: FO4_PDB (order: between 140165660 and 140165800; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 32, here 35)
// sub_140165790 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x36) -> bit0 of u8 @+0x10, else 0
unsigned char TESObjectREFR::GetLookupFlag0x36() {
    SKD_FN(140165790);
    ExtraEnableStateParent* entry = (ExtraEnableStateParent*)BaseExtraList_GetExtraByType(this, 0x36);  // src: GUESS (low) lookup record for id 0x36
    if (entry) return (unsigned char)entry->flags & 1;
    return 0;
}

// sub_140165800  name: ExtraDataList::ShouldPopInWhenEnabledByParent  // src: FO4_PDB (order: between 140165660 and 1401658e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 37)
// sub_140165800 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x36) -> bit1 of u8 @+0x10, else 0
unsigned char TESObjectREFR::IsDisabled() {
    SKD_FN(140165800);
    ExtraEnableStateParent* lookupResult = (ExtraEnableStateParent*)BaseExtraList_GetExtraByType(this, 0x36);  // src: GUESS (low)
    if (lookupResult) return ((unsigned char)lookupResult->flags >> 1) & 1;  // bit 1 of the flag byte at +0x10
    return 0;
}

// sub_140165830  name: ExtraDataList::SetPopInWhenEnabledByParent  // src: FO4_PDB (order: between 140165800 and 140165870; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 56)
// sub_140165830: if sub_14017e840(a1,0x36) != NULL, set (a2) or clear bit 0x02 of its byte at +0x10; return it.
long long* TESObjectREFR::SetExtraDataFlag02(bool set /* src: GUESS (high) */) {
    SKD_FN(140165830);
    Struct_140165830_extraData* extraData = (Struct_140165830_extraData*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 0x36);  // src: GUESS (medium)
    if (extraData) {
        unsigned char flags = extraData->flags;  // src: GUESS (low)
        if (set)
            extraData->flags = flags | 2;
        else
            extraData->flags = flags & 0xFD;
    }
    return (long long*)extraData;  // src: GUESS (low)
}

// sub_140165870  name: ExtraDataList::ShouldPopOutWhenDisabledByParent  // src: FO4_PDB (order: between 140165800 and 1401658e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 38)
// sub_140165870 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x36) -> bit2 of u8 @+0x10, else 0
unsigned char TESObjectREFR::GetExtraFlagBit2() {
    SKD_FN(140165870);
    ExtraEnableStateParent* flagsByte = (ExtraEnableStateParent*)BaseExtraList_GetExtraByType(this, 0x36);  // src: GUESS (low) (byte at +0x10 of the lookup result)
    if (flagsByte) return ((unsigned char)flagsByte->flags >> 2) & 1;  // bit 2 of the flag byte
    return 0;
}

// sub_1401658e0  name: ExtraDataList::SetEnableStateParentFlags  // src: FO4_PDB (order: between 140165660 and 140166140; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
// sub_1401658e0 (SkyrimSE.exe 1.7.104.0): set byte @+0x10 = arg (form-id setter)
void TESObjectREFR::SetCachedRecordByte(unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(1401658e0);
    // Lookup by form id 0x36; the returned record gets the new byte at +0x10.
    ExtraEnableStateParent* target = (ExtraEnableStateParent*)BaseExtraList_GetExtraByType(this, 0x36);  // src: GUESS (low)
    if (!target) return;
    target->flags = value;
}

// sub_140166cf0  name: ExtraDataList::GetLocationRefType  // src: LE_MAP (?GetLocationRefType@ExtraDataList@@QAEPAVBGSLocationRefType@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 2.4 above the next one)
// sub_140166cf0 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x8b) -> ptr @+0x10, else 0
void* TESObjectREFR::GetExtraDataPayload_140166cf0() {
    SKD_FN(140166cf0);
    ExtraLocationRefType* entry = (ExtraLocationRefType*)BaseExtraList_GetExtraByType(this, 0x8b);  // src: GUESS (low)
    if (entry) return entry->locRefType;
    return 0;
}

// sub_14016a870  name: ExtraDataList::GetMultiBoundData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetMultiBoundData: gives the bound of ExtraMultiBound (0x5e), null without it; TESObjectREFR::GetMultiBound returns it)
unsigned long long TESObjectREFR::GetKeyedExtraValue() {
    SKD_FN(14016a870);
    ExtraMultiBound* record = (ExtraMultiBound*)BaseExtraList_GetExtraByType(this, 0x5e);  // src: GUESS (medium) (raw record returned by the keyed lookup, layout unknown)
    if (record != nullptr) {
        return (unsigned long long)record->bound;
    }
    return 0;
}

// sub_14016b6b0  name: ExtraDataList::GetRoomLinkedPortalRefList  // src: FO4_PDB (?GetRoomLinkedPortalRefList@ExtraDataList@@QEAAPEAV?$BSSimpleList@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.7 above the next one)
// sub_14016b6b0 -- keyed record getter: sub_14017e840(self, id=0x77) then read field at +0x10.
unsigned long long TESObjectREFR::GetKeyedExtraValue_14016b6b0() {
    SKD_FN(14016b6b0);
    ExtraRoomRefData* record = (ExtraRoomRefData*)BaseExtraList_GetExtraByType(this, 0x77);  // src: GUESS (low) keyed record pointer
    if (record != nullptr) {
        return (unsigned long long)record->data;
    }
    return 0;
}

// sub_14016c800  name: ExtraDataList::GetLightEndDistanceCap  // src: FO4_PDB (?GetLightEndDistanceCap@ExtraDataList@@QEBAMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 6.6 above the next one)
float TESObjectREFR::GetExtraFloatValue_14016c800() {
    SKD_FN(14016c800);
    ExtraLightData* record = (ExtraLightData*)BaseExtraList_GetExtraByType(this, 0x91);  // src: GUESS (medium) keyed record for id 0x91
    if (record != nullptr) {
        return record->data.endDistanceCap;
    }
    return 0.0f;
}

// sub_14016cbc0  name: ExtraDataList::GetReflectedRefs  // src: FO4_PDB (?GetReflectedRefs@ExtraDataList@@QEAAPEAV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@VBSTArrayHeapAllocator@@@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.2 above the next one)
// sub_14016cbc0 -- keyed record getter: sub_14017e840(self, id=0x61) then read field at +0x10.
char* TESObjectREFR::GetKeyedRecordPayload() {
    SKD_FN(14016cbc0);
    ExtraReflectedRefs* record = (ExtraReflectedRefs*)BaseExtraList_GetExtraByType(this, 0x61);  // src: GUESS (medium) (keyed lookup result)
    if (record != nullptr) {
        return (char*)&record->refs;
    }
    return 0;
}

// sub_14016cbf0  name: ExtraDataList::GetReflectorRefs  // src: FO4_PDB (?GetReflectorRefs@ExtraDataList@@QEAAPEAV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@VBSTArrayHeapAllocator@@@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.2 above the next one)
// sub_14016cbf0 -- keyed record getter: sub_14017e840(self, id=0x62) then read field at +0x10.
char* TESObjectREFR::GetKeyedRecordPayload_14016cbf0() {
    SKD_FN(14016cbf0);
    ExtraReflectorRefs* record = (ExtraReflectorRefs*)BaseExtraList_GetExtraByType(this, 0x62);  // src: GUESS (medium) (keyed lookup result)
    if (record != nullptr) {
        return (char*)&record->refs;
    }
    return 0;
}

// sub_14016cfa0  name: ExtraDataList::GetWaterLightRefs  // src: FO4_PDB (?GetWaterLightRefs@ExtraDataList@@QEAAPEAV?$BSSimpleList@PEAVTESObjectREFR@@@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.2 above the next one)
char* TESObjectREFR::GetKeyedComponentData() {
    SKD_FN(14016cfa0);
    ExtraWaterLightRefs* record = (ExtraWaterLightRefs*)BaseExtraList_GetExtraByType(this, 0x80);  // src: GUESS (low)
    if (record != nullptr) {
        return (char*)&record->refs;
    }
    return 0;
}

// sub_140170620  name: TESObjectREFR::GetExtraDataValue  // src: GUESS (confidence: low) (looks up type-14 extra via sub_14017e840, falls back to sub_14015f5a0, returns field at +0x10)
// sub_140170620: call sub_14017e840(a1,14); if null fall back to sub_14015f5a0(a1,a2); return result+0x10
long long TESObjectREFR::GetExtraDataValue(TESObjectREFR* fallbackArg /* src: GUESS (low) */) {
    SKD_FN(140170620);
    long long extraData = (long long)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)this, 14);  // src: GUESS (medium)
    if (!extraData)
        extraData = ExtraDataList_SetStartingPositionPtr((long long)this, fallbackArg);
    return extraData + 0x10;
}

// sub_140170910  name: ExtraDataList::GetActionFlag  // src: FO4_PDB (order: between 140170720 and 140171550; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 38)
// sub_140170910 -- keyed getter: r = sub_14017e840(self, 0x0d); if (r) return *(u8*)(r+0x10); else return 1.
// Return type is 32-bit so the constant fallback is emitted as mov eax,1 (retail), load stays movzx.
unsigned int TESObjectREFR::GetExtraFlagOrDefaultTrue() {
    SKD_FN(140170910);
    ExtraAction* extraData = (ExtraAction*)BaseExtraList_GetExtraByType(this, 0x0d);  // src: GUESS (medium) -- extra data record; only its byte at +0x10 is read
    if (extraData != nullptr) {
        return (unsigned char)extraData->action;
    }
    return 1;
}

// sub_140170c20  name: ExtraDataList::GetActionRef  // src: FO4_PDB (?GetActionRef@ExtraDataList@@QEAAPEAVTESObjectREFR@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 4.9 above the next one)
// sub_140170c20 -- keyed record getter: sub_14017e840(self, id=0xd) then read field at +0x18.
unsigned long long TESObjectREFR::GetKeyedExtraValue_140170c20() {
    SKD_FN(140170c20);
    ExtraAction* record = (ExtraAction*)BaseExtraList_GetExtraByType(this, 0xd);  // src: GUESS (low) (record pointer returned by keyed lookup, type unknown)
    if (record == nullptr) {
        return 0;
    }
    return (unsigned long long)record->actionRef;
}

// sub_140182cc0  name: GetActivateDataFromList  // src: FO4_PDB (order: between 140182610 and 140182fb0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 79, here 79)
unsigned* TESObjectREFR::FindNodeByStringHash(void* node__p) {
    SKD_FN(140182cc0);
    Struct_140182cc0_node* node /* src: GUESS (medium) */ = (Struct_140182cc0_node*)node__p;
    unsigned key;  // src: GUESS (medium)
    if (this) {
        // Hash the this string into the key that the node list is compared against.
        this->GetHandle(&key);
        if (node) {
            Struct_140182cc0_next_140182cc0* next;  // src: GUESS (medium)
            do {
                next = (Struct_140182cc0_next_140182cc0*)node->next;
                if (!next && !node->entry)
                    break;
                if (*(unsigned*)node->entry == key)
                    return (unsigned*)node->entry;
                node = (Struct_140182cc0_node*)node->next;
            } while (next);
        }
    }
    return 0;
}

// sub_14018d2b0  name: GetActivateDataFromList  // src: FO4_PDB (order: between 14018c200 and 14018ece0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 79, here 79)
unsigned* TESObjectREFR::FindNodeByStringHash_14018d2b0(void* node__p) {
    SKD_FN(14018d2b0);
    Struct_14018d2b0_node* node /* src: GUESS (medium) */ = (Struct_14018d2b0_node*)node__p;
    unsigned key;  // this: GUESS (medium) (output of sub_1402f60c0 on this)
    if (this) {
        this->GetHandle(&key);
        if (node) {
            Struct_14018d2b0_next_14018d2b0* next;  // this: GUESS (medium)
            do {
                next = (Struct_14018d2b0_next_14018d2b0*)node->next;
                // list end: no next link and no payload
                if (!next && !node->entry)
                    break;
                if (*(unsigned*)node->entry == key)
                    return (unsigned*)node->entry;
                node = (Struct_14018d2b0_node*)next;
            } while (next);
        }
    }
    return 0;
}

// sub_1401d4fe0  name: BGSDestructibleObjectForm::FindModelSwapNodes  // src: LE_MAP (?FindModelSwapNodes@BGSDestructibleObjectForm@@QAEXPAVNiAVObject@@AAV?$BSTArray@PAVNiNode@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401d4fe0 -- recursive collect: for each node whose +0x10 matches the lazily-initialised static's
void TESObjectREFR::CollectMatchingNodes(BSFadeNode* node /* src: GUESS (medium) */, void* outArray__p) {
    SKD_FN(1401d4fe0);
    TESForm* self /* src: GUESS (low) */ = this;
    Struct_1401d4fe0_outArray* outArray /* src: GUESS (medium) */ = (Struct_1401d4fe0_outArray*)outArray__p;
    if (!node) return;
    Struct_1401d4fe0_refNode* refNode = (Struct_1401d4fe0_refNode*)(char*)node->AsNode();  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (!refNode) return;
    if (refNode->name) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + _tls_index * 8);  // src: GUESS (low)
        if (StatsMenu_InitSkills_guard > tls->initThreadEpoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        if ((char*)refNode->name == g_BGSDestructibleObjectForm_FindModelSwapNodes_ptr) {
            Functor fn(((char*)outArray));
            unsigned insertIdx = BSTArrayBase_AddUninitialized(&outArray->count, &fn, outArray->capacity, 8);  // src: GUESS (low)
            if (insertIdx != 0xffffffffu) ((char**)(*(char**)outArray))[insertIdx] = (char*)refNode;
        }
    }
    for (unsigned long long childIdx = 0; (unsigned)childIdx < refNode->childCount; childIdx = (unsigned)(childIdx + 1))  // src: GUESS (low)
        BGSDestructibleObjectForm_FindModelSwapNodes(self, (BSFadeNode*)(((char**)refNode->children)[childIdx]), outArray);
}

// sub_1401d5c60  name: BGSDestructibleObjectForm::UnloadReplacementModels  // src: FO4_PDB (?UnloadReplacementModels@BGSDestructibleObjectForm@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.2 above the next one)
// sub_1401d5c60: scan sub_1401d3490()->list for an entry whose object passes two float range tests; returns bool.
char TESObjectREFR::HasQualifyingListEntry() {
    SKD_FN(1401d5c60);
    TESForm* form = this->GetModelComponent();  // src: GUESS (medium) (returned form whose file list is scanned)
    if (!form)
        return 0;
    Struct_1401d5c60_entryList* entryList = (Struct_1401d5c60_entryList*)*(char**)&form->sourceFiles.array;  // src: GUESS (low) (count at +4, pointer array at +8)
    if (!entryList)
        return 0;
    size_t index = 0;  // src: GUESS (high) (loop counter)
    if (!entryList->entryCount)
        return 0;
    for (;;) {
        Struct_1401d5c60_entry* entry = (Struct_1401d5c60_entry*)((char**)entryList->entries)[index];  // src: GUESS (medium) (list element)
        BGSExplosion* object = (BGSExplosion*)entry->explosion;  // src: GUESS (medium) (object held by the entry)
        if (object) {
            float minValue = *(float*)fDangerousObjectExplosionRadius;  // src: GUESS (low) (lower bound for first test)
            if (BGSExplosion_GetOuterRadius(object) >= minValue && *(float*)fDangerousObjectExplosionDamage <= object->data.damage)
                return 1;
        }
        index = (unsigned int)(index + 1);
        if ((unsigned int)index >= entryList->entryCount)
            return 0;
    }
}

// sub_1401d5d00  name: BGSDestructibleObjectForm::CalculateDangerousExplosionDamage  // src: FO4_PDB (?CalculateDangerousExplosionDamage@BGSDestructibleObjectForm@@SAMPEAVTESObjectREFR@@MMPEAPEAVBGSExplosion@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 3.1)
// sub_1401d5d00: gated float computation from a1+0x40 chain, then calls sub_1401d6a60 and sub_1401d5de0.
float TESObjectREFR::GetScaledStageValue(float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */, void* out__p) {
    SKD_FN(1401d5d00);
    Opaque_1401d5d00_out* out /* src: GUESS (low) */ = (Opaque_1401d5d00_out*)out__p;
    if (!this)
        return kFloat_Neg1;
    if ((((char*)this)[0x13] & 1) == 0)
        return kFloat_Neg1;
    TESForm* sourceForm = this->data.objectReference->GetModelComponent();  // src: GUESS (medium)
    if (!sourceForm)
        return kFloat_Neg1;
    unsigned int* maxValue = (unsigned int*)sourceForm->sourceFiles.array;  // src: GUESS (medium)
    if (!maxValue)
        return kFloat_Neg1;
    float value = ExtraDataList_GetObjectHealth(&this->extraList);  // src: GUESS (low)
    if (value == kFloat_Neg1)
        value = *maxValue;
    if (value == 0.0f)
        return kFloat_Neg1;
    float scaled = value * kFloat_100 / (float)*maxValue;  // src: GUESS (low)
    float result = FloatCeil(scaled);  // src: GUESS (low)
    int stage = result;  // src: GUESS (medium)
    sub_1401d5de0(sourceForm, stage, lo, hi, (long long*)out);
    return result;
}

// sub_1401d5de0  name: TESObjectREFR::FindDestructionStage  // src: GUESS (confidence: low) (scans a child table for a level-byte below threshold, returns scaled level or -1; called from ApplyD)
// sub_1401d5de0 -- find the first child (byte-indexed table at (+8)->+8, count byte at +4) whose level byte (+1) is below
// `lvl`, whose payload passes the float getter >= a and whose field +0xcc is >= b; return level * scale * (float)total and
// optionally publish the payload through *out. Returns -1.0f when none matches.
float TESObjectREFR::FindDestructionStage(unsigned char lvl /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, s64* out /* src: GUESS (medium) */) {
    SKD_FN(1401d5de0);
    TESForm* self /* src: GUESS (high) */ = this;
    Struct_1401d5de0_cont* cont = (Struct_1401d5de0_cont*)self->sourceFiles.array;  // src: GUESS (medium) child table container
    for (unsigned i = 0; i < cont->stageCount;) {  // src: GUESS (high) loop index
        Struct_1401d5de0_e* e = (Struct_1401d5de0_e*)(((char**)cont->stages))[i];  // src: GUESS (medium) child entry
        if (e->healthPercent < lvl && e->explosion != nullptr && BGSExplosion_GetOuterRadius(e->explosion) >= a &&
            b <= e->explosion->unkCC) {
            Opaque_1401d5de0_pl* pl = (Opaque_1401d5de0_pl*)e->explosion;  // src: GUESS (medium) payload pointer
            float r = (float)(int)e->healthPercent * 0.01f * (float)(unsigned long long)*(unsigned*)self->sourceFiles.array;  // src: GUESS (low) scaled result
            if (out != 0) (*out) = (long long)pl;
            return r;
        }
        cont = (Struct_1401d5de0_cont*)self->sourceFiles.array;
        ++i;
    }
    return -1.0f;
}

// sub_1402d93a0  name: TESObjectREFR::RemoveHandleReference  // src: GUESS (confidence: low) (resolves handle via GetAndInvalidate, conditionally removes key from self+0x130 list, releases refco)
unsigned TESObjectREFR::RemoveHandleReference(int* key /* src: GUESS (low) */) {
    SKD_FN(1402d93a0);
    unsigned idx = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (low)
    TagScope_1402d93a0 tag((unsigned*)&base->memContext);
    TESObjectREFR* resolved = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)key, (char**)&resolved);
    TESObjectREFR* target = resolved;  // src: GUESS (low)
    if (((Struct_1402d93a0_self*)this)->loadedData) {
        if (target) {
            Opaque_1402d93a0_firstResult* firstResult = (Opaque_1402d93a0_firstResult*)target->Get3D2();  // src: GUESS (low)
            if (firstResult) {
                NiAVObject* secondResult = target->Get3D2();  // src: GUESS (low)
                if ((long long)secondResult->AsNode())  // class: GUESS (confidence: medium) (read, not recorded)
                    ((void (*)(char* self, int* val))BSTArray_unsigned_int_Add)((char*)((Struct_1402d93a0_self*)this)->loadedData + 0x58, key);
            }
        }
    }
    if (target) {
        volatile long* rc = (volatile long*)&target->_refCount;  // src: GUESS (high)
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0) {
            RefBase* refBase = (RefBase*)&static_cast<BSHandleRefObject&>(*target);  // src: GUESS (medium)
            ((NiRefObject*)refBase)->DeleteThis();
        }
    }
    return tag.old;
}

// sub_1402dd640  name: LOADED_REF_DATA::ClearReplayDelayA  // src: GUESS (confidence: medium) (frees 0x10-byte items and buffer of the first array of loadedData; only clear method in LE map)
// sub_1402dd640: container clear. Each element (8-byte ptr) is released via
// thunk sub_1415a743c(ptr, 0x10); then the owned buffer is freed through
// sub_140ce2900 and count is zeroed. Layout: int cap @+0 (sign set = inline
// storage at +8), data ptr @+8, int count @+0x10.
void TESObjectREFR::ClearReplayDelayA() {
    SKD_FN(1402dd640);
    int count = this->formFlags;  // src: GUESS (medium) (element count at +0x10)
    if (count == 0) return;

    int cap = *(int*)this;  // src: GUESS (medium) (capacity word; sign bit selects inline storage)
    unsigned long long* base = (cap < 0) ? (unsigned long long*)&this->sourceFiles  // src: GUESS (medium) (first element)
                                         : (unsigned long long*)this->sourceFiles.array;
    unsigned long long* end = base + (unsigned int)count;  // src: GUESS (medium) (one past last element)
    if (base != end) {
        unsigned long long* b = base;  // src: GUESS (high) (loop cursor)
        do {
            operator_delete_sized((void*)*b, 0x10);
            ++b;
        } while (b != end);
    }

    cap = *(int*)this;
    void* data = (cap < 0) ? (void*)&this->sourceFiles : (void*)this->sourceFiles.array;  // src: GUESS (medium) (owned buffer pointer)
    if (data != 0) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(this);
        this->formFlags = 0;
    }
}

// sub_1402df5d0  name: TESObjectREFR::SortsBeforeRef  // src: FO4_PDB (?SortsBeforeRef@TESObjectREFR@@QEAA_NPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 9.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402df5d0 -- if (p2) { firstExtent = p1->+0x40 ? sub_140277a80(p1->+0x40) : 1.0f; _finite/_isnan probe;
// secondExtent = p2->+0x40 ? sub_140277a80(p2->+0x40) : 1.0f; same probe } ; return true. (Result is always true.)
bool TESObjectREFR::SortsBeforeRef(TESObjectREFR* ref2 /* src: GUESS (high) */) {
    SKD_FN(1402df5d0);
    if (!ref2)
        return true;
    float firstExtent = 1.0f;
    if (this->data.objectReference)
        firstExtent = this->data.objectReference->GetBoundRadius();
    if (_finite(firstExtent))
        _isnan(firstExtent);
    float secondExtent = 1.0f;
    if (ref2->data.objectReference)
        secondExtent = ref2->data.objectReference->GetBoundRadius();
    if (_finite(secondExtent))
        _isnan(secondExtent);
    return true;
}

// sub_1402e0660  name: TESObjectREFR::SayForceGoodbyeGreetingToPlayer  // src: FO4_PDB (order: between 1402e02d0 and 1402e0870; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 567, here 516)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e0660: refresh object state on a1/a2 (conditional subcalls), then tail-calls sub_1401e5f10.
char TESObjectREFR::SayForceGoodbyeGreetingToPlayer(TESTopic* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1402e0660);
    Actor* gateRef = 0;  // src: GUESS (medium) (this when formType is 0x3E)
    if (this->formType == 0x3E)
        gateRef = (Actor*)this;
    if (gateRef) {
        if (gateRef->currentProcess && !gateRef->IsDead(false)) {
            DialogueItem* dialogueItem = ctx->CreateDialogueItem(gateRef, (Actor*)g_pPlayer, 0, 0, 0);  // src: GUESS (medium) (TESTopic::CreateDialogueItem result)
            gateRef->boolBits |= 0x80;
            gateRef->dialogueItemTarget = hPlayer;
            if ((gateRef->actorState1.lifeState & 0x3C000) == 0 && AIProcess_GetGreetingFlag((char*)gateRef->currentProcess)) {
                gateRef->EndInterruptPackage(0);
                AIProcess_CreateFollownoEscort((char*)gateRef->currentProcess, (char*)gateRef, true, false);
            }
            if (dialogueItem) {
                ((Fe9d90)AIProcess_ProcessGreet_e9d90)(gateRef->currentProcess, gateRef, ctx, dialogueItem->info, flag, 1, 1, 0);
                DialogueItem_FirstResponse(dialogueItem);
                DialogueItem_RunResult(dialogueItem, 0, false);
                DialogueItem_RunResult(dialogueItem, 1, false);
            }
            if (AIProcess_GetGreetingFlag((char*)gateRef->currentProcess)) {
                Opaque_1402e0660_soundList* soundList = (Opaque_1402e0660_soundList*)SubtitleManager_pInstance;  // src: GUESS (medium) (passed to SoundCallBackList::AddEntry)
                DialogueSoundQueueNode* entryName = (DialogueSoundQueueNode*)AIProcess_GetSubtitleItem((char*)gateRef->currentProcess);  // src: GUESS (low)
                SubtitleManager_ShowSubtitle((char*)soundList, gateRef, entryName, true);
            }
        }
    } else {
        NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium) (Get3D2 result)
        TESObjectREFR* gatedRef = 0;  // src: GUESS (low) (second copy of the type-0x3E gate)
        if (this->formType == 0x3E)
            gatedRef = this;
        if (gatedRef && root3D) {
            this->SetSayToTopic(ctx);
            DialogueItem* newDialogueItem = ctx->CreateDialogueItem((Actor*)this, 0, 0, 0, 0);  // src: GUESS (medium) (TESTopic::CreateDialogueItem result)
            if (newDialogueItem)
                this->SetSayToTopicInfo(newDialogueItem);
            // splitlocal_fix: retail stack record rsp+0x40..0x45 {speakerSlot +0x0, speakerTalking +0x4} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v17[0x0 + 0x10];
            using slf_v17_t0 = int;
            slf_v17_t0& speakerSlot = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
            static_assert(sizeof(slf_v17_t0) <= 0x4, "splitlocal_fix: speakerSlot overruns its retail slot");
            using slf_v17_t1 = char;
            slf_v17_t1& speakerTalking = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x4);
            static_assert(sizeof(slf_v17_t1) <= 0x1, "splitlocal_fix: speakerTalking overruns its retail slot");
            speakerSlot = -1;
            speakerTalking = 0;
            int& queueIndex = *reinterpret_cast<int*>(slf_v17 + 0x8);  // recneighbour: retail BSSoundHandle state field (+0x8) of the record, was a separate local
            queueIndex = 0;
            TESObjectREFR_VoiceSoundFunction(this, &speakerSlot, ctx, g_pPlayer, 0);
        }
    }
    return TESForm_SetHasSpokenFlag(this, true);
}

// sub_1402e1810  name: TESObjectREFR::SaveHavokData  // src: LE_MAP (?SaveHavokData@TESObjectREFR@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e1810 -- serialise per-reference flag record (and two floats when flag 0x10) to a stream
void TESObjectREFR::SaveHavokData(BGSSaveGameBuffer* stream) {
    SKD_FN(1402e1810);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    NiNode* refData;  // src: GUESS (low) [retyped refData -> NiNode: GUESS (confidence: medium), read off the code]
    if (((char*)this) == (char*)tls->backgroundLoadingRef) {
        refData = (NiNode*)tls->backgroundLoading3D;
    } else {
        if (this->loadedData == nullptr) return;
        refData = ((NiNode*)this->loadedData->data3D);
    }
    if (refData) {
        unsigned char rawbuf[0x30];
        Rec* r = (Rec*)rawbuf;  // src: GUESS (medium)
        r->flags = 0;
        *(long long*)&((Struct_1402e1810_r*)r)->firstSize = 0;
        ((Struct_1402e1810_r*)r)->unk0C = 0;
        ((Struct_1402e1810_r*)r)->collisionBody = 0;
        ((Struct_1402e1810_r*)r)->reference = 0;
        ((Struct_1402e1810_r*)r)->rootNode = 0;
        ((Struct_1402e1810_r*)r)->saveBuffer = stream;
        TESObjectREFR_GatherHavokSaveData(this, r);
        BGSSaveGameBuffer_SaveDataEndian(stream, r, 1, 1, 0);
        BGSSaveGameBuffer_SaveVariableSizedValue(stream, ((Struct_1402e1810_r*)r)->secondSize + ((Struct_1402e1810_r*)r)->firstSize);
        TESObjectREFR* actorRef = 0;  // src: GUESS (low)
        if (this->formType == 0x3e) actorRef = this;
        if (r->flags & 0x10) {
            float offsetX = ((Struct_1402e1810_actorRef*)(Actor_GetCharController(actorRef)))->offsetX;  // src: GUESS (low)
            float offsetY = ((Struct_1402e1810_actorRef*)(Actor_GetCharController(actorRef)))->offsetY;  // src: GUESS (low)
            BGSSaveGameBuffer_SaveDataEndian(stream, &offsetX, 4, 4, 0);
            BGSSaveGameBuffer_SaveDataEndian(stream, &offsetY, 4, 4, 0);
        }
        Ctx c;  // src: GUESS (medium)
        c.k = 0x13;
        c.one = 1;
        c.rec = r;
        bhkWorld_DoObjectRec(refData, &c, (void*)TESObjectREFR_SaveHavokDataForCollisionObject);
    }
}

// sub_1402e3f00  name: TESObjectREFR::IsCurrentRecipient  // src: FO4_PDB (TESObjectREFR::IsCurrentRecipient, Diaphora partial match (Local affinity, ratio 0.863), agrees with candidate rank 1)
// sub_1402e3f00: if vfunc+0x150 returns false, tail-call vfunc+0xE0 on this->[0x40] when its byte +0x1a is 0x22 or 0x24.
unsigned char TESObjectREFR::IsCurrentRecipient() {
    SKD_FN(1402e3f00);
    bool isWater = this->IsWater();  // src: GUESS (high) (vtbl slot 0x2A = IsWater)
    if (!isWater) {
        TESBoundObject* linkedForm = this->data.objectReference;  // src: GUESS (low) (pointer read at +0x40, type unknown)
        if (linkedForm) {
            unsigned char formType = linkedForm->formType;  // src: GUESS (medium) (byte +0x1a is form type)
            // formType is 0x22 or 0x24 (the mask 0xFD folds the two values together)
            if (((unsigned char)(formType - 0x22) & 0xFD) == 0)
                return ((TESForm*)linkedForm)->QHasCurrents();
        }
    }
    return isWater;  // src: GUESS (low)
}

// sub_1402e3f90  name: TESObjectREFR::IsLODWater  // src: FO4_PDB (?IsLODWater@TESObjectREFR@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 4.7 above the next one)
// sub_1402e3f90: if vfunc+0x150(self) returns true, return bit 3 of byte [[self+0x40]+0xC0]; else false.
bool TESObjectREFR::IsLODWater() {
    SKD_FN(1402e3f90);
    // vtbl slot 0x150 / 8 = 0x2A, IsWater
    if (this->IsWater()) {
        Struct_1402e3f90_flagsBase* flagsBase = (Struct_1402e3f90_flagsBase*)this->data.objectReference;  // src: GUESS (low) pointer at +0x40 holds a flags block
        return (flagsBase->waterFlags >> 3) & 1;
    }
    return false;
}

// sub_1402e4040  name: TESObjectREFR::UpdateDecal  // src: FO4_PDB (TESObjectREFR::UpdateDecal, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.747), agrees with candidate rank 1)
// sub_1402e4040: if virtual slot +0x4f8 returns non-null, release it and call sub_140166b20(this+0x70,0); then tail-call sub_1402e40c0(this).
long long TESObjectREFR::UpdateDecal() {
    SKD_FN(1402e4040);
    // slot 0x9F (+0x4F8) is GetDecalGroup in the vtable header
    Opaque_1402e4040_decalGroup* decalGroup = (Opaque_1402e4040_decalGroup*)this->GetDecalGroup();  // src: GUESS (medium)
    if (decalGroup) {
        // releases the group, then SetExtraDecalGroup(extraList, 0) clears it
        BGSDecalGroup_RemoveAllDecals((unsigned char*)decalGroup);
        TESObjectREFR_SetExtraDecalGroup(&this->extraList, 0);
    }
    // tail call: SpawnImpactEffects
    return TESObjectREFR_ApplyDecal(this);
}

// sub_1402e4080  name: TESObjectREFR::RemoveDecal  // src: FO4_PDB (TESObjectREFR::RemoveDecal, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.792), agrees with candidate rank 1)
// sub_1402e4080: if vfunc[0x4f8](this) is non-null, call sub_1402015f0 on it and tail-call sub_140166b20(this+0x70, 0).
void TESObjectREFR::RemoveDecal() {
    SKD_FN(1402e4080);
    // Slot 0x4f8 is vtbl index 0x9F, which is GetDecalGroup in the header.
    Opaque_1402e4080_child* child = (Opaque_1402e4080_child*)this->GetDecalGroup();  // src: GUESS (low)
    if (child) {
        BGSDecalGroup_RemoveAllDecals((unsigned char*)child);
        TESObjectREFR_SetExtraDecalGroup(&this->extraList, 0);  // extraList is at +0x70
    }
}

// sub_1402e5ac0  name: TESObjectREFR::HasAliasedObject  // src: FO4_PDB (?HasAliasedObject@TESObjectREFR@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.3)
// sub_1402e5ac0: validates record at a1->[0x40] (type byte 0x1C/0x2B) and tests sub_140234b90(sub_14022b2c0(a1)).
char TESObjectREFR::HasAliasedObject() {
    SKD_FN(1402e5ac0);
    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
    if (!baseObj)
        return 0;
    char formTypeByte = baseObj->formType;  // src: GUESS (high)
    s64 fieldOffset;  // src: GUESS (medium)
    if (formTypeByte == 0x1c) {
        fieldOffset = 0x30;
    } else {
        if (formTypeByte != 0x2b)
            return 0;
        fieldOffset = 0x88;
    }
    if (((char*)baseObj + fieldOffset)) {
        InventoryChanges* resolved = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)this);  // src: GUESS (low)
        if (resolved) {
            if (sub_140234b90((void**)resolved))
                return 1;
        }
    }
    return 0;
}

// sub_1402e6620  name: TESObjectREFR::HasKeywordHelper  // src: COMMONLIB (vtable slot 0x48: virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const)
// sub_1402e6620: resolve object at +0x40; if it handles a2 via vtbl+0x20 return that, else forward to sub_140172c50(this+0x70, a2).
long long TESObjectREFR::HasKeywordHelper_1402e6620(BGSKeyword* keyword /* src: GUESS (high) */) {
    SKD_FN(1402e6620);
    BGSKeywordForm* handler = (BGSKeywordForm*)TESForm_GetDescription(this->data.objectReference);  // src: GUESS (low) resolved object at +0x40
    if (!handler)
        return ExtraDataList_HasKeyWordOnAlias(&this->extraList, keyword);
    long long hasKeyword = ((long long (*)(void*, long long))(*(BGSKeywordForm_vtbl**)handler)->HasKeyword)(handler, (long long)keyword);  // src: GUESS (medium) keyword check on resolved object
    if (!(char)hasKeyword)
        return ExtraDataList_HasKeyWordOnAlias(&this->extraList, keyword);
    return hasKeyword;  // src: GUESS (low)
}

// sub_1402e6670  name: TESObjectREFR::HasEffectKeyword  // src: FO4_PDB (TESObjectREFR::HasEffectKeyword, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1402e6670: call vtable slot +0x2e8 on a1; if non-null, tail-call sub_1405d1760(result, a2, 0).
unsigned char TESObjectREFR::HasEffectKeyword(BGSKeyword* apKeyword /* name src: FO4_PDB */) {
    SKD_FN(1402e6670);
    // Slot 0x2E8 / 8 == 0x5D: GetMagicTarget.
    MagicTarget* magicTarget = (MagicTarget*)(this->GetMagicTarget());  // src: GUESS (medium)
    if (magicTarget)
        return magicTarget->HasMagicEffectWithKeyword(apKeyword, 0);
    return (unsigned char)((void*)magicTarget);
}

// sub_1402e66b0  name: TESObjectREFR::IsDragonLandMarker  // src: FO4_PDB (?IsDragonLandMarker@TESObjectREFR@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_1402e66b0 -- return p->+0x40 == sub_140154440(0x1d).
bool TESObjectREFR::IsDragonLandMarker() {
    SKD_FN(1402e66b0);
    TESForm* field = this->data.objectReference;  // src: GUESS (low)
    TESForm* expected = BGSDefaultObjectManager_GetDefaultObject(0x1d);  // src: GUESS (medium)
    return field == expected;  // src: GUESS (low)
}

// sub_1402e7200  name: TESObjectREFR::SetStartingPosition  // src: COMMONLIB (vtable slot 0x54: virtual void SetStartingPosition(const NiPoint3& a_pos))
// sub_1402e7200: TLS-tagged dispatch on a float key; resolves a sub-object pointer and calls sub_140170660.
unsigned int* TESObjectREFR::SetStartingPosition(float* aposition /* name src: FO4_PDB */) {
    SKD_FN(1402e7200);
    float* keyPos = aposition;  // src: GUESS (low)
    TagScope_1402e7200 ts(0x67);  // tag allocations made while resolving the position
    if (NiPoint3_ZERO == aposition[0] && g_HighProcessData_ctor_float == aposition[1] && g_HighProcessData_ctor_float_2 == aposition[2])
        keyPos = (float*)&this->data.location;
    BGSLocation* resolved;  // src: GUESS (low)
    if ((int)this->formID == 0x14) {
        // refid 0x14 (player) uses the cached singleton slot
        resolved = ((PlayerCharacter*)g_pPlayer)->currentLocation;
    } else {
        TESObjectCELL* parentCellPtr = this->parentCell;  // src: GUESS (medium) [retyped parentCellPtr -> TESObjectCELL: GUESS (confidence: low), read off the code]
        if (parentCellPtr) {
            resolved = parentCellPtr->GetLocation();
        } else {
            TESObjectCELL* saveParentCell = this->GetSaveParentCell();  // src: GUESS (medium)
            TESWorldSpace* loadedPtr;  // src: GUESS (low)
            if (saveParentCell && !(*(char*)&saveParentCell->cellFlags & 1) && (loadedPtr = saveParentCell->worldSpace) != 0)
                resolved = (BGSLocation*)loadedPtr->GetLocationForWorldCoord((float*)&this->data.location);
            else
                resolved = ExtraDataList_GetLocation(&this->extraList);
        }
    }
    return ExtraDataList_SetStartingLocation(&this->extraList, this, keyPos, &this->data.angle, resolved);
}

// sub_1402e7400  name: TESObjectREFR::RefreshInventoryScripts  // src: GUESS (confidence: medium) (swaps a cached ref into manager slot, then calls InventoryChanges::InitScripts for form types 0x1c/0)
// sub_1402e7400 -- refresh a derived cached ref on the object at param_1 unless bit 5 of the flags
// (+0x10) is set. Under the module-TLS tag held at 0x16 (scope guard -> -2 frame): compute a handle
// (default DAT_14219e55c, or via sub_14017e640 when +0x28 low-10 bits are set), resolve it
// (sub_14017ed00) into a live ref whose refcount (+0x28) is bumped, swap it into the manager slot at
// sub_1401da8f0()+0x630 (sub_1402fb050) and release both the old and new temporaries. Finally, if the
// owning data object (+0x40) is of kind 0x1c or '+', re-fetch (sub_14022b2c0) and notify (sub_140232ac0).
void TESObjectREFR::RefreshInventoryScripts(void* unusedParam2 /* src: GUESS (low) */, TESLevItem* unusedParam3 /* src: GUESS (low) */, void* unusedParam4 /* src: GUESS (low) */) {
    SKD_FN(1402e7400);
    (void)unusedParam2;
    (void)((void*)unusedParam3);
    (void)unusedParam4;
    if ((this->formFlags >> 5 & 1) != 0) return;
    TagScope_1402e7400 guard;

    unsigned handle[2];  // src: GUESS (medium) -- lookup handle for this
    if ((this->_refCount & 0x3ff) == 0)
        handle[0] = BSUntypedPointerHandle_16_10_hNull;
    else
        CreateRefHandle(handle, this);

    long long liveRef = 0;  // src: GUESS (medium) -- resolved live ref
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &liveRef);
    s64 sourceHolder = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) -- ScriptEventSourceHolder singleton
    long long ref = liveRef;  // src: GUESS (medium)
    if (liveRef != 0) _InterlockedIncrement((long*)&((Struct_1402e7400_liveRef*)liveRef)->refCount[0]);

    s64 slotRef = liveRef;  // src: GUESS (medium) -- ref swapped into manager slot
    sub_1402fb050(sourceHolder + 0x630, &slotRef);
    if (slotRef != 0) {
        RelRef(slotRef);
        ref = liveRef;
    }
    if (ref != 0) RelRef(ref);

    ref = (long long)this->data.objectReference;
    if (ref != 0) {
        s64 notifyOffset;  // src: GUESS (medium)
        char kind = ((TESForm*)ref)->formType;  // src: GUESS (medium) -- form type byte
        if (kind == 0x1c)
            notifyOffset = 0x30;
        else if (kind == 0x2b)
            notifyOffset = 0x88;
        else
            return;
        if (ref + notifyOffset != 0) {
            ref = ((long long (*)(long long))TESObjectREFR_GetInventoryChanges)((long long)this);
            if (ref != 0) InventoryChanges_InitScripts(ref);
        }
    }
}

// sub_1402e7640  name: TESObjectREFR::SetLightNodesOn  // src: GUESS (confidence: medium) (hides the lightOff node and shows lightOn, or the reverse; mines blink with it)
// Toggles bit 0 of the dword at +0xF4 on two lookups (offsets 0x258 and 0x220) under a2, set/clear by a3.
void TESObjectREFR::SetLightNodesOn(void* refr__p, bool show /* src: GUESS (medium) */) {
    SKD_FN(1402e7640);
    Obj* refr /* src: GUESS (medium) */ = (Obj*)refr__p;
    if (refr) {
        // First node: bit 0 follows 'show'.
        FixedStrings* keyA = FixedStrings_GetSingleton();  // src: GUESS (low)
        NiNode* nodeA = BSUtilities_GetObjectByName(refr, &keyA->lightOff, true);  // src: GUESS (low)
        if (nodeA) {
            unsigned int flagsA = nodeA->flags;  // src: GUESS (medium)
            unsigned int newFlagsA;  // src: GUESS (medium)
            if (show)
                newFlagsA = flagsA | 1;
            else
                newFlagsA = flagsA & 0xFFFFFFFE;
            nodeA->flags = newFlagsA;
        }
        // Second node: bit 0 is inverted relative to 'show'.
        FixedStrings* keyB = FixedStrings_GetSingleton();  // src: GUESS (low)
        NiNode* nodeB = BSUtilities_GetObjectByName(refr, &keyB->lightOn, true);  // src: GUESS (low)
        if (nodeB) {
            unsigned int flagsB = nodeB->flags;  // src: GUESS (medium)
            if (show)
                nodeB->flags = flagsB & 0xFFFFFFFE;
            else
                nodeB->flags = flagsB | 1;
        }
    }
}

// sub_1402e7700  name: TESObjectREFR::SetSpellEffectLight  // src: LE_MAP (?SetSpellEffectLight@TESObjectREFR@@QAEXPAVNiLight@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7700: TLS-tagged 0x10-byte node alloc (refcount a2), then sub_140169df0(self+0x70, node).
void* TESObjectREFR::SetSpellEffectLight(NiPointLight* refHandle /* src: GUESS (low) */) {
    SKD_FN(1402e7700);
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_1402e7700 tag((char*)base);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402e7700_node* node = (Struct_1402e7700_node*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (node) {
        node->refHandle = 0;
        if (refHandle) {
            _InterlockedIncrement((volatile long*)&refHandle->_refCount);
            node->refHandle = refHandle;
        }
        node->unk08 = 0xBF800000;
    }
    return ExtraDataList_SetSpellEffectLightPtr(&this->extraList, (long long)node);
}

// sub_1402f59b0  name: TESObjectREFR::FindOverlappedCells  // src: FO4_PDB (order: between 1402f58a0 and 1402f60c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 691, here 781)
// sub_1402f59b0: collects loaded cells from a worldspace cell map within an object's bounding radius
void TESObjectREFR::FindOverlappedCells(clib::BSScrapArray<void>* outList /* src: GUESS (medium) */) {
    SKD_FN(1402f59b0);
    TESObjectREFR* const self_ = this;
    if (outList->data != nullptr) {
        outList->size = 0;
    }

    Struct_1402f59b0_ws* ws = (Struct_1402f59b0_ws*)*(char**)&self_->parentCell;
    if (!ws) {
        ws = (Struct_1402f59b0_ws*)self_->GetSaveParentCell();
        if (!ws) {
            return;
        }
    }

    if ((ws->cellFlags & 1) != 0) {
        return;
    }

    TESWorldSpace* cellMap = (TESWorldSpace*)ws->cellMap;
    if (!cellMap) {
        return;
    }

    TESForm* baseObj = (TESForm*)*(char**)&self_->data.objectReference;
    float scale = (float)(self_->refScale) * 0.01f;
    if (baseObj && baseObj->formType == FormType::kNPC) {
        scale *= TESNPC_GetScaledHeight((char*)baseObj);
    }

    float radius = TESBoundObject_GetBoundSize(baseObj) * scale;
    float posX = self_->data.location.x;
    int minX = (int)FloorToFloat(posX - radius) >> 12;

    float posY = self_->data.location.y;
    int minY = (int)FloorToFloat(posY - radius) >> 12;

    int maxX = (int)FloorToFloat(posX + radius) >> 12;
    int maxY = (int)FloorToFloat(posY + radius) >> 12;

    {
        ScrapAllocFunctor fn(((char*)outList));
        BSTArrayBase_SetAllocSize(
            &outList->size,
            &fn.base.vftable,
            outList->capacity,
            (maxX - minX) * (maxY - minY),
            8);
    }

    if (minX <= maxX) {
        int curX = minX;
        do {
            int curY = minY;
            if (minY <= maxY) {
                int highX = (int)(int16_t)curX << 16;
                do {
                    unsigned key = (unsigned)highX | (uint16_t)curY;
                    Struct_1402f59b0_foundCell* foundCell = nullptr;
                    {
                        ReadLockGuard guard(&CellMapLock);
                        unsigned hash = 0;
                        BSCRC32_CRC_4Bytes(&hash, key);
                        CellMapEntry* table = (CellMapEntry*)cellMap->cellMap.entries;
                        if (table) {
                            CellMapEntry* entry = table + (hash & (cellMap->cellMap.capacity - 1));
                            if (entry->next != nullptr) {
                                CellMapEntry* sentinel = (CellMapEntry*)cellMap->cellMap.sentinel;
                                do {
                                    if (entry->key == key) {
                                        foundCell = (Struct_1402f59b0_foundCell*)entry->value;
                                        break;
                                    }
                                    entry = entry->next;
                                } while (entry != sentinel);
                            }
                        }
                    }

                    if (foundCell && (((foundCell->formFlags >> 3) & 1) != 0 || tls_saveLoad != 0)) {
                        ScrapAllocFunctor fn(((char*)outList));
                        unsigned idx = BSTArrayBase_AddUninitialized(
                            &outList->size,
                            &fn.base,
                            outList->capacity,
                            8);
                        if (idx != 0xFFFFFFFFu) {
                            ((char**)outList->data)[idx] = (char*)foundCell;
                        }
                    }
                    ++curY;
                } while (curY <= maxY);
            }
            ++curX;
        } while (curX <= maxX);
    }
}

// sub_1402e3c90  name: TESObjectREFR::GetEditorDead  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::GetEditorDead: the form flag 0x200 (starts dead) of a character reference; Resurrect and ResetInventory ask for it)
// Checks if a form is a TESObjectREFR (form type 0x3E) with form flag 0x200 set.
bool TESObjectREFR::GetEditorDead() {
    SKD_FN(1402e3c90);
    TESForm* self /* src: GUESS (high) */ = this;
    TESObjectREFR* ref = (self->formType == 0x3E) ? (TESObjectREFR*)self : nullptr;  // src: GUESS (medium)
    if (ref) {
        return (self->formFlags >> 9) & 1;  // 0x200 is bit 9 of formFlags
    }
    return false;
}

// sub_1402e3dc0  name: TESObjectREFR::GetObstacle  // src: COMMONLIB (vtable slot 0x1d: bool GetObstacle() const override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402e3dc0 -- TESObjectREFR: tail-forward to the base form's virtual slot 0x1d (+0xe8) with the remaining arguments
// (rdx/r8/r9) passed through untouched; 0 without a base.
char TESObjectREFR::GetObstacle(void* arg2__p, void* arg3__p, void* arg4__p) {
    SKD_FN(1402e3dc0);
    Opaque_1402e3dc0_arg2* queryFirst /* src: GUESS (low) */ = (Opaque_1402e3dc0_arg2*)arg2__p;
    Opaque_1402e3dc0_arg3* querySecond /* src: GUESS (low) */ = (Opaque_1402e3dc0_arg3*)arg3__p;
    Opaque_1402e3dc0_arg4* queryThird /* src: GUESS (low) */ = (Opaque_1402e3dc0_arg4*)arg4__p;
    TESBoundObject* baseForm = this->data.objectReference;  // src: GUESS (high) base form pointer at +0x40 (header types this as OBJ_REFR data)
    if (!baseForm) return 0;
    return ((char (*)(char*, void*, void*, void*))(*(const TESForm_vtbl**)((char*)baseForm))->GetObstacle)((char*)baseForm, queryFirst, querySecond, queryThird);  // class: RECORDED (receiver seen in the original game)
}

// sub_1402e4f00  name: TESObjectREFR::IsPromoted  // src: FO4_PDB (order: between 1402e48c0 and 1402e5060; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 93, here 109)
// sub_1402e4f00: lock a1+0x88, look up id 0x8c in a1+0x70, unlock, return (result && result->dword[+0x20] != 0)
bool TESObjectREFR::IsPromoted() {
    SKD_FN(1402e4f00);
    BaseExtraList* container = (BaseExtraList*)&this->extraList;  // src: GUESS (low) (sub-table passed to lookup)
    unsigned* lock = &this->extraList._lock._writerThread;  // src: GUESS (medium) (BSReadWriteLock at +0x88)
    try {
        BSReadWriteLock_LockForRead(lock);
        Struct_1402e4f00_result* result = (Struct_1402e4f00_result*)container->GetComponentByTypeId(0x8c);  // src: GUESS (medium) (lookup result)
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        return result && result->ownerCount != 0;
    } catch (...) {
        throw;
    }
}

// sub_1402e51c0  name: TESObjectREFR::CanBeEnableParent  // src: FO4_PDB (?CanBeEnableParent@TESObjectREFR@@SA_NPEAV1@_J@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 11.1)
// Checks a handle/object at self and ctx, swaps a handle slot via callees, releases the old ref; returns bool.
bool TESObjectREFR::CanBeEnableParent(TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(1402e51c0);
    Frame frame;  // src: GUESS (low)
    char slotBuf[8];  // src: GUESS (low)
    int selfHandle;  // src: GUESS (medium)
    int newHandle;  // src: GUESS (medium)
    int tmpHandle;  // src: GUESS (medium)
    int refHandle;  // src: GUESS (medium)
    bool ok;  // src: GUESS (high)

    // Acquire a handle for this; reuse the cached value when the low bits are clear.
    if (!this || (this->_refCount & 0x3ff) != 0) {
        ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))CreateRefHandle)((unsigned*)&selfHandle, this);
        refHandle = selfHandle;
    } else {
        refHandle = (BSUntypedPointerHandle_16_10_hNull);
        selfHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    if (!this || (this->formFlags & 0x4020) != 0)
        return false;

    TESBoundObject* baseObj = this->data.objectReference;  // src: GUESS (medium)
    unsigned char baseFormType = baseObj->formType;  // src: GUESS (medium)
    if (baseFormType == 0x22) {
        if ((!baseObj || !baseObj->IsMarker()) && !(int)this->TESForm::GetEditorIDLength())
            return false;
    } else if ((unsigned char)(baseFormType - 0x26) <= 1u) {
        return false;
    }

    ok = false;
    if (ctx) {
        int* slot = ctx->GetEnableStateParent((int*)slotBuf);  // src: GUESS (medium)
        frame.p = 0;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((unsigned*)slot, (char**)&frame.p);
        tmpHandle = refHandle;
        TESObjectREFR_SetEnableStateParent(ctx, &tmpHandle, 0);
        ok = (unsigned char)ctx->CheckEnableParentLoop() != 0;  // src: GUESS (low)
        // Swap in the new handle, then release the previously held ref.
        TESObjectREFR* oldRef = (TESObjectREFR*)(frame.p);  // src: GUESS (medium)
        if (!oldRef || (oldRef->_refCount & 0x3ff) != 0)
            ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))CreateRefHandle)((unsigned*)&newHandle, oldRef);
        else
            newHandle = (BSUntypedPointerHandle_16_10_hNull);
        TESObjectREFR_SetEnableStateParent(ctx, &newHandle, 0);
        if (oldRef) {
            if (((_InterlockedExchangeAdd((volatile long*)((long long)oldRef + 0x28), -1) - 1) & 0x3ff) == 0)
                ((BSHandleRefObject*)((long long)oldRef + 0x20))->DeleteThis();
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_1402e9130  name: TESObjectREFR::DetachWaterfallHavok  // src: LE_MAP (?DetachWaterfallHavok@TESObjectREFR@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 6.8)
// sub_1402e9130 -- PARTIAL. Owner-list maintenance: resolve a child object via vtbl[0x380] / vtbl[3] of the
// owner, look up the "+0xb4" attached record (sub_14017e840 / sub_14017fa30), scan the owner's child array (+0x118)
// for the entry whose +0x10 equals DAT_1431df330, follow its +0x40 -> vtbl[18] chain to a sub-object, and either
// use that or fall back to sub_140173ee0. Then toggle sub_140525010/sub_140525040 on it, remove the object from the
// list at p1->+0x60 (count +0x118, array +0x108, compaction via sub_140ce0980), and finally vtbl[58] on the owner.
long long TESObjectREFR::DetachWaterfallHavok() {
    SKD_FN(1402e9130);
    Struct_1402e9130_o* o = (Struct_1402e9130_o*)this->Get3D2();  // src: GUESS (medium)
    Struct_1402e9130_owner* owner = nullptr;  // src: GUESS (medium)
    if (o)
        owner = (Struct_1402e9130_owner*)((void* (*)(void*))((void**)o->unk00)[3])(o);

    ExtraPersistentCell* rec = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(&this->extraList, 0xb4);  // src: GUESS (medium)
    if (rec)
        ExtraDataList_RemoveExtra(&this->extraList, rec, 1);

    int idxFound = -1;  // src: GUESS (medium)
    Struct_1402e9130_obj* obj = nullptr;  // src: GUESS (medium)
    bool haveObj = false;  // src: GUESS (medium)
    if (owner) {
        unsigned int n = owner->childCount;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        Struct_1402e9130_child* foundChild = nullptr;  // src: GUESS (medium)
        do {
            if (i >= n) {
                if (!foundChild)
                    haveObj = false;
                break;
            }
            Struct_1402e9130_child* child = (Struct_1402e9130_child*)((char**)owner->children)[(size_t)i];  // src: GUESS (medium)
            if (child && child->name == cWaterfallCollisionNodeName) {
                idxFound = i;
                foundChild = child;
            }
            i++;
        } while (!foundChild);
        if (foundChild) {
            Struct_1402e9130_o* sub = foundChild->collisionObject;  // src: GUESS (medium)
            Struct_1402e9130_t* t = nullptr;  // src: GUESS (medium)
            if (sub)
                t = (Struct_1402e9130_t*)((void* (*)(void*))((void**)sub->unk00)[18])(sub);
            if (t && t->worldObject) {
                Struct_1402e9130_q* q = (Struct_1402e9130_q*)t->worldObject->unk10;  // src: GUESS (medium)
                char* e = q ? (char*)&q->phantomHolder : nullptr;  // src: GUESS (medium)
                if (e && *(void**)e) {
                    obj = (Struct_1402e9130_obj*)*(char**)(*(char**)e + 0x30);
                    haveObj = obj != nullptr;
                }
            }
        }
    }
    if (!haveObj) {
        obj = (Struct_1402e9130_obj*)sub_140173ee0(&this->extraList);
        if (!obj)
            goto finish;
    }

    BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(&obj->waterUpdateNode, 1);
    BGSWaterCollisionManager_RemoveNodeFromList(&obj->waterUpdateNode);

    {
        // Object list lives on the parent cell (list +0x108, count in spinLock slot +0x118).
        TESObjectCELL* cell = this->parentCell;  // src: GUESS (low)
        if (cell) {
            unsigned int cnt = ((*(clib::BSSpinLock*)&cell->waterfallObjects.size)).owningThread;  // src: GUESS (low)
            int found = -1;  // src: GUESS (medium)
            if (cnt != 0) {
                for (unsigned int k = 0; k < cnt; k++) {  // src: GUESS (medium)
                    if (*(char**)((char*)cell->waterfallObjects.data + (size_t)k * 8) == (char*)obj) {
                        found = k;
                        break;
                    }
                }
            }
            if (found != -1) {
                if (cnt == 1) {
                    if (cell->waterfallObjects.data)
                        ((*(clib::BSSpinLock*)&cell->waterfallObjects.size)).owningThread = 0;
                } else {
                    BSTArrayBase_MoveItems(&cell->waterfallObjects.size, cell->waterfallObjects.data, found, found + 1,  // src: GUESS (low)
                                           (int)cnt - found - 1, 8);
                    ((*(clib::BSSpinLock*)&cell->waterfallObjects.size)).owningThread = ((*(clib::BSSpinLock*)&cell->waterfallObjects.size)).owningThread - 1;
                }
            }
        }
    }

finish:
    if (owner && idxFound != -1)
        return ((long long (*)(void*, int))((void**)owner->unk00)[58])(owner, idxFound);
    return 0;
}

// sub_1401e64c0  name: TESForm::SetEmpty  // src: LE_MAP (matched by reading the code, confidence: high: sets flag 0x2000 on harvested flora; LE map and FO4 PDB name, same place among flag setters)
// Sets or clears bit 13 of the flags field at +0x10.
void TESObjectREFR::SetEmpty(bool isActive /* src: GUESS (high) */) {
    SKD_FN(1401e64c0);
    unsigned int* flags = &this->formFlags;
    if (isActive)
        *flags |= 0x2000u;
    else
        *flags &= ~0x2000u;
}

// sub_1402754c0  name: TESObjectREFR::ResetFloatToOne  // src: GUESS (confidence: low) (looks up a context object, then writes 1.0f to its +8 field; only caller is SkyrimScript::Disable)
// sub_1402754c0 -- r = sub_1402e7560(); if (r) r->[+8] (float) = 1.0f.
void TESObjectREFR::ResetFloatToOne() {
    SKD_FN(1402754c0);
    Struct_1402754c0_slot* slot = (Struct_1402754c0_slot*)sub_1402e7560(this);  // src: GUESS (low)
    if (slot != nullptr) {
        // +8 holds a float; store 1.0f
        slot->unk08 = 0x3f800000u;
    }
}

// sub_1402e4a20  name: TESObjectREFR::HasTemp3D  // src: FO4_PDB (TESObjectREFR::HasTemp3D, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool TESObjectREFR::HasTemp3D() {
    SKD_FN(1402e4a20);
    TESForm* self = (TESForm*)this;
    return ((self->formFlags >> 19) & 1) != 0;
}

// sub_1402e4a90  name: TESObjectREFR::IsParentCellFiltered  // src: GUESS (confidence: low) (reads parentCell +0x60 of TESObjectREFR; forwards to TES-taking filter with flag 1)
// Checks member at +0x60 and forwards it to sub_1401a2200 if non-null.
unsigned char TESObjectREFR::IsParentCellFiltered() {
    SKD_FN(1402e4a90);
    TESObjectCELL* obj = this->parentCell;
    if (!obj)
        return 0;
    return TES_IsCellLoaded(g_tes, obj, 1);
}

// sub_1402e5620  name: TESObjectREFR::CanLinkTo  // src: GUESS (confidence: low) (checks flag bit at +0x10, compares +0x60 to expected, then vfunc 0x1e8 on linked form at +0x40)
// sub_1402e5620: guarded vfunc-0x1e8 check on a1->+0x40; returns true when all guards pass
bool TESObjectREFR::CanLinkTo(void* expected__p) {
    SKD_FN(1402e5620);
    Struct_1402e5620_self* self /* src: GUESS (medium) */ = (Struct_1402e5620_self*)this;
    Opaque_1402e5620_expected* expected /* src: GUESS (medium) */ = (Opaque_1402e5620_expected*)expected__p;
    bool passed = false;  // src: GUESS (medium)
    if (self) {
        if ((((self->formFlags) >> 5) & 1) == 0 &&
            self->parentCell == expected) {
            char* linked = (char*)self->linked;  // src: GUESS (low)
            if (!linked || linked[0x1a] != 0x18 ||
                !(*(long long (**)(void*))(*(char**)linked + 0x1e8))(linked)) {
                passed = true;
            }
        }
    }
    return passed;  // src: GUESS (low)
}

// sub_1402e58b0  name: TESObjectREFR::HavokActivateCallback  // src: FO4_PDB (order: between 1402e5060 and 1402e5a60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 197, here 241)
// sub_1402e58b0: resolve node, bump refcount, dispatch through vtables, then release refcount (0x3ff batch free).
// static
int TESObjectREFR::HavokActivateCallback(NiNode* node /* src: GUESS (medium) */) {
    SKD_FN(1402e58b0);
    // FindReferenceFor3D resolves the reference that owns this node
    TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(node);  // src: GUESS (medium) resolved reference
    unsigned result = 0;  // src: GUESS (medium) return value accumulator
    if (ref) {
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        NiAVObject* child = 0;  // src: GUESS (medium) child node used for the virtual call
        NiAVObject* root3D = 0;  // src: GUESS (medium) 3D root of the reference
        TESObjectREFR* match = 0;  // src: GUESS (low) self when formType is 0x3e
        if (ref->formType == 0x3e)
            match = ref;
        if (!match && ref->parentCell) {
            root3D = ref->Get3D2();
            NiNode* cellRoot = TESObjectCELL_Get3D(ref->parentCell);  // src: GUESS (low) cell root node
            if (cellRoot && cellRoot->children.size > 4)
                child = (NiAVObject*)*(char**)((char*)cellRoot->children.data + 0x20);
            if (root3D && child)
                result = (*(unsigned (**)(void*, void*, bool))(*(char**)child + 0x1a8))(child, root3D, true);
            if (ref->parentCell) {
                unsigned long long outHandle;  // src: GUESS (low) out-parameter storage
                unsigned* handle = ref->GetHandle((unsigned*)&outHandle);  // src: GUESS (low) returned handle
                result = BSTHashMap_Remove_c99d0(handle);
            }
        }
    }
    if (ref) {
        // release: drop refcount and free when the low 10 bits reach zero
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1;
        if ((result & 0x3ff) == 0)
            result = ((unsigned int (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*ref))->DeleteThis)(&static_cast<BSHandleRefObject&>(*ref));
    }
    return result;
}

// sub_1402e69d0  name: TESObjectREFR::Create  // src: GUESS (confidence: medium) (calls MakeInventoryChanges, then runs the Init chain scripts, leveled items, container extra and ret)
// sub_1402e69d0: look up object via sub_14022b2e0; if non-null, run init/finish chain on it and return it.
InventoryChanges* TESObjectREFR::Create_1402e69d0(TESContainer* containerKey /* src: GUESS (low) */, TESQuest* extraData /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1402e69d0);
    InventoryChanges* inventory = this->MakeInventoryChanges();  // src: GUESS (medium) (MakeInventoryChanges returns the changes object)
    if (inventory) {
        // Populate the container from its arguments before running the init chain.
        inventory->AddContainerItems(containerKey, extraData, flags);
        inventory->InitLeveledItems();
        inventory->InitFromContainerExtra();
        ((void (*)(InventoryChanges* self))InventoryChanges_InitScripts)(inventory);
    }
    return inventory;
}

// sub_1402e87b0  name: TESObjectREFR::PruneInventoryChanges  // src: GUESS (confidence: low) (looks up a container from arg, then calls InventoryChanges::RemoveNonAliasItems on it if found)
// sub_1402e87b0 -- r = sub_14022b2c0(); if (r) sub_14022d840(r).
void TESObjectREFR::PruneInventoryChanges() {
    SKD_FN(1402e87b0);
    Actor* self /* src: GUESS (low) */ = (Actor*)this;
    InventoryChanges* found = (InventoryChanges*)((void* (*)(void*))TESObjectREFR_GetInventoryChanges)(self);  // src: GUESS (low)
    if (found)
        found->RemoveNonAliasItems();
}

// sub_1402ef7d0  name: TESObjectREFR::GetDeathObject  // src: FO4_PDB (order: between 1402ef7a0 and 1402ef800; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 32)
// sub_1402ef7d0 -- r = sub_140171370(p + 0x70); return r ? r->+0x18 (qword) : 0.
unsigned long long TESObjectREFR::GetDeathObject() {
    SKD_FN(1402ef7d0);
    Struct_1402ef7d0_self* self /* src: GUESS (low) */ = (Struct_1402ef7d0_self*)this;
    Struct_1402ef7d0_entry* entry = (Struct_1402ef7d0_entry*)ExtraDataList_GetDismembermentExtra(&self->extraList);  // src: GUESS (low)
    if (entry)
        return entry->deathObject;
    return 0;
}

// sub_1402f1050  name: TESObjectREFR::SetPositionX  // src: GUESS (confidence: medium) (writes x, copies y/z, calls SetPosition)
void TESObjectREFR::SetPositionX(float x /* src: GUESS (medium) */) {
    SKD_FN(1402f1050);
    Obj* self = (Obj*)this;
    TESObjectREFR* base = (TESObjectREFR*)self;  // src: GUESS (medium)
    base->data.location.x = x;
    float pos[3];  // src: GUESS (high)
    pos[1] = base->data.location.y;
    pos[2] = base->data.location.z;
    pos[0] = x;
    TESObjectREFR_SetLocationOnReference(self, pos);
}

// sub_1402f1090  name: TESObjectREFR::SetPositionY  // src: GUESS (confidence: medium) (writes y to +0x58, rebuilds {x,y,z} from +0x54/+0x5c, then calls SetPosition)
// sub_1402f1090: store pos.y-ish float at +0x58, build {+0x54, value, +0x5c} and call sub_1402f0ef0
void TESObjectREFR::SetPositionY(float y /* src: GUESS (medium) */) {
    SKD_FN(1402f1090);
    Obj* self = (Obj*)this;
    TESObjectREFR* base = (TESObjectREFR*)self;  // src: GUESS (medium)
    base->data.location.y = y;
    float z = base->data.location.z;  // src: GUESS (low)
    float x = base->data.location.x;  // src: GUESS (low)
    float pos[3];  // src: GUESS (medium)
    pos[0] = x;
    pos[2] = z;
    pos[1] = y;
    // calls TESObjectREFR::SetPosition (sub_1402f0ef0)
    TESObjectREFR_SetLocationOnReference(self, pos);
}

// sub_1402f40a0  name: TESObjectREFR::GetDistanceFromPoint  // src: FO4_PDB (order: between 1402f4060 and 1402f41e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 62, here 57)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402f40a0: Euclidean distance between point at (rcx + 0x54) and point at rdx
float TESObjectREFR::GetDistanceFromPoint(const float* targetVector /* src: GUESS (high) */) {
    SKD_FN(1402f40a0);
    const float* ownVector = (const float*)this;
    float dx = targetVector[0] - ownVector[0x15];
    float dy = targetVector[1] - ownVector[0x16];
    float dz = targetVector[2] - ownVector[0x17];
    return sqrtf((dy * dy + dx * dx) + dz * dz);
}

// sub_1403000e0  name: TESObjectREFR::GetMagnitude  // src: GUESS (confidence: low) (computes a float from object at +0x40 by type byte, caches result into +0x68->+0x24)
// Float getter/updater for the object at +0x40 (type byte 0x1f/0x22/0x32 selects the value source); stores result to +0x68->+0x24.
float TESObjectREFR::GetMagnitude() {
    SKD_FN(1403000e0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    Struct_1403000e0_obj* obj = (Struct_1403000e0_obj*)self->data.objectReference;  // src: GUESS (medium) object at +0x40
    if (obj->typeByte != 0x1f)
        return 0.0f;
    float value = ExtraDataList_GetLightEndDistanceCap((TESObjectREFR*)&self->extraList);  // src: GUESS (medium) cached value probe; known as TESObjectREFR::GetExtraFloatValue
    if (value != 0.0f)
        return value;  // src: GUESS (low)
    Struct_1403000e0_output* target = (Struct_1403000e0_output*)self->loadedData;  // src: GUESS (medium) output holder
    if (target) {
        value = target->radius;
        if (!(value < 0.0f))
            return value;  // src: GUESS (low)
    }
    float result = 0.0f;  // src: GUESS (medium) accumulated result
    if ((self->formFlags >> 13) & 1)
        result = ExtraDataList_GetRadius(&self->extraList);  // TESObjectREFR::GetExtraFloatValue
    obj = (Struct_1403000e0_obj*)self->data.objectReference;
    unsigned char typeByte = obj->typeByte;  // src: GUESS (high) type byte at +0x1a
    if (typeByte == 0x1f) {
        unsigned extra = ((TESObjectLIGH*)obj)->data_E0.radius;  // src: GUESS (medium) integer bonus
        float base = ExtraDataList_GetRadius(&self->extraList);  // src: GUESS (medium) base value; TESObjectREFR::GetExtraFloatValue
        result = base + (float)(long long)extra;
    } else if (typeByte == 0x22) {
        if ((void*)obj == pMapMarker) {
            float rawValue = ExtraDataList_GetRadius(&self->extraList);  // src: GUESS (medium) raw value; TESObjectREFR::GetExtraFloatValue
            result = rawValue;
            bool inRange;  // src: GUESS (low) clamp range check
            if (rawValue > 0.0f)
                inRange = rawValue < kFloat_0p001;
            else
                inRange = rawValue > kFloat_Neg0p001;
            if (inRange)
                result = (float)iMapMarkerRevealDistance;
        }
    } else if (typeByte == 0x32) {
        Struct_1403000e0_linked* linked = (Struct_1403000e0_linked*)(*(char**)&((BGSProjectile*)obj)->data_80.light);  // src: GUESS (medium) linked object
        result = 0.0f;
        if (linked)
            result = (float)(long long)(unsigned)linked->unkE4;
        float baseValue = ExtraDataList_GetRadius(&self->extraList);  // src: GUESS (medium) base value; TESObjectREFR::GetExtraFloatValue
        result = result + baseValue;
    }
    Struct_1403000e0_output* output = (Struct_1403000e0_output*)self->loadedData;  // src: GUESS (medium) output holder
    if (output)
        output->radius = result;
    return result;
}

// sub_140300ed0  name: TESObjectREFR::CallObjectReference  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
int TESObjectREFR::CallObjectReference() {
    SKD_FN(140300ed0);
    return TESValueForm_GetFormValue(this->data.objectReference);
}

// sub_1407e8440  name: TESObjectREFR::RefreshSounds  // src: GUESS (confidence: low) (stops two handles on self, then for each of two base-object sound slots gets a handle from BSAudioMa)
// Byte-offset arithmetic on base is kept as char* so the +0xd8/+0xe4 offsets stay exact.
// sub_1407e8440: init two sub-objects at a1+0xd8/+0xe4, then per-slot update loop over a1->+0x40 pair.
void TESObjectREFR::RefreshSounds() {
    SKD_FN(1407e8440);
    Struct_1407e8440_base* base /* src: GUESS (medium) */ = (Struct_1407e8440_base*)this;
    TESObjectREFR* const self = (TESObjectREFR*)base;  // src: GUESS (high)
    char* handleA = (char*)&base->unkD8;  // src: GUESS (medium)
    BSSoundHandle_Stop(handleA);
    BSSoundHandle_Stop(&base->unkE4);
    Struct_1407e8440_objRef* objRef = (Struct_1407e8440_objRef*)self->data.objectReference;  // src: GUESS (medium)
    if (objRef) {
        char* objSlots[2];  // src: GUESS (medium)
        char* handleSlots[3];  // src: GUESS (medium)
        handleSlots[1] = (char*)&base->unkE4;
        objSlots[0] = objRef->unkA0;
        handleSlots[0] = handleA;
        objSlots[1] = objRef->unkA8;
        unsigned slot = 0;  // src: GUESS (medium)
        unsigned remaining = 2;  // src: GUESS (medium)
        do {
            Struct_1407e8440_slotObj* slotObj = (Struct_1407e8440_slotObj*)objSlots[slot];  // src: GUESS (medium)
            if (slotObj) {
                char* handle = handleSlots[slot];  // src: GUESS (medium)
                BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium)
                audioMgr->GetSoundHandle((int*)handle, &slotObj->soundDescriptor, 0x10);
                NiNode* followNode = TESObjectREFR_Get3D2(self);  // src: GUESS (medium)
                if (followNode) {
                    BSSoundHandle_SetPosition_c99c0(handle, self->data.location.x, self->data.location.y, self->data.location.z);
                    BSSoundHandle_SetObjectToFollow(handle, followNode);
                }
                BSSoundHandle_Play(handle);
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
}

// sub_1408f3550  name: TESObjectREFR::GetRandomizedBoundThreshold  // src: GUESS (confidence: low) (scales self's GetBoundRadius, adds a random offset in [lo,hi], returns the max)
// sub_1408f3550: computes randomized threshold using thread-safe lazy-initialized RNG and returns max with scaled value
float TESObjectREFR::GetRandomizedBoundThreshold() {
    SKD_FN(1408f3550);
    Actor* self = (Actor*)this;
    float hi = fCombatStrafeDistanceMax;
    float lo = fCombatStrafeDistanceMin;
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            try {
                MersenneTwister_ctor(g_MersenneTwister);
                ((int (*)(void (*func)(void)))crt_atexit)(AtExit_SharedRandomGenerator);
            } catch (...) {
                throw;
            }
            ((void (*)(void* guard))crt_Init_thread_footer)(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);
    float randVal = (float)r * 2.3283064365386963e-10f * (hi - lo) + lo;
    float scale = fCombatStrafeMinDistanceRadiusMult;
    float val = self->GetBoundRadius() * scale;
    return val > randVal ? val : randVal;
}
