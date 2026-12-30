// TESNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESNPC.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESNPC.cpp.
#include "types/TESFullName.h"
#include "types/BSShaderProperty.h"
#include "types/Struct_140ef51b0.h"
#include "types/Struct_140432b90.h"
#include "types/Struct_1403c5b80.h"
#include "types/AIProcess.h"
#include "types/TESNPC.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "types/BGSListForm.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "types/MemoryManager.h"
#include "types/BGSRelationship.h"
#include "types/TESNPCRelationshipArray.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSColorForm.h"
#include "types/BGSTextureSet.h"
#include "types/BGSHeadPart.h"
#include "types/TESFile.h"
#include "types/TESRace.h"
#include "types/BSFaceGenNiNode.h"
#include <math.h>
#include "types/NiNode.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/InventoryChanges.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/FixedStrings.h"
#include "types/BSShaderMaterial.h"
#include "types/BSTriShape.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/NiObjectNET.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_140227f70.h"
#include "types/BipedAnim.h"
#include "types/InventoryEntryData.h"
#include "types/BGSEquipSlot.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESClass.h"
#include "types/_nested.h"
#include "types/Struct_1403c8700.h"
#include "types/TESModel.h"
#include "types/BSFaceGenManager.h"
#include "skd_ints.h"
#include "types/Struct_1403e6620.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/BSDynamicTriShape.h"
#include "types/_nested.h"
#include "types/Struct_14027eb80.h"
#include "types/TESBoundObject.h"
#include "types/Struct_1403c97f0.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/TESActorBaseData.h"
#include "types/TESModelTri.h"

namespace {
// Struct_1403c39c0_race_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c39c0_race_h {
    unsigned char _pad_0[0x4A8];
    unsigned char faceRelatedData[0x8];  // 4A8  src: GUESS (low) (field of TESRace)
};
}

namespace {
// Struct_TESNPC_headRelatedData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TESNPC_headRelatedData {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1403c3ec0_g_TESNPC_UpdateNeck_pEntry_2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403c3ec0_g_TESNPC_UpdateNeck_pEntry_2_el {
    unsigned char headEntry[0x10];          // 00  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403c66f0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c66f0_data_el {
    signed char skillValueID;                  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];          // 01
};
}

namespace {
// Struct_1403c66f0_bonus_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c66f0_bonus_el {
    unsigned char skillBonus;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];          // 01
};
}

namespace {
// Struct_1403c66f0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403c66f0_a1_el {
    unsigned char weightNode[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1403b06b0_InsertSorted_cur: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_1403b06b0_InsertSorted_cur {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    char* unk08;                        // 08
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b06b0_InsertSorted_cur) == 0x18, "Struct_1403b06b0_InsertSorted_cur layout");
}

namespace {
// Struct_1403b06b0_InsertSorted_last: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403b06b0_InsertSorted_last {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403b06b0_InsertSorted_last) == 0x18, "Struct_1403b06b0_InsertSorted_last layout");
}

namespace {
// Struct_1404342a0_part: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404342a0_part {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modelPath[0xE0];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char name[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404342a0_part) == 0x120, "Struct_1404342a0_part layout");
}

namespace {
// Struct_1403bf230_table_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bf230_table_2 {
    unsigned char _pad_0[0x4C];
    unsigned char firstPresets[0x8];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lastPresets[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403bf230_table_2) == 0x58, "Struct_1403bf230_table_2 layout");
}

namespace {
// Struct_1403c14a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c14a0_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c14a0_p) == 0x10, "Struct_1403c14a0_p layout");
}

namespace {
// Struct_1403c5400_ownerRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c5400_ownerRef {
    unsigned char _pad_0[0xF8];
    char* aiProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c5400_ownerRef) == 0x100, "Struct_1403c5400_ownerRef layout");
}

namespace {
// Struct_1403bebf0_relationships: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bebf0_relationships {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403bebf0_relationships) == 0x18, "Struct_1403bebf0_relationships layout");
}

namespace {
// Struct_1403bf230_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf230_table {
    unsigned long long morphValues;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1403bf230_table) == 0x50, "Struct_1403bf230_table layout");
}

namespace {
// Struct_1403bf330_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf330_record {
    unsigned long long morphValues;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1403bf330_record) == 0x50, "Struct_1403bf330_record layout");
}

namespace {
// Struct_1403c66f0_nodeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c66f0_nodeB {
    unsigned int actorValueID;                 // 00  src: GUESS (medium)
    unsigned int valueB;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c66f0_nodeB) == 0x8, "Struct_1403c66f0_nodeB layout");
}

namespace {
// Struct_1404342a0_addRefObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404342a0_addRefObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404342a0_addRefObj) == 0xC, "Struct_1404342a0_addRefObj layout");
}

namespace {
// Struct_1404342a0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404342a0_refCounted {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1404342a0_refCounted) == 0xC, "Struct_1404342a0_refCounted layout");
}
struct ProcessLists;
struct TES;

// Opaque_1403c39c0_scrapArray__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c39c0_scrapArray__p;

// Opaque_1403ca2e0_visit__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ca2e0_visit__p;

// Opaque_1403be960_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403be960_handler;

// Opaque_1403bea80_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403bea80_lookup;

// Opaque_1403c14a0_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c14a0_outPtr;

namespace {
// Struct_1403bee40_rel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bee40_rel {
    unsigned char _pad_0[0x28];
    void* otherNPC;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403bee40_rel) == 0x30, "Struct_1403bee40_rel layout");
}

namespace {
struct Struct_1403c39c0_nodeArray;
}
namespace {
// Struct_1403c39c0_subTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c39c0_subTable {
    unsigned char _pad_0[0xC0];
    Struct_1403c39c0_nodeArray* nodeArray;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c39c0_subTable) == 0xC8, "Struct_1403c39c0_subTable layout");
}

namespace {
// Struct_1403c8700_layer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8700_layer {
    unsigned int tintColor;                 // 00  src: GUESS (low)
    unsigned short tintIndex;               // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1403c8700_layer) == 0x8, "Struct_1403c8700_layer layout");
}

namespace {
// Struct_1403c8700_layerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c8700_layerData {
    unsigned char _pad_0[0x30];
    unsigned int tintColor;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403c8700_layerData) == 0x38, "Struct_1403c8700_layerData layout");
}

namespace {
// Struct_1403c87b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c87b0_entry {
    unsigned char _pad_0[0x4];
    unsigned short tintIndex;  // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    signed char tintPercent;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403c87b0_entry) == 0x10, "Struct_1403c87b0_entry layout");
}

namespace {
// Struct_1403c87b0_raceRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c87b0_raceRecord {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1403c87b0_raceRecord) == 0x40, "Struct_1403c87b0_raceRecord layout");
}
extern "C" void ProcessLists_IterateMobs(void* a, void* b);  // 14077ece0
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" char DAT_14185a538[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct IterLocal {
    void* vt;
    int state;
    int pad;
    void* obj;
    unsigned char flag;
};
}
extern "C" int TESActorBase_GetSex(void*);  // 1403afeb0
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" int BSFixedString_length(void*);  // 140eb1380
extern "C" void ExtraDataList_GetExtraAliasInstanceArray(char* key /* src: GUESS (low) */);  // 1401728d0
struct BSStringPool__Entry;
struct NiUpdateData;
extern "C" long long ExtraAliasInstanceArray_FindSpectatorOverrideInteruptPackage(char* self, Actor* arg);  // 140187ab0
extern "C" long long ExtraAliasInstanceArray_FindCorpseOverrideInteruptPackage(ExtraAliasInstanceArray* self, Actor* arg);  // 140187c30
extern "C" void* ExtraAliasInstanceArray_FindEnterCombatOverrideInteruptPackage(void*, Actor*);  // 140187f30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417e16e8[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int BGSRelationship_GetRelationshipLevel_a4a80(char* a);  // 1403a4a80
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" char DAT_14209c9d0[];
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" char TESFile_TestRecordFlagsBit9(void*);  // 1401ce420
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool TESRace_GetIsVampire(TESRace* t);  // 1403e89d0
extern "C" void BSFaceGenManager_ApplyCharGenMorphToHead(void* self, void* a2, BSFaceGenNiNode* faceNode, TESNPC* npc, void* a5, float a6);  // 1404329e0
struct TESAmmo;
struct TESObjectWEAP;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
#pragma comment(linker, "/alternatename:sub_140eb1100_arg=sub_140eb1100")
extern "C" void sub_140eb1100_arg(char** obj);
extern "C" void* DAT_14219e5e0;
extern "C" char* DAT_14209c860[];
struct Rec_14209c690 {
    int tag;
    int pad;
    const char* a;
    const char* b;
};
extern "C" Rec_14209c690 DAT_14209c690[];
namespace {
struct Str {
    char* p;
    Str() {}
    ~Str() { sub_140eb1100_arg(&p); }
};
}
extern "C" const char* DAT_14209c698[];
extern "C" const char* DAT_14209c6a0[];
extern "C" void BSFaceGenManager_ApplyCharGenMorphToHeadPart(char* owner, char* a2, char* ref, void* a4, float a5);  // 140432a20
namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)&data); }
};
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char BSTHashMap_RemoveAndGet_c9b90(void* tbl, void* t2, unsigned h, void* key, void* out);  // 1403c9b90
extern "C" void QueueNiRefObjectForDeferredRelease(void** pp);  // 140eec430
extern "C" char DAT_14209c960[];
extern "C" void* DAT_14209c980;
namespace {
__forceinline void RelB(NiRefObject* o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
struct RefB {
    void* p;
    __forceinline RefB() : p(0) {}
    __forceinline ~RefB() {
        if (p != 0) RelB((NiRefObject*)p);
    }
};
}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
extern "C" void* TESObjectREFR_GetInventoryChanges(void*);  // 14022b2c0
extern "C" void BSDismemberSkinInstance_EnableAllParts(void*, void*);  // 140ef6820
extern "C" char* sub_1403e6620(TESForm*, unsigned, int);
extern "C" void HideHeadPartGeometry_cc770(NiAVObject*, TESRace*, bool);  // 1403cc770
extern "C" void sub_1403ca230(void*, void*);
extern "C" char str_14185f378[];
namespace {
struct DismRec {
    void* owner;
    void* limb;
    char bit;
};
}
namespace {
// Struct_1403c34c0_proc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c34c0_proc {
    void* unk00;  // 00
    unsigned char _pad_8[0x98];
    void* tintTexture;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c34c0_proc) == 0xA8, "Struct_1403c34c0_proc layout");
}
namespace {
// Struct_1403c34c0_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c34c0_extra {
    void* unk00;  // 00
    unsigned char _pad_8[0x70];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_1403c34c0_extra) == 0x80, "Struct_1403c34c0_extra layout");
}
extern "C" void TES_CreateTextureImage(void* slotOwner /* src: GUESS (low) */, void* path /* src: GUESS (low) */, void** outRef /* src: GUESS (medium) */, void* arg4 /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 1401a44d0
extern "C" char DAT_1433d49d8[];
extern "C" TES* DAT_1432303b8;
namespace {
struct Name19 {
    char* buf;  // src: GUESS (low)
    explicit Name19(void* s /* src: GUESS (low) */) { BSFixedString_ctor_b0f90((char**)this, (const char*)s); }
    ~Name19() { BSFixedString_Release((clib::BSFixedString*)this); }  // retail 0x1403c368f: rcx = &g (rsp+0x38)
};
}
namespace {
// Struct_1403c39c0_nodeArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c39c0_nodeArray {
    void* nodeIt;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403c39c0_nodeArray) == 0x18, "Struct_1403c39c0_nodeArray layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {

struct Pair {
    void* arr;
    unsigned* mask;
};

struct IAllocatorFunctor_1403c39c0 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1403c39c0(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1403c39c0() { vtbl = vtbl_1417e1408; }
};

struct ScrapArray {
    void* pad0;
    long long* data;
    unsigned cap;
    unsigned pad1;
    unsigned size;
};

}
extern "C" unsigned long long sub_1403ca1b0(long long* self, void* a);
extern "C" bool BGSHeadPart_GetMustHeadPartBeUnique(int value);  // 140390a50
namespace {
// Struct_1403c3cb0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c3cb0_o {
    unsigned char _pad_0[0x6C];
    float positionX;                        // 6C  src: GUESS (medium)
    float positionY;                        // 70  src: GUESS (medium)
    float positionZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c3cb0_o) == 0x78, "Struct_1403c3cb0_o layout");
}
typedef unsigned long long u64;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void RecurseAndAddObjectsToPalette(void* a, void* b);  // 140eff550
extern "C" bool BucketTable_InsertOrAssign(char* self, u64* key, char** valueRef);  // 1403cae40
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" void Character_SetFaceGenData(Actor* self, void* form, void* ext);  // 14073a160
extern "C" unsigned DAT_14209c964;
extern "C" char* PTR_DAT_14209c970;
namespace {
// Struct_1403c3ec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c3ec0_node {
    long long npc;                    // 00  src: GUESS (medium)
    long long ref;                    // 08  src: GUESS (low)
    Struct_1403c3ec0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c3ec0_node) == 0x18, "Struct_1403c3ec0_node layout");
}
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool ExtraDataList_IsWorn(char* self, char a, char b);  // 140164630
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" void BipedAnim_SetBipedAmmo(BipedAnim* self, TESAmmo* form);  // 14021ad20
extern "C" char* InventoryEntryData_DeepCopy(char* self, char* src);  // 140227f70
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void AIProcess_SetEquippedItem(char* self, TESForm* a, BGSEquipSlot* b);  // 1406eb1a0
extern "C" InventoryEntryData* AIProcess_GetCurrentWeapon(char* self, bool flag);  // 140720660
extern "C" InventoryEntryData* AIProcess_GetEquippedSlotIfType0x1f(char* self, bool flag);  // 1407206c0
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" char AIProcess_SetCurrentTorch(char* self, char* v, char flag);  // 140720ba0
namespace {
struct AllocObj {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline AllocObj(char* a4) { InventoryEntryData_DeepCopy((char*)this, a4); }
};
}
extern "C" void BipedAnim_InitNaked(char* a, TESRace* b, char* c, int d);  // 140218730
extern "C" void AIProcess_ClearAll3DUpdateFlags(char* a);  // 140724640
extern "C" void BipedAnim_LoadBipedParts(char* a, float b, bool c);  // 140218e50
static __forceinline unsigned long long sat8(unsigned long long n) {
    unsigned long long hi;
    unsigned long long lo = _umul128(8, n, &hi);
    return hi ? 0xffffffffffffffffULL : lo;
}
namespace {
// Struct_1403c5b80_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c5b80_srcBytes {
    unsigned char _pad_0[0x8];
    long long headParts;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403c5b80_srcBytes) == 0x20, "Struct_1403c5b80_srcBytes layout");
}
extern "C" void TESNPC_CopyHeadPartsFrom(TESNPC* self, long long srcEntries, unsigned long long count, long long* arrayData, unsigned* arrayCount);  // 1403c5960
namespace {
// Struct_1403c66f0_nodeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403c66f0_nodeA {
    unsigned int actorValueID;                 // 00  src: GUESS (medium)
    unsigned int weight;                 // 04  src: GUESS (medium)
    void* previousNode;                        // 08  src: GUESS (low)
    void* nextNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c66f0_nodeA) == 0x18, "Struct_1403c66f0_nodeA layout");
}
extern "C" char* NPCAutoCalc_GetAVWeightPairPool();  // 1403c9480
extern "C" unsigned short TESActorBaseData_func(char* a);  // 1401dd3b0
extern "C" int InsertNodeByPriority(void* head, char* node, unsigned id, TESForm* cls);  // 1403cc8f0
extern "C" void NPCAutoCalc_DistributePoints(TESNPC* self, int level, void* head, unsigned count, int total, int extra);  // 1403cc200
extern "C" int DAT_14209ca2c;
extern "C" int DAT_14209ca70;
extern "C" int DAT_14209ca60;
extern "C" int DAT_14209cab8;
extern "C" int DAT_14209ca88;
extern "C" int DAT_14209caa0;
extern "C" float DAT_1420a8f60;
extern "C" float DAT_1420a8f78;
namespace {
struct TagScope_1403c66f0 {
    unsigned old;
    __forceinline explicit TagScope_1403c66f0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1403c66f0() { core1_tlsAllocTag = old; }
};

// stat-list node: {u32 id; u32 value; node* prev; node* next}, kept sorted by value (insert before the first
// node whose value is <= the new node's value)
__forceinline void InsertSorted(char*& head, char* nodeArg) {
    Struct_1403b06b0_InsertSorted_cur* node = (Struct_1403b06b0_InsertSorted_cur*)nodeArg;
    char first = 1;
    Struct_1403b06b0_InsertSorted_cur* cur = (Struct_1403b06b0_InsertSorted_cur*)head;
    while (first) {
        char* next = cur->next;
        Struct_1403b06b0_InsertSorted_last* last = (Struct_1403b06b0_InsertSorted_last*)cur;
        if (cur->unk04 <= node->unk04) {
            if ((char*)cur == head)
                head = (char*)node;
            node->unk08 = cur->unk08;
            node->next = (char*)cur;
            Struct_1403b06b0_InsertSorted_last* p = (Struct_1403b06b0_InsertSorted_last*)cur->unk08;
            if (p)
                p->unk10 = (char*)node;
            cur->unk08 = (char*)node;
            first = 0;
        }
        cur = (Struct_1403b06b0_InsertSorted_cur*)next;
        if (!next) {
            if (first && last) {
                last->unk10 = (char*)node;
                node->unk08 = (char*)last;
                node->next = nullptr;
            }
            break;
        }
    }
}
}
extern "C" float RaceTintingTemplateEntry_GetDefaultTintingValue(char* t);  // 1403cc660
extern "C" float DAT_141b5bdd0;
extern "C" char DAT_1420b06b8;
namespace {
// Struct_1403ca2e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca2e0_entry {
    unsigned char _pad_0[0x6C];
    unsigned int bitIndex;                 // 6C  src: GUESS (low)
    void* extraParts;                        // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned int childCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1403ca2e0_entry) == 0x88, "Struct_1403ca2e0_entry layout");
}
struct IAllocatorFunctor_1403ca2e0 {
    void* vftable;
    void* arr;
};
extern "C" int VisitNodeTreeRecursive_cb8b0(long long* ctx, char* node);  // 1403cb8b0
namespace {
struct AF : IAllocatorFunctor_1403ca2e0 {
    AF(void* a) {
        vftable = vtbl_1417efb40;
        arr = a;
    }
    ~AF() {
        vftable = vtbl_1417e1408;
    }
};
struct Set {
    void* pad;
    void** data;
    unsigned cap;
    unsigned pad2;
    unsigned count;
};
struct Pair_1403ca2e0 {
    Set* set;
    unsigned* mask;
};
}
namespace {
// Struct_1404342a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404342a0_ctx {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404342a0_ctx) == 0x20, "Struct_1404342a0_ctx layout");
}
struct RefObj;
extern "C" void BSFaceGenManager_GetFaceGenModel(BSFaceGenManager* self, void* key, void* src, RefObj** out, bool load, bool flag);  // 140432630
extern "C" unsigned char BSFaceGenModel_ApplyMorphToExistingMesh(char* self, void* p2, void** obj, void** pp, float p5, unsigned char p6);  // 140435600
namespace {
// Struct_1401ddfe0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ddfe0_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401ddfe0_arr) == 0x18, "Struct_1401ddfe0_arr layout");
}
extern "C" char BSTArray_CopyTo(const void* src, void* dst) throw(...);  // 1401de0b0
namespace {
struct TagScope_1401ddfe0 {
    unsigned old;
    __forceinline TagScope_1401ddfe0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401ddfe0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" const char* TESRace_GetModel(TESRace* obj, unsigned v);  // 1403e3650
extern "C" char DAT_141b58020[];
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
// Opaque_140187db0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140187db0_self;
extern "C" long long ExtraAliasInstanceArray_FindGuardWarnOverrideInteruptPackage(char* self, Actor* arg);  // 140187db0
extern "C" void BGSRelationship_FindBestAndWorst(void* obj, void* out);  // 1403c9eb0
namespace {
struct Out {
    unsigned long long lo;
    unsigned long long hi;
    unsigned int a;
    int b;
};
}
extern "C" float DAT_141b5be44;
extern "C" float DAT_14185f4d4;
namespace {
// Struct_1403bf5e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf5e0_entry {
    unsigned char _pad_0[0x6C];
    unsigned int type;  // 6C  src: GUESS (low) (field of BGSHeadPart)
};
static_assert(sizeof(Struct_1403bf5e0_entry) == 0x70, "Struct_1403bf5e0_entry layout");
}
namespace {
struct Struct_1403bf670_charInfo;
}
namespace {
// Struct_1403bf670_charInfo_1403bf670: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf670_charInfo_1403bf670 {
    unsigned char _pad_0[0x30];
    unsigned int headFormID;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1403bf670_charInfo_1403bf670) == 0x38, "Struct_1403bf670_charInfo layout");
}
namespace {
// Struct_1403bf670_raceEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403bf670_raceEntry {
    unsigned char _pad_0[0xB8];
    Struct_1403bf670_charInfo_1403bf670* charInfo;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1403bf670_raceEntry) == 0xC0, "Struct_1403bf670_raceEntry layout");
}
extern "C" bool BGSHeadPart_GetIsValidForRace(BGSHeadPart* a, TESForm* b);  // 140390a20
namespace {
// Struct_1403bfd30_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403bfd30_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403bfd30_vtbl) == 0x10, "Struct_1403bfd30_vtbl layout");
}
namespace {
struct RefObj_1403bfd30 {
    Struct_1403bfd30_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj_1403bfd30* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" BSFaceGenMorphDataHead* BSFaceGenUtils_GetFaceGenMorphDataHead(BSDynamicTriShape*);  // 14043b2e0
extern "C" void BSFaceGenMorphDataHead_ApplyMorph_38370(BSFaceGenMorphDataHead* self, int kind, unsigned idx, BSDynamicTriShape* p, float f);  // 140438370
namespace {
struct Struct_1403c5590_form;
}
namespace {
// Struct_1403c5590_form_1403c5590: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c5590_form_1403c5590 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403c5590_form_1403c5590) == 0x8, "Struct_1403c5590_form layout");
}
namespace {
// Struct_1403c5590_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c5590_rec {
    unsigned char _pad_0[0x10];
    Struct_1403c5590_form_1403c5590* form;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c5590_rec) == 0x18, "Struct_1403c5590_rec layout");
}
extern "C" char vtbl_1417e16e8[];
namespace {
struct Fn {
    void* vt;
    void* arr;
    ~Fn() { vt = vtbl_1417e1408; }
};
}
namespace {
// Struct_1403c5690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c5690_p {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403c5690_p) == 0x48, "Struct_1403c5690_p layout");
}
// Opaque_14027eb80_firstResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027eb80_firstResult;
extern "C" TESObjectARMO* sub_1401e0ea0(void* self, TESNPC* p2, int i);
extern "C" TESBoundObject* Actor_FindBestWeapon(void* self, TESNPC* p2);  // 1401e0de0
// Opaque_1403c5eb0_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c5eb0_oldPtr;
namespace {
// Struct_1403c5eb0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c5eb0_slot {
    void* headPart;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c5eb0_slot) == 0x8, "Struct_1403c5eb0_slot layout");
}
namespace {
struct IAllocatorFunctor_1403c5eb0;
struct ScrapArray_1403c5eb0;
}
extern "C" void TESNPC_VisitNodeTree(void* self, void* param_2);  // 1403ca030
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1403c5eb0* arr);  // 140ce11f0
namespace {

struct IAllocatorFunctor_1403c5eb0 {
    void** vptr;
    __forceinline IAllocatorFunctor_1403c5eb0() {}
    __forceinline ~IAllocatorFunctor_1403c5eb0() { vptr = &(*(void**)&vtbl_1417e1408); }
};

struct ScrapAllocFunctor : IAllocatorFunctor_1403c5eb0 {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : alloc(a) {
        vptr = &(*(void**)&vtbl_1417efb40);
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ScrapArrayBase {
    unsigned int size;
    __forceinline ScrapArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapArrayBase() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapArrayAlloc {
    void* scrap;
    void** data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ScrapArrayAlloc() : scrap(0), data(0), cap(0) {}
    __forceinline ~ScrapArrayAlloc() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_1403c5eb0*)this);
        }
    }
};

struct ScrapArray_1403c5eb0 : ScrapArrayAlloc, ScrapArrayBase {
    __forceinline ScrapArray_1403c5eb0() : ScrapArrayAlloc(), ScrapArrayBase() {}
    __forceinline ~ScrapArray_1403c5eb0() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        data = 0;
    }
    __forceinline void reserve(unsigned int n) {
        ScrapAllocFunctor fn(static_cast<ScrapArrayAlloc*>(this));
        BSTArrayBase_InitialReserve(static_cast<ScrapArrayBase*>(this), (void***)&fn, n, 8);
    }
    __forceinline void push_back(void* const& val) {
        ScrapAllocFunctor fn(static_cast<ScrapArrayAlloc*>(this));
        unsigned int idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1403c5eb0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&size, &fn, cap, 8);
        if (idx != 0xFFFFFFFFu) {
            data[idx] = val;
        }
    }
};

struct Node {
    char pad0[0x6C];
    int id;
    void** list;
    unsigned int pad78;
    unsigned int pad7C;
    unsigned int listCount;
};

struct PairArg {
    void* first;
    void* second;
};

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long sub_1403cbfd0(TESForm* a1, unsigned long long* a2, long long a3, long long a4);
namespace {
// Struct_1403ca030_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca030_ctx {
    long long list;                    // 00  src: GUESS (low)
    void* visitedMask;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ca030_ctx) == 0x10, "Struct_1403ca030_ctx layout");
}
namespace {
// Struct_1403ca030_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca030_list {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int listCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403ca030_list) == 0x20, "Struct_1403ca030_list layout");
}
namespace {
// Struct_1403ca030_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca030_node {
    unsigned char _pad_0[0x6C];
    unsigned int nodeBit;                 // 6C  src: GUESS (low)
    void* children;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x8];
    unsigned int childCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1403ca030_node) == 0x88, "Struct_1403ca030_node layout");
}

// sub_1403be360  name: TESNPC::GetRootBehaviorGraphName  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESNPC::GetRootBehaviorGraphName: gives the behaviour graph's file name of the race for the base's sex, true if there is one; the idle manager and the model path take it)
// sub_1403be360 -- if the table at +0x158 exists, load slot [(sub_1403afeb0()+0x47)] into `x` and return whether sub_140eb1380(x) != 0
bool TESNPC::GetRootBehaviorGraphName(clib::BSFixedString* x /* src: GUESS (medium) */) {
    SKD_FN(1403be360);
    // race table is indexed by bytes (8-byte entries), so keep it as char*
    TESRace* race = this->race;  // src: GUESS (medium)
    if (race) {
        int slotIndex = ::TESActorBase_GetSex(this);  // src: GUESS (medium)
        BSFixedString_assign_b11e0(x, &race->rootBehaviorGraphNames[slotIndex]);
        return BSFixedString_length(x) != 0;
    }
    return false;
}

// sub_1403be960  name: TESNPC::ComputeSpectatorOverrideInteruptPackage  // src: FO4_PDB (?ComputeSpectatorOverrideInteruptPackage@TESNPC@@QEAAPEAVTESPackage@@PEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1403be960: dispatch via sub_1401728d0/sub_140187ab0, falling back to sub_1403c85f0 on null.
long long TESNPC::ComputeSpectatorOverrideInteruptPackage(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1403be960);
    typedef char* (*fn_1401728d0_t)(char*);
    // ctx+0x70 is the lookup key for the handler table
    Opaque_1403be960_handler* handler /* src: GUESS (low) */ = (Opaque_1403be960_handler*)((fn_1401728d0_t)(void*)ExtraDataList_GetExtraAliasInstanceArray)((char*)&ctx->extraList);
    long long result /* src: GUESS (medium) */;
    if (!handler)
        return ((long long)this->ComputePackage(ctx, this->spectatorOverRidePackList));
    result = ExtraAliasInstanceArray_FindSpectatorOverrideInteruptPackage((char*)handler, ctx);
    if (!result)
        return ((long long)this->ComputePackage(ctx, this->spectatorOverRidePackList));
    return result;
}

// sub_1403be9c0  name: TESNPC::ComputeCorpseOverrideInteruptPackage  // src: LE_MAP (?ComputeCorpseOverrideInteruptPackage@TESNPC@@QAEPAVTESPackage@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403be9c0: resolve via sub_1401728d0/sub_140187c30, falling back to sub_1403c85f0(a1, a2, a1->[0x170]).
long long TESNPC::ComputeCorpseOverrideInteruptPackage(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1403be9c0);
    // Resolve a sub-object at target+0x70; if that fails, fall back to the owner's [0x170] slot.
    ExtraAliasInstanceArray* resolved = (ExtraAliasInstanceArray*)(((char* (*)(char*))ExtraDataList_GetExtraAliasInstanceArray)((char*)(&target->extraList)));  // src: GUESS (medium)
    if (!resolved)
        return ((long long)this->ComputePackage(target, this->observeCorpseOverRidePackList));
    long long lookupResult = ExtraAliasInstanceArray_FindCorpseOverrideInteruptPackage(resolved, target);  // src: GUESS (medium)
    if (!lookupResult)
        return ((long long)this->ComputePackage(target, this->observeCorpseOverRidePackList));
    return lookupResult;  // src: GUESS (low)
}

// sub_1403bea80  name: TESNPC::ComputeEnterCombatOverrideInteruptPackage  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESNPC::ComputeEnterCombatOverrideInteruptPackage: looks for a package in the alias lists of the actor, then in enterCombatOverRidePackList of the base; used when a combat begins)
// sub_1403bea80 -- try handler from obj+0x70 lookup; if absent or it declines, fall back to sub_1403c85f0(this, obj, (BGSListForm*)(this->+0x180)).
TESPackage* TESNPC::ComputeEnterCombatOverrideInteruptPackage(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(1403bea80);
    Opaque_1403bea80_lookup* lookup /* src: GUESS (low) */ = (Opaque_1403bea80_lookup*)((void* (*)(void*))ExtraDataList_GetExtraAliasInstanceArray)(&obj->extraList);
    if (lookup) {
        TESForm* pack /* src: GUESS (medium) */ = (TESForm*)ExtraAliasInstanceArray_FindEnterCombatOverrideInteruptPackage(lookup, obj);
        if (pack) return (TESPackage*)pack;
    }
    // fallback: same call with this's +0x180 list form when the lookup path declines
    return (TESPackage*)this->ComputePackage(obj, this->enterCombatOverRidePackList);
}

// Struct_1403beae0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403beae0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
// sub_1403beae0  name: TESNPC::AddRelationship  // src: GUESS (confidence: medium) (lazily allocates array at self+0x250, linear-searches for item, appends if absent; called from BGSRe)
// sub_1403beae0: find a2 in the lazily-allocated pointer array at self+0x250; if absent, append it.
void TESNPC::AddRelationship(BGSRelationship* item /* src: GUESS (medium) */) {
    SKD_FN(1403beae0);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)this->relationships;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (!arr) {
        // Lazily create the array on first use.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        arr = (clib::BSTArray<void>*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
        if (arr) {
            BSTArrayHeapAllocator_ctor((char*)arr);
            BSTArrayBase_ctor((char*)&arr->size);
        } else {
            arr = 0;
        }
        this->relationships = (clib::BSTArray<BGSRelationship*>*)arr;
    }
    unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count = arr->size;  // src: GUESS (medium)
    if (count) {
        // Linear search for item in the element array.
        do {
            if (found != 0xFFFFFFFF) break;
            found = i;
            if (((void**)*(void***)arr)[i] != (void*)item) found = 0xFFFFFFFF;
            ++i;
        } while (i < count);
        if (found != 0xFFFFFFFF) return;
    }
    Struct_1403beae0_fn allocCtx;  // src: GUESS (low)
    allocCtx.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocCtx.owner = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&allocCtx, arr->capacity, 8);  // src: GUESS (low)
    if (idx != 0xFFFFFFFF)
        ((void**)*(void***)arr)[idx] = item;
}

// sub_1403bebf0  name: TESNPC::RemoveRelationship  // src: GUESS (confidence: medium) (removes pointer from relationships holder)
// Removes a pointer from the holder at this+0x250 (compacting its array); frees the holder when emptied.
void TESNPC::RemoveRelationship(BGSRelationship* relationship /* src: GUESS (medium) */) {
    SKD_FN(1403bebf0);
    // holder layout as used here: +0 element data pointer, +0x10 element count
    Struct_1403bebf0_relationships* relationships = (Struct_1403bebf0_relationships*)this->relationships;  // src: GUESS (medium)
    if (relationships) {
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned count = relationships->count;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                foundIdx = i;
                if (((void**)*(void***)relationships)[i] != relationship) foundIdx = 0xFFFFFFFF;
                i++;
            } while (i < count);
            if (foundIdx == 0xFFFFFFFF) return;
            if (count == 1) {
                if (*(void**)relationships) relationships->count = 0;
            } else {
                BSTArrayBase_MoveItems(&relationships->count, *(char**)relationships, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
                *(int*)&relationships->count += -1;
            }
            TESNPCRelationshipArray* holder = (TESNPCRelationshipArray*)this->relationships;  // src: GUESS (medium)
            if ((int)holder->count == 0) {
                if (holder) {
                    if (holder->data) {
                        BSTArrayHeapAllocator_Deallocate((void**)holder);
                        holder->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&holder->count);
                    BSTArrayHeapAllocator_dtor(holder);
                    operator_delete_sized(holder, 0x18);
                }
                this->relationships = nullptr;
            }
        }
    }
}

// sub_1403bee40  name: TESNPC::MakeFriendIntoEnemyofPlayer  // src: FO4_PDB (?MakeFriendIntoEnemyofPlayer@TESNPC@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 15.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403bee40: iterate array at this+0x250; for elements with sub_1403a4a80(e)<=3, call sub_1403a4c00(e->+0x28, sub_14069dcd0(DAT_143230778), 6)
void TESNPC::MakeFriendIntoEnemyofPlayer() {
    SKD_FN(1403bee40);
    clib::BSTArray<BGSRelationship*>* relationships = this->relationships;  // src: GUESS (medium)
    if (relationships) {
        unsigned int count = relationships->size;  // src: GUESS (medium)
        if (count) {
            char** elem = *(char***)relationships;  // src: GUESS (medium)
            char** end = elem + count;  // src: GUESS (medium)
            // Walk every relationship; only those whose helper rank is <= 3 get the update call.
            for (; elem != end; ++elem) {
                Struct_1403bee40_rel* rel = (Struct_1403bee40_rel*)*elem;  // src: GUESS (medium)
                if (rel) {
                    if (BGSRelationship_GetRelationshipLevel_a4a80((char*)rel) <= 3) {
                        BGSRelationship* target = (BGSRelationship*)rel->otherNPC;  // src: GUESS (low)
                        BGSRelationship* playerBase = (BGSRelationship*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
                        target->FindOrCreateRelationship(playerBase, 6);
                    }
                }
            }
        }
    }
}

// sub_1403bf1a0  name: TESNPC::GetShortName  // src: FO4_PDB (order: between 1403bf0f0 and 1403bf5b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 56, here 56)
// sub_1403bf1a0: returns sub_14020d100(this+0x208) if non-empty, else vcall [this+0xd8]->slot+0x28(this+0xd8)
const char* TESNPC::GetShortName() {
    SKD_FN(1403bf1a0);
    const char* str = SkipIDTagPrefix((char**)&this->shortName);  // src: GUESS (medium)
    if (!str || !*str)
        return static_cast<TESFullName&>(*this).GetFullName();
    return str;  // src: GUESS (low)
}

// sub_1403bf1e0  name: TESNPC::ResetFaceData  // src: GUESS (confidence: medium) (frees owned object at self+0x258 with size 0x5c, resets to static sentinel)
// sub_1403bf1e0: if obj+0x258 != &DAT_14209c9d0, release it via sub_1415a743c(ptr,0x5c) and reset to sentinel.
void TESNPC::ResetFaceData() {
    SKD_FN(1403bf1e0);
    void* faceData = this->faceData;  // FaceData* at 0x258; sentinel means "no owned data"
    if (faceData != g_TESNPC_data_2) {
        operator_delete_sized(faceData, 0x5c);
        this->faceData = g_TESNPC_data_2;
    }
}

// sub_1403bf230  name: TESNPC::SetFaceMorphValue  // src: GUESS (confidence: medium) (lazily allocates 0x5C float table at faceData with FLT_MAX fill, then stores value at index)
// sub_1403bf230: lazily allocates a 0x5C-byte float table at this+0x258 (FLT_MAX-filled) and stores v at index idx.
void* TESNPC::SetFaceMorphValue(int index /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1403bf230);
    Struct_1403bf230_table* table = (Struct_1403bf230_table*)this->faceData;  // src: GUESS (medium) float table at +0x258
    long long idx = index;  // src: GUESS (low) widened index
    if ((char*)table == g_TESNPC_data_2) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap: allocate 0x5C bytes
        table = (Struct_1403bf230_table*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x5c, 0, 0);  // src: GUESS (low)
        if (table) {
            // fill with FLT_MAX (0x7F7FFFFF) as the "unset" marker; tail 0x4C..0x5B is all-ones
            table->morphValues = 0x7F7FFFFF7F7FFFFFULL;
            table->unk08 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk10 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk18 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk20 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk28 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk30 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk38 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk40 = 0x7F7FFFFF7F7FFFFFULL;
            table->unk48 = 0x7F7FFFFFu;
            *(unsigned long long*)((Struct_1403bf230_table_2*)table)->firstPresets = 0xFFFFFFFFFFFFFFFFULL;
            *(unsigned long long*)((Struct_1403bf230_table_2*)table)->lastPresets = 0xFFFFFFFFFFFFFFFFULL;
        }
        this->faceData = table;
    }
    ((float*)table)[idx] = value;
    return table;  // src: GUESS (low)
}

namespace {
// Struct_1403bf330_record_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1403bf330_record_a {
    unsigned char _pad_0[0x4C];
    int presetIndices[1];  // 4C  src: GUESS (medium)
};
}

// sub_1403bf330  name: TESNPC::SetMorphPreset  // src: LE_MAP (?SetMorphPreset@TESNPC@@QAEXW4FaceMorphPresetValue@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.2 above the next one)
// sub_1403bf330: lazy-init 0x5c-byte record at a1+0x258 (FLT_MAX fill), then store a3 at [rec + a2*4 + 0x4c].
void* TESNPC::SetMorphPreset(int index /* src: GUESS (medium) */, int value /* src: GUESS (medium) */) {
    SKD_FN(1403bf330);
    Struct_1403bf330_record* record = (Struct_1403bf330_record*)this->faceData;  // src: GUESS (medium) (cached 0x5c override record, faceData slot)
    long long slotIndex = index;  // src: GUESS (medium) (sign-extended slot index)
    if ((char*)record == g_TESNPC_data_2) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        record = (Struct_1403bf330_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x5C, 0, 0);  // src: GUESS (low)
        if (record) {
            record->morphValues = 0x7F7FFFFF7F7FFFFFULL;
            record->unk08 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk10 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk18 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk20 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk28 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk30 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk38 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk40 = 0x7F7FFFFF7F7FFFFFULL;
            record->unk48 = 0x7F7FFFFFu;
            *(unsigned long long*)((Struct_1403bf230_table_2*)record)->firstPresets = 0xFFFFFFFFFFFFFFFFULL;
            *(unsigned long long*)((Struct_1403bf230_table_2*)record)->lastPresets = 0xFFFFFFFFFFFFFFFFULL;
        }
        this->faceData = record;
    }
    ((Struct_1403bf330_record_a*)record)->presetIndices[slotIndex] = value;
    return record;  // src: GUESS (low)
}

// sub_1403bf6d0  name: TESNPC::SetHeadRelatedData  // src: GUESS (confidence: medium) (lazily allocates 16-byte headRelatedData slot via MM, stores value into slot[0], returns slot)
// sub_1403bf6d0: lazily allocate 16-byte slot at this+0x1c8 (via MM singleton), store a2 into slot[0]; returns slot.
void** TESNPC::SetHeadRelatedData(BGSColorForm* value /* src: GUESS (low) */) {
    SKD_FN(1403bf6d0);
    void** slot = (void**)this->headRelatedData;  // src: GUESS (medium) (HeadRelatedData slot, 16 bytes)
    if (slot)
        goto LABEL_8;
    if (value) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        slot = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
        if (slot) {
            slot[0] = 0;
            ((Struct_TESNPC_headRelatedData*)slot)->unk08 = 0;
        }
        this->headRelatedData = slot;
        if (slot)
        LABEL_8:
            *slot = value;
    }
    return slot;  // src: GUESS (low)
}

// sub_1403bf760  name: TESNPC::SetHeadRelatedData  // src: GUESS (confidence: medium) (lazily allocates a 16-byte node in headRelatedData, then stores the argument at node[1])
// sub_1403bf760: get-or-create node at this+0x1c8 (lazy MM alloc); set node[1] = a2
void* TESNPC::SetHeadRelatedData_1403bf760(BGSTextureSet* value /* src: GUESS (medium) */) {
    SKD_FN(1403bf760);
    // headRelatedData holds the lazily created node pointer
    void** node = (void**)this->headRelatedData;  // src: GUESS (medium)
    if (!node) {
        if (value) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // node is allocated from the MemoryManager on first use, then zeroed
            node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
            if (node) {
                node[0] = 0;
                ((Struct_TESNPC_headRelatedData*)node)->unk08 = 0;
            }
            this->headRelatedData = node;
            if (!node)
                return node;  // src: GUESS (low)
        } else {
            return node;  // src: GUESS (low)
        }
    }
    ((Struct_TESNPC_headRelatedData*)node)->unk08 = value;
    return node;  // src: GUESS (low)
}

// sub_1403bfbb0  name: TESNPC::GetHeadPart  // src: FO4_PDB (order: between 1403bf5b0 and 1403c05c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 65, here 68)
// sub_1403bfbb0: linear search of object table (+0x238, count byte +0x240) for entry with id (+0x6c) == arg.
BGSHeadPart* TESNPC::GetHeadPart(int formID /* src: GUESS (medium) */) {
    SKD_FN(1403bfbb0);
    unsigned count = (unsigned char)this->numHeadParts;  // src: GUESS (high)
    BGSHeadPart* result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    do {
        if (index >= count)
            break;
        BGSHeadPart* part = this->headParts[index];  // src: GUESS (medium)
        if (part) {
            // +0x6c is BGSHeadPart::type (uint32_t); compared here as a signed int, so the raw offset read is kept
            if (part->type == formID)
                result = part;
        }
        ++index;
    } while (!result);
    return result;
}

// sub_1403bfc70  name: TESNPC::GetTintTextureFileName  // src: LE_MAP (?GetTintTextureFileName@TESNPC@@QAE_NPADI@Z, matched by unique string "data?Textures?Actors?Character?FaceGenData?FaceT...")
// sub_1403bfc70 -- walk to the root of the +0x1f0 chain, resolve its owner record (sub_1401e5ae0) and format the FaceTint texture path into buf; returns true when resolved.
bool TESNPC::GetTintTextureFileName(char* buf /* src: GUESS (high) */, uint32_t size /* src: GUESS (medium) */) {
    SKD_FN(1403bfc70);
    TESNPC* next = this->faceNPC;  // src: GUESS (low)
    TESNPC* root = this;  // src: GUESS (medium)
    while (next != 0) {
        next = root->faceNPC;
        root = root->faceNPC;
        TESNPC* node;  // src: GUESS (low)
        while ((node = next) != 0) {
            root = node;
            next = node->faceNPC;
        }
        next = root->faceNPC;
    }
    TESFile* owner = TESForm_GetFile(root, 0);  // src: GUESS (medium)
    if (!owner) return false;
    uint32_t formID = root->formID;
    char hasFlag = TESFile_TestRecordFlagsBit9(owner);  // src: GUESS (low)
    uint32_t mask = 0xffffff;  // src: GUESS (low)
    if (hasFlag) mask = 0xfff;
    crt_sprintf_s_18990(buf, size, "data\\Textures\\Actors\\Character\\FaceGenData\\FaceTint\\%s\\%08X.dds", owner->fileName, mask & formID);
    return true;
}

namespace {
// Struct_1403c01f0_faceData_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1403c01f0_faceData_a {
    unsigned char _pad_0[0x4C];
    int parts[1];  // 4C  src: GUESS (medium)
};
}

// sub_1403c01f0  name: TESNPC::ApplyAllCustomizationMorphs  // src: LE_MAP (?ApplyAllCustomizationMorphs@TESNPC@@QAEXABV?$BSScrapArray@PAVBGSHeadPart@@@@PAVBSFaceGenNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 3.7)
// sub_1403c01f0: builds 4 labelled + 19 float-parameter entries via callbacks on a1.
void TESNPC::ApplyAllCustomizationMorphs(Struct_140432b90* visitorCtx /* src: GUESS (low) */, BSFaceGenNiNode* visitorData /* src: GUESS (low) */) {
    SKD_FN(1403c01f0);
    for (int i = 0; i < 4; ++i) {
        char Buffer[320];
        Str label;  // src: GUESS (medium) entry label string
        if (((Struct_1403c01f0_faceData_a*)this->faceData)->parts[(long long)i])
            crt_sprintf_s_18990(Buffer, 0x104, "%s%d", g_pszNoseType[2 * i],
                                ((Struct_1403c01f0_faceData_a*)this->faceData)->parts[(long long)i]);
        else
            crt_sprintf_s_18990(Buffer, 0x104, "Default");
        BSFixedString_ctor_b0f90(&label.p, Buffer);
        BSFaceGenManager_ApplyCharGenMorphToHead(BSFaceGenManager_pInstance, visitorCtx, visitorData, this, &label.p, 1.0f);
    }
    int index = 0;  // src: GUESS (medium) loop index over the 0x13 float entries
    do {
        Str label;  // src: GUESS (medium) entry label string
        const char* labelText = g_SelectEntryBySign_data[index].a;  // src: GUESS (medium) default label
        if (g_SelectEntryBySign_data[index].tag == 2 &&
            ((float*)this->faceData)[(long long)index] >= 0.0f)
            labelText = g_SelectEntryBySign_data[index].b;
        BSFixedString_ctor_b0f90(&label.p, labelText);
        float value;  // src: GUESS (medium) entry float value
        if (index == 0x12) {
            TESRace* race = this->race;  // src: GUESS (medium) race checked for the flag
            if (race && TESRace_GetIsVampire(race))
                value = 1.0f;
            else
                value = 0.0f;
        } else {
            value = fabs(((float*)this->faceData)[(long long)index]);
        }
        BSFaceGenManager_ApplyCharGenMorphToHead(BSFaceGenManager_pInstance, visitorCtx, visitorData, this, &label.p, value);
        ++index;
    } while (index < 0x13);
}

// sub_1403c03e0  name: TESNPC::ApplyAllCustomizationMorphs  // src: LE_MAP (?ApplyAllCustomizationMorphs@TESNPC@@QAEXPAVBGSHeadPart@@PAVBSFaceGenNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1403c03e0: apply 4 preset strings and 19 float values via sub_140432a20
void TESNPC::ApplyAllCustomizationMorphs(BGSHeadPart* presetTarget /* src: GUESS (low) */, NiNode* presetRoot /* src: GUESS (low) */) {
    SKD_FN(1403c03e0);
    char buf[0x104];  // src: GUESS (medium)
    for (int i = 0; i < 4; ++i) {  // src: GUESS (medium)
        char* faceBase = (char*)this->faceData;  // src: GUESS (medium)
        int presetValue = *(int*)(faceBase + i * 4 + 0x4C);  // src: GUESS (medium)
        if (presetValue == 0) {
            crt_sprintf_s_18990(buf, 0x104, "Default");
        } else {
            crt_sprintf_s_18990(buf, 0x104, "%s%d", ((const char**)g_pszNoseType)[i * 2], presetValue);
        }
        FixedStr fs(buf);  // src: GUESS (medium)
        BSFaceGenManager_ApplyCharGenMorphToHeadPart(((char*)BSFaceGenManager_pInstance), (char*)presetRoot, (char*)presetTarget, &fs.data, 1.0f);
    }

    for (int j = 0; j < 0x13; ++j) {  // src: GUESS (medium)
        char* faceBase = (char*)this->faceData;  // src: GUESS (medium)
        float faceValue = *(float*)(faceBase + j * 4);  // src: GUESS (medium)
        const char* presetName = g_pszNoseShort[j * 3];  // src: GUESS (medium)
        if (((unsigned int*)g_SelectEntryBySign_data)[j * 6] == 2 && faceValue >= 0.0f) {
            presetName = g_pszNoseLong[j * 3];
        }
        FixedStr fs(presetName);  // src: GUESS (medium)
        float outVal;  // src: GUESS (medium)
        if (j == 0x12) {
            TESRace* raceChar = this->race;  // src: GUESS (low)
            if (raceChar && TESRace_GetIsVampire(raceChar)) {
                outVal = 1.0f;
            } else {
                outVal = 0.0f;
            }
        } else {
            outVal = fabsf(((float*)this->faceData)[j]);
        }
        BSFaceGenManager_ApplyCharGenMorphToHeadPart(((char*)BSFaceGenManager_pInstance), (char*)presetRoot, (char*)presetTarget, &fs.data, outVal);
    }
}

// sub_1403c14a0  name: TESNPC::ClearHead  // src: GUESS (confidence: medium) (removes this NPC's face node from the global head map before InitHead; LE map name)
// sub_1403c14a0 -- look up a ref-counted object by key in a registry; if found, hand it to sub_140eec430
void TESNPC::ClearHead() {
    SKD_FN(1403c14a0);
    RefB found;  // src: GUESS (medium) -- ref-counted result slot, released on scope exit
    TESNPC* keyCopy = this;  // src: GUESS (medium) -- by-address copy of key passed to the registry lookup
    unsigned hash;  // src: GUESS (high) -- output of sub_140ce25f0 (hash of key), used as lookup index
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    Opaque_1403c14a0_outPtr* outPtr = (Opaque_1403c14a0_outPtr*)&found.p;  // src: GUESS (low) -- out-parameter pointer for the lookup result
    char ok = BSTHashMap_RemoveAndGet_c9b90(&g_TESNPC_data, g_TESNPC_UpdateNeck_pEntry_2, hash, &keyCopy, &outPtr);  // src: GUESS (medium) -- lookup success flag
    if (ok != 0 && found.p != 0) {
        RefB ref;  // src: GUESS (medium) -- extra reference taken for the callee
        ref.p = found.p;
        _InterlockedIncrement((volatile long*)((Struct_1403c14a0_p*)found.p)->refCount);  // add a reference before handing off
        QueueNiRefObjectForDeferredRelease(&ref.p);
    }
}

// sub_1403c28e0  name: TESNPC::InitValues  // src: FO4_PDB (TESNPC::InitValues, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1403c28e0: conditional virtual dispatch on object fields +0x158/+0x1c0; tail-calls vslot 0x50 with 0x208.
void TESNPC::InitValues() {
    SKD_FN(1403c28e0);
    if (this->race && this->npcClass) {
        // vtbl slot 0x1F0 is IsAutoCalc; slot 0x50 is AddChange
        if (this->IsAutoCalc())
            this->AutoCalcSkillsAttributes();
        this->AddChange(0x208);
    }
}

// sub_1403c2940  name: TESNPC::FixDisplayedHeadParts  // src: LE_MAP (?FixDisplayedHeadParts@TESNPC@@QAEXPAVTESObjectREFR@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 3.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c2940 -- dismemberment toggle: for the actor/ref `obj` (resolve a ragdoll-ish owner `own` if not passed) look up the
// extra-data entry (sub_140fddac0 on (char*)&sub_1401544f0()->bsFaceGenNiNodeSkinned), test this limb's bit in a mask from sub_14022b5a0; if the bit
// is clear, clear flag bit0, tag the owner with "DismemberedLimb", find (or create) a type-3 slot in the table at
// self+0x238 (count byte +0x240) and post a {owner, limb, bit} record to it; if the bit is set just set flag bit0.
void TESNPC::FixDisplayedHeadParts(TESObjectREFR* obj, char* own) {
    SKD_FN(1403c2940);
    if (own != 0 || (own = (char*)TESObjectREFR_Get3D2(obj)) != 0) {
        NiNode* ent = BSUtilities_GetObjectByName((NiAVObject*)own, &FixedStrings_GetSingleton()->bsFaceGenNiNodeSkinned, true);  // src: GUESS (medium) extra-data entry for the owner
        TESRace* limb = (TESRace*)((TESNPC*)obj->data.objectReference)->race;  // src: GUESS (medium) limb record
        InventoryChanges* ref;  // src: GUESS (low) worn-mask query target
        if (ent != 0 && (ref = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(obj)) != 0) {
            unsigned mask = ref->GetWornMask();  // src: GUESS (medium) worn mask
            unsigned headBit = 0;  // src: GUESS (medium) bit for lim0
            unsigned lim0 = limb->data.headObject;  // src: GUESS (low) limb index
            if (lim0 < 0x20) headBit = 1u << (lim0 & 0x1f);
            if ((mask & headBit) == 0) {
                ent->flags &= 0xfffffffeu;  // clear bit0 (limb not worn)
                BSDismemberSkinInstance_EnableAllParts(own, str_DismemberedLimb);  // tag owner "DismemberedLimb"
                unsigned i = 0;  // src: GUESS (high) loop index over head parts
                BGSHeadPart* slot = 0;  // src: GUESS (medium) type-3 slot
                do {
                    if ((unsigned)*(unsigned char*)&this->numHeadParts <= i) break;
                    BGSHeadPart* s = (BGSHeadPart*)((char**)this->headParts)[i];  // src: GUESS (medium) candidate entry
                    if (s != 0 && (int)s->type == 3) slot = s;
                    ++i;
                } while (slot == 0);
                if (slot == 0) {
                    unsigned t = ((unsigned (*)(void*))::TESActorBase_GetSex)(this);  // src: GUESS (low) new slot index
                    slot = (BGSHeadPart*)sub_1403e6620(limb, t, 3);
                    if (slot == 0) return;
                }
                unsigned hairBit = 0;  // src: GUESS (medium) bit for lim1
                unsigned lim1 = limb->data.hairObject;  // src: GUESS (low) limb index
                if (lim1 < 0x20) hairBit = 1u << (lim1 & 0x1f);
                bool bit = (mask & hairBit) != 0;  // src: GUESS (medium) limb bit state
                NiNode* o = BSUtilities_GetObjectByName((NiAVObject*)own, &slot->formEditorID, true);  // src: GUESS (low) record target
                HideHeadPartGeometry_cc770(o, limb, bit);
                DismRec rec;  // src: GUESS (high) {owner, limb, bit} record
                rec.owner = own;
                rec.limb = limb;
                rec.bit = bit;
                sub_1403ca230(slot, &rec);
            } else {
                ent->flags |= 1u;  // limb worn: set bit0
            }
        }
    }
}

// sub_1403c34c0  name: TESNPC::PrepareHeadPart  // src: LE_MAP (?PrepareHeadPart@TESNPC@@QAE_NAAPAVBSFaceGenNiNode@@PAVBGSHeadPart@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 4.1 above the next one)
// sub_1403c34c0: resolve object via vtable chain, swap refcounted ptr at +0xa0, then call sub_1403c36c0.
char TESNPC::PrepareHeadPart(void** holder /* src: GUESS (low) */, int* actor /* src: GUESS (low) */) {
    SKD_FN(1403c34c0);
    char result = 0;
    if (!actor || !(int)((long long (*)(char* const* self /* src: GUESS (medium) */))BSFixedString_length)((char* const*)(&((BGSHeadPart*)actor)->model)))
        return 1;
    void* editorId = (void*)((TESForm*)actor)->GetFormEditorID();  // src: GUESS (low)
    Name19 g(editorId);  // src: GUESS (low)
    if (*holder) {
        NiObject* target = ((NiAVObject*)*holder)->GetObjectByName(&g);  // src: GUESS (low)
        if (target) {
            BSTriShape* targetData = target->AsTriShape();  // src: GUESS (low)
            BSShaderProperty* extra = targetData->shaderProperty;  // src: GUESS (low)
            if (extra &&
                ((NiObject*)extra)->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI &&
                actor[0x1B] == 1) {
                char pathBuf[312];  // src: GUESS (medium)
                volatile long* refHeld = nullptr;  // src: GUESS (low)
                volatile NiRefObject* refCopy = nullptr;  // src: GUESS (low)
                if (this->GetTintTextureFileName(pathBuf, 0x104)) {
                    volatile long* newRef = nullptr;  // src: GUESS (low)
                    TES_CreateTextureImage(g_tes, pathBuf, (void**)&newRef, (void*)1, 0);
                    NiRefObject* tmpRef = (NiRefObject*)newRef;  // src: GUESS (low)
                    if (newRef) {
                        refHeld = newRef;
                        _InterlockedIncrement(newRef + 2);
                        refCopy = tmpRef;
                        tmpRef = (NiRefObject*)newRef;
                    }
                    if (tmpRef) {
                        if (_InterlockedExchangeAdd((volatile long*)&tmpRef->_refCount, -1) == 1)
                            tmpRef->DeleteThis();
                        refHeld = (volatile long*)refCopy;
                    }
                }
                Struct_1403c34c0_proc* proc = (Struct_1403c34c0_proc*)extra->material;  // src: GUESS (low)
                if ((unsigned)((BSShaderMaterial*)proc)->GetFeature() == 4) {
                    NiRefObject* oldRef = (NiRefObject*)proc->tintTexture;  // src: GUESS (low)
                    if ((volatile long*)oldRef != refHeld) {
                        if (refHeld) {
                            _InterlockedIncrement(refHeld + 2);
                            refHeld = (volatile long*)refCopy;
                        }
                        *(volatile long**)&proc->tintTexture = refHeld;
                        if (oldRef) {
                            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                                oldRef->DeleteThis();
                            refHeld = (volatile long*)refCopy;
                        }
                    }
                }
                if (refHeld) {
                    if (_InterlockedExchangeAdd(refHeld + 2, -1) == 1)
                        ((NiRefObject*)refCopy)->DeleteThis();
                }
            }
            this->PrepareHeadGeometry(target, (BGSHeadPart*)actor, 0);  // src: GUESS (low)
            result = 1;
        }
    }
    return result;
}

// sub_1403c39c0  name: TESNPC::GenerateFlattenedHeadPartArray  // src: GUESS (confidence: high) (collects own and race default head parts with extra parts into an array; LE map and FO4 PDB name)
// sub_1403c39c0 -- gather reachable child nodes into BSScrapArray a2 with bitmask/linear dedupe
void TESNPC::GenerateFlattenedHeadPartArray(Opaque_1403c39c0_scrapArray__p* scrapArray__p) {
    SKD_FN(1403c39c0);
    ScrapArray* scrapArray /* src: GUESS (medium) */ = (ScrapArray*)scrapArray__p;
    unsigned visitedMask = 0;  // bit set per visited node id  // src: GUESS (medium)
    {
        Pair visitCtx = {scrapArray, &visitedMask};  // src: GUESS (low)
        this->CollectHeadParts((Opaque_1403ca2e0_visit__p*)&visitCtx);
    }
    char* race = (char*)this->race;  // src: GUESS (medium)
    if (!race) return;
    int idx_slot = ::TESActorBase_GetSex(this);  // src: GUESS (low)
    Struct_1403c39c0_subTable* subTable = (Struct_1403c39c0_subTable*)((char**)((Struct_1403c39c0_race_h*)race)->faceRelatedData)[idx_slot];  // src: GUESS (low)
    if (!subTable) return;
    Struct_1403c39c0_nodeArray* nodeArray = subTable->nodeArray;  // src: GUESS (low)
    if (!nodeArray) return;
    unsigned count = nodeArray->count;  // src: GUESS (medium)
    if (!count) return;
    long long* nodeIt = (long long*)nodeArray->nodeIt;  // src: GUESS (medium)
    long long* nodeEnd = nodeIt + count;  // src: GUESS (medium)
    for (; nodeIt != nodeEnd; ++nodeIt) {
        long long node = *nodeIt;  // src: GUESS (medium)
        if (!node) continue;
        unsigned nodeBitIdx = ((BGSHeadPart*)node)->type;  // src: GUESS (medium)
        unsigned alreadyVisited = visitedMask & (1u << nodeBitIdx);  // src: GUESS (medium)
        bool notAllowed = !BGSHeadPart_GetMustHeadPartBeUnique(nodeBitIdx);  // src: GUESS (low)
        if (!alreadyVisited || notAllowed) {
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned curSize = scrapArray->size;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            if (curSize) {
                do {
                    if (foundIdx != 0xFFFFFFFF) goto done_add;
                    foundIdx = idx;
                    if (scrapArray->data[idx] != node) foundIdx = 0xFFFFFFFF;
                    ++idx;
                } while (idx < curSize);
                if (foundIdx != 0xFFFFFFFF) goto done_add;
            }
            {
                IAllocatorFunctor_1403c39c0 allocFunctor(scrapArray);  // src: GUESS (medium)
                unsigned insertIdx = BSTArrayBase_AddUninitialized(&scrapArray->size, (IAllocatorFunctor*)&allocFunctor, scrapArray->cap, 8);  // src: GUESS (medium)
                if (insertIdx != 0xFFFFFFFF) {
                    scrapArray->data[insertIdx] = node;
                }
            }
        done_add:
            visitedMask |= 1u << ((BGSHeadPart*)node)->type;
            Pair childVisitCtx = {scrapArray, &visitedMask};  // src: GUESS (low)
            sub_1403ca1b0((long long*)&((BGSHeadPart*)node)->extraParts.data, &childVisitCtx);
        }
    }
}

// sub_1403c3cb0  name: TESNPC::AttachHead  // src: LE_MAP (?AttachHead@TESNPC@@QAEXPAVTESObjectREFR@@AAV?$NiPointer@VBSFaceGenNiNode@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.7)
// sub_1403c3cb0 -- (self, ref, slot): when *slot holds a freshly created 3D object, resolve the ref's loaded
// 3D root (sub_1402ebce0 -> vfunc 0x18) and the node found by sub_140fddac0 in the global name table
// (sub_1401544f0()+0x10); if both exist, mark the object (flags +0x160 |= 0x14), reset its position to the
// default vector (DAT_14331c458/5c/60 -> +0x6c/+0x70/+0x74), attach it (root->vf 0x1a8, sub_140eff550,
// obj->vf 0x1f0), refresh its face animation (+0x150 via sub_1404241d0), register it in the hash map
// DAT_14209c960 keyed by `self`, update the root's world data (sub_140ee0930) and notify
// sub_14073a160(ref, node, *slot). Finishes with sub_1403c2940(self, (TESObjectREFR*)ref, 0).
void TESNPC::AttachHead(Actor* ref, void** slot) {
    SKD_FN(1403c3cb0);
    if (!(*slot))
        return;
    NiObject* root = TESObjectREFR_Get3D2(ref);  // src: GUESS (medium) (loaded 3D root of ref)
    NiNode* node3d = 0;  // src: GUESS (medium) (AsNode() of the root, the node the object attaches to)
    if (root)
        node3d = root->AsNode();
    FixedStrings* tbl = FixedStrings_GetSingleton();  // src: GUESS (medium) (global name table singleton)
    NiNode* found = BSUtilities_GetObjectByName((NiAVObject*)root, &tbl->npcHead, true);  // src: GUESS (medium) (node found by name in the table) [retyped found -> NiNode: GUESS (confidence: medium), read off the code]
    if (found && found->AsNode() && node3d) {
        if ((*slot)) {
            ((BSFaceGenNiNode*)(*slot))->flags_160 |= 4;
            ((BSFaceGenNiNode*)(*slot))->flags_160 |= 0x10;
            Struct_1403c3cb0_o* o = (Struct_1403c3cb0_o*)(*slot);  // src: GUESS (medium) (the new 3D object being attached)
            o->positionX = NiPoint3_ZERO;
            o->positionY = g_HighProcessData_ctor_float;
            o->positionZ = g_HighProcessData_ctor_float_2;
            node3d->AttachChild((NiAVObject*)o, 1);
            RecurseAndAddObjectsToPalette(*slot, 0);
            ((void (*)(char*, char*, char))(*(const BSFaceGenNiNode_vtbl**)(*slot))->FixSkinInstances)((char*)*slot, (char*)node3d, 1);
            if ((*slot)) {
                BSFaceGenAnimationData* fg = (BSFaceGenAnimationData*)*(char**)&((BSFaceGenNiNode*)(*slot))->animationData;  // src: GUESS (medium) (face animation data of the object)
                if (fg)
                    fg->Reset(0.0f, 1, 1, 0, 0);
            }
        }
        u64 key[5];  // src: GUESS (low) (hash map key buffer, keyed by this)
        key[0] = (u64)this;
        BucketTable_InsertOrAssign(g_TESNPC_data, key, (char**)slot);
        u64 tmp = 0;  // src: GUESS (low) (out-parameter for the world data update)
        NiAVObject_Update(node3d, (NiUpdateData*)&tmp);
        Character_SetFaceGenData(ref, root, *slot);
    }
    this->FixDisplayedHeadParts(ref, 0);
}

// sub_1403c3ec0  name: TESNPC::GetCachedHead  // src: GUESS (confidence: high) (looks this NPC up in the head map AttachHead fills; returns node given to HideHeadTri)
// sub_1403c3ec0 -- release *pout, then look `key` up in a global chained hash table and assign (AddRef) the found ref-counted value
void TESNPC::sub_1403c3ec0(void** refOut /* src: GUESS (medium) */) {
    SKD_FN(1403c3ec0);
    long long* prevRef = (long long*)(*refOut);  // src: GUESS (medium) ref currently held by the output slot
    if (prevRef) {
        *refOut = 0;
        // last reference dropped: call the object's virtual release (slot 1)
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)prevRef)->_refCount, -1) == 1) ((NiRefObject*)prevRef)->DeleteThis();
    }
    unsigned hash;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&hash, (long long)this);
    if (g_TESNPC_UpdateNeck_pEntry_2 != nullptr) {
        unsigned long long bucketIdx = (g_TESNPC_UpdateNeck_int - 1u) & hash;  // src: GUESS (medium) bucket index
        Struct_1403c3ec0_node* node = (Struct_1403c3ec0_node*)&((Struct_1403c3ec0_g_TESNPC_UpdateNeck_pEntry_2_el*)g_TESNPC_UpdateNeck_pEntry_2)[bucketIdx];  // src: GUESS (medium) chain entry
        if (((Struct_1403c3ec0_g_TESNPC_UpdateNeck_pEntry_2_el*)g_TESNPC_UpdateNeck_pEntry_2)[bucketIdx].next != 0) {
            // walk the chain until the entry with matching key; bail at chain sentinel
            while (node->npc != (long long)this) {
                node = node->next;
                if ((char*)node == PTR_DAT_14209c970) return;
            }
            long long* curRef = (long long*)(*refOut);  // src: GUESS (medium) current output ref
            long long* newRef = (long long*)node->ref;  // src: GUESS (medium) ref found in the entry
            if (curRef != newRef) {
                // take a reference on the new value before dropping the old one
                if (newRef) _InterlockedIncrement((volatile long*)(newRef + 1));
                *refOut = newRef;
                if (curRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)curRef)->_refCount, -1) == 1) ((NiRefObject*)curRef)->DeleteThis();
                }
            }
        }
    }
}

// sub_1403c4080  name: TESNPC::InitWornObject  // src: LE_MAP (?InitWornObject@TESNPC@@QAE_NPAVTESObjectREFR@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAVItemChange@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 6.4)
// sub_1403c4080: dispatches form type (0x1A, 0x1F, 0x29, 0x2A) for quest/alias target registration
bool TESNPC::InitWornObject(Actor* refCandidateIn /* src: GUESS (low) */, void** mgrOut /* src: GUESS (low) */, Struct_140227f70* args /* src: GUESS (medium) */) {
    SKD_FN(1403c4080);
    bool handled = false;  // src: GUESS (low)
    TESObjectARMO* form = (TESObjectARMO*)args->unk00;  // src: GUESS (medium)
    Actor* refCandidate = (Actor*)((refCandidateIn->formType == 0x3E) ? ((char*)refCandidateIn) : nullptr);  // src: GUESS (medium)
    char* targetRef = refCandidate ? (char*)refCandidate->currentProcess : nullptr;  // src: GUESS (medium)

    if (!form)
        return handled;  // src: GUESS (low)

    typedef void* (*FnNoArg)();

    switch ((unsigned char)(char)form->formType) {
    case 0x1A:
        form->AddToBiped(this->race, mgrOut, (int)this->actorData.actorBaseFlags & 1);
        return true;

    case 0x1F: {
        char** listNode = (char**)args->unk08;  // src: GUESS (medium)
        if (!listNode)
            return handled;  // src: GUESS (low)
        do {
            char* item = listNode[0];  // src: GUESS (medium)
            if (!item)
                return handled;  // src: GUESS (low)
            if (ExtraDataList_IsWorn(item, 0, 1)) {
                ((BipedAnim*)*mgrOut)->SetBipedTorch(form, 1);
                if (refCandidate && targetRef && ExtraDataList_GetCanNotWear(item)) {
                    BGSEquipSlot* msg = (BGSEquipSlot*)((FnNoArg)BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
                    AIProcess_SetEquippedItem(targetRef, form, msg);
                    if (!AIProcess_GetEquippedSlotIfType0x1f(targetRef, true)) {
                        AllocObj* obj = new AllocObj((char*)args);  // src: GUESS (low)
                        AIProcess_SetCurrentTorch(targetRef, (char*)obj, 1);
                    }
                }
                handled = true;
            } else if (ExtraDataList_IsWorn(item, 0, 0)) {
                ((BipedAnim*)*mgrOut)->SetBipedTorch(form, 0);
                if (refCandidate && targetRef && ExtraDataList_GetCanNotWear(item)) {
                    BGSEquipSlot* msg = (BGSEquipSlot*)((FnNoArg)BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
                    AIProcess_SetEquippedItem(targetRef, form, msg);
                    if (!AIProcess_GetEquippedSlotIfType0x1f(targetRef, false)) {
                        AllocObj* obj = new AllocObj((char*)args);  // src: GUESS (low)
                        AIProcess_SetCurrentTorch(targetRef, (char*)obj, 0);
                    }
                }
                handled = true;
            }
            listNode = (char**)listNode[1];
        } while (listNode);
        break;
    }

    case 0x29: {
        char** listNode = (char**)args->unk08;  // src: GUESS (medium)
        if (!listNode)
            return handled;  // src: GUESS (low)
        do {
            char* item = listNode[0];  // src: GUESS (medium)
            if (!item)
                return handled;  // src: GUESS (low)
            bool ok = ExtraDataList_IsWorn(item, 0, 1);
            BipedAnim* mgr = (BipedAnim*)*mgrOut;  // src: GUESS (low)
            if (ok) {
                mgr->SetBipedWeapon((TESObjectWEAP*)form, true);
                if (refCandidate && targetRef && ExtraDataList_GetCanNotWear(item)) {
                    BGSEquipSlot* msg = (BGSEquipSlot*)((FnNoArg)BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
                    AIProcess_SetEquippedItem(targetRef, form, msg);
                    if (!AIProcess_GetCurrentWeapon(targetRef, true)) {
                        AllocObj* obj = new AllocObj((char*)args);  // src: GUESS (low)
                        AIProcess_SetCurrentWeapon((long long)targetRef, (long long*)obj, 1, 0);
                    }
                }
            } else {
                mgr->SetBipedWeapon((TESObjectWEAP*)form, false);
                if (refCandidate && targetRef && ExtraDataList_GetCanNotWear(item)) {
                    BGSEquipSlot* msg = (BGSEquipSlot*)((FnNoArg)BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
                    AIProcess_SetEquippedItem(targetRef, form, msg);
                    if (!AIProcess_GetCurrentWeapon(targetRef, false)) {
                        AllocObj* obj = new AllocObj((char*)args);  // src: GUESS (low)
                        AIProcess_SetCurrentWeapon((long long)targetRef, (long long*)obj, 0, 0);
                    }
                }
            }
            listNode = (char**)listNode[1];
            handled = true;
        } while (listNode);
        break;
    }

    case 0x2A:
        BipedAnim_SetBipedAmmo((BipedAnim*)*mgrOut, (TESAmmo*)form);
        return true;
    }

    return handled;  // src: GUESS (low)
}

// sub_1403c43b0  name: TESNPC::InitWornObject  // src: LE_MAP (?InitWornObject@TESNPC@@QAE_NPAVTESObjectREFR@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAVTESBoundObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 7.4)
// sub_1403c43b0: form-type dispatch (0x1A/0x1F/0x29/0x2A) to manager/form helpers; returns handled flag.
char TESNPC::InitWornObject(Actor* actor /* src: GUESS (low) */, void** mgrSlot /* src: GUESS (low) */, TESObjectARMO* form /* src: GUESS (medium) */) {
    SKD_FN(1403c43b0);
    // form type byte lives at +0x1A in the form header
    switch ((unsigned char)form->formType) {
    case 0x1A:
        form->AddToBiped(this->race, mgrSlot, (int)this->actorData.actorBaseFlags & 1);
        return 1;
    case 0x1F:
        ((BipedAnim*)*mgrSlot)->SetBipedTorch(form, 1);
        return 1;
    case 0x29:
        ((BipedAnim*)*mgrSlot)->SetBipedWeapon((TESObjectWEAP*)form, 0);
        return 1;
    case 0x2A:
        BipedAnim_SetBipedAmmo((BipedAnim*)*mgrSlot, (TESAmmo*)form);
        return 1;
    default:
        return 0;
    }
}

namespace {
// the node list: the item array at +0, the item count at +0x10
struct NodeList_1403c5400 {
    TESObjectARMO** items;
    unsigned char _pad_08[0x8];
    unsigned count;
};
// the record NiAVObject_Update takes: {elapsed, flags}, one 8-byte object
struct UpdateRec_1403c5400 {
    float elapsed;
    unsigned flags;
};
// the form type byte at +0x1A, read as unsigned for the switch
inline unsigned Kind_1403c5400(TESObjectARMO* item) {
    return item->formType;
}
}

// sub_1403c5400  name: TESNPC::LoadObjectArray  // src: LE_MAP (?LoadObjectArray@TESNPC@@QAEXPAVTESObjectREFR@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAV?$BSTArray@PAVTESBoundObject@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.2)
// sub_1403c5400: resolve/bind a form's node list (type-dispatch over child entries, then finalize via vcall)
// body: MUDCRAB (unmapped/support/TESNPC_3c5400.cpp)
void TESNPC::LoadObjectArray(TESObjectREFR* obj /* src: GUESS (medium) */, void** mgrSlot /* src: GUESS (low) */, TESForm* nodeList /* src: GUESS (low) */) {
    SKD_FN(1403c5400);
    TESObjectARMO* skin = this->skin;  // src: GUESS (medium)
    if (!skin) {
        TESRace* race = this->race;  // src: GUESS (medium)
        if (race)
            skin = race->skin;
    }
    BipedAnim_InitNaked((char*)*mgrSlot, this->race, (char*)skin, (int)this->actorData.actorBaseFlags & 1);

    TESObjectREFR* ownerRef = 0;  // src: GUESS (low)
    if (obj)
        ownerRef = ((char*)obj)[0x1a] == 0x3e ? obj : 0;
    if (ownerRef) {
        char* ext = ((Struct_1403c5400_ownerRef*)ownerRef)->aiProcess;  // src: GUESS (low)
        if (ext)
            AIProcess_Set3DUpdateFlag(ext, (char*)1);
    }

    NodeList_1403c5400& equipment = *(NodeList_1403c5400*)nodeList;
    for (unsigned i = 0; i < equipment.count; ++i) {
        TESObjectARMO* item = equipment.items[i];  // src: GUESS (medium)
        switch (Kind_1403c5400(item)) {
        case 0x1A:
            item->AddToBiped(this->race, mgrSlot, (int)this->actorData.actorBaseFlags & 1);
            break;
        case 0x1F:
            ((BipedAnim*)*mgrSlot)->SetBipedTorch(item, 1);
            break;
        case 0x29:
            ((BipedAnim*)*mgrSlot)->SetBipedWeapon((TESObjectWEAP*)item, false);
            break;
        case 0x2A:
            BipedAnim_SetBipedAmmo((BipedAnim*)*mgrSlot, (TESAmmo*)item);
            break;
        }
    }

    this->FixDisplayedHeadParts(obj, 0);
    if (ownerRef) {
        char* ext = ((Struct_1403c5400_ownerRef*)ownerRef)->aiProcess;  // src: GUESS (low)
        if (ext)
            AIProcess_ClearAll3DUpdateFlags(ext);
    }
    BipedAnim_LoadBipedParts((char*)*mgrSlot, 1.0f, false);

    NiAVObject* root3D = obj->Get3D2();  // src: GUESS (medium)
    if (root3D) {
        root3D->UpdateWorldBound();
        UpdateRec_1403c5400 update = { 0.0f, 0 };
        NiAVObject_Update(root3D, (NiUpdateData*)&update);
    }
}

// sub_1403c5960  name: TESNPC::CopyHeadPartsFrom  // src: FO4_PDB (order: between 1403c2e00 and 1403c5b00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 402, here 398)
// sub_1403c5960 -- append iVar8 (=param_3) eight-byte entries from param_2 to the pointer array at
// *param_4 whose length is *param_5. Grows the backing store via the MemoryManager: a fresh array of
// n entries when empty, otherwise a (count+n)-entry block that the old contents are copied into (old
// block freed). The saturating 8*count byte size is the _umul128 hi?~0:lo idiom. New entries are
// blitted in and the count (*param_5) is updated as a byte-wrapped sum.
void TESNPC::CopyHeadPartsFrom(long long srcEntries /* src: GUESS (medium) source of 8-byte entries */, size_t count /* src: GUESS (medium) number of entries to append */, long long* arrayData /* src: GUESS (medium) pointer slot to array data */, unsigned* arrayCount /* src: GUESS (medium) current entry count */) {
    SKD_FN(1403c5960);
    (void)((void*)this);
    int addCount = count;  // src: GUESS (medium) low 32 bits of count
    if (addCount == 0) return;

    unsigned long long addCount64 = count & 0xffffffff;  // src: GUESS (medium) zero-extended addCount
    unsigned oldCount = *arrayCount;  // src: GUESS (medium) count before the append
    long long newData;  // src: GUESS (medium) freshly allocated array
    if (*arrayData == 0) {
        unsigned long long byteSize = sat8(addCount64);  // src: GUESS (medium) saturated 8*n bytes
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);
        *arrayData = newData;
    } else {
        unsigned long long byteSize = sat8(oldCount + (unsigned)addCount);  // src: GUESS (medium) saturated (count+n)*8 bytes
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);
        unsigned long long copyIdx = 0;  // src: GUESS (high) copy loop index
        if (*arrayCount != 0) {
            do {
                ((long long*)newData)[copyIdx] = ((long long*)(*arrayData))[copyIdx];
                unsigned nextIdx = (int)copyIdx + 1;  // src: GUESS (medium) next copy index
                copyIdx = nextIdx;
            } while ((unsigned)copyIdx < *arrayCount);
        }
        long long oldData = *arrayData;  // src: GUESS (high) block to free
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)oldData, 0);
        *arrayData = newData;
    }

    {
        long long byteOff = (unsigned long long)oldCount * 8;  // src: GUESS (medium) byte offset of first new slot
        unsigned long long remaining = addCount64;  // src: GUESS (high) entries left to copy
        do {
            *(long long*)(byteOff + *arrayData) = *(long long*)(srcEntries + (unsigned long long)oldCount * -8 + byteOff);
            byteOff = byteOff + 8;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
    *arrayCount = (unsigned)(unsigned char)((char)addCount64 + (char)oldCount);
}

// sub_1403c5b80  name: TESNPC::CopyHeadPartsFrom  // src: FO4_PDB (order: between 1403c5b00 and 1403c6630; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 72, here 72)
// sub_1403c5b80: if (src->count) { byte flag = self->+0x240; sub_1403c5960(self, src->ptr, count, &self->+0x238, &flag); self->+0x240 = flag; }
void TESNPC::CopyHeadPartsFrom(Struct_1403c5b80* src__p) {
    SKD_FN(1403c5b80);
    Struct_1403c5b80_srcBytes* src = (Struct_1403c5b80_srcBytes*)src__p;
    Struct_1403c5b80_srcBytes* srcBytes = src;  // src: GUESS (medium) raw view of the source record
    unsigned count = srcBytes->count;  // src: GUESS (medium) element count at +0x18
    if (count) {
        long long data = srcBytes->headParts;  // src: GUESS (low) element pointer at +0x8
        // numHeadParts is written back below; the flag is passed by address so the callee can update it
        unsigned flag = (unsigned char)this->numHeadParts;  // src: GUESS (medium)
        ::TESNPC_CopyHeadPartsFrom(this, data, count, (long long*)&this->headParts, &flag);
        this->numHeadParts = *(unsigned char*)&flag;
    }
}

// sub_1403c66f0  name: TESNPC::AutoCalcSkillsAttributes  // src: LE_MAP (?AutoCalcSkillsAttributes@TESNPC@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403c66f0: TESNPC skill/attribute derivation. Seeds the 18 skill bytes (+0x190..+0x1a1) from a global
// base, adds the race's skill bonuses, builds the sorted stat list (18 skill nodes + health/magicka/stamina
// nodes in a scratch buffer) and computes the NPC's derived values through sub_1403cc200.
void TESNPC::AutoCalcSkillsAttributes() {
    SKD_FN(1403c66f0);
    TagScope_1403c66f0 tag(0x68);
    char* statBuf = NPCAutoCalc_GetAVWeightPairPool();  // src: GUESS (medium) scratch buffer holding the stat nodes
    int seedA = g_TESNPC_AutoCalcSkillsAttributes_int;  // src: GUESS (low) global seed, clamped below
    if (seedA < 0)
        seedA = iAVDAutoCalcSkillMax;
    g_TESNPC_AutoCalcSkillsAttributes_int = seedA;
    int seedB = g_TESNPC_AutoCalcSkillsAttributes_flag;  // src: GUESS (low) global seed, clamped below
    if (seedB < 0)
        seedB = iAVDSkillStart;
    g_TESNPC_AutoCalcSkillsAttributes_flag = seedB;
    TESClass* npcClassData = this->npcClass;  // src: GUESS (medium) class record of this NPC
    TESRace* raceData = this->race;  // src: GUESS (medium) race record of this NPC
    int level = (int)TESActorBaseData_func((char*)&static_cast<TESActorBaseData&>(*this)) - 1;  // src: GUESS (medium) level from actor base data
    unsigned char baseSkill = g_TESNPC_AutoCalcSkillsAttributes_flag;  // src: GUESS (medium) starting value of every skill
    for (int i = 0; i < 0x12; ++i)
        *(unsigned char*)((char*)&this->playerSkills + i) = baseSkill;
    if (raceData) {
        for (int k = 0; k < 7; ++k) {
            int idx = *(signed char*)&((Struct_1403c66f0_data_el*)(&raceData->data))[k].skillValueID;
            if ((unsigned)(idx - 6) <= 0x11)
                *(unsigned char*)((char*)&this->playerSkills + (unsigned)(idx - 6)) += *(unsigned char*)&((Struct_1403c66f0_bonus_el*)(&raceData->data.skillBoosts[0].bonus))[k].skillBonus;
        }
    }

    char* head = nullptr;
    int statTotal = 0;  // src: GUESS (medium) sum of the 18 skill values
    for (unsigned i = 0; i < 0x12; ++i)
        statTotal += InsertNodeByPriority(&head, (char*)ARRAY_ELEMENT(Struct_1403c66f0_a1_el, statBuf, i), i + 6, npcClassData);
    ::NPCAutoCalc_DistributePoints(this, level, &head, 0x12, statTotal, iAVDSkillsLevelUp);

    float scale = (this->formID == 7) ? fPCHealthLevelBonus : fNPCHealthLevelBonus;  // src: GUESS (low) per-level scale
    int levelBonus = (float)level * scale;  // src: GUESS (low) level-scaled bonus
    int raceBonus = raceData ? (int)raceData->data.startingHealth : 0;  // src: GUESS (low) race bonus
    this->playerSkills.health = raceBonus + this->actorData.healthOffset + levelBonus;
    raceBonus = raceData ? (int)raceData->data.startingMagicka : 0;
    this->playerSkills.magicka = this->actorData.magickaOffset + raceBonus;
    raceBonus = raceData ? (int)raceData->data.startingStamina : 0;
    this->playerSkills.stamina = this->actorData.staminaOffset + raceBonus;

    // health node: id 0x18, value from class byte +0x70
    Struct_1403c66f0_nodeA* nodeA = (Struct_1403c66f0_nodeA*)(statBuf + 0x1B0);  // src: GUESS (medium) health stat node
    nodeA->actorValueID = 0x18;
    unsigned valueA = npcClassData ? npcClassData->data.attributeWeights.health : 0;  // src: GUESS (medium) class value for health
    nodeA->weight = valueA;
    nodeA->nextNode = nullptr;
    nodeA->previousNode = nullptr;
    head = (char*)nodeA;

    // magicka node: id 0x19, value from class byte +0x71
    Struct_1403c66f0_nodeB* nodeB = (Struct_1403c66f0_nodeB*)(statBuf + 0x1C8);  // src: GUESS (medium) magicka stat node
    nodeB->actorValueID = 0x19;
    unsigned valueB = npcClassData ? npcClassData->data.attributeWeights.magicka : 0;  // src: GUESS (medium) class value for magicka
    nodeB->valueB = valueB;
    InsertSorted(head, (char*)nodeB);
    unsigned totalValue = nodeB->valueB + valueA;  // src: GUESS (medium) running stat total

    // stamina node: id 0x1A, value from class byte +0x72
    Struct_1403c66f0_nodeA* nodeC = (Struct_1403c66f0_nodeA*)(statBuf + 0x1E0);  // src: GUESS (medium) stamina stat node
    nodeC->actorValueID = 0x1A;
    unsigned valueC = npcClassData ? npcClassData->data.attributeWeights.stamina : 0;  // src: GUESS (medium) class value for stamina
    nodeC->weight = valueC;
    if (head) {
        InsertSorted(head, (char*)nodeC);
    } else {
        nodeC->previousNode = nullptr;
        head = (char*)nodeC;
        nodeC->nextNode = nullptr;
    }
    totalValue += nodeC->weight;
    ::NPCAutoCalc_DistributePoints(this, level, &head, 3, totalValue, iAVDhmsLevelUp);
}

// sub_1403c8700  name: TESNPC::GetTintLayerValue  // src: GUESS (confidence: medium) (searches tintLayers, then race lookup)
unsigned int TESNPC::GetTintLayerValue(unsigned short tintKey /* src: GUESS (low) */) {
    SKD_FN(1403c8700);
    clib::BSTArray<void*>* tintLayers = (clib::BSTArray<void*>*)this->tintLayers;
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium) (returned when no layer matches)
    char found = 0;  // src: GUESS (low)
    if (tintLayers) {
        // Scan the NPC's own tint layers first; the first matching key returns.
        unsigned int index = 0;  // src: GUESS (low)
        while (index < tintLayers->size) {
            Struct_1403c8700_layer* layer = (Struct_1403c8700_layer*)((char**)tintLayers->data)[(unsigned long long)index];  // src: GUESS (low)
            if (layer->tintIndex == tintKey) {
                result = layer->tintColor;
                found = 1;
            }
            index = index + 1;
            if (found)
                return result;
        }
    }
    // Fall back to the race's tint data.
    TESRace* race = this->race;
    if (race) {
        Struct_1403c8700* raceLayer = (Struct_1403c8700*)race->GetTintingTemplateEntryByID(tintKey);  // src: GUESS (medium)
        if (raceLayer) {
            Struct_1403c8700_layerData* layerData = (Struct_1403c8700_layerData*)raceLayer->unk18;  // src: GUESS (low)
            if (layerData)
                return layerData->tintColor;
        }
    }
    return result;
}

// sub_1403c87b0  name: TESNPC::GetFaceMorphValue  // src: GUESS (confidence: medium) (scans tint/morph array by id, scales signed byte, falls back to race lookup and float conversion)
// sub_1403c87b0: scan array at a1+0x260 for matching id (scaled byte value), else lookup a1+0x158 and forward to sub_1403cc660.
float TESNPC::GetFaceMorphValue(unsigned short id /* src: GUESS (medium) */) {
    SKD_FN(1403c87b0);
    clib::BSTArray<void*>* layers = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    float result = 0.0f;  // src: GUESS (medium)
    if (layers) {
        unsigned int index = 0;  // src: GUESS (high)
        while (index < layers->size) {
            Struct_1403c87b0_entry* entry = (Struct_1403c87b0_entry*)((char**)layers->data)[index];  // src: GUESS (medium)
            if (entry->tintIndex == id) {
                result = (float)(entry->tintPercent) * kFloat_0p01_copy3;
                found = true;
            }
            index++;
            if (found)
                return result;
        }
    }
    TESRace* race = this->race;  // src: GUESS (medium)
    if (race) {
        // race lookup returns a record pointer; NULL means no morph value here
        Struct_1403c87b0_raceRecord* raceRecord = (Struct_1403c87b0_raceRecord*)race->GetTintingTemplateEntryByID(id);  // src: GUESS (medium)
        if (raceRecord)
            return RaceTintingTemplateEntry_GetDefaultTintingValue((char*)raceRecord);
    }
    return result;
}

// sub_1403c8ac0  name: TESNPC::ClearTintLayers  // src: GUESS (confidence: medium) (frees each element and the holder block of the tintLayers container, then nulls the slot)
// sub_1403c8ac0: conditionally frees the container at self+0x260 (element frees, holder reset, block free) and clears the slot.
void TESNPC::ClearTintLayers() {
    SKD_FN(1403c8ac0);
    try {
        if (!((unsigned char)(this->actorData.actorBaseFlags >> 2) & 1) && bUseFaceGenPreprocessedHeads_General) {
            // first pass: free each element, then the holder's block
            clib::BSTArray<void*>* tintArr = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium)
            if (tintArr) {
                unsigned count = tintArr->size;  // src: GUESS (medium) (count field at +0x10)
                if (count) {
                    void** it = (void**)tintArr->data;  // src: GUESS (medium) (data pointer at +0x0)
                    void** end = it + count;  // src: GUESS (medium)
                    if (it != end) {
                        do {
                            operator_delete_sized(*it, 0xc);
                            ++it;
                        } while (it != end);
                    }
                }
                if (tintArr->data) {
                    BSTArrayHeapAllocator_Deallocate((void**)tintArr);
                    tintArr->size = 0;
                }
            }
            // second pass: release the holder and free the container block
            clib::BSTArray<void*>* tintArrFinal = (clib::BSTArray<void*>*)this->tintLayers;  // src: GUESS (medium)
            if (tintArrFinal) {
                if (tintArrFinal->data) {
                    BSTArrayHeapAllocator_Deallocate((void**)tintArrFinal);
                    tintArrFinal->size = 0;
                    BSTArrayBase_dtor_e0ca0(&tintArrFinal->size);
                } else {
                    BSTArrayBase_dtor_e0ca0(&tintArrFinal->size);
                }
                BSTArrayHeapAllocator_dtor(tintArrFinal);
                operator_delete_sized(tintArrFinal, 0x18);
            }
            this->tintLayers = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_1403ca2e0  name: TESNPC::CollectHeadParts  // src: GUESS (confidence: medium) (iterates headParts or base overlays into a set, tracks visited ids in a bitmask, recurses into child)
// Collects entries (and their children, recursively) into a scrap set, tracking visited ids in a bitmask.
int TESNPC::CollectHeadParts(Opaque_1403ca2e0_visit__p* visit__p) {
    SKD_FN(1403ca2e0);
    Pair_1403ca2e0* visit /* src: GUESS (medium) */ = (Pair_1403ca2e0*)visit__p;
    void** entries = (void**)this->headParts;  // src: GUESS (medium) (array of head part pointers)
    unsigned count = *(unsigned char*)&this->numHeadParts;  // src: GUESS (medium) (numHeadParts as unsigned)
    int result = this->HasOverlays();  // src: GUESS (low) (TESNPC::HasOverlays)
    if ((unsigned char)result) {
        entries = (void**)this->GetBaseOverlays();  // TESNPC::GetBaseOverlays
        result = count = this->GetNumBaseOverlays();  // TESNPC::GetNumBaseOverlays
    }
    if (count) {
        u64 remaining = count;  // src: GUESS (high) (loop counter)
        do {
            Struct_1403ca2e0_entry* entry = (Struct_1403ca2e0_entry*)*entries;  // src: GUESS (medium) (node pointer)
            if (entry) {
                unsigned bitIndex = entry->bitIndex;  // src: GUESS (medium) (id used as mask bit)
                unsigned maskBits = *visit->mask;  // src: GUESS (medium)
                bool notValid = BGSHeadPart_GetMustHeadPartBeUnique(bitIndex) == 0;  // src: GUESS (low)
                if (!((maskBits >> bitIndex) & 1) || notValid) {
                    Set* set = visit->set;  // src: GUESS (medium)
                    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
                    unsigned setCount = set->count;  // src: GUESS (high)
                    unsigned probe = 0;  // src: GUESS (medium)
                    if (setCount) {
                        while (foundIdx == 0xFFFFFFFFu) {
                            foundIdx = probe;
                            if (set->data[probe] != entry) foundIdx = 0xFFFFFFFFu;
                            ++probe;
                            if (probe >= setCount) {
                                if (foundIdx != 0xFFFFFFFFu) break;
                                goto add;
                            }
                        }
                    } else {
                    add:
                        AF alloc(set);  // src: GUESS (medium) (allocator functor over the set's storage)
                        unsigned slot = BSTArrayBase_AddUninitialized(&set->count, (IAllocatorFunctor*)&alloc, set->cap, 8);  // src: GUESS (medium) (BSTArrayBase::ReserveSlot)
                        if (slot != 0xFFFFFFFFu) set->data[slot] = entry;
                    }
                    *visit->mask |= 1u << entry->bitIndex;
                    long long walkCtx[2];  // src: GUESS (medium) (set and mask pointers)
                    walkCtx[0] = (long long)visit->set;
                    walkCtx[1] = (long long)visit->mask;
                    unsigned childCount = entry->childCount;  // src: GUESS (medium)
                    result = childCount;
                    if (childCount) {
                        char** child = (char**)entry->extraParts;  // src: GUESS (medium)
                        char** childEnd = child + childCount;  // src: GUESS (medium)
                        for (; child != childEnd; ++child) {
                            result = VisitNodeTreeRecursive_cb8b0(walkCtx, *child);  // VisitNodeTreeRecursive
                            if (result != 1) break;
                        }
                    }
                }
            }
            ++entries;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_1404342a0  name: TESNPC::UpdateHeadParts  // src: GUESS (confidence: medium) (iterates the NPC's head-part array, resolves each part's refs, applies it via sub_140435600 and rele)
// sub_1404342a0: iterate a1's entry array; per entry resolve refs, call sub_140435600, release temps.
long long TESNPC::UpdateHeadParts(NiAVObject* ctx__p) {
    SKD_FN(1404342a0);
    NiAVObject* ctx /* src: GUESS (low) */ = ctx__p;
    long long* headPartCursor = (long long*)this->headParts;  // src: GUESS (medium)
    unsigned partCount = *(unsigned char*)&this->numHeadParts;  // src: GUESS (medium)
    long long ret = this->HasOverlays();  // src: GUESS (low)
    if ((unsigned char)ret) {
        headPartCursor = (long long*)this->GetBaseOverlays();
        ret = this->GetNumBaseOverlays();  // src: GUESS (low)
        partCount = ret;
    }
    if (partCount) {
        unsigned remaining = partCount;  // src: GUESS (medium)
        do {
            Struct_1404342a0_part* part = (Struct_1404342a0_part*)*headPartCursor;  // src: GUESS (medium)
            if (part) {
                float scale = (*(float*)&ctx->controllers);  // src: GUESS (low)
                Struct_140ef51b0* ctxArg2 = (Struct_140ef51b0*)ctx->name.data;  // src: GUESS (low)
                NiAVObject* owner = (NiAVObject*)(*(long long*)ctx);  // src: GUESS (low)
                BSFaceGenManager* manager = (BSFaceGenManager*)BSFaceGenManager_pInstance;  // src: GUESS (low)
                ret = ((long long (*)(char* const* self))BSFixedString_length)((char* const*)&part->modelPath);  // src: GUESS (low)
                if ((unsigned)ret) {
                    if (owner) {
                        NiObject* obj = owner->GetObjectByName(&part->name);  // src: GUESS (medium)
                        if (obj) {
                            Struct_1404342a0_addRefObj* addRefObj = (Struct_1404342a0_addRefObj*)obj->AsTriShape();  // src: GUESS (medium)
                            if (addRefObj)
                                _InterlockedIncrement((volatile long*)&addRefObj->refCount);
                            RefObj* ref = 0;  // src: GUESS (medium)
                            void* key = (void*)((TESModel*)&part->model)->GetModel();  // src: GUESS (medium)
                            BSFaceGenManager_GetFaceGenModel(manager, key, 0, &ref, true, false);
                            if (ref) {
                                long long fieldAddr = (long long)part + 0xE0;  // src: GUESS (low)
                                if (fieldAddr) {
                                    ret = ((long long (*)(char* const* self))BSFixedString_length)((char**)&((TESModelTri*)fieldAddr)->model.data);  // src: GUESS (low)
                                    if ((unsigned)ret)
                                        ret = BSFaceGenModel_ApplyMorphToExistingMesh((char*)ref, ctxArg2, (void**)fieldAddr, (void**)&addRefObj, scale, 1);  // src: GUESS (low)
                                }
                            }
                            NiRefObject* refTemp = (NiRefObject*)ref;  // src: GUESS (medium)
                            if (refTemp) {
                                ret = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_1403c14a0_p*)refTemp)->refCount, -1);
                                if ((unsigned)ret == 1)
                                    ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refTemp)->DeleteThis)(refTemp);
                            }
                            NiRefObject* refCounted = (NiRefObject*)addRefObj;  // src: GUESS (medium)
                            if (refCounted) {
                                ret = (unsigned)_InterlockedExchangeAdd((volatile long*)(int*)&refCounted->_refCount, -1);
                                if ((unsigned)ret == 1)
                                    ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)(refCounted);
                            }
                        }
                    }
                }
            }
            ++headPartCursor;
        } while (--remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_1401ddfe0  name: TESActorBaseData::CopyFactions  // src: FO4_PDB (?CopyFactions@TESActorBaseData@@IEAAXAEBV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 7.3)
// Clears embedded array at +0x40 and copies from rhs+0x40 under TLS alloc tag 0x65
void TESNPC::CopyTemplateArray(const char* rhs /* src: GUESS (medium) */) {
    SKD_FN(1401ddfe0);
    TagScope_1401ddfe0 scope(0x65);  // RAII guard: restores the previous alloc tag on exit
    Struct_1401ddfe0_arr* arr = (Struct_1401ddfe0_arr*)&this->actorData.level;  // src: GUESS (medium)
    if (arr->entries) {
        arr->unk10 = 0;
    }
    core1_tlsAllocTag = 0x65;
    BSTArray_CopyTo((char*)&((TESActorBaseData*)rhs)->factions.data, arr);
}

// sub_1403be2a0  name: TESNPC::GetModel  // src: FO4_PDB (TESNPC::GetModel, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.75; callees same 2, other 0)
const char* TESNPC::GetRaceNameForSex() {
    SKD_FN(1403be2a0);
    TESRace* race = this->race;
    if (!race)
        return str_Empty_19;
    unsigned key = ((unsigned (*)(void* self))::TESActorBase_GetSex)(this);  // src: GUESS (medium) key returned by ::TESActorBase_GetSex
    return TESRace_GetModel(race, key);
}

// sub_1403be2e0  name: TESNPC::GetBehaviorGraphName  // src: FO4_PDB (?GetBehaviorGraphName@TESNPC@@QEBAXAEAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.2 above the next one)
// sub_1403be2e0: if a1->+0x158 is set, look up a vtable slot and forward the string result into a2 via sub_140eb1250.
void TESNPC::GetRaceEditorID(char* out /* src: GUESS (medium) */) {
    SKD_FN(1403be2e0);
    char* table = (char*)this->race;  // src: GUESS (medium) race slot at +0x158 used as an entry table
    if (table) {
        int index = ::TESActorBase_GetSex(this);  // src: GUESS (medium)
        int64_t slot = (int64_t)index + 4 * (int64_t)index + 0x3d;  // src: GUESS (low)
        char* entry = table + 8 * slot;  // src: GUESS (low)
        char* str = (*(char* (**)(char*))(*(char**)entry + 0x20))(entry);  // src: GUESS (low)
        StrTmp tmp;  // src: GUESS (low)
        char** strRef = BSFixedString_ctor_b0f90((char**)&tmp, str);  // src: GUESS (low)
        BSFixedString_MoveAssign(out, (char*)strRef);
    }
}

// sub_1403bea20  name: TESNPC::ComputeGuardWarnOverrideInteruptPackage  // src: LE_MAP (?ComputeGuardWarnOverrideInteruptPackage@TESNPC@@QAEPAVTESPackage@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403bea20: look up via sub_1401728d0(a2+0x70) and sub_140187db0; fall back to sub_1403c85f0(a1, a2, a1->[0x178]) when either yields null.
long long TESNPC::ComputeGuardWarnOverrideInteruptPackage(Actor* form /* src: GUESS (low) */) {
    SKD_FN(1403bea20);
    Opaque_140187db0_self* lookup = (Opaque_140187db0_self*)((char* (*)(char*))ExtraDataList_GetExtraAliasInstanceArray)((char*)(&form->extraList));  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    // Fall back to the slow path when the first lookup yields nothing.
    if (!lookup)
        return (long long)this->ComputePackage(form, this->guardWarnOverRidePackList);
    result = ExtraAliasInstanceArray_FindGuardWarnOverrideInteruptPackage((char*)lookup, form);
    // Same fallback when the second lookup yields nothing.
    if (!result)
        return (long long)this->ComputePackage(form, this->guardWarnOverRidePackList);
    return result;
}

// sub_1403beda0  name: TESNPC::GetBestRelationship  // src: LE_MAP (?GetBestRelationship@TESNPC@@QBEPBVBGSRelationship@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403beda0: if this->[+0x250] is non-null, call sub_1403c9eb0(obj, &out) and return out.lo; else 0.
__int64 TESNPC::GetBestRelationship() {
    SKD_FN(1403beda0);
    struct Out {
        u64 lo;
        u64 hi;
        unsigned int flags;  // src: GUESS (low) initialised to 0x80000000
        int count;  // src: GUESS (low) initialised to 0x7FFFFFFF
    };
    clib::BSTArray<BGSRelationship*>* relationships = this->relationships;
    if (!relationships)
        return 0;
    Out o;  // src: GUESS (low) out-parameter buffer for sub_1403c9eb0
    o.flags = 0x80000000u;
    o.count = 0x7FFFFFFF;
    o.lo = 0;
    o.hi = 0;
    BGSRelationship_FindBestAndWorst(relationships, &o);
    return o.lo;
}

// sub_1403bedf0  name: TESNPC::GetWorstRelationship  // src: LE_MAP (?GetWorstRelationship@TESNPC@@QBEPBVBGSRelationship@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403bedf0: returns (out.hi) from sub_1403c9eb0 on this->[0x250], or 0 if that pointer is null.
unsigned long long TESNPC::GetWorstRelationship() {
    SKD_FN(1403bedf0);
    clib::BSTArray<BGSRelationship*>* relList = this->relationships;  // src: GUESS (medium) relationship list at 0x250
    if (!relList)
        return 0;
    Out o;
    o.lo = 0;
    o.hi = 0;
    o.a = 0x80000000;
    o.b = 0x7FFFFFFF;
    BGSRelationship_FindBestAndWorst(relList, &o);
    return o.hi;
}

// sub_1403bf5b0  name: TESNPC::GetSexFaceOffset  // src: FO4_PDB (TESNPC::GetSexFaceOffset, exact hash of the masked bytes, unique on both sides)
// sub_1403bf5b0: returns float selected by sub_1403afeb0(a1) (nonzero -> DAT_141b5be44, else DAT_14185f4d4).
float TESNPC::GetSexFaceOffset() {
    SKD_FN(1403bf5b0);
    if (::TESActorBase_GetSex(this))
        return kFloat_2_copy2;
    return kFloat_Neg2;
}

// sub_1403bf5e0  name: TESNPC::FindEntryByKey  // src: GUESS (confidence: low) (linear scan of +0x238 array matching key at +0x6c; delegates to sub_1403e6620 for non-player NPCs wi)
// Finds an entry by key at +0x6c in the array at +0x238, or delegates to sub_1403e6620.
void* TESNPC::FindEntryByKey(unsigned int key /* src: GUESS (medium) */) {
    SKD_FN(1403bf5e0);
    void* found = nullptr;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int count = *(uint8_t*)&this->numHeadParts;  // src: GUESS (medium)
    do {
        Struct_1403e6620* prevFound = (Struct_1403e6620*)found;  // src: GUESS (low)
        if (i >= count)
            break;
        Struct_1403bf5e0_entry* entry = (Struct_1403bf5e0_entry*)((char**)this->headParts)[i];  // src: GUESS (medium)
        found = entry;
        if (entry->type != key)
            found = prevFound;
        ++i;
    } while (!found);

    if (this->originalRace != nullptr) {
        if ((void*)this != (void*)g_pPlayer->data.objectReference) {
            TESRace* manager = this->race;  // src: GUESS (low)
            unsigned int handle = ((unsigned int (*)(void* self))::TESActorBase_GetSex)(this);  // src: GUESS (low)
            return ((void* (*)(TESForm* mgr, unsigned int handle, unsigned int key))sub_1403e6620)(manager, handle, key);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1403bf670  name: TESNPC::GetHeadDataFormID  // src: GUESS (confidence: low) (reads headRelatedData, falls back to race head entry indexed by sex, returns a uint at +0x30)
unsigned int TESNPC::GetHeadDataFormID() {
    SKD_FN(1403bf670);
    void** headData = (void**)this->headRelatedData;  // src: GUESS (low)
    if (headData) {
        Struct_1403bf670_charInfo_1403bf670* headInfo = (Struct_1403bf670_charInfo_1403bf670*)*headData;  // src: GUESS (medium)
        if (headInfo)
            return headInfo->headFormID;
    }
    // No cached head data: fall back to the race's head entry for this NPC.
    char* race = (char*)this->race;  // src: GUESS (medium)
    if (race) {
        long long idx = ::TESActorBase_GetSex(this);  // src: GUESS (low)
        Struct_1403bf670_raceEntry* raceEntry = (Struct_1403bf670_raceEntry*)*(char**)(race + idx * 8 + 0x4a8);  // src: GUESS (low)
        if (raceEntry) {
            Struct_1403bf670_charInfo_1403bf670* charInfo = raceEntry->charInfo;  // src: GUESS (low)
            if (charInfo)
                return charInfo->headFormID;
        }
    }
    return 0;
}

// sub_1403bfc00  name: TESNPC::CanUseHeadPart  // src: FO4_PDB (order: between 1403bf5b0 and 1403c05c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 97, here 97)
// sub_1403bfc00: null-check and sub_140390a20 gate, then bit-1-or-bit-2 test of a2->[0x68] selected by sub_1403afeb0(a1).
bool TESNPC::CanUseHeadPart(BGSHeadPart* target /* src: GUESS (low) */) {
    SKD_FN(1403bfc00);
    if (!target)
        return false;
    if (!BGSHeadPart_GetIsValidForRace(target, this->race))
        return false;
    int mode = ::TESActorBase_GetSex(this);  // src: GUESS (low)
    // flag byte is read as signed char and widened; keep the sign extension
    unsigned int flags = (unsigned int)(int)(signed char)target->flags;  // src: GUESS (low)
    unsigned int bit1 = flags >> 1;  // src: GUESS (low)
    unsigned int bit2 = flags >> 2;  // src: GUESS (low)
    // mode 0 tests the second flag bit instead of the first
    if (mode == 0)
        bit1 = bit2;
    return (bit1 & 1) == 0;
}

// sub_1403bfd30  name: TESNPC::GetFaceTintTexture  // src: LE_MAP (?GetFaceTintTexture@TESNPC@@QAEXAAV?$NiPointer@VNiTexture@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.0)
// Reconstruct sub_1403bfd30: resolve or clear ref-counted resource from path buffer
void TESNPC::GetFaceTintTexture(void* slot__p) {
    SKD_FN(1403bfd30);
    RefObj_1403bfd30** slot /* src: GUESS (medium) */ = (RefObj_1403bfd30**)slot__p;
    char pathBuf[0x104];  // src: GUESS (medium) path filled by sub_1403bfc70
    if (this->GetTintTextureFileName(pathBuf, 0x104)) {
        SmartPtr newRes;  // src: GUESS (medium) resource resolved from path
        TES_CreateTextureImage(g_tes, pathBuf, (void**)&newRes.p, (void*)1ULL, 0);
        RefObj_1403bfd30* oldRes = *slot;  // src: GUESS (medium) previously stored resource
        RefObj_1403bfd30* newResPtr = newRes.p;  // src: GUESS (medium) resolved resource pointer
        if (oldRes != newResPtr) {
            if (newResPtr) {
                _InterlockedIncrement(&newResPtr->refCount);
            }
            *slot = newResPtr;
            if (oldRes && _InterlockedExchangeAdd(&oldRes->refCount, -1) == 1) {
                ((NiRefObject*)oldRes)->DeleteThis();
            }
        }
    } else {
        RefObj_1403bfd30* oldRes = *slot;  // src: GUESS (medium) previously stored resource
        if (oldRes) {
            *slot = nullptr;
            if (_InterlockedExchangeAdd(&oldRes->refCount, -1) == 1) {
                ((NiRefObject*)oldRes)->DeleteThis();
            }
        }
    }
}

// sub_1403c0190  name: TESNPC::ApplyWeightFaceMorph  // src: LE_MAP (?ApplyWeightFaceMorph@TESNPC@@QAEXPAVNiTriBasedGeom@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 8.3)
// sub_1403c0190: scales a float field at +0x1fc and forwards to DispatchSlotHandler (sub_140438370) when FaceGen_GetTypedObject (sub_14043b2e0) returns non-null.
BSFaceGenMorphDataHead* TESNPC::ApplyWeightFaceMorph(BSDynamicTriShape* ref /* src: GUESS (low) */) {
    SKD_FN(1403c0190);
    BSDynamicTriShape* p = ref;
    float weight = this->weight;
    // FaceGen_GetTypedObject lookup; null means nothing to scale
    BSFaceGenMorphDataHead* obj = BSFaceGenUtils_GetFaceGenMorphDataHead(ref);  // src: GUESS (low)
    if (obj) {
        // scale = 1 - weight * 0.01
        BSFaceGenMorphDataHead_ApplyMorph_38370(obj, 3, 0, p, 1.0f - weight * 0.01f);  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    }
    return obj;  // src: GUESS (low)
}

// sub_1403c5590  name: TESNPC::BuildObjectArray  // src: LE_MAP (?BuildObjectArray@TESNPC@@QAEXPAVTESObjectREFR@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@PAV?$BSTArray@PAVTESBoundObject@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 4.4 above the next one)
// sub_1403c5590 -- for each of 42 records (0x78 stride) whose object passes vfunc[0x138], append it to the array if not already present
void TESNPC::BuildObjectArray(Actor* unusedB /* src: GUESS (low) */, s64* recBase /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (medium) */) {
    SKD_FN(1403c5590);
    unsigned recIndex = 0;  // src: GUESS (medium)
    do {
        Struct_1403c5590_rec* rec = (Struct_1403c5590_rec*)((long long)(int)recIndex * 0x78 + *recBase);  // src: GUESS (medium)
        Struct_1403c5590_form_1403c5590* obj = rec->form;  // src: GUESS (medium)
        // vfunc 0x138 is TESNPC slot 027 (IsBoundObject)
        if (obj && ((bool (*)(void*))VT(obj, 0x138))(obj)) {
            char* form = (char*)rec->form;  // src: GUESS (medium)
            unsigned foundIdx = 0xffffffffu;  // src: GUESS (medium)
            unsigned k = 0;  // src: GUESS (low)
            bool skip = false;  // src: GUESS (medium)
            if (list->size != 0) {
                s64 byteOff = 0;  // src: GUESS (low)
                do {
                    if (foundIdx != 0xffffffffu) {
                        skip = true;
                        break;
                    }
                    foundIdx = k;
                    if (*(char**)((long long)list->data + byteOff) != form) foundIdx = 0xffffffffu;
                    ++k;
                    byteOff += 8;
                } while (k < list->size);
                if (!skip && foundIdx != 0xffffffffu) skip = true;
            }
            if (!skip) {
                Fn f;  // src: GUESS (low) (comparator object passed to the sorted-insert helper)
                f.vt = vtbl_1417e16e8;
                f.arr = list;
                unsigned insertIdx = ((unsigned (*)(void*, void*, unsigned, unsigned))BSTArrayBase_AddUninitialized)(&list->size, &f, list->capacity, 8);  // src: GUESS (low)
                if (insertIdx != 0xffffffffu) *(char**)((long long)list->data + (unsigned long long)insertIdx * 8) = form;
            }
        }
        ++recIndex;
    } while (recIndex < 0x2a);
}

// sub_1403c5690  name: TESNPC::CollectInheritedEntries  // src: GUESS (confidence: low) (sweeps 0x2A slots and prepends resolved objects into a list head, with a default fallback from a1+0x)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c5690: conditional sweep over 0x2A slots plus list-node prepend of resolved object(s) into *resultList.
void TESNPC::CollectInheritedEntries(Struct_14027eb80* resultList /* src: GUESS (medium) */, bool includeArmor /* src: GUESS (medium) */, bool includeWeapon /* src: GUESS (medium) */) {
    SKD_FN(1403c5690);
    TESNPC* const self_ = this;
    if (includeArmor) {
        for (int i = 0; i < 0x2A; ++i) {
            TESObjectARMO* armor = sub_1401e0ea0(&static_cast<TESContainer&>(*this), self_, i);  // src: GUESS (confidence: high)
            TESObjectARMO* armorCopy = armor;
            if (armor) {
                armor->BuildDefaultModelList(resultList, 0);
                armorCopy->BuildDefaultModelList(resultList, 1);
            }
        }
    }
    if (includeWeapon) {
        Struct_1403c5690_p* p = (Struct_1403c5690_p*)Actor_FindBestWeapon(&static_cast<TESContainer&>(*this), self_);
        if (p) {
            char* obj = (char*)&p->model;
            if (obj) {
                Opaque_14027eb80_firstResult* weaponResult = (Opaque_14027eb80_firstResult*)((void* (*)(void*))(*(TESRace_vtbl**)obj)->InitializeData)(obj);
                if (weaponResult) {
                    if (resultList->item) {
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        void** n = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                        if (n) {
                            *n = resultList->item;
                            n[1] = 0;
                        } else {
                            n = nullptr;
                        }
                        n[1] = resultList->next;
                        resultList->next = n;
                    }
                    resultList->item = weaponResult;
                }
            }
        }
    }
    char* raceModelPath;
    TESRace* r = (TESRace*)(*(void**)&self_->race);
    if (r) {
        unsigned id = ((unsigned (*)(void* self))::TESActorBase_GetSex)(this);
        raceModelPath = (char*)((void* (*)(TESRace* obj, unsigned id))TESRace_GetModel)(r, id);
        if (!raceModelPath)
            return;
    } else {
        raceModelPath = str_Empty_19;
    }
    if (resultList->item) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void** n = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        if (n) {
            *n = resultList->item;
            n[1] = 0;
        } else {
            n = nullptr;
        }
        n[1] = resultList->next;
        resultList->next = n;
    }
    resultList->item = raceModelPath;
}

// sub_1403c5b30  name: TESNPC::CopyHeadPartsFrom  // src: FO4_PDB (order: between 1403c5b00 and 1403c6630; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 59, here 59)
// sub_1403c5b30: load byte flag at +0x240 into local, call sub_1403c5960 with (+0x238, &local), store local back to +0x240 and return it.
unsigned char TESNPC::CopyHeadPartsFrom(long long sourceArray /* src: GUESS (low) */, u64 sourceCount /* src: GUESS (low) */) {
    SKD_FN(1403c5b30);
    // +0x240 is numHeadParts (int8_t) in the header, but it is used here as an unsigned byte flag
    unsigned flags = *((unsigned char*)&this->numHeadParts);  // src: GUESS (medium)
    ((void (*)(TESNPC* list /* src: GUESS (low) */, long long index /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, long long* items /* src: GUESS (low) */, unsigned* flag /* src: GUESS (low) */))::TESNPC_CopyHeadPartsFrom)(this, sourceArray, sourceCount, (long long*)&this->headParts, &flags);
    unsigned char ret = flags;  // src: GUESS (medium)
    this->numHeadParts = (unsigned char)flags;
    return ret;  // src: GUESS (low)
}

// sub_1403c5eb0  name: TESNPC::RebuildNodeListExcludingMatch  // src: GUESS (confidence: low) (finds node by id at self+0x238, filters nodes already in its list, sorts, rebuilds array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403c5eb0: filters an array of node pointers against a target node's list, sorts via sub_1403ca030, and rebuilds the array via sub_1403c5960.
void TESNPC::RebuildNodeListExcludingMatch(int nodeId /* src: GUESS (high) */) {
    SKD_FN(1403c5eb0);
    Node* found = 0;  // src: GUESS (medium) target node whose id matches nodeId
    unsigned int i = 0;  // src: GUESS (high) search index
    long long* arrPtr = (long long*)&this->headParts;  // src: GUESS (high) pointer to node array field
    unsigned int count = *(unsigned char*)&this->numHeadParts;  // src: GUESS (high) node count byte
    do {
        if (i >= count)
            break;
        Node** base = (Node**)*arrPtr;  // src: GUESS (medium) node array base
        Node* elem = base[i];  // src: GUESS (medium) current candidate
        if (elem && nodeId == elem->id)
            found = base[i];
        ++i;
    } while (!found);

    ScrapArray_1403c5eb0 arr1;  // src: GUESS (medium) filtered node list
    arr1.reserve(count);

    for (unsigned int j = 0; j < *(unsigned char*)&this->numHeadParts; ++j) {  // src: GUESS (high) loop index
        if (found) {
            Node* elem = ((Node**)*arrPtr)[j];  // src: GUESS (medium) node at index j
            if (found == elem)
                continue;
            // skip nodes already present in found's list
            unsigned int matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of match in list
            unsigned int n = found->listCount;  // src: GUESS (high) list length
            unsigned int k = 0;  // src: GUESS (high) list scan index
            if (n) {
                do {
                    if (matchIdx != 0xFFFFFFFFu)
                        break;
                    matchIdx = k;
                    if (found->list[k] != elem)
                        matchIdx = 0xFFFFFFFFu;
                    ++k;
                } while (k < n);
                if (matchIdx != 0xFFFFFFFFu)
                    continue;
            }
        }
        Struct_1403c5eb0_slot* slot = (Struct_1403c5eb0_slot*)(*arrPtr + 8ULL * j);  // src: GUESS (medium) slot for index j
        arr1.push_back(slot->headPart);
    }

    unsigned int visitedCount = 0;  // src: GUESS (low) output counter for sort
    ScrapArray_1403c5eb0 arr2;  // src: GUESS (medium) sorted node list
    PairArg pair;  // src: GUESS (medium) arguments for sort
    pair.first = &arr2;
    pair.second = &visitedCount;
    TESNPC_VisitNodeTree(&arr1, &pair);

    Opaque_1403c5eb0_oldPtr* oldPtr = (Opaque_1403c5eb0_oldPtr*)*arrPtr;  // src: GUESS (medium) previous node array
    unsigned char newCount = this->numHeadParts;  // src: GUESS (medium) count after rebuild
    if (oldPtr) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldPtr, false);
        *arrPtr = 0;
        newCount = 0;
    }
    this->numHeadParts = newCount;

    if (arr2.size) {
        unsigned int outCount = newCount;  // src: GUESS (low) in/out count for rebuild
        ::TESNPC_CopyHeadPartsFrom(this, (long long)arr2.data, arr2.size, arrPtr, &outCount);
        this->numHeadParts = (unsigned char)outCount;
    }
}

// sub_1403c92a0  name: TESNPC::IntegrityCheckForPackFormLists  // src: FO4_PDB (TESNPC::IntegrityCheckForPackFormLists, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.817), agrees with candidate rank 1)
// sub_1403c92a0: looks up the record for *formRef via 0x1401e5ae0/6d00/5860; stores it into *formRef if its tag byte at +0x1a is 0x5b, else zeroes *formRef.
TESForm* TESNPC::IntegrityCheckForPackFormLists(TESForm** formRef /* src: GUESS (medium) */, s64 wantMatch /* src: GUESS (low) */) {
    SKD_FN(1403c92a0);
    TESForm* self /* src: GUESS (low) */ = this;
    TESForm* form = *formRef;  // src: GUESS (medium)
    if (form && wantMatch) {
        unsigned uitempint /* name src: FO4_PDB */ = (unsigned)*formRef;  // name was: key (GUESS medium)
        TESFile* file = TESForm_GetFile(self, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&uitempint, file);
        form = TESForm_GetFormByNumericID(uitempint);
        // +0x1A is TESForm::formType; read as a signed char to keep the original load
        if (form && (char)form->formType == 0x5b)
            *formRef = form;
        else
            *formRef = 0;
    }
    return form;
}

// sub_1403c97f0  name: TESNPC::FindOrAddKeyIndex  // src: GUESS (confidence: low) (linear scan of qword array for *key, miss tail-calls sub_1403cbfd0 likely insert)
// sub_1403c97f0: cloned from sub_1401c51e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403c97f0: search a1's qword array (count at +0x18) for *a2; on miss, tail-call sub_1403cbfd0
long long TESNPC::FindOrAddKeyIndex(Struct_1403c97f0* key /* src: GUESS (medium) */, ptrdiff_t idxScratch /* src: GUESS (low) */) {
    SKD_FN(1403c97f0);
    TESForm* self = this;
    unsigned count = *(unsigned int*)&self->inGameFormFlags;  // src: GUESS (medium) element count stored at +0x18
    unsigned idx = 0;  // src: GUESS (high) loop index
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of match, or -1 for miss
    if (count) {
        do {
            if (found != 0xFFFFFFFFu)
                break;
            found = idx;
            idxScratch = idx;
            idx++;
            if (*(unsigned long long*)((unsigned long long*)self->sourceFiles.array + (unsigned long long)(unsigned)idxScratch) != (unsigned long long)key->unk00)
                found = 0xFFFFFFFFu;
        } while (idx < count);
    }
    if (found == 0xFFFFFFFFu)
        return sub_1403cbfd0(self, (unsigned long long*)key, idxScratch, (long long)(unsigned long long)idx);
    return (long long)(unsigned long long)found;
}

// sub_1403ca030  name: TESNPC::VisitNodeTree  // src: GUESS (confidence: medium) (visited-mask walk over node children, returns 1)
// sub_1403ca030 -- TESNPC: for each node in the array at a1 (count +0x18, data +8) not yet flagged in the
// visited mask (*a2[1], bit = node+0x6c), append it to the visited list (*a2) if absent, set its bit and
// recurse into its children (node+0x70 array, count +0x80) via sub_1403cb8b0. Always returns 1.
int TESNPC::VisitNodeTree(void* ctx__p) {
    SKD_FN(1403ca030);
    TESForm* self = this;
    Struct_1403ca030_ctx* ctx /* src: GUESS (medium) */ = (Struct_1403ca030_ctx*)ctx__p;
    unsigned nodeCount = *(unsigned int*)&self->inGameFormFlags;  // src: GUESS (medium)
    if (nodeCount) {
        char** entry = (char**)self->sourceFiles.array;  // src: GUESS (medium)
        char** entryEnd = entry + nodeCount;  // src: GUESS (medium)
        for (; entry != entryEnd; ++entry) {
            Struct_1403ca030_node* node = (Struct_1403ca030_node*)*entry;  // src: GUESS (medium)
            if (!node) continue;
            unsigned nodeBit = node->nodeBit;  // src: GUESS (medium)
            int maskWord = *(int*)ctx->visitedMask;  // src: GUESS (medium)
            bool notLoaded = !((bool (*)(unsigned long long v))BGSHeadPart_GetMustHeadPartBeUnique)(nodeBit);  // src: GUESS (low)
            // node is processed when its visited bit is clear, or the helper reports it as not loaded
            if (!_bittest((long*)&maskWord, nodeBit) || notLoaded) {
                Struct_1403ca030_list* list = (Struct_1403ca030_list*)ctx->list;  // src: GUESS (medium)
                unsigned listIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned listCount = list->listCount;  // src: GUESS (medium)
                unsigned scan = 0;  // src: GUESS (medium)
                // linear search of the visited list for node
                if (listCount) {
                    while (listIndex == 0xFFFFFFFFu) {
                        listIndex = scan;
                        if (((char**)list->entries)[scan] != (char*)node) listIndex = 0xFFFFFFFFu;
                        scan = scan + 1;
                        if (scan >= listCount) break;
                    }
                }
                if (listIndex == 0xFFFFFFFFu) {
                    // not in the list yet: grow it through the array-reserve helper and store the node
                    void* allocFunctor[2];  // src: GUESS (medium)
                    allocFunctor[0] = vtbl_1417efb40;
                    allocFunctor[1] = list;
                    unsigned newIndex = BSTArrayBase_AddUninitialized(&list->listCount, (IAllocatorFunctor*)allocFunctor, list->capacity, 8);  // src: GUESS (medium)
                    allocFunctor[0] = vtbl_1417e1408;
                    if (newIndex != 0xFFFFFFFFu) ((char**)list->entries)[newIndex] = (char*)node;
                }
                *(unsigned int*)ctx->visitedMask |= 1u << node->nodeBit;
                void* childCtx[3];  // src: GUESS (medium)
                childCtx[0] = (void*)ctx->list;
                childCtx[1] = ctx->visitedMask;
                unsigned childCount = node->childCount;  // src: GUESS (medium)
                if (childCount) {
                    char** children = (char**)node->children;  // src: GUESS (medium)
                    char** childEnd = children + childCount;  // src: GUESS (medium)
                    for (; children != childEnd; ++children) {
                        if (VisitNodeTreeRecursive_cb8b0((long long*)childCtx, *children) != 1) break;
                    }
                }
            }
        }
    }
    return 1;
}
