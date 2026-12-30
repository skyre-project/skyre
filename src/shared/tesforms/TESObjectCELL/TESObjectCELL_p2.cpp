// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL__IDecalRefFunctor.h"
#include "tes_sub_record.h"
#include "types/TESDataHandler.h"
#include "module_tls.h"
#include "engine_slots.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSExtraData.h"
#include "types/NavMesh.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1406cd850.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/Struct_1401eeb10.h"
#include "types/Struct_1401ace20.h"
#include "types/bhkWorld.h"
#include "types/Struct_140528cd0.h"
#include "types/LOADED_REF_DATA.h"
#include "types/CellMopp.h"
#include "types/BSPortalGraph.h"
#include "types/ExtraDataList.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadFormBuffer.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSTDerivedCreator.h"
#include "types/NiObject.h"
#include "types/TESFullName.h"
#include "types/SeenData.h"
#include "types/BSMultiBoundNode.h"
#include "types/Struct_1401d3420.h"
#include "types/BGSSaveLoadGame.h"
#include "types/ExtraDataListEntry.h"
#include "types/Struct_1402bc240.h"
#include "types/TESBoundObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectLAND.h"
#include "types/TESFile.h"
#include "mem_scrap_buffer_field.h"
#include "types/NiAVObject.h"
#include "types/BGSLightingTemplate.h"
#include <stdint.h>
#include "types/BaseExtraList.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/BGSLocation.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "types/BSGeometry.h"
#include "types/NiNode.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundAABB.h"
#include <xmmintrin.h>
#include <stddef.h>
#include <new>
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "types/TESRegionList.h"
#include "types/PlayerRegionState.h"
#include "types/TESWorldSpace.h"
#include "types/BGSEncounterZone.h"
#include "types/_enums.h"
#include "types/BGSTerrainManager.h"
#include <string.h>
#include "types/IOManager.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "ref_release.h"
#include "global_names.h"  // global names
#include "types/Struct_TESObjectCELL_references_entries_el.h"
#include "array_element.h"

namespace {
// Struct_1402bd290_TimerUpdateMultibound: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402bd290_TimerUpdateMultibound {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
};
}

namespace {
// Struct_RefGuard_1402bf490_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1402bf490_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x1C];  // +04
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_EntryRefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_EntryRefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_QueueItem_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_QueueItem_src {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_releaseRef_a0_10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_UI3DSceneManager_shadowSceneNode: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_UI3DSceneManager_shadowSceneNode {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
};
}

namespace {
// Struct_1402bd290_x118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402bd290_x118 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
}

namespace {
// Struct_TES_exteriorBuffer: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TES_exteriorBuffer {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    char* unk20;                        // 20
};
}

namespace {
// Struct_1402c18e0_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402c18e0_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402cb870_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cb870_base {
    unsigned char _pad_0[0x8];
    unsigned int formId;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401ace20_eraseAt_ex: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401ace20_eraseAt_ex {
    unsigned char _pad_0[0x118];
    char* unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned char size[0x8];  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1401ace20_eraseAt_ex) == 0x130, "Struct_1401ace20_eraseAt_ex layout");
}

namespace {
// Struct_1402beb40_userData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402beb40_userData {
    unsigned char _pad_0[0x10];
    char* rigidBody;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402beb40_userData) == 0x18, "Struct_1402beb40_userData layout");
}

namespace {
// Struct_1402cb870_extra: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cb870_extra {
    unsigned char _pad_0[0x40];
    signed char cellFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cb870_extra) == 0x41, "Struct_1402cb870_extra layout");
}

namespace {
// Struct_1402bd290_unk118_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_unk118_2 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1402bd290_unk118_2) == 0x38, "Struct_1402bd290_unk118_2 layout");
}

namespace {
// Struct_1402d9100_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d9100_obj_2 {
    unsigned char _pad_0[0x20];
    void* handleRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d9100_obj_2) == 0x28, "Struct_1402d9100_obj_2 layout");
}

namespace {
// Struct_1402ba8b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ba8b0_e {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ba8b0_e) == 0x2C, "Struct_1402ba8b0_e layout");
}

namespace {
// Struct_1402ba8b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ba8b0_elem {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ba8b0_elem) == 0x2C, "Struct_1402ba8b0_elem layout");
}

namespace {
// Struct_1402bee50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bee50_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xF8];          // 08  src: SHAPE (embedded object: address only)
    unsigned char waterRefList[0x668];        // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk768[0x8];          // 768  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402bee50_base) == 0x770, "Struct_1402bee50_base layout");
}

namespace {
// Struct_1402bee50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bee50_obj {
    unsigned char _pad_0[0x28];
    int handleRefCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bee50_obj) == 0x2C, "Struct_1402bee50_obj layout");
}

namespace {
// Struct_1402c02b0_heightData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c02b0_heightData {
    unsigned char _pad_0[0x4];
    unsigned char heights[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c02b0_heightData) == 0x8, "Struct_1402c02b0_heightData layout");
}

namespace {
// Struct_1402cb870_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb870_singleton {
    unsigned char _pad_0[0x1B8];
    unsigned char unk1B8[0x8];  // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cb870_singleton) == 0x1C0, "Struct_1402cb870_singleton layout");
}

namespace {
// Struct_1402db280_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db280_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402db280_refObj) == 0x2C, "Struct_1402db280_refObj layout");
}

namespace {
// Struct_1404494c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404494c0_obj {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_1404494c0_obj) == 0x14, "Struct_1404494c0_obj layout");
}

namespace {
// Struct_1402ba8b0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ba8b0_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ba8b0_arr) == 0x20, "Struct_1402ba8b0_arr layout");
}

namespace {
struct Struct_1402bd290_innerTable;
}
namespace {
// Struct_1402bd290_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_unk118 {
    unsigned char _pad_0[0x10];
    Struct_1402bd290_innerTable* unk10;  // 10
};
static_assert(sizeof(Struct_1402bd290_unk118) == 0x18, "Struct_1402bd290_unk118 layout");
}

namespace {
// Struct_1402bd290_slotTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bd290_slotTable {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402bd290_slotTable) == 0x128, "Struct_1402bd290_slotTable layout");
}

namespace {
// Struct_1402c24e0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c24e0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1402c24e0_DAT_14219e5c0) == 0x164, "Struct_1402c24e0_DAT_14219e5c0 layout");
}

namespace {
// Struct_1402c35c0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c35c0_pos {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402c35c0_pos) == 0xC, "Struct_1402c35c0_pos layout");
}

namespace {
// Struct_1402c5ce0_lighting: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c5ce0_lighting {
    unsigned char _pad_0[0x178];
    unsigned int lodHideTime;  // 178  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c5ce0_lighting) == 0x17C, "Struct_1402c5ce0_lighting layout");
}

namespace {
// Struct_1402c7d20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c7d20_unk00 {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x8];  // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c7d20_unk00) == 0x1B0, "Struct_1402c7d20_unk00 layout");
}

namespace {
// Struct_1402c8010_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c8010_buf {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c8010_buf) == 0x20, "Struct_1402c8010_buf layout");
}

// TESWorldSpace in sub_1402cbf50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1402d9100_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d9100_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d9100_unk20) == 0x10, "Struct_1402d9100_unk20 layout");
}

namespace {
// Struct_1402bd290_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bd290_slotObj {
    void* portalGraph;                        // 00  src: GUESS (medium)
    char* slotTable;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402bd290_slotObj) == 0x10, "Struct_1402bd290_slotObj layout");
}

namespace {
// Struct_1402beb40_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402beb40_entryData {
    unsigned char _pad_0[0x2C];
    unsigned int typeBits;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1402beb40_entryData) == 0x30, "Struct_1402beb40_entryData layout");
}

namespace {
// Struct_1402bf340_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bf340_dataPtr {
    unsigned char _pad_0[0x20];
    unsigned char data[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESImageSpace)
};
static_assert(sizeof(Struct_1402bf340_dataPtr) == 0x28, "Struct_1402bf340_dataPtr layout");
}

namespace {
// Struct_1402c18e0_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c18e0_entryRef {
    unsigned char _pad_0[0x20];
    long long handleRefBase;                    // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c18e0_entryRef) == 0x30, "Struct_1402c18e0_entryRef layout");
}

namespace {
// Struct_1402c4f50_spinLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c4f50_spinLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned char lockCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c4f50_spinLock) == 0x8, "Struct_1402c4f50_spinLock layout");
}

namespace {
// Struct_1402cb870_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cb870_arr {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402cb870_arr) == 0x18, "Struct_1402cb870_arr layout");
}

namespace {
// Struct_1402db380_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db380_found {
    unsigned char _pad_0[0x20];
    char* handleRef;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402db380_found) == 0x30, "Struct_1402db380_found layout");
}

namespace {
// Struct_1402db430_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402db430_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402db430_obj) == 0x2C, "Struct_1402db430_obj layout");
}
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;

namespace {
struct Struct_1402d9100_nodeRef;
}

namespace {
// Struct_1402d9100_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d9100_nodeRef {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    Struct_1402d9100_nodeRef* nextLargeAnimatedRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d9100_nodeRef) == 0x10, "Struct_1402d9100_nodeRef layout");
}

// Opaque_1402c4f50_resultPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c4f50_resultPtr;

// Opaque_1402b9750_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b9750_owner;

// Opaque_1402b9750_v18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b9750_v18;

// Opaque_1402bcdf0_heldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402bcdf0_heldRef;

// Opaque_1402bcdf0_targetRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402bcdf0_targetRef;

// Opaque_1402c1be0_kind: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c1be0_kind;

// Opaque_1402c1be0_pCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c1be0_pCtx;

// Opaque_1402c4f50_resultPtrPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c4f50_resultPtrPtr;

// Opaque_1402c4fe0_rawMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c4fe0_rawMem;

// Opaque_1402c89c0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c89c0_mem;

// Opaque_1402cbf50_pSelfCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cbf50_pSelfCopy;

// Opaque_1402daf50_zeroByteRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402daf50_zeroByteRef;

// Opaque_1402db280_casted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402db280_casted;

namespace {
// Struct_1402b9750_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b9750_arr {
    unsigned char _pad_0[0x20];
    void* nodeObj;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402b9750_arr) == 0x28, "Struct_1402b9750_arr layout");
}

namespace {
// Struct_1402bd290_innerTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bd290_innerTable {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bd290_innerTable) == 0x120, "Struct_1402bd290_innerTable layout");
}

namespace {
// Struct_1402c1be0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1be0_p {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1be0_p) == 0x48, "Struct_1402c1be0_p layout");
}

namespace {
// Struct_1402cbf50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cbf50_slot {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cbf50_slot) == 0x8, "Struct_1402cbf50_slot layout");
}

namespace {
// Struct_1402bcef0_lightNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bcef0_lightNode {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402bcef0_lightNode) == 0x128, "Struct_1402bcef0_lightNode layout");
}

namespace {
// Struct_1402bee50_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bee50_data {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x1C];
    float height;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bee50_data) == 0x28, "Struct_1402bee50_data layout");
}

namespace {
// Struct_1402bee50_world_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402bee50_world::unk128; used as BSMultiBound by the code it comes from or goes to, field names from there)
struct Struct_1402bee50_world_unk128 {
    unsigned char _pad_0[0x18];
    Struct_1402bee50_data* data;  // 18
};
static_assert(sizeof(Struct_1402bee50_world_unk128) == 0x20, "Struct_1402bee50_world_unk128 layout");
}

namespace {
// Struct_1402bee50_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bee50_world {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x120];
    Struct_1402bee50_world_unk128* unk128;  // 128
};
static_assert(sizeof(Struct_1402bee50_world) == 0x130, "Struct_1402bee50_world layout");
}

namespace {
// Struct_1402bfb10_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bfb10_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0xEC];
    unsigned int flags;  // F4  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_F8[0x38];
    unsigned int currentFade;  // 130  src: GUESS (low) (field of BSFadeNode)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1402bfb10_obj) == 0x138, "Struct_1402bfb10_obj layout");
}

namespace {
// Struct_1402c24e0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c24e0_cur {
    unsigned int largeAnimatedRefs;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c24e0_cur) == 0x10, "Struct_1402c24e0_cur layout");
}

namespace {
// Struct_1402b9750_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b9750_p {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b9750_p) == 0x60, "Struct_1402b9750_p layout");
}

namespace {
// Struct_1402c7d20_resultPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c7d20_resultPtr {
    Struct_1402c7d20_unk00* unk00;      // 00
    void* next;                        // 08  src: GUESS (medium)
    long long vfn;                    // 10  src: GUESS (low)
    unsigned char _pad_18[0x100];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402c7d20_resultPtr) == 0x128, "Struct_1402c7d20_resultPtr layout");
}

namespace {
// Struct_1402cb870_extraList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cb870_extraList {
    unsigned char _pad_0[0x10];
    void* childFormIds;                        // 10  src: GUESS (medium)
    unsigned int childCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int enableParentId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402cb870_extraList) == 0x28, "Struct_1402cb870_extraList layout");
}

namespace {
// Struct_1402d9100_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d9100_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x14];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1402d9100_obj) == 0x48, "Struct_1402d9100_obj layout");
}
struct ProcessLists;
extern "C" unsigned long long PrepareRefrForSettlePassFunctor_call(long long* collector, long long* ref);  // 1401b3d80
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
namespace {
struct LockRelease {
    unsigned* lk;
    ~LockRelease() {
        if (lk) {
            _mm_lfence();
            if ((unsigned)lk[0] == (unsigned)GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}
extern "C" {
char TESFile_GetMaster(void* file);
void TESForm_LoadForm(void* self, void* file);
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
TESFile* TESFile_GetThreadSafeParent(TESFile* self);
TESFile* TESForm_GetFile(TESForm* self, int n);
void ExtraDataList_Load(void* list, void* file, void* owner);
void* SwapLightingDataByteOrder(void* p);
long long TESFile_ReadUInt32_46260(void* file, unsigned* out);
void TESFullName_LoadFullNameChunk(void* fullName, void* file);
void BGSTerrainVisibilityData_Load(void* obj, void* file);
void* sub_14051ce40(void* a, void* b);
void* MemoryManager_Allocate_0b9f0(unsigned long long n);
void* MemoryManager_Allocate_0ba30(unsigned long long n);
void* EXTERIOR_DATA_DeletingDtor(void* p, unsigned flags);
void operator_delete_sized(void* p, unsigned long long n);
void* LightingColors_Init(void* p);
char* TESObjectCELL_GetLand_bbc00(void* cell);
char* TESObjectCELL_GetLandscape(void* cell);
extern char* DAT_14219ded8;
}
extern "C" char DAT_1417f63c0[];
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
namespace {
struct BufGuard {
    void** p;
    ~BufGuard() { BGSLoadGameBuffer_dtor(p); }
};
}
extern "C" bhkWorld* ExtraDataList_GetbhkWorld(BaseExtraList* self);  // 14016f140
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void sub_140274bc0(char* a, char* b, char* c);
extern "C" int QueueParticleUpdate_d55d0(NiAVObject* self);  // 1402d55d0
extern "C" void sub_1402e7560(char* a);
extern "C" void TaskQueueInterface_QueueCellTransformChildTask(char* self, NiAVObject* queuedNode, int useAltSet);  // 1406676f0
extern "C" void sub_140667a50(char* self, char* a2);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" unsigned BSThreadStagesManager_QLocalStageIndex();  // 140ec1e40
extern "C" float DAT_14207ba88;
extern "C" float* DAT_143230778;
extern "C" char* DAT_143242650;
namespace {

struct TagScope_1402b9750 {
    unsigned old;
    __forceinline TagScope_1402b9750(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402b9750() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = (char*)&((BGSLoadGameBuffer*)p)->bufferSize;  // src: GUESS (medium) (refcount block at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct UpdateData {
    float dt;
    unsigned flags;
};

}
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" char* DAT_1431df300;
extern "C" float DAT_143275608;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1417efb40[];
struct BSExtraData;
extern "C" char DAT_1417e1408[];
extern "C" u64 ExtraRefrPath_ComputeNextPosition(long long self, float* aimPose, float limit, float* outVec, float* outTarget, unsigned char* param_6);  // 14018b650
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTEventSource_Notify(void* self, void* a2);  // 1402d5130
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
typedef void (*VFdel)(char*);
typedef void (*VF1f8)(char*, int);

struct Notify {
    char* p;  // src: GUESS (medium) notification holder
    int v;  // src: GUESS (medium) notification kind
};

struct Functor {
    void* vtbl;  // src: GUESS (medium) functor vtable
    void* arr;  // src: GUESS (medium) scrap array pointer
    void* pad[2];
    void* elem;  // src: GUESS (medium) element slot
};

__forceinline int gridOf(float f /* src: GUESS (high) */) {
    float fi = (float)(int)f;  // src: GUESS (medium) truncated coordinate
    if (f - fi < 0.0f)
        fi -= kFloat_1_copy10;
    return (int)fi >> 12;
}

// release of a counted form reference: count at +0x28 of the form (= +8 of the +0x20 sub-object)
__forceinline void releaseSub(char* h /* src: GUESS (high) */) {
    if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)h)->_refCount) & 0x3ff) == 0)
        ((VFdel)(*(const BSHandleRefObject_vtbl**)((char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)h)))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)h));  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void queue(char* holder /* src: GUESS (high) */, int kind /* src: GUESS (high) */) {
    char* w = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) notifier object
    Notify n;
    n.p = holder;
    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)holder)->_refCount);
    n.v = kind;
    BSTEventSource_Notify(w + 0x898, &n);
    if (n.p)
        releaseSub(n.p);
}

// erases the handle at `it` from the cell's handle array; returns the iterator now at that index (null if empty)
__forceinline u32* eraseAt(char* cell /* src: GUESS (high) */, u32* it /* src: GUESS (high) */) {
    Struct_1401ace20_eraseAt_ex* ex = (Struct_1401ace20_eraseAt_ex*)((TESObjectCELL*)cell)->loadedData;  // src: GUESS (medium) handle array owner
    char* data = ex->unk118;  // src: GUESS (medium) handle data
    u32* sz = (u32*)ex->size;  // src: GUESS (medium) handle count
    long long idx = ((char*)it - data) >> 2;  // src: GUESS (medium) element index
    u32 size = *sz;  // src: GUESS (medium) current count
    u32 rem = size - (u32)idx - 1;  // src: GUESS (low) elements after idx
    u32 cnt = 1;  // src: GUESS (low) erase count
    if (rem < cnt)
        cnt = rem;
    BSTArrayBase_MoveItems(sz, data, idx, size - cnt, cnt, 4);
    *sz -= 1;
    if (*sz == 0)
        return 0;
    return ARRAY_ELEMENT(u32, ex->unk118, (u64)(u32)idx);
}
}
extern "C" unsigned long long ExtraDataList_GetEditorID(void* self);  // 1401704d0
extern "C" const char* DAT_14207b9c8;
extern "C" char DAT_141b58020[];
extern "C" void ExtraDataList_SetEditorID(void* dst, const char* s);  // 140170390
namespace {
struct TagScope_1402bb0c0 {
    unsigned old;
    TagScope_1402bb0c0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402bb0c0() { core1_tlsAllocTag = old; }
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* ExtraDataList_GetEncounterZone(BaseExtraList* self);  // 14016a0a0
extern "C" long long ExtraDataList_GetLocation(long long);  // 14016a1f0
extern "C" void TESForm_AddCompileIndex(void*, long long);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" long long TESWorldSpace_GetLocation(long long);  // 14030e3b0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de2a0[];
extern "C" char desc_1420e4318[];
extern "C" long long DAT_1431a5728;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_141824600[];
extern "C" char DAT_141824610[];
extern "C" char DAT_141824628[];
extern "C" char DAT_141824660[];
namespace {
struct NiColor {
    float r;
    float g;
    float b;
};
}
extern "C" TES* DAT_1432303b8;
extern "C" NiColor DAT_14331d6f0;
extern "C" void Sky_GetDirectionalAmbientColorsFromTemplate(Sky* sky, void* weather, unsigned int flag, float blend, NiColor* colors, NiColor* specColor, float* fresnel);  // 140416fc0
extern "C" void NavMeshArray_Clear(void* a);  // 1404c20b0
extern "C" void BSTArray_NiPointer_NavMesh_dtor(void* a);  // 1402d0f10
// sized operator delete
namespace {
struct NavArr {
    char d[0x18];
    ~NavArr() {
        NavMeshArray_Clear(this);
        BSTArray_NiPointer_NavMesh_dtor(this);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x18); }
};
}
extern "C" unsigned NavMeshArray_AddNavMesh(void** arr, char** ref);  // 1402d3f60
extern "C" void sub_1404c1e80(void* obj, void** ref);
struct HMap;
struct Obj;
extern "C" float DAT_141b5bffc;
extern "C" float DAT_1420d666c;
extern "C" char* DAT_1420d68b0;
extern "C" unsigned char DAT_14219e5f4;
extern "C" char** DAT_1421a0598;
extern "C" char* DAT_1421a05a0;
extern "C" char* DAT_1421a05a8;
extern "C" void* DAT_1421a05e0;
extern "C" unsigned int DAT_143275610;
extern "C" void BGSLargeRefData_HandleCellAttachDetach(HMap* map, TESObjectCELL* cell, bool attach);  // 1402911a0
extern "C" void TESObjectCELL_AttachToPortalGraph(TESObjectCELL* self);  // 1402bd290
extern "C" char* TESObjectCELL_SetupCellHfCollision(TESObjectCELL* self);  // 1402be9d0
extern "C" void TESObjectCELL_SetWaterObjectsDisabled(char* self, unsigned char flag);  // 1402c1330
extern "C" void TESObjectCELL_AttachToWorldRefHelper(TESObjectCELL* self, void* ref);  // 1402cb870
extern "C" void BSTEventSource_CellAttachDetachEvent_Notify(Obj* o, void* arg);  // 1402d49e0
extern "C" unsigned long long TESWorldSpace_GetPortalGraph(char* a);  // 14030f610
extern "C" void NavMeshObstacleManager_QueueUpdateAllObstacle(char* a);  // 1404c9e40
extern "C" void BGSAutoWater_LoadCellFlowMap(void* mgr, TESObjectCELL* cell, BSGeometry* geometry);  // 1405212f0
extern "C" void ShadowSceneNode_SetPortalGraph(char* self, char* ctx);  // 141511980
namespace {

struct TagScope_1402bcef0 {
    unsigned old;
    __forceinline TagScope_1402bcef0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402bcef0() {
        core1_tlsAllocTag = old;
    }
};

struct CellAttachEvent {
    char* cell;
    unsigned int attached;
    unsigned int pad;
};

struct TableEntry {
    char* val;
    void* next;
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* v) : p(v) {
        if (v) {
            _InterlockedIncrement((volatile long*)&((NiNode*)v)->extraDataSize);
        }
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" void BSPortalGraph_AddUnboundNode(char* owner, char* sub);  // 140fdac50
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" __declspec(thread) unsigned tls_flag_tls670;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
extern "C" unsigned int DAT_1431def28;
extern "C" int DAT_1431df1b0;
extern "C" char* DAT_1431df1a8;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
struct Node;
extern "C" void TESObjectCELL_CreateLoadedData(char* self);  // 1402cbf50
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(char* self, unsigned int newCount);  // 1402d6180
extern "C" void TESObjectCELL_AttachMultiBoundNodes(TESObjectCELL* self);  // 1402dac90
extern "C" void TESWorldSpace_CreatePortalGraph(void* self);  // 14030f620
extern "C" void BGSSaveLoadGame_InitForms(char* self, bool flag);  // 140615af0
struct MemoryManager;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiObjectNET_SetName(char* a, char** b);  // 140eeac80
extern "C" BSMultiBound* BSMultiBound_ctor(char* self);  // 140fcd890
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(char* self);  // 140fcea20
extern "C" char* BSPortalGraph_ctor(char* self);  // 140fd9ac0
extern "C" void* BSMultiBoundNode_ctor_f2c90(long long* self);  // 140ff2c90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_141748d10(void);
namespace {

struct RefObj {
    void** vtbl;
    volatile long rc;
};

struct TagScope_1402bd4b0 {
    unsigned old;
    __forceinline TagScope_1402bd4b0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402bd4b0() {
        core1_tlsAllocTag = old;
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

__forceinline void* AllocMM(size_t sz) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

}
extern "C" void FOIslandActivationListener_RemoveFromWorld(void* mgr, ahkpWorld* v);  // 1403fccc0
extern "C" void TESObjectCELL_UnloadCellMopp(TESObjectCELL* self);  // 1402be380
extern "C" void BSRagdollContactListenerModifierInterface_ProcessQueue(void* p);  // 1407dc990
extern "C" void ExtraDataList_SetbhkWorld(void* self, long long* newRef);  // 14016f000
extern "C" void* DAT_1431def30;
extern "C" void* DAT_1421a05d8;
namespace {
struct TagScope_1402be420 {
    unsigned old;
    TagScope_1402be420(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402be420() { core1_tlsAllocTag = old; }
};
}
extern "C" void ExtraDataList_SetDetachTime(BaseExtraList* self, int val);  // 140169820
extern "C" void ExtraDataList_SetOwnership(ExtraDataList* self, TESForm* extra);  // 14015fda0
extern "C" char DAT_1421a05d0[];
extern "C" long long Calendar_GetHoursPassed(char* self);  // 140646040
extern "C" char* ExtraDataList_GetCellHfCollision(void* self);  // 14016f330
extern "C" char* CellMopp_Make(char* a, void* b, float* c, void* d, void* e);  // 1403faf70
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14207bb48;
extern "C" float DAT_14207bb4c;
extern "C" char DAT_1420cf010[];
namespace {
struct TagScope_1402be9d0 {
    unsigned int* slot;  // src: GUESS (low)
    unsigned int old;  // src: GUESS (low)
    TagScope_1402be9d0(char* base /* src: GUESS (low) */) : slot((unsigned int*)(base + 0x768)), old(*slot) { *slot = 0x39; }
    ~TagScope_1402be9d0() { *slot = old; }
};
}
extern "C" char* sub_1410488e0(void*);
extern "C" void* sub_141048940(void*);
extern "C" void ExtraDataList_SetRegionList(BaseExtraList* self, long long value);  // 14016f3f0
extern "C" unsigned long long ExtraDataList_GetRegionList(void* self /* src: GUESS (medium) */);  // 14016f540
namespace {
struct TagScope_1402bec60 {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1402bec60(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x65; }
    ~TagScope_1402bec60() { *p = old; }
};
}
extern "C" float TESWorldSpace_GetDefaultWaterHeight(char* p);  // 14030de80
namespace {

struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    char* ptr;
};

}
extern "C" HandleEntry DAT_1421a4280[];
namespace {

struct SpinLock {
    volatile uint32_t threadId;
    volatile uint32_t lockCount;
};

struct SpinLockGuard_1402bee50 {
    SpinLock* lock;
    __forceinline explicit SpinLockGuard_1402bee50(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~SpinLockGuard_1402bee50() {
        _mm_lfence();
        if (lock->threadId == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
};

struct RefPtr_1402bee50 {
    char* p;
    __forceinline RefPtr_1402bee50() : p(nullptr) {}
    __forceinline ~RefPtr_1402bee50() {
        if (p) {
            char* rcObj = (char*)&((Struct_RefGuard_1402bf490_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
    __forceinline void reset() {
        char* old = p;
        p = nullptr;
        if (old) {
            char* rcObj = (char*)&((Struct_RefGuard_1402bf490_p*)old)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct Node_1402bee50 {
    uint32_t handle;
    uint32_t pad;
    Node_1402bee50* next;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
extern "C" unsigned long long ExtraDataList_GetMusicType(void* self);  // 14016f690
extern "C" unsigned long long TESWorldSpace_GetMusicType(char* data /* src: GUESS (low) */);  // 14030e4f0
extern "C" unsigned long long BGSLocation_GetMusicType(BGSLocation* location /* src: GUESS (low) */);  // 140299c80
extern "C" PlayerRegionState* DAT_1421a36f0;
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock word pointer
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((Struct_RefGuard_1402bf490_p*)p)->unk04[0], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((Struct_RefGuard_1402bf490_p*)p)->unk04[0]);
                }
            }
        }
    }
};
}
extern "C" unsigned long long ExtraDataList_GetImageSpace(void* self);  // 14016fa80
extern "C" char DAT_1431df470[];
extern "C" char DAT_1420de1a8[];
extern "C" char DAT_1420db9f8[];
extern "C" long long ExtraDataList_GetWaterType(void* p);  // 1401669a0
extern "C" long long TESWorldSpace_GetWaterType(void* p);  // 14030e430
extern "C" long long DAT_1431df450;
namespace {
struct RefGuard_1402bf490 {
    char* p;  // src: GUESS (medium) ref-counted object pointer, released in dtor
    ~RefGuard_1402bf490() {
        if (p) {
            unsigned v = (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1402bf490_p*)p)->unk28[0], -1) - 1;
            if ((v & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefGuard_1402bf490_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" bool TESWorldSpace_TestFlagsBit4(char* a);  // 14030dd40
extern "C" char* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
namespace {
struct SpinLockGuard_1402bfb10 {
    volatile long* lock;  // src: GUESS (medium) lock words: owner tid, then recursion count
    __forceinline SpinLockGuard_1402bfb10(unsigned* l /* src: GUESS (medium) */) : lock((volatile long*)l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1402bfb10() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread id for owner check
        if ((DWORD)lock[0] == tid) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lock + 1, 0, 1);
            } else {
                _InterlockedDecrement(lock + 1);
            }
        }
    }
};

struct EntryRefGuard {
    char* p;  // src: GUESS (medium) entry object pointer, refcount at +0x28
    __forceinline EntryRefGuard(char* ptr /* src: GUESS (medium) */) : p(ptr) {
        if (ptr)
            _InterlockedIncrement((volatile long*)&((NiNode*)ptr)->extraDataSize);
    }
    __forceinline ~EntryRefGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_EntryRefGuard_p*)p)->unk28[0]) & 0x3FF) == 0) {
            // last reference dropped: release the holder at +0x20 via its vtable slot 1
            char* holder = (char*)&((Struct_EntryRefGuard_p*)p)->unk20[0];  // src: GUESS (medium)
            ((NiRefObject*)holder)->DeleteThis();
        }
    }
};

struct Slot {
    char* ptr;
    void* next;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);
            long nw = old - 1;
            if ((nw & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_EntryRefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void ExtraDataList_SetPersistentCell(char* self, long long x);  // 140161ed0
extern "C" unsigned long long ExtraDataList_GetOcclusionPlaneLinkedRefData(void* self);  // 14016b070
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" unsigned char TESForm_IsCreated(char* a);  // 1401e6010
extern "C" void BGSLoadedReferenceCollection_RemoveReference(char* self, TESObjectREFR* obj);  // 140296720
extern "C" unsigned char BSTScatterTable_Remove_d5e60(clib::BSTScatterTable* table, unsigned long long* keyIn);  // 1402d5e60
extern "C" void TESObjectCELL_RemoveMovingRef(TESObjectCELL* self, int* key);  // 1402d9010
extern "C" void TESObjectCELL_RemoveEmittanceRef(TESObjectCELL* self, int* key);  // 1402d9280
extern "C" void TESObjectCELL_RemoveSkyActorRef(TESObjectCELL* self, TESObjectREFR* key);  // 1402d9b30
extern "C" void TESObjectCELL_RemoveDecalRef(TESObjectCELL* self, int* key);  // 1402da1f0
extern "C" bool TESObjectREFR_IsDecalRef(TESObjectREFR* a);  // 1402e3fd0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" bool TESObjectREFR_IsActivatingChildren(TESObjectREFR* self);  // 140302bc0
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" char* DAT_1431a5730;
extern "C" long long DAT_1431df248;
extern "C" char* DAT_14219ded8;
extern "C" __declspec(thread) char unk_tls5d8;
namespace {
struct RefPtr_1402bfe20 {
    char* p;
    __forceinline RefPtr_1402bfe20() : p(0) {}
    __forceinline RefPtr_1402bfe20(char* a) : p(a) {
        _InterlockedIncrement((volatile long*)&((NiNode*)a)->extraDataSize);
    }
    __forceinline ~RefPtr_1402bfe20() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3ff) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1402c01d0 {
    unsigned old;
    explicit TagScope_1402c01d0(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1402c01d0() { core1_tlsAllocTag = old; }
};
}
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
extern "C" void UnlinkEmbeddedNodeFromGlobalList(void* obj);  // 140526760
extern "C" char str_1418247a0[];
extern "C" void ProcessLists_ChangeProcessLevel_7a9e0(ProcessLists* unused, TESObjectCELL* obj, unsigned char flagA, unsigned char flagB);  // 14077a9e0
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(TESObjectCELL* self);  // 1402cbef0
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned char sub_1402f5210(char* obj /* src: GUESS (low) */);
namespace {

struct Entry {
    char* ptr;  // src: GUESS (medium)
    void* next;  // src: GUESS (medium)
};

// Holds the object's recursive lock (+0x120) for the duration of the scope.
struct LockGuard_1402c0e00 {
    char* owner;
    __forceinline LockGuard_1402c0e00(char* o) : owner(o) {
        BSRecursiveLock_Lock((unsigned*)(o + 0x120), 0);
    }
    __forceinline ~LockGuard_1402c0e00() {
        BSRecursiveLock_Unlock_cbef0((TESObjectCELL*)owner);
    }
};

// Intrusive refcount at +0x28 of the held object; releases via vtable slot 1 when the count drops to zero.
struct RefPtr_1402c0e00 {
    char* p;  // src: GUESS (medium)
    __forceinline RefPtr_1402c0e00(char* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)(v + 0x28));
        p = v;
    }
    __forceinline ~RefPtr_1402c0e00() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct TESObjectREFR;
namespace {

struct BSSpinLock {
    volatile unsigned owningThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;

    __forceinline explicit BSSpinLockGuard(BSSpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }

    __forceinline ~BSSpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high) (thread id compared against owningThread)
        if (lock->owningThread == tid) {
            if (lock->lockCount == 1) {
                lock->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement(&lock->lockCount);
            }
        }
    }
};

struct RefEntry {
    TESObjectREFR* ref;
    void* next;
};

struct NiRefPtr {
    TESObjectREFR* ptr;

    __forceinline NiRefPtr(TESObjectREFR* p /* src: GUESS (high) */) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)((char*)p + 0x28));
        }
    }

    __forceinline ~NiRefPtr() {
        TESObjectREFR* p = ptr;  // src: GUESS (high) (copy of ptr for release)
        if (p) {
            char* refObj = (char*)p + 0x20;  // src: GUESS (medium) (embedded refcounted object)
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}
extern "C" void sub_1405266e0(void*, unsigned char);
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(void*, unsigned char);  // 140525010
extern "C" void TESObjectREFR_RemoveLight(char* self, char flag);  // 1402e7930
namespace {
struct RefSlot {
    long long v;
    ~RefSlot() {}
};
}
namespace {
struct ScrapArray {
    void* scrap;
    char** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" void sub_1402ce680(void* table, void* ctx);
extern "C" void TESObjectREFR_UpdateReference3D(char* self);  // 1402ee6d0
extern "C" void* TESWorldSpace_GetTerrainManager(char* p);  // 14030db20
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
extern "C" void* DAT_1431df258;
namespace {

__forceinline void ReleaseRef_1402c1be0(char* p /* src: GUESS (high) */) {
    if (p) {
        char* base = p + 0x20;  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* v) : p(v) {
        if (v) {
            _InterlockedIncrement((volatile long*)&((NiNode*)v)->extraDataSize);
        }
    }
    __forceinline ~SmartPtr() {
        ReleaseRef_1402c1be0(p);
    }
};

struct BaseFunctor {
    void** vtbl;
    __forceinline BaseFunctor() : vtbl(vtbl_1417e1408) {}
    __forceinline ~BaseFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapAllocFunctor : BaseFunctor {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct ScrapArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.scrap = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        {
            ScrapAllocFunctor func(&arr);
            BSTArrayBase_InitialReserve(&arr.size, (void***)&func, 10, 8);
        }
    }
    __forceinline ~ScrapArrayGuard() {
        char** d = arr.data;  // src: GUESS (medium)
        if (d) {
            unsigned int n = arr.size;  // src: GUESS (medium)
            if (n) {
                for (unsigned int i = n; i != 0; --i, ++d) {
                    ReleaseRef_1402c1be0(*d);
                }
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct SpinLockGuard_1402c1be0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1402c1be0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1402c1be0() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct TableNode {
    char* val;
    void* next;
};

}
namespace {
struct VisitorCtx {
    int* count;
    float* minBounds;
    float* maxBounds;
    void* owner;
};

struct ObjPtr {
    TESObjectREFR** ptr;
};
}
extern "C" int TESObjectCELL_ProcessRefForBounds(VisitorCtx* ctx, TESObjectREFR** ref);  // 1402d2150
extern "C" float DAT_141b5be14;
// sub_1402c24e0: walks the singly linked handle list embedded at (self+0x130)+0xF0 (nodes {u32 id; next at +8},
// the head node lives inline). Each handle is resolved with sub_14017ed00 (BSPointerHandleManagerInterface::GetSmartPointer);
// entries whose object is missing or passes sub_140302d50 (TESObjectREFR::UpdateChildActivates) are kept, the others are
// unlinked (and duplicates of the same id after them removed).
// The resolved object's refcount (+0x28, low 10 bits) is dropped per entry. Skipped entirely when the global
// object's dword at +0x160 is non-zero.
struct LN;
extern "C" long long TESObjectREFR_UpdateChildActivates(char* ref /* src: GUESS (medium) */);  // 140302d50
extern "C" void BSSimpleList_Clear_7f760(LN* self, void (*cb)(LN*, void*), Opaque_14017f760_arg* arg);
extern "C" char* DAT_14219e5c0;
namespace {
__forceinline void freeNode(char* n /* src: GUESS (medium) */) {
    BSSimpleList_Clear_7f760((LN*)n, 0, 0);
    operator_delete_sized(n, 16);
}
__forceinline void dropRef(char* o /* src: GUESS (medium) */) {
    if (o) {
        char* p = o + 0x20;  // src: GUESS (medium) -- refcount object inside the resolved form
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)p)->DeleteThis();
    }
}
}
namespace {
struct TagScope_1402c3060 {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_1402c3060(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402c3060() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" long long sub_1402d1e70(long long* ctx /* src: GUESS (medium) */, long long* entry /* src: GUESS (medium) */);
extern "C" char DAT_14207baa0[];
extern "C" float DAT_1417f6ba4;
struct ScrapArray_1402c39d0 {
    char d[0x18];
};
extern "C" void TESWorldSpace_RemoveFromSky(void* self, char* obj);  // 140311510
extern "C" void sub_1402cf550(void* self, void* arg);
extern "C" unsigned int DAT_14207ba10;
extern "C" unsigned int DAT_14207ba28;
extern "C" unsigned int ExtraDataList_GetDetachTime(void* self);  // 1401697f0
extern "C" bool BGSEncounterZone_ShouldCellRecalc(char* extra /* src: GUESS (low) */, char* obj /* src: GUESS (low) */);  // 14028f980
extern "C" bool BGSEncounterZone_ShouldReset(char* p);  // 14028fb20
extern "C" void sub_1402cf9d0(void* refTable /* src: GUESS (low) */, void* visitFn /* src: GUESS (low) */);
extern "C" int TESObjectCELL_HandleExpiredReferences_d2cb0(void* visitArgs /* src: GUESS (low) */, void* keyRef /* src: GUESS (low) */);  // 1402d2cb0
namespace {
struct Entry_1402c3dc0 {
    char* key;
    void* next;
};
}
extern "C" void TESForm_SetAltered(TESForm* self, char arg);  // 1401e60d0
extern "C" void sub_1402cf710(void* a, void* b);
namespace {
struct TagScope_1402c4fe0 {
    char* blk;
    unsigned old;
    TagScope_1402c4fe0(char* b, unsigned v) : blk(b) {
        old = *(unsigned*)(b + 0x768);
        *(unsigned*)(b + 0x768) = v;
    }
    ~TagScope_1402c4fe0() { *(unsigned*)(blk + 0x768) = old; }
};
}
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" void TESObjectCELL_FillLootBag(char* self, void* arg);  // 1402cf200
extern "C" long long DAT_1421a3690;
extern "C" void TESFile_Seek(void* file, unsigned offset);  // 1401cd860
extern "C" IOManager* DAT_14331f570;
extern "C" void IOManager_Pause(void* cs);  // 140fc7090
extern "C" void IOManager_Resume(void* cs);  // 140fc70d0
extern "C" unsigned int TESFile_GetTempOffsetForCell(TESFile* a, void* b);  // 1401cb640
extern "C" bool TESFile_FindForm(TESFile* a, void* b);  // 1401ccd50
extern "C" void BGSLargeRefData_PromoteLargeRefsForCell(void* a, void* b);  // 140291560
extern "C" void TESObjectCELL_HandleExpiredReferences_c3dc0(void* a);  // 1402c3dc0
struct Cell;
extern "C" long long TESObjectCELL_CreateWorld(long long* p, TESObjectCELL* self);  // 1402cc880
extern "C" void ExtraDataList_SetCellHfCollision(char* self, long long* obj);  // 14016f200
extern "C" void* CellMopp_ctor(Cell* self);  // 1403fa430
namespace {
struct TagScope_1402c7d20 {
    char* base;
    unsigned old;
    TagScope_1402c7d20(char* b, unsigned v) : base(b), old(((ModuleTls*)b)->memContext) {
        ((ModuleTls*)b)->memContext = v;
    }
    ~TagScope_1402c7d20() { ((ModuleTls*)base)->memContext = old; }
};
struct Tmp {
    long long v;
    int w;
};
}
extern "C" unsigned long long ExtraDataList_GetSeenData(void* self);  // 14016e590
extern "C" void ExtraDataList_SetSeenData(void* self, long long param_2);  // 14016e5c0
extern "C" char* SeenData_ctor(char* a);  // 140666320
extern "C" char* IntSeenData_ctor(void* p, unsigned a, unsigned b);  // 140666870
extern "C" long long UpdateTaggedString(const char** a, char* b);  // 14020d150
namespace {
struct TagScope_1402c80e0 {
    int* p;
    int old;
    TagScope_1402c80e0(int* q) : p(q), old(*q) { *q = 0x6A; }
    ~TagScope_1402c80e0() { *p = old; }
};
}
extern "C" void TESForm_Revert(char* self);  // 1401e5850
// module TLS index
namespace {
struct TagScope_1402c8330 {
    unsigned* p;
    unsigned old;
    TagScope_1402c8330(unsigned* q) : p(q), old(*q) { *q = 0x6A; }
    ~TagScope_1402c8330() { *p = old; }
};
}
extern "C" float ExtraDataList_GetNorthRotation(void* self);  // 14016e440
extern "C" bool SeenData_UpdateSeenData(char* self, float* aCoord, float* aSeenStart);  // 140666480
extern "C" float DAT_14207b9e0;
namespace {
struct TagScope_1402c89c0 {
    unsigned old;
    __forceinline TagScope_1402c89c0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1402c89c0() { core1_tlsAllocTag = old; }
};
}
extern "C" char* TESWorldSpace_GetCellFromWorldCoord(TESWorldSpace*, void*);  // 14030e8d0
namespace {
struct Obj_1402cb870;
}
extern "C" void** BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" void ExtraDataList_AddEnableStateChild(char* xlist, const unsigned* handle);  // 140165940
extern "C" void BaseExtraList_AddChildPair(void* self, unsigned* refHandle, long long childKey);  // 140167cf0
extern "C" void ExtraDataList_AddActivateRefChild(void* self, long long* reference);  // 140168b30
extern "C" void* ExtraDataList_GetOcclusionShape(void* self);  // 14016aa20
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" void TES_PreloadInterior(void* self, void* form);  // 1401a73c0
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(TESObjectREFR* self);  // 1401da110
extern "C" bool TESObjectDOOR_TestFlagsBit4(char* a);  // 1402831c0
extern "C" void BGSLoadedReferenceCollection_AddReference(char* self, TESObjectREFR* obj);  // 140296650
extern "C" void BSTEventSource_SendEvent_d4c90(Obj_1402cb870* o, void* arg);  // 1402d4c90
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void NavMeshObstacleManager_AddObstacleForReference(char* self, TESObjectREFR* p2);  // 1404c96a0
extern "C" void NavMeshObstacleManager_OnDoorClose(char* self, TESObjectREFR* ref);  // 1404c9af0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_14207bab8;
namespace {

__forceinline void ReleaseRef_1402cb870(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard_1402cb870 {
    char* p;
    __forceinline RefGuard_1402cb870() : p(nullptr) {}
    __forceinline ~RefGuard_1402cb870() {
        ReleaseRef_1402cb870(p);
    }
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct QueueItem {
    char* p;
    char flag;
    __forceinline QueueItem(char* ptr, char** src) {
        p = ptr;
        _InterlockedIncrement((volatile long*)&((Struct_QueueItem_src*)ptr)->unk28[0]);
        p = *src;
        flag = 1;
    }
    __forceinline ~QueueItem() {
        ReleaseRef_1402cb870(p);
    }
};

}
typedef uint32_t u32;
namespace {
struct ScrapArray_1402cbf50;
}
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" int sub_1402cefd0(char* container, char* owner);
extern "C" void* LOADED_CELL_DATA_ctor(void* self);  // 1402d06c0
extern "C" void BSTArray_NiPointer_T_push_back(char* self, long long* src);  // 1402d3d80
extern "C" char* TESObjectREFR_GetMultiBoundRef(char* a);  // 140301da0
extern "C" void* TESWorldSpace_GetOverlappedMultiBoundRefs(char* self, void* a);  // 14030eef0
namespace {

struct TagScope_1402cbf50 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1402cbf50(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1402cbf50() {
        *p = old;
    }
};

struct AllocObj {
    char pad[0x180];
    static void* operator new(size_t sz) noexcept {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        LOADED_CELL_DATA_ctor(this);
    }
};

__forceinline void ReleaseRef_1402cbf50(char* p) {
    if (p) {
        char* rcObj = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct SmartPtr_1402cbf50 {
    char* p;
    __forceinline SmartPtr_1402cbf50() : p(nullptr) {}
    __forceinline ~SmartPtr_1402cbf50() {
        ReleaseRef_1402cbf50(p);
    }
};

struct ScrapAlloc {
    unsigned size;
    unsigned pad;
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArray_1402cbf50 {
    void* vtbl;
    char** data;
    unsigned cap;
    unsigned pad;
    ScrapAlloc alloc;

    __forceinline ScrapArray_1402cbf50() : vtbl(nullptr), data(nullptr), cap(0) {}
    __forceinline ~ScrapArray_1402cbf50() {
        char** d = data;
        if (d) {
            unsigned n = alloc.size;
            if (n) {
                for (uint64_t rem = n; rem != 0; --rem, ++d) {
                    ReleaseRef_1402cbf50(*d);
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            alloc.size = 0;
        }
    }
};

struct NodeIter {
    char* node;
    NodeIter* next;
};

}
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* lockHolder);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();  // 140205810
extern "C" void TESObjectCELL_Lock(char* a);  // 1402cbed0
extern "C" void EmptyFunction_d49d0();  // 1402d49d0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScatterTable_RemoveMatchingEntries(char* self, char** p);  // 1402dbec0
namespace {

struct TagScope_1402d6dc0 {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    explicit TagScope_1402d6dc0(unsigned* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x6a; }
    ~TagScope_1402d6dc0() { *p = old; }
};

// Drops one reference on a ref-counted block; the block's inner handle is freed at zero.
__forceinline void releaseRef(char* ref /* src: GUESS (medium) */) {
    char* inner = (char*)&((Struct_releaseRef_a0_10*)ref)->unk20[0];  // src: GUESS (low)
    if ((_InterlockedDecrement((volatile long*)&((Struct_releaseRef_a0_10*)ref)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)inner)->DeleteThis();
}

}
extern "C" char ExtraDataList_HasExtra(char* self, unsigned a);  // 1402410c0
extern "C" void BSTArray_int_PushBackUnique(int** arr, int* val);  // 1402db830
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope_1402d9010 {
    unsigned old;
    TagScope_1402d9010(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1402d9010() { core1_tlsAllocTag = old; }
};
}
namespace {
struct TagScope_1402d9100 {
    unsigned int* slot;
    unsigned int old;
    TagScope_1402d9100()
        : slot((unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768)),
          old(*slot) {
        *slot = 0x6A;
    }
    ~TagScope_1402d9100() { *slot = old; }
};
}
extern "C" void TESObjectCELL_IDecalRefFunctor_dtor(void** a);  // 1402bfca0
extern "C" char DAT_1418250c8[];
extern "C" void SetGlobal_4df40(unsigned char a);  // 14104df40
extern "C" void BGSDecalManager_FlushPendingSimpleDecals(void* a);  // 1401ffdf0
extern "C" char DAT_1418250e0[];
extern "C" unsigned char DAT_143336528;
extern "C" void* DAT_1421a3df8;
namespace {
struct DecalGuard {
    void* vt;
    DecalGuard() : vt(ApplyAllDecalsRefFunctor_vftable) {}
    ~DecalGuard() { TESObjectCELL_IDecalRefFunctor_dtor(&vt); }
};
}
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
namespace {

struct TagScope_1402dac90 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402dac90(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1402dac90() {
        *slot = old;
    }
};

struct RefObj_1402dac90 {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    char pad10[0x20];
    void* field30;
};

struct PtrGuard {
    RefObj_1402dac90* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct Node_1402dac90 {
    Node_1402dac90* next;
    unsigned key;
    unsigned pad0C;
    RefObj_1402dac90* val;
};

}
extern "C" void sub_1402dbbe0(char* scatterRefs /* src: GUESS (medium) */, char** flagRef /* src: GUESS (medium) */);
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" bool TESObjectCELL_FindFirstReferenceOfBase(char* cell, char*** ctx);  // 1402dba60
extern "C" char DAT_1420dbaa8[];
extern "C" void sub_1402dbd40(char* self, void*** arg);
extern "C" int* __cdecl _errno(void);
extern "C" void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct ScrapArray_1402dbec0 {
    void* allocator;
    uint64_t* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" __int64 TESObjectCELL_ClearReferenceParentCellsIterate(char* self, __int64* a2);  // 1402db8a0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {

__forceinline void ReleaseEntry(TESObjectREFR* p) {
    if (p) {
        char* rcObj = (char*)&static_cast<BSHandleRefObject&>(*p);
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rcObj)->DeleteThis();
        }
    }
}

struct SpinLockGuard_1402dbec0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1402dbec0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1402dbec0() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct ScrapArrayGuard_1402dbec0 {
    ScrapArray_1402dbec0 arr;
    __forceinline ScrapArrayGuard_1402dbec0(uint32_t reserveCount) {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        if (reserveCount) {
            void* functor[2];
            functor[0] = vtbl_1417efb40;
            functor[1] = &arr;
            BSTArrayBase_InitialReserve(&arr.size, (void***)functor, reserveCount, 8);
            functor[0] = vtbl_1417e1408;
        }
    }
    __forceinline ~ScrapArrayGuard_1402dbec0() {
        uint64_t* data = arr.data;
        if (data) {
            uint32_t n = arr.size;
            for (uint32_t i = 0; i < n; ++i) {
                ReleaseEntry((TESObjectREFR*)data[i]);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
            arr.size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct TableEntry_1402dbec0 {
    uint64_t val;
    TableEntry_1402dbec0* next;
};

}
extern "C" void* DAT_1431e7780;

// sub_1401ace20  name: TESObjectCELL::ForEachReference  // src: GUESS (confidence: medium) (iterates cell pair table at +0xB0 under lock at +0x120, invoking per-entry visitor callback with ctx)
// Lock-guarded scan of pair table at this+0xB0 (count at +0x94), calls sub_1401b3d80 per live entry; releases lock at this+0x120.
unsigned int TESObjectCELL::ForEachReference(long long* ctx /* src: GUESS (low) */) {
    SKD_FN(1401ace20);
    unsigned* lock = (unsigned*)&this->spinLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    LockRelease g{lock};

    unsigned int ret = 1;  // src: GUESS (medium) (returned as loop result)
    long long* cur = nullptr;  // src: GUESS (medium) (scan cursor over pair entries)
    unsigned long long tableEnd = 0;  // src: GUESS (medium) (one past last pair entry)
    unsigned long long endPtr = 0;  // src: GUESS (medium) (loop sentinel, equal to tableEnd)
    Struct_1401ace20* firstPair = (Struct_1401ace20*)*(long long*)&this->references.entries;  // src: GUESS (medium)
    if (firstPair) {
        tableEnd = (unsigned long long)&((Struct_TESObjectCELL_references_entries_el*)firstPair)[(unsigned long long)(*(clib::BSTScatterTable*)&this->navMeshes).good];
        unsigned char foundLive = 0;  // src: GUESS (low)
        cur = (long long*)firstPair;
        do {
            if ((unsigned long long)cur >= tableEnd)
                break;
            if (*(long long*)&((Struct_1401ace20*)cur)->next)
                foundLive = 1;
            else
                cur += 2;
        } while (!foundLive);
        endPtr = tableEnd;
    }
    while ((unsigned long long)cur != endPtr) {
        if (ret != 1)
            break;
        ret = PrepareRefrForSettlePassFunctor_call(ctx, (long long*)*cur);  // src: GUESS (low)
        do
            cur += 2;
        while ((unsigned long long)cur < tableEnd && !*(long long*)&((Struct_1401ace20*)cur)->next);
    }
    return ret;  // src: GUESS (low)
}

namespace cell_load {

// TESObjectCELL::cellFlags; src: COMMONLIB
enum : unsigned short { kIsInterior = 1 << 0,
                        kHasWater = 1 << 1,
                        kHasTempData = 1 << 4,
                        kHandChanged = 1 << 6 };

struct Interior : clib::INTERIOR_DATA {  // unk5C: where the cell is in its file
    __forceinline Interior() {
        LightingColors_Init(&directionalAmbientLightingColors);
        memset(this, 0, offsetof(clib::INTERIOR_DATA, directionalAmbientLightingColors));
        (unsigned int&)fogColorFar = 0;
        directionalFade = 1.0f;
        fogPower = 1.0f;
        fogClamp = 1.0f;
        lightFadeStart = 0.0f;
        lightFadeEnd = 0.0f;
        lightingTemplateInheritanceFlags = 0x79F;  // all that are known
        unk5C = 0;
    }
};
struct Exterior {  // EXTERIOR_DATA; src: COMMONLIB (the names)
    int cellX;
    int cellY;
    void* maxHeightData;
    void* occlusionData;  // TESTVDT
    float worldX;
    float worldY;
    unsigned char landHideFlags;
    __forceinline Exterior() : cellX(0), cellY(0), maxHeightData(nullptr), occlusionData(nullptr), worldX(0.0f), worldY(0.0f), landHideFlags(0) {}
};

__forceinline bool IsInterior(const TESObjectCELL* cell) { return (cell->cellFlags & kIsInterior) != 0; }
// Null if the cell is of the other kind
__forceinline Interior* InteriorOf(TESObjectCELL* cell) { return (Interior*)TESObjectCELL_GetLandscape(cell); }
__forceinline Exterior* ExteriorOf(TESObjectCELL* cell) { return (Exterior*)TESObjectCELL_GetLand_bbc00(cell); }

__forceinline void ReadFlags(TESObjectCELL* cell, TESFile* file) {
    unsigned short& flags = cell->cellFlags;
    const bool hadTempData = (flags & kHasTempData) != 0;
    if (file->actualChunkSize == 1) {
        unsigned char oldFlags = 0;
        file->ReadData(&oldFlags, sizeof(oldFlags));
        flags = oldFlags;
    } else {
        file->ReadData(&flags, sizeof(flags));
        subrecord::SwapIfBigEndian(file, flags);
    }
    if (!(flags & kIsInterior))
        flags |= kHasWater;
    flags = hadTempData ? flags | kHasTempData : flags & ~kHasTempData;
    if (!((const TESDataHandler*)g_pTESDataHandler)->saveLoadGame)
        flags &= ~kHandChanged;
}

template <class T>
__forceinline void* AllocateFor() { return MMObj::operator new(sizeof(T)); }

__forceinline void MakeData(TESObjectCELL* cell) {
    const TagScope tag(0x6A);
    void*& data = cell->cellData.unk00;
    if (data) {
        if (IsInterior(cell))
            operator_delete_sized(data, sizeof(Interior));
        else
            EXTERIOR_DATA_DeletingDtor(data, 1);
        data = nullptr;
    }
    if (IsInterior(cell)) {
        void* const memory = AllocateFor<Interior>();
        data = memory ? new (memory) Interior() : nullptr;
    } else {
        void* const memory = AllocateFor<Exterior>();
        data = memory ? new (memory) Exterior() : nullptr;
    }
}

// So that the cell is found again without a search. A plugin that changes a cell of another one keeps the offset itself.
__forceinline void NoteOffset(TESObjectCELL* cell, TESFile* file, unsigned int offset) {
    TESFile* const parent = TESFile_GetThreadSafeParent(file);
    if ((parent ? parent : file) != TESForm_GetFile(cell, 0)) {
        file->SetInteriorOffsetForCell(cell, offset);
        return;
    }
    if (IsInterior(cell) && cell->cellData.unk00)
        ((Interior*)cell->cellData.unk00)->unk5C = offset;
}

__forceinline void ReadOcclusion(TESObjectCELL* cell, TESFile* file) {
    if (!ExteriorOf(cell)->occlusionData) {
        void* const memory = MemoryManager_Allocate_0b9f0(8);
        void* const data = memory ? sub_14051ce40(memory, nullptr) : nullptr;
        ExteriorOf(cell)->occlusionData = data;
    }
    BGSTerrainVisibilityData_Load(ExteriorOf(cell)->occlusionData, file);
}

__forceinline void ReadMaxHeights(TESObjectCELL* cell, TESFile* file) {
    const unsigned int kUsualSize = 0x404;  // an offset, and 32 * 32 bytes
    const unsigned int size = file->actualChunkSize;
    void* const memory = MemoryManager_Allocate_0ba30(size);
    ExteriorOf(cell)->maxHeightData = memory;
    uint32_t* const data = (uint32_t*)ExteriorOf(cell)->maxHeightData;
    file->ReadData(data, size);
    if (data && size == kUsualSize)
        subrecord::SwapIfBigEndian(file, *data);
}

__forceinline void ReadWaterHeight(TESObjectCELL* cell, TESFile* file) {
    const float kNoWater = 2147483600.0f;
    float& height = cell->waterHeight;
    file->ReadData(&height, sizeof(height));
    subrecord::SwapIfBigEndian(file, (uint32_t&)height);
    if (height < kNoWater)
        height = (float)((int)height + (height - (float)(int)height >= 0.5f));  // rounded
}

__forceinline void ReadLighting(TESObjectCELL* cell, TESFile* file) {
    Interior* const lighting = InteriorOf(cell);
    if (!lighting)
        return;
    if (file->isBigEndian && file->actualChunkSize != sizeof(*lighting))  // the end stays as it is
        SwapLightingDataByteOrder(lighting);
    file->ReadData(lighting, sizeof(*lighting));
    if (file->isBigEndian)
        SwapLightingDataByteOrder(lighting);
    if (!(const unsigned int&)lighting->fogColorFar)
        lighting->fogColorFar = lighting->fogColorNear;
}

__forceinline void ReadPlace(TESObjectCELL* cell, TESFile* file) {
    Exterior* const place = ExteriorOf(cell);
    if (!place)
        return;
    struct {
        uint32_t x;
        uint32_t y;
        unsigned char landHideFlags;
        unsigned char pad[3];
    } read;
    read.x = place->cellX;
    read.y = place->cellY;
    read.landHideFlags = place->landHideFlags;
    if (file->actualChunkSize != sizeof(read)) {
        subrecord::SwapIfBigEndian(file, read.x);
        subrecord::SwapIfBigEndian(file, read.y);
    }
    file->ReadData(&read, sizeof(read));
    subrecord::SwapIfBigEndian(file, read.x);
    subrecord::SwapIfBigEndian(file, read.y);
    const int kCellSizeShift = 12;  // 4096 units
    place->cellX = read.x;
    place->cellY = read.y;
    place->worldX = (float)(int)(read.x << kCellSizeShift);
    place->worldY = (float)(int)(read.y << kCellSizeShift);
    place->landHideFlags = read.landHideFlags;
}

__forceinline void ReadEditorID(TESObjectCELL* cell, TESFile* file) {
    const TagScope tag(0x65);
    const subrecord::Buffer text(file);
    file->ReadData(text.data, 0x200);
    cell->SetFormEditorID(text.data);
}

__forceinline bool IsExtraData(unsigned int part) {
    using subrecord::Tag;
    switch (part) {
    case Tag("RNAM"):
    case Tag("XACR"):
    case Tag("XACT"):
    case Tag("XALP"):
    case Tag("XAMC"):
    case Tag("XAMT"):
    case Tag("XAPD"):
    case Tag("XAPR"):
    case Tag("XATR"):
    case Tag("XCAS"):
    case Tag("XCCM"):
    case Tag("XCET"):
    case Tag("XCGD"):
    case Tag("XCHG"):
    case Tag("XCIM"):
    case Tag("XCLP"):
    case Tag("XCLR"):
    case Tag("XCMO"):
    case Tag("XCNT"):
    case Tag("XCVL"):
    case Tag("XCVR"):
    case Tag("XCWT"):
    case Tag("XCZA"):
    case Tag("XCZC"):
    case Tag("XCZR"):
    case Tag("XDCR"):
    case Tag("XEDL"):
    case Tag("XEMI"):
    case Tag("XENC"):
    case Tag("XESP"):
    case Tag("XEZN"):
    case Tag("XFVC"):
    case Tag("XGLB"):
    case Tag("XHLP"):
    case Tag("XHLT"):
    case Tag("XHOR"):
    case Tag("XHRS"):
    case Tag("XHTW"):
    case Tag("XIBS"):
    case Tag("XILL"):
    case Tag("XIS2"):
    case Tag("XLCM"):
    case Tag("XLCN"):
    case Tag("XLIB"):
    case Tag("XLIG"):
    case Tag("XLKR"):
    case Tag("XLMB"):
    case Tag("XLOC"):
    case Tag("XLOD"):
    case Tag("XLRT"):
    case Tag("XLTW"):
    case Tag("XMBO"):
    case Tag("XMBP"):
    case Tag("XMBR"):
    case Tag("XMRC"):
    case Tag("XMRK"):
    case Tag("XNDP"):
    case Tag("XNVP"):
    case Tag("XOCP"):
    case Tag("XORD"):
    case Tag("XOWN"):
    case Tag("XPCI"):
    case Tag("XPOD"):
    case Tag("XPPA"):
    case Tag("XPRD"):
    case Tag("XPRM"):
    case Tag("XPSL"):
    case Tag("XPSN"):
    case Tag("XPTL"):
    case Tag("XPWR"):
    case Tag("XRAD"):
    case Tag("XRDO"):
    case Tag("XRDS"):
    case Tag("XRGB"):
    case Tag("XRGD"):
    case Tag("XRMR"):
    case Tag("XRNK"):
    case Tag("XROO"):
    case Tag("XRTM"):
    case Tag("XSED"):
    case Tag("XSOL"):
    case Tag("XSPC"):
    case Tag("XTEL"):
    case Tag("XTIM"):
    case Tag("XTNM"):
    case Tag("XTRI"):
    case Tag("XUSE"):
    case Tag("XWCN"):
    case Tag("XWCS"):
    case Tag("XWCU"):
    case Tag("XWEM"):
    case Tag("XWLT"):
    case Tag("XWNT"):
        return true;
    default:
        return false;
    }
}

}  // namespace cell_load

// sub_1402b82b0  name: TESObjectCELL::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Reads a cell from a plugin file. locals: src: GUESS (confidence: high) (named from their use)
bool TESObjectCELL::Load(TESFile* file) {
    SKD_FN(1402b82b0);
    using namespace cell_load;
    using subrecord::Tag;
    const TagScope tag(0x6A);
    const unsigned char kCell = 60;  // src: COMMONLIB (FormType)
    if ((unsigned char)file->GetTESForm() != kCell) return false;
    const unsigned int offset = TESFile_GetMaster(file) ? file->fileOffset : 0;
    TESForm_LoadForm(this, file);
    do {
        const unsigned int part = file->GetCurrentSubRecordType();
        switch (part) {
        case Tag("DATA"):
            ReadFlags(this, file);
            MakeData(this);
            if (IsInterior(this) && offset) NoteOffset(this, file, offset);
            break;
        case Tag("TVDT"):
            if (!IsInterior(this)) ReadOcclusion(this, file);
            break;
        case Tag("MHDT"): ReadMaxHeights(this, file); break;
        case Tag("XCLW"): ReadWaterHeight(this, file); break;
        case Tag("LTMP"): subrecord::ReadFormID(file, this->lightingTemplate); break;
        case Tag("XCLL"): ReadLighting(this, file); break;
        case Tag("LNAM"):
            if (InteriorOf(this)) TESFile_ReadUInt32_46260(file, &InteriorOf(this)->lightingTemplateInheritanceFlags);
            break;
        case Tag("XCLC"): ReadPlace(this, file); break;
        case Tag("FULL"): TESFullName_LoadFullNameChunk(&static_cast<TESFullName&>(*this), file); break;
        case Tag("EDID"): ReadEditorID(this, file); break;
        case Tag("OBND"): this->LoadObjectBound(file); break;
        case Tag("VMAD"): this->LoadVMData(file); break;
        default:
            if (IsExtraData(part)) ExtraDataList_Load(&this->extraList, file, this);
        }
    } while (file->NextChunk());
    TESForm_SetInitialized((char*)this, nullptr);
    return true;
}

// sub_1402b8e70  name: TESObjectCELL::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectCELL::InitItemImpl() {
    SKD_FN(1402b8e70);
    // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): bufHead = its +0x0 part (ctor sub_140637820), v4 = its +0x28 part
    // (sub_140637370, retail rsp0-0x30); sub_1402b8ed0 uses it to +0x50
    struct {
        void* head[5];
        char tail[0x28];
    } buf;
    static_assert(sizeof(buf) == 0x50, "retail size");
    void*(&bufHead)[5] = buf.head;
    BufGuard g = {(void**)&buf};
    BGSLoadGameBuffer_ctor((char*)&buf);
    BGSLoadFormData_ctor(buf.tail);
    bufHead[0] = BGSLoadFormBuffer_vftable;
    this->InitItem((BGSLoadGameBuffer*)&buf);
}

// sub_1402b9750  name: TESObjectCELL::UpdateLightingAndProximity  // src: GUESS (confidence: medium) (scene node update, handle array walk)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1402b9750: updates scene node state and processes proximity handle array.
void TESObjectCELL::UpdateLightingAndProximity(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1402b9750);
    TagScope_1402b9750 tag(0x6a);

    this->UpdateActivateParents();

    if ((*(unsigned char*)&this->cellFlags & 1) != 0 && this->cellState == 7) {
        bhkWorld* sceneNode = ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);  // src: GUESS (low) (object returned from list lookup)
        if (sceneNode) {
            ((void (*)(void*, void*))(*(bhkWorld_vtbl**)sceneNode)->Update)(sceneNode, nullptr);
        }
        if (!BSThreadStagesManager_QLocalStageIndex()) {
            BSThreadStagesManager_SetThreadStage(0xd);
        }
    }

    BGSLightingTemplate* lightingTpl = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (low)
    if (lightingTpl) {
        Struct_1401d3420* sourceData = (Struct_1401d3420*)*(char**)&lightingTpl->sourceFiles.array;  // src: GUESS (low) (array data pointer)
        if (sourceData && sourceData->childCount > 4) {
            Struct_1402b9750_arr* arr = (Struct_1402b9750_arr*)sourceData->unk118;  // src: GUESS (low) (sub-array base)
            NiAVObject* nodeObj = (NiAVObject*)arr->nodeObj;  // src: GUESS (medium) (node passed to ref-tracked list)
            if (nodeObj) {
                UpdateData upd;
                upd.dt = deltaTime;
                upd.flags = 2;
                ((void (*)(void*, UpdateData*, void*))(*(const NiAVObject_vtbl**)(nodeObj))->UpdateSelectedDownwardPass)(nodeObj, &upd, nullptr);
                TaskQueueInterface_QueueCellTransformChildTask(TaskQueueInterface_pInstance, nodeObj, 0);
                if ((unsigned char)(upd.flags >> 8) & 1) {
                    QueueParticleUpdate_d55d0(nodeObj);
                }
                if ((unsigned char)(upd.flags >> 9) & 1) {
                    sub_140667a50(TaskQueueInterface_pInstance, (char*)nodeObj);
                }
            }
        }
    }

    LOADED_CELL_DATA* cellData = this->loadedData;  // src: GUESS (confidence: medium)
    unsigned handleCount = cellData->flickeringLightRefs.size;  // src: GUESS (medium) (count of handles at +0x68)
    if (handleCount) {
        float* playerPos = g_pPlayer;  // src: GUESS (medium) (reference position floats)
        float radiusSq = fFlickeringLightDistance_General * fFlickeringLightDistance_General;  // src: GUESS (medium) (squared radius)
        unsigned i = 0;
        if (handleCount) {
            do {
                LOADED_CELL_DATA* sub = this->loadedData;
                unsigned* handles = (unsigned int*)sub->flickeringLightRefs.data;  // src: GUESS (medium) (handle array)
                RefGuard ref;
                BSPointerHandleManagerInterface_GetSmartPointer(&handles[i], &ref.p);
                Struct_1402b9750_p* p = (Struct_1402b9750_p*)ref.p;
                if (p) {
                    Opaque_1402b9750_owner* owner = (Opaque_1402b9750_owner*)p->baseObject;  // src: GUESS (low) (owner pointer)
                    float dx = p->positionX - playerPos[0x15];  // src: GUESS (medium) (offset delta)
                    float dy = p->positionY - playerPos[0x16];  // src: GUESS (medium) (offset delta)
                    float dz = p->positionZ - playerPos[0x17];  // src: GUESS (medium) (offset delta)
                    if ((dy * dy + dx * dx + dz * dz) < radiusSq) {
                        auto fn = (char* (*)(char*))sub_1402e7560;
                        Opaque_1402b9750_v18* proximityNode = (Opaque_1402b9750_v18*)fn((char*)p);  // src: GUESS (low) (helper result)
                        sub_140274bc0((char*)owner, (char*)proximityNode, (char*)p);
                    }
                    ++i;
                } else {
                    LOADED_CELL_DATA* cellLoaded = this->loadedData;
                    unsigned* pCount = &cellLoaded->flickeringLightRefs.size;  // src: GUESS (medium) (handle count pointer)
                    unsigned curCount = *pCount;  // src: GUESS (medium) (current handle count)
                    unsigned rem = curCount - i - 1;  // src: GUESS (low) (remaining after index)
                    unsigned moveCnt = 1;  // src: GUESS (low) (elements to shift)
                    if (rem < 1) {
                        moveCnt = rem;
                    }
                    BSTArrayBase_MoveItems(pCount, (char*)cellLoaded->flickeringLightRefs.data, i, curCount - moveCnt, moveCnt, 4);
                    --*pCount;
                    --handleCount;
                }
            } while (i < handleCount);
        }
    }
}

// sub_1402ba8b0  name: TESObjectCELL::RunReferenceMovement  // src: LE_MAP (?RunReferenceMovement@TESObjectCELL@@QAEXAAV?$BSScrapArray@V?$NiPointer@VTESObjectREFR@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402ba8b0 -- (cell, scrapArray): for an exterior cell (byte +0x44 == 7) walks the cell's u32 handle array
// (cell+0x130: data +0x118, count +0x128), resolving each to a ref. Refs that no longer resolve, or whose
// extra-data list (+0x70) has no entry of type 0xa1, are dropped from the handle array. Otherwise the ref's
// position/rotation are re-resolved against that entry (sub_14018b650 with DAT_143275608); the new
// position/rotation are written back (sub_1402f0ef0 / sub_1402f0c30, unless it is DAT_1431df300), the ref is
// refreshed (vfunc 0x1f8). Unless cell flag bit 0 is set and the 4096-unit grid square changed, the ref is
// appended to the scrap array `scrapArray` ({data +8, capacity +0x10, size +0x18}). If the resolver reported
// `moved` a notification is queued (sub_1402d5130 on sub_1401da8f0()+0x898, kind 2); if it asked for removal
// the 0xa1 entry is erased from the ref (under the list lock +0x88), the handle dropped from the array and a
// kind-1 notification queued.
void TESObjectCELL::RunReferenceMovement(char* arr /* src: GUESS (high) */) {
    SKD_FN(1402ba8b0);
    if (this->cellState != 7)
        return;
    LOADED_CELL_DATA* cellData = this->loadedData;  // src: GUESS (medium) handle array owner
    if (!cellData)
        return;
    float lim = appTimer_2;  // src: GUESS (low) resolver radius
    u32* it = cellData->movingRefs.size ? (u32*)cellData->movingRefs.data : 0;  // src: GUESS (medium) iterator
    for (;;) {
        LOADED_CELL_DATA* ex = this->loadedData;  // src: GUESS (medium) handle array owner
        u32 n = ex->movingRefs.size;  // src: GUESS (medium) handle count
        u32* end = n ? (u32*)(&((unsigned int*)ex->movingRefs.data)[(u64)n]) : 0;  // src: GUESS (medium) end iterator
        if (it == end)
            break;
        unsigned handle = *it;  // src: GUESS (medium) handle value
        TESObjectREFR* holder = 0;  // src: GUESS (medium) resolved ref
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&holder);
        BSExtraData* lst = 0;  // src: GUESS (medium) 0xa1 extra entry
        if (holder)
            lst = ((BaseExtraList*)&holder->extraList)->GetExtraByType(0xa1);
        if (holder && lst) {
            TESObjectREFR* ref = holder;  // src: GUESS (high) ref view
            BaseExtraList* list = (BaseExtraList*)&holder->extraList;  // src: GUESS (medium) extra-data list
            float oldx = ref->data.location.x;  // src: GUESS (medium) previous x
            float oldy = ref->data.location.y;  // src: GUESS (medium) previous y
            float pos[3];  // src: GUESS (medium) new position
            pos[0] = oldx;
            pos[1] = oldy;
            pos[2] = ref->data.location.z;
            float rot[3];  // src: GUESS (medium) current rotation
            rot[0] = ref->data.angle.x;
            rot[1] = ref->data.angle.y;
            rot[2] = ref->data.angle.z;
            float rot2[3];  // src: GUESS (medium) new rotation
            rot2[0] = rot[0];
            rot2[1] = rot[1];
            rot2[2] = rot[2];
            unsigned char flag = 0;  // src: GUESS (medium) resolver moved flag
            bool remove = (unsigned char)ExtraRefrPath_ComputeNextPosition((long long)lst, rot, lim, pos, rot2, &flag) != 0;  // src: GUESS (medium) removal request
            TESObjectREFR_SetLocationOnReference(ref, pos);
            if (((char*)ref) != TESObjectREFR_pPlayerRefr)
                ref->SetAngle(rot2);
            ref->Update3DPosition(0);
            if (!(*(unsigned char*)&this->cellFlags & 1)) {
                int ox = gridOf(oldx);  // src: GUESS (medium) old grid x
                int oy = gridOf(oldy);  // src: GUESS (medium) old grid y
                int nx = gridOf(pos[0]);  // src: GUESS (medium) new grid x
                int ny = gridOf(pos[1]);  // src: GUESS (medium) new grid y
                if (ox != nx || oy != ny) {
                    Struct_1402ba8b0_elem* elem = (Struct_1402ba8b0_elem*)ref;  // src: GUESS (medium) scrap element
                    _InterlockedIncrement((volatile long*)&elem->refCount);
                    elem = (Struct_1402ba8b0_elem*)holder;
                    Functor f;  // src: GUESS (medium) allocator functor
                    f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    f.arr = arr;
                    f.elem = &elem;
                    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_1402ba8b0_arr*)arr)->count[0], &f, ((Struct_1402ba8b0_arr*)arr)->capacity, 8);  // src: GUESS (medium) scrap slot
                    f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xffffffffu) {
                        Struct_1402ba8b0_e* e = (Struct_1402ba8b0_e*)elem;  // src: GUESS (medium) scrap element
                        if (e)
                            _InterlockedIncrement((volatile long*)&e->refCount);
                        char** data = (char**)((Struct_1402ba8b0_arr*)arr)->entries;  // src: GUESS (medium) scrap data
                        data[idx] = (char*)e;
                        if (e)
                            _InterlockedIncrement((volatile long*)&e->refCount);
                        data[idx] = (char*)e;
                        if (e)
                            releaseSub((char*)e);
                    }
                    if (elem)
                        releaseSub((char*)elem);
                }
            }
            if (flag)
                queue((char*)holder, 2);
            if (remove) {
                char* lock = (char*)&((ExtraDataList*)list)->_lock;  // src: GUESS (medium) list lock
                BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
                list->RemoveExtra(0xa1);
                if (lock)
                    BSReadWriteLock_UnlockForWrite(lock);
                it = eraseAt((char*)this, it);
                queue((char*)holder, 1);
            } else {
                ++it;
            }
        } else {
            it = eraseAt((char*)this, it);
        }
        if (holder)
            releaseSub((char*)holder);
    }
}

// sub_1402bb060  name: TESObjectCELL::GetFormEditorID  // src: COMMONLIB (vtable slot 0x32: const char* GetFormEditorID() const override)
const char* TESObjectCELL::GetFormEditorID() {
    SKD_FN(1402bb060);
    if (ExtraDataList_GetEditorID(&this->extraList))
        return (const char*)ExtraDataList_GetEditorID(&this->extraList);
    const char* defaultName = sDefaultCellName;  // src: GUESS (medium)
    if ((*(unsigned char*)&this->cellFlags & 1) == 0)
        return defaultName;  // src: GUESS (low)
    return str_Empty_19;
}

// sub_1402bb0c0  name: TESObjectCELL::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_1402bb0c0 -- TESObjectCELL vtbl+0x198 (SetEditorID): under allocation tag 0x65, if the C string is
// non-empty, assign it to the editor-id string field at +0x48. Always returns true.
bool TESObjectCELL::SetFormEditorID(const char* edid /* src: GUESS (high) */) {
    SKD_FN(1402bb0c0);
    TagScope_1402bb0c0 tag(0x65);  // src: GUESS (medium) allocation tag scope for the string write
    u64 n = -1;  // src: GUESS (medium) strlen counter
    do
        ++n;
    while (edid[n]);
    if (n)
        ExtraDataList_SetEditorID(&this->extraList, edid);
    return true;
}

// sub_1402bb180  name: TESObjectCELL::GetLocation  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402bb180 - ensure a reference's owning cell has a valid encounter-zone /
// location. Resolves the candidate form (worldspace+0x160, or the cell's
// persistent ref +0x220), dynamic_casts it to BGSEncounterZone then BGSLocation;
// if neither resolves, triggers the fallback location assignment sub_14030e3b0.
BGSLocation* TESObjectCELL::GetLocation() {
    SKD_FN(1402bb180);
    long long candidate;  // src: GUESS (medium)
    if (this->loadedData == nullptr) {
        candidate = (long long)ExtraDataList_GetEncounterZone((BaseExtraList*)&this->extraList);
        if (candidate == 0 && (*(unsigned char*)&this->cellFlags & 1) == 0 &&
            this->worldSpace != nullptr)
            candidate = *(long long*)&this->worldSpace->encounterZone;
    } else {
        candidate = *(long long*)&this->loadedData->encounterZone;
    }

    int resolvedId[2];  // src: GUESS (low)
    if ((this->formFlags >> 3 & 1) == 0 &&
        (resolvedId[0] = candidate, resolvedId[0] != 0)) {
        long long scratch;  // src: GUESS (low)
        scratch = (long long)TESForm_GetFile(this, 0xffffffff);
        TESForm_AddCompileIndex(resolvedId, scratch);
        scratch = (long long)TESForm_GetFormByNumericID(resolvedId[0]);
        candidate = (long long)RTDynamicCast_a97da((void*)scratch, 0, desc_1420db9f8, desc_1420de2a0, 0);
    }

    if (candidate != 0 && candidate != BGSEncounterZone_pNoZone) {
        long long locForm = (long long)((BGSEncounterZone*)candidate)->data.location;  // src: GUESS (low)
        int locId[6];  // src: GUESS (low)
        if ((((BGSLocation*)candidate)->formFlags >> 3 & 1) == 0 &&
            (locId[0] = locForm, locId[0] != 0)) {
            long long scratch;  // src: GUESS (low)
            scratch = (long long)TESForm_GetFile((TESForm*)candidate, 0xffffffff);
            TESForm_AddCompileIndex(locId, scratch);
            scratch = (long long)TESForm_GetFormByNumericID(locId[0]);
            locForm = (long long)RTDynamicCast_a97da((void*)scratch, 0, desc_1420db9f8, desc_1420e4318, 0);
        }
        if (locForm != 0)
            return (BGSLocation*)locForm;
    }

    candidate = ExtraDataList_GetLocation((long long)&this->extraList);
    if (candidate == 0 && (*(unsigned char*)&this->cellFlags & 1) == 0 &&
        this->worldSpace != nullptr) {
        return (BGSLocation*)TESWorldSpace_GetLocation((long long)this->worldSpace);
    }
    return (BGSLocation*)candidate;
}

// sub_1402bba70  name: TESObjectCELL::GetFormDetailedString  // src: COMMONLIB (vtable slot 0x16: void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override)
int TESObjectCELL::GetFormDetailedString(char* buf /* src: GUESS (high) */, unsigned int bufLen /* src: GUESS (high) */) {
    SKD_FN(1402bba70);
    u64 cap = bufLen;  // src: GUESS (high)
    if (((unsigned char*)this)[0x40] & 1) {
        int formId = this->formID;  // src: GUESS (medium)
        const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
        return crt_sprintf_s_18990(buf, cap, str_SX, editorId, formId);
    }
    TESWorldSpace* loadedData = this->worldSpace;  // src: GUESS (medium)
    int landCoordX = 0;  // src: GUESS (low)
    if (loadedData) {
        int loadedValue14 = loadedData->formID;  // src: GUESS (low)
        int* landCoords = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (low)
        int landCoordY = 0;  // src: GUESS (low)
        if (landCoords) landCoordY = landCoords[1];
        if (landCoords) landCoordX = *landCoords;
        int formId = this->formID;  // src: GUESS (medium)
        int formFlags = this->formFlags;  // src: GUESS (medium)
        const char* loadedName = ((TESForm*)loadedData)->GetFormEditorID();  // src: GUESS (low)
        const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
        const char* flagStr = str_Empty_19;  // src: GUESS (low)
        if (formFlags & 0x400) flagStr = str_PersistentCell;
        return crt_sprintf_s_18990(buf, cap, str_SSXIIInWorldSpaceSX, flagStr, editorId, formId, landCoordX, landCoordY, loadedName, loadedValue14);
    }
    int* landCoords = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (low)
    int landCoordY = 0;  // src: GUESS (low)
    if (landCoords) landCoordY = landCoords[1];
    if (landCoords) landCoordX = *landCoords;
    const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
    return crt_sprintf_s_18990(buf, cap, str_SXInvalidWorldSpace, editorId, (int)this->formID, landCoordX, landCoordY);
}

// sub_1402bc790  name: TESObjectCELL::GetDataDirectionalAmbientColors  // src: LE_MAP (?GetDataDirectionalAmbientColors@TESObjectCELL@@QBEXQAY01VNiColor@@AAV2@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402bc790: unpacks cell directional ambient lighting colors or queries sky lighting
void TESObjectCELL::GetDataDirectionalAmbientColors(void* outColors__p, void* outSpecColor__p, float* outFresnel /* src: GUESS (high) */) {
    SKD_FN(1402bc790);
    NiColor* outColors /* src: GUESS (high) */ = (NiColor*)outColors__p;
    NiColor* outSpecColor /* src: GUESS (high) */ = (NiColor*)outSpecColor__p;
    Struct_1402bc240* lighting;  // src: GUESS (medium) cell land lighting block
    // cellFlags bit 0 gates use of the cell's land lighting
    if ((*(uint8_t*)&this->cellFlags & 1) != 0 && (lighting = (Struct_1402bc240*)(*(TESObjectLAND**)&this->cellData)) != nullptr) {
        if ((lighting->templateInheritFlags & 1) != 0) {
            TESWeather* weather = (TESWeather*)this->lightingTemplate;  // src: GUESS (medium) sky weather pointer
            if (weather != nullptr) {
                Sky_GetDirectionalAmbientColorsFromTemplate(g_tes->sky, weather, 0, 0.0f, outColors, outSpecColor, outFresnel);
                return;
            }
        }
        for (unsigned int i = 0; i < 7; ++i) {  // src: GUESS (high) loop over 7 lighting colors
            NiColor* dst = (i == 6) ? outSpecColor : &outColors[(i & 1) + 2 * (i >> 1)];  // src: GUESS (medium) destination color slot
            uint32_t c = *ARRAY_ELEMENT(uint32_t, (&lighting->unk28), i);  // src: GUESS (medium) packed BGRA color
            dst->r = (float)(uint8_t)(c) * (1.0f / 255.0f);
            dst->g = (float)(uint8_t)(c >> 8) * (1.0f / 255.0f);
            dst->b = (float)(uint8_t)(c >> 16) * (1.0f / 255.0f);
        }
        *outFresnel = lighting->unk44;
    } else {
        outColors[0] = outColors[1] = outColors[2] = outColors[3] = outColors[4] = outColors[5] = NiColor_BLACK;
        *outSpecColor = NiColor_BLACK;
        *outFresnel = 1.0f;
    }
}

// sub_1402bcd70  name: TESObjectCELL::SetNavMeshArray  // src: FO4_PDB (?SetNavMeshArray@TESObjectCELL@@QEAAXPEAVNavMeshArray@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 6.6)
// sub_1402bcd70 -- TESObjectCELL: replace the navmesh-pointer array at +0x80 (destroying the old one,
// 0x18 bytes) with `arr`.
void TESObjectCELL::SetNavMeshArray(void* arr /* src: GUESS (medium) */) {
    SKD_FN(1402bcd70);
    // The navmesh slot at +0x80 is not modelled as a named member, so it is accessed through references.
    NavArr* old = (NavArr*)(*(clib::BSTScatterTable*)&this->navMeshes).pad00;  // src: GUESS (medium)
    if (old) {
        delete old;
        *(void**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00 = arr;
    } else {
        *(void**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00 = arr;
    }
}

// sub_1402bcdf0  name: TESObjectCELL::ReplaceNavmesh  // src: FO4_PDB (?ReplaceNavmesh@TESObjectCELL@@QEAA_NAEBV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 9.8)
// sub_1402bcdf0: conditional ref-acquire on a1+0x80 under lock a1+0x120, then lock release.
bool TESObjectCELL::ReplaceNavmesh(void** formRef /* src: GUESS (low) */, void** newRef /* src: GUESS (low) */) {
    SKD_FN(1402bcdf0);
    // Lock word at +0x120: [0] = owner thread id, [1] = recursion count.
    unsigned* lockWord = (unsigned*)&this->spinLock;  // src: GUESS (medium)
    bool acquired = false;  // src: GUESS (high)
    BSRecursiveLock_Lock(lockWord, 0);  // BSRecursiveLock::Lock
    if ((*(clib::BSTScatterTable*)&this->navMeshes).pad00) {
        if ((TESForm_GetFile((TESForm*)*formRef, -1) && !((bool (*)(char* a))TESFile_GetMaster)((char*)TESForm_GetFile((TESForm*)*formRef, -1))) || (*(char*)&this->cellFlags & 0x10)) {
            Opaque_1402bcdf0_heldRef* heldRef = (Opaque_1402bcdf0_heldRef*)*newRef;  // src: GUESS (medium)
            if (heldRef)
                _InterlockedIncrement((volatile long*)&((NavMesh*)heldRef)->_refCount);
            NavMeshArray_AddNavMesh((void**)*(void**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00, (char**)&heldRef);
            Opaque_1402bcdf0_targetRef* targetRef = (Opaque_1402bcdf0_targetRef*)*formRef;  // src: GUESS (medium)
            if (targetRef)
                _InterlockedIncrement((volatile long*)&((NavMesh*)targetRef)->_refCount);
            sub_1404c1e80((void*)(*(clib::BSTScatterTable*)&this->navMeshes).pad00, (void**)&targetRef);
            acquired = true;
        }
    }
    _mm_lfence();
    // Release the lock only if this thread owns it.
    if (*lockWord == GetCurrentThreadId()) {
        if (lockWord[1] == 1) {
            *lockWord = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lockWord + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lockWord + 1));
        }
    }
    return acquired;  // src: GUESS (low)
}

// sub_1402bcef0  name: TESObjectCELL::AttachToWorld  // src: FO4_PDB (order: between 1402bbf30 and 1402be530; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 895, here 912)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402bcef0: attaches a TESObjectCELL, processes its actor references, and sends attach events
void TESObjectCELL::AttachToWorld(NiNode* parentNode /* src: GUESS (medium) */) {
    SKD_FN(1402bcef0);
    TagScope_1402bcef0 tag(0x6A);

    if (g_pTES) {
        CellAttachEvent ev;
        ev.cell = (char*)this;
        ev.attached = 0;
        BSTEventSource_CellAttachDetachEvent_Notify((Obj*)(g_pTES + 8), &ev);
    }

    BSMultiBoundNode* attachedRef = (BSMultiBoundNode*)this->Load3D();  // src: GUESS (low)
    this->cellState = 6;
    parentNode->AttachChild(attachedRef, true);

    unsigned char flags = *(unsigned char*)&this->cellFlags;
    bhkWorld* cfgObj;  // src: GUESS (low)
    if (flags & 1) {
        cfgObj = ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);
        flags = *(unsigned char*)&this->cellFlags;
    } else {
        cfgObj = (bhkWorld*)*ExteriorCellSingleton_pInstance;
    }

    if (cfgObj) {
        if ((flags & 1) == 0) {
            TESObjectCELL_SetupCellHfCollision(this);
        }
        cfgObj->toggleCollision = (TES_bCollisionDisable == 0);
    }

    unsigned char flags2 = *(unsigned char*)&this->cellFlags;
    if ((flags2 & 1) == 0) {
        char* world = (char*)this->worldSpace;
        if (world) {
            BGSLargeRefData_HandleCellAttachDetach((HMap*)&((TESWorldSpace*)world)->largeRefData, this, true);
            flags2 = *(unsigned char*)&this->cellFlags;
        }
    }

    LOADED_CELL_DATA* pExtra = this->loadedData;
    BSPortalGraph* ctx;
    if (!pExtra || (ctx = (BSPortalGraph*)pExtra->portalGraph) == nullptr) {
        char* world;
        if ((flags2 & 1) != 0 || (world = (char*)this->worldSpace) == nullptr) {
            ctx = nullptr;
        } else {
            ctx = (BSPortalGraph*)TESWorldSpace_GetPortalGraph(world);
        }
    }

    if ((this->formFlags & 0x2000) == 0) {
        ShadowSceneNode_SetPortalGraph(g_pMainShadowSceneNode, (char*)ctx);
    }

    TESObjectCELL_AttachToPortalGraph(this);

    {
        SpinLockGuard lockGuard((unsigned*)&this->spinLock);

        TableEntry* it = nullptr;
        TableEntry* end1 = nullptr;
        TableEntry* entries = (TableEntry*)this->references.entries;
        TableEntry* end2;
        if (entries) {
            end1 = entries + (*(clib::BSTScatterTable*)&this->navMeshes).good;
            bool found = false;
            it = entries;
            do {
                if (it >= end1)
                    break;
                if (it->next != nullptr)
                    found = true;
                else
                    ++it;
            } while (!found);
            end2 = entries + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        } else {
            end2 = nullptr;
        }

        if (it != end2) {
            do {
                {
                    RefPtr item(it->val);
                    if (item.p) {
                        unsigned int handleOut;
                        unsigned* h = ((TESObjectREFR*)item.p)->GetHandle(&handleOut);
                        TESObjectCELL_AttachToWorldRefHelper(this, h);
                    }
                }
                do {
                    ++it;
                } while (it < end1 && it->next == nullptr);
            } while (it != end2);
        }
    }

    NavMeshObstacleManager_QueueUpdateAllObstacle(NavMeshObstacleManager_pInstance);
    TESObjectCELL_SetWaterObjectsDisabled((char*)this, 0);

    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium)
    if (lighting) {
        NiObject* lightSrc = (NiObject*)lighting->waterFlowMapNode;  // src: GUESS (low)
        if (lightSrc) {
            NiNode* lightNode = lightSrc->AsNode();  // src: GUESS (low)
            if (lightNode) {
                if (lightNode->children.size != 0) {
                    NiObject* lightChild = *(NiObject**)lightNode->children.data;  // src: GUESS (low)
                    if (lightChild) {
                        BSGeometry* lightData = lightChild->AsGeometry();  // src: GUESS (low)
                        if (lightData) {
                            BGSAutoWater_LoadCellFlowMap(BGSAutoWater_pInstance, this, lightData);
                        }
                    }
                }
            }
        }
    }

    *(unsigned char*)&this->cellDetached = 0;

    if (g_pTES) {
        CellAttachEvent attachEvent;
        attachEvent.cell = (char*)this;
        attachEvent.attached = 1;
        BSTEventSource_CellAttachDetachEvent_Notify((Obj*)(g_pTES + 8), &attachEvent);
    }

    if ((*(unsigned char*)&this->cellFlags & 1) == 0) {
        LOADED_CELL_DATA* lighting2 = this->loadedData;  // src: GUESS (low)
        if (lighting2) {
            if ((unsigned int)lighting2->queuedDistantRefCount != 0) {
                lighting2->fadeInEndTime = 0xFFFFFFFF;
            } else {
                lighting2->fadeInEndTime = (int)(long long)(BSFadeNode_fFadeInTime * kFloat_1000) + appTimer;
            }
        }
    }
}

// sub_1402bd290  name: TESObjectCELL::AttachToPortalGraph  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::AttachToPortalGraph: connects the cell's nodes with the portal graph of its loaded data; AttachToWorld calls it)
// sub_1402bd290 -- PARTIAL. Resolve the owner object (p1->+0x130 chain, else sub_14030f610 of +0x128), then issue a
// series of sub_140fda750 applications over fixed slots of the global DAT_1420d68b0 table and the p1->+0x130 entries,
// a virtual call (vtbl slot 53) on slot 6 for non-flagged objects, and a final sub_140fdac50 on slot 3.
// Structure follows the disassembly; slot object dereferences are unchecked as in retail.
void TESObjectCELL::AttachToPortalGraph() {
    SKD_FN(1402bd290);
    BGSLightingTemplate* lightingTemplate = (BGSLightingTemplate*)this->loadedData;
    NiNode* finalSlot = nullptr;  // src: GUESS (low) (slot entry passed to sub_140fdac50)
    BSPortalGraph* owner;  // src: GUESS (low) (resolved owner object passed to every slot call)
    Struct_1402bd290_slotObj* slotObj = (Struct_1402bd290_slotObj*)lightingTemplate;  // src: GUESS (low) (current slot object holder)

    if (!lightingTemplate || !(owner = (BSPortalGraph*)*(char**)lightingTemplate)) {
        if (!(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace) {
            owner = (BSPortalGraph*)((char* (*)(char* o))TESWorldSpace_GetPortalGraph)((char*)this->worldSpace);
            slotObj = (Struct_1402bd290_slotObj*)this->loadedData;
        } else {
            owner = nullptr;
        }
    }

    NiNode* slotEntry = nullptr;  // src: GUESS (low) (entry passed to first slot call)
    if (slotObj) {
        char* slotTable = slotObj->slotTable;  // src: GUESS (low) (slot table of the holder)
        if (slotTable && ((NiNode*)slotTable)->children.size != 0)
            slotEntry = (NiNode*)*(char**)(*(char**)&((NiNode*)slotTable)->children.data);
    }
    owner->AddAlwaysRenderChild(slotEntry);

    slotObj = nullptr;
    if (((Struct_UI3DSceneManager_shadowSceneNode*)(*(void**)&g_pMainShadowSceneNode))->unk122 > 5)
        slotObj = (Struct_1402bd290_slotObj*)((Struct_1402bd290_x118*)(((Struct_1402bd290_TimerUpdateMultibound*)(*(void**)&g_pMainShadowSceneNode))->children))->unk28;
    owner->AddAlwaysRenderChild((NiNode*)slotObj);

    if (!(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace &&
        (((TESWorldSpace*)this->worldSpace)->flags & 0x40)) {
        for (unsigned int slotIndex = 0; slotIndex < 4; slotIndex++) {  // src: GUESS (medium) (loop over four owner slots)
            slotEntry = nullptr;
            BGSLightingTemplate* wp = (BGSLightingTemplate*)this->loadedData;
            if (wp) {
                Struct_1401d3420* ownerTable = (Struct_1401d3420*)*(char**)&wp->sourceFiles.array;  // src: GUESS (low) (table of the template)
                if (ownerTable && ownerTable->childCount > 2) {
                    Struct_1402bd290_innerTable* innerTable = ((Struct_1402bd290_unk118*)ownerTable->unk118)->unk10;  // src: GUESS (low) (nested slot table)
                    if (innerTable)
                        slotEntry = (NiNode*)((char**)innerTable->children)[(size_t)slotIndex];
                }
            }
            owner->AddAlwaysRenderChild(slotEntry);
        }
    }

    slotObj = nullptr;
    BGSLightingTemplate* tmpl = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (medium) (reloaded slot-table holder)
    if (tmpl) {
        char* slotTable = (char*)tmpl->sourceFiles.array;  // src: GUESS (low) (slot table of the template)
        if (slotTable && ((NiNode*)slotTable)->children.size > 4)
            slotObj = (Struct_1402bd290_slotObj*)((Struct_TES_exteriorBuffer*)(((NiNode*)slotTable)->children.data))->unk20;
    }
    owner->AddAlwaysRenderChild((NiNode*)slotObj);

    if (*(unsigned char*)&this->cellFlags & 1) {
        slotObj = nullptr;
        if (tmpl) {
            Struct_1402bd290_slotTable* slotTable = (Struct_1402bd290_slotTable*)*(char**)&tmpl->sourceFiles.array;  // src: GUESS (low) (slot table of the template)
            if (slotTable && slotTable->childCount > 6)
                slotObj = (Struct_1402bd290_slotObj*)((Struct_1402bd290_unk118_2*)slotTable->children)->unk30;
        }
        ((NiNode*)slotObj)->AttachChild((NiAVObject*)owner->portalSharedNode, true);  // class: RECORDED (receiver seen in the original game)
    }

    finalSlot = nullptr;
    if (tmpl) {
        char* slotTable = (char*)tmpl->sourceFiles.array;  // src: GUESS (low) (slot table of the template)
        if (slotTable && ((NiNode*)slotTable)->children.size > 3)
            finalSlot = (NiNode*)((Struct_TES_exteriorBuffer*)(((NiNode*)slotTable)->children.data))->unk18;
    }
    BSPortalGraph_AddUnboundNode((char*)owner, (char*)finalSlot);
}

namespace cell_model {

// NiAVObject::flags; src: COMMONLIB
enum : unsigned int { kHidden = 1 << 0,
                      kAlwaysDraw = 1 << 11,
                      kFixedBound = 1 << 13,
                      kNoDismemberValidity = 1 << 21,
                      kShadowReceiver = 1 << 23 };

enum { kMarkers = 1,
       kLand = 2,
       kLightMarkers = 9,
       kSoundMarkers = 10 };  // numbers of the kinds; there are others whose meaning is not known

struct LoadedData {  // LOADED_CELL_DATA; src: COMMONLIB (the names)
    BSPortalGraph* portalGraph;
    NiNode* cell3D;
    NiNode* lightMarkerNode;
    NiNode* soundMarkerNode;
};
__forceinline LoadedData& Data(TESObjectCELL* cell) { return *(LoadedData*)cell->loadedData; }

template <class T>
__forceinline void SetPointer(T*& pointer, void* object) { refs::Assign((NiRefObject*&)pointer, (NiRefObject*)object); }

struct Held {
    NiNode* p;
    __forceinline explicit Held(NiNode* node) : p(node) { _InterlockedIncrement((volatile long*)&node->_refCount); }
    __forceinline ~Held() { refs::Release((NiRefObject*)p); }
};

__forceinline NiNode* NewNode() {
    void* const memory = AllocMM(sizeof(NiNode));
    return memory ? (NiNode*)NiNode_Ctor((Node*)memory, 0) : nullptr;
}

// The console can hide each of the first eleven kinds.
__forceinline NiNode* AddKind(NiNode* parent, unsigned int kind, bool receivesShadows, unsigned int moreFlags = 0) {
    NiNode* const node = NewNode();
    const bool isHidden = (TESObjectCELL_iNodeCullFlags >> kind & 1) != 0;
    node->worldBound.radius = 1.0f;
    node->flags = ((node->flags | kAlwaysDraw | kFixedBound | moreFlags) & ~kHidden) | (isHidden ? kHidden : 0) | (receivesShadows ? kShadowReceiver : 0);
    parent->AttachChild(node, true);
    return node;
}

struct Bounds {
    BSMultiBound* bound;
    BSMultiBoundAABB* box;
    __forceinline Bounds() {
        void* const memory = AllocMM(sizeof(BSMultiBound));
        bound = memory ? BSMultiBound_ctor((char*)memory) : nullptr;
        void* const memory2 = AllocMM(sizeof(BSMultiBoundAABB));
        box = memory2 ? BSMultiBoundAABB_ctor_cea20((char*)memory2) : nullptr;
    }
    __forceinline void GiveTo(BSMultiBoundNode* node) {
        SetPointer(bound->data, box);
        SetPointer(node->multiBound, bound);
    }
};

__forceinline BSMultiBoundNode* NewBoundNode() {
    void* const memory = AllocMM(sizeof(BSMultiBoundNode));
    return memory ? (BSMultiBoundNode*)BSMultiBoundNode_ctor_f2c90((long long*)memory) : nullptr;
}

__forceinline NiNode* NewRoot(TESObjectCELL* cell) {
    const int kIsInterior = 1;
    const float kHalfCell = 2048.0f, kReach = 3072.0f;  // what hangs over the edge is still seen
    struct ExteriorData {  // src: COMMONLIB (the names)
        unsigned char unk00[0x18];
        float worldX, worldY;
    };
    BSMultiBoundNode* const root = NewBoundNode();
    root->local.translate.x = NiPoint3_ZERO;
    root->local.translate.y = g_HighProcessData_ctor_float;
    root->local.translate.z = g_HighProcessData_ctor_float_2;
    *(clib::NiMatrix3*)&root->local.rotate = *(const clib::NiMatrix3*)NiMatrix3_IDENTITY;  // not turned
    Bounds bounds;
    const ExteriorData* const exterior = cell->cellFlags & kIsInterior ? nullptr : *(const ExteriorData* const*)&cell->cellData;
    clib::NiPoint3 center = {exterior ? exterior->worldX : 0.0f, exterior ? exterior->worldY : 0.0f, 0.0f};
    center.x += kHalfCell;
    center.y += kHalfCell;
    ((BSMultiBoundShape*)bounds.box)->SetCenter(&center);
    bounds.box->size.x = kReach;
    bounds.box->size.y = kReach;
    bounds.box->size.z = 0.0f;
    bounds.GiveTo(root);
    root->flags |= kAlwaysDraw | kFixedBound;
    root->worldBound.radius = 1.0f;
    NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&root->children, 9);
    return (NiNode*)root;
}

__forceinline void AddLand(NiNode* root) {
    const int kNumQuarters = 4;
    NiNode* const land = AddKind(root, kLand, false);
    NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&land->children, kNumQuarters);
    for (int i = 0; i < kNumQuarters; ++i) {
        const unsigned int kAllPass = 1;  // BSCullingProcess::BSCPCullingType; src: COMMONLIB
        BSMultiBoundNode* const quarter = NewBoundNode();
        quarter->cullingMode = kAllPass;
        Bounds().GiveTo(quarter);
        land->AttachChild((NiAVObject*)quarter, true);
    }
}

// Cannot be hidden, and has a name
__forceinline void AddDynamicNode(NiNode* root) {
    if (TESObjectCELL_Load3D_guard > boot_tls2a08) {
        crt_Init_thread_header(&TESObjectCELL_Load3D_guard);
        if (TESObjectCELL_Load3D_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strDynamicNode, "DynamicNode");
            crt_atexit(dtor_141748d10);
            crt_Init_thread_footer(&TESObjectCELL_Load3D_guard);
        }
    }
    NiNode* const node = NewNode();
    node->worldBound.radius = 1.0f;
    node->flags |= kAlwaysDraw | kFixedBound;
    NiObjectNET_SetName((char*)node, &g_strDynamicNode);
    node->flags &= ~kHidden;
    root->AttachChild(node, true);
}

// The forms of the save game get their state now, unless that is under way already.
__forceinline void InitSavedForms() {
    const unsigned int kLoading = 0x12;  // two of the flags of BGSSaveLoadGame; src: GUESS (medium)
    if (pSaveLoadGame->globalFlags & kLoading)
        return;
    const bool wasSet = (tls_flag_tls670 & 1) != 0;
    tls_flag_tls670 |= 1;
    BGSSaveLoadGame_InitForms((char*)pSaveLoadGame, false);
    if (wasSet)
        tls_flag_tls670 |= 1;
    else
        tls_flag_tls670 &= ~1u;
}

// Inside, each cell has its own; outside the world has one.
__forceinline void MakePortalGraph(TESObjectCELL* cell) {
    const int kIsInterior = 1;
    if (cell->cellFlags & kIsInterior) {
        void* const memory = AllocMM(sizeof(BSPortalGraph));
        SetPointer(Data(cell).portalGraph, memory ? BSPortalGraph_ctor((char*)memory) : nullptr);
        Data(cell).portalGraph->cellID = cell->formID;
    } else {
        TESWorldSpace_CreatePortalGraph(cell->worldSpace);
        SetPointer(Data(cell).portalGraph, nullptr);
    }
}

__forceinline NiNode* NewSharedPortalNode() {
    NiNode* const node = NewNode();
    {
        FixedStr name("Shared Portal Geometry");
        NiObjectNET_SetName((char*)node, &name.data);
    }
    node->flags |= kAlwaysDraw;
    node->worldBound.radius = 1.0f;
    return node;
}

}  // namespace cell_model

// sub_1402bd4b0  name: TESObjectCELL::Load3D  // src: LE_MAP (?Load3D@TESObjectCELL@@QAEPAVNiNode@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The node on which everything hangs that is seen in the cell; below it one for each kind of things. Makes them if the cell has none yet, and also what decides
// which rooms are seen through the doors.
// locals: src: GUESS (confidence: high) (named from their use)
NiNode* TESObjectCELL::Load3D() {
    SKD_FN(1402bd4b0);
    using namespace cell_model;
    const TagScope_1402bd4b0 tag(0x6A);
    NiNode* root = this->loadedData ? Data(this).cell3D : nullptr;
    if (!root) {
        enum { kBeginning = 3,
               kLoaded = 4 };  // cellState; src: GUESS (low)
        this->cellState = kBeginning;
        this->cellDetached = false;
        root = NewRoot(this);
        AddKind(root, 0, true);
        NiNode* const markers = AddKind(root, kMarkers, true, kNoDismemberValidity);
        NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&markers->children, 2);
        const Held lightMarkers(AddKind(markers, kLightMarkers, true));
        const Held soundMarkers(AddKind(markers, kSoundMarkers, true));
        AddLand(root);
        AddKind(root, 3, false);
        AddDynamicNode(root);
        AddKind(root, 5, true);
        AddKind(root, 6, false);
        // Retail adds the last two twice; the second time changes nothing.
        root->AttachChild(AddKind(root, 7, false), true);
        root->AttachChild(AddKind(root, 8, true), true);
        uint64_t update = 0;
        NiAVObject_Update((void**)root, &update);

        TESObjectCELL_CreateLoadedData((char*)this);
        SetPointer(Data(this).cell3D, root);
        SetPointer(Data(this).lightMarkerNode, lightMarkers.p);
        SetPointer(Data(this).soundMarkerNode, soundMarkers.p);
        TESObjectCELL_AttachMultiBoundNodes(this);
        this->InitHavok();
        InitSavedForms();
        this->cellState = kLoaded;
    }
    {
        const TagScope_1402bd4b0 portalTag(0x1A);
        if (!Data(this).portalGraph) MakePortalGraph(this);
    }
    if (BSPortalGraph* const graph = Data(this).portalGraph)
        if (!graph->portalSharedNode) SetPointer(graph->portalSharedNode, NewSharedPortalNode());
    return root;
}

// sub_1402be420  name: TESObjectCELL::Clear3D  // src: FO4_PDB (order: between 1402bbf30 and 1402be530; position, no other candidate close, 1 direct neighbour paired; FO4 size 261, here 251)
// sub_1402be420 -- under alloc-tag scope 0x6a: notify the manager DAT_1431def30 about the
// sub-object at +0x48 (via its virtual +0x138 result), mark busy (+0x44), run the update steps
// (sub_1402cc340 / sub_1402be380 / sub_1407dc990(DAT_1421a05d8) / sub_14016f000(+0x48, 0)), zero
// the three counters of the object at +0x130 (null-checking each time) and clear the busy flags.
void TESObjectCELL::Clear3D() {
    SKD_FN(1402be420);
    TagScope_1402be420 tag(0x6a);
    // extraList (+0x48) is the sub-object handed to the manager and the update steps
    void** subObject = (void**)ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);  // src: GUESS (medium)
    if (subObject != 0 && TESObjectCELL_pIslandListener != 0) {
        ahkpWorld* notifyValue = (ahkpWorld*)(((void* (*)(void*))((void**)*subObject)[0x138 / 8])(subObject));  // src: GUESS (medium)
        FOIslandActivationListener_RemoveFromWorld(TESObjectCELL_pIslandListener, notifyValue);
    }
    this->cellState = 1;  // mark busy
    this->FreeLoadedData();
    TESObjectCELL_UnloadCellMopp(this);
    BSRagdollContactListenerModifierInterface_ProcessQueue(BSRagdollContactListenerModifier_pInstance);
    ExtraDataList_SetbhkWorld(&this->extraList, 0);
    if (this->loadedData != nullptr) {
        *(unsigned*)((char*)this->loadedData + 0x170) = 0;
        if (this->loadedData != nullptr) {
            *(unsigned*)((char*)this->loadedData + 0x16c) = 0;
            if (this->loadedData != nullptr) {
                *(unsigned*)((char*)this->loadedData + 0x174) = 0;
            }
        }
    }
    this->cellState = 0;  // clear busy
    this->cellDetached = 0;
}

// sub_1402be610  name: TESObjectCELL::SetDetachTime  // src: FO4_PDB (TESObjectCELL::SetDetachTime, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_1402be610: conditional list call, then vtable dispatch (0x40000000 / 0x70000000 / 0x10000000 / 0x20000000) based on a2 and object state
long long TESObjectCELL::SetDetachTime(unsigned int enable /* src: GUESS (low) */, char force /* src: GUESS (low) */) {
    SKD_FN(1402be610);
    BGSSaveLoadGame* g = (BGSSaveLoadGame*)(pSaveLoadGame);  // src: GUESS (low)
    if ((g->globalFlags & 2) == 0 || !enable || force)
        ExtraDataList_SetDetachTime((BaseExtraList*)&this->extraList, enable);
    if (!enable)
        return ((long long (*)(void*, unsigned))(*(const TESObjectCELL_vtbl**)(this))->RemoveChange)(this, 0x70000000);
    s64 addResult /* src: GUESS (medium) */ = ((long long (*)(void*, unsigned))(*(const TESObjectCELL_vtbl**)(this))->AddChange)(this, 0x40000000);
    if ((*(char*)&this->cellFlags & 1) == 0) {
        // landword pair from cellLand: if either is outside the signed byte range, use the 0x10000000 change
        unsigned* landWords /* src: GUESS (low) */ = (unsigned*)(*(TESObjectLAND**)&this->cellData);
        if (landWords && ((landWords[0] + 0x80u) > 0xFFu || (landWords[1] + 0x80u) > 0xFFu))
            return ((long long (*)(void*, unsigned))(*(const TESObjectCELL_vtbl**)(this))->AddChange)(this, 0x10000000);
        else
            return ((long long (*)(void*, unsigned))(*(const TESObjectCELL_vtbl**)(this))->AddChange)(this, 0x20000000);
    }
    return addResult;  // src: GUESS (low)
}

// sub_1402be6d0  name: TESObjectCELL::SetCellOwnership  // src: FO4_PDB (order: between 1402be610 and 1402be9b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 41, here 38)
// sub_1402be6d0 -- sub_14015fda0(p + 0x48); then tail vcall slot 10 (+0x50) on p with arg 8.
void TESObjectCELL::SetCellOwnership(TESForm* extraPtr /* src: GUESS (medium) */) {
    SKD_FN(1402be6d0);
    ExtraDataList_SetOwnership((ExtraDataList*)&this->extraList, extraPtr);
    this->AddChange(8u);
}

// sub_1402be980  name: TESObjectCELL::SetDetachTime  // src: FO4_PDB (order: between 1402be610 and 1402be9b0; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// sub_1402be980 -- v = sub_140646040(DAT_1421a05d0); sub_1402be610(self, v, 0).
void TESObjectCELL::SetDefaultFormID() {
    SKD_FN(1402be980);
    unsigned int id = Calendar_GetHoursPassed((*(char**)Calendar_pInstance));  // src: GUESS (low)
    this->SetDetachTime(id, 0);
}

// sub_1402be9d0  name: TESObjectCELL::SetupCellHfCollision  // src: FO4_PDB (TESObjectCELL::SetupCellHfCollision, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 2.37; callees same 2, other 0)
// sub_1402be9d0: conditional TLS-guarded call to sub_1403faf70 using self's (x,y) cell offsets
char* TESObjectCELL::QueryCellCenterSpatial() {
    SKD_FN(1402be9d0);
    // flags byte at 0x40 is read as a byte; keep the load width
    unsigned char flag = *(unsigned char*)&this->cellFlags;  // src: GUESS (low)
    bhkWorld* handle;  // src: GUESS (low)
    int cellX;  // src: GUESS (low)
    int cellY;  // src: GUESS (low)
    int* landOffsets;  // src: GUESS (low)
    char* found;  // src: GUESS (low)
    if (flag & 1) {
        handle = ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);
        flag = *(unsigned char*)&this->cellFlags;
    } else {
        handle = (bhkWorld*)*(void**)(*(void**)&ExteriorCellSingleton_pInstance);
    }
    if ((flag & 1) || (landOffsets = (int*)(*(TESObjectLAND**)&this->cellData)) == 0) {
        cellX = 0;
        cellY = 0;
    } else {
        cellX = landOffsets[0];
        cellY = landOffsets[1];
    }
    found = ExtraDataList_GetCellHfCollision(&this->extraList);  // src: GUESS (low)
    if (handle) {
        if (found) {
            // per-thread TLS block used for the scoped tag below
            ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
            TagScope_1402be9d0 tag((char*)tlsBase);  // src: GUESS (low)
            float position[5];  // src: GUESS (medium)
            position[3] = 1.0f;
            position[0] = (float)(cellX << 12) + g_TESObjectCELL_QueryCellCenterSpatial_float;
            position[1] = (float)(cellY << 12) + g_TESObjectCELL_QueryCellCenterSpatial_float_2;
            position[2] = 0.0f;
            found = CellMopp_Make(found, handle, position, NiQuaternion_IDENTITY, &g_TESObjectCELL_QueryCellCenterSpatial_float);  // src: GUESS (low)
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1402beb40  name: TESObjectCELL::Pick  // src: LE_MAP (?Pick@TESObjectCELL@@QAEPAVNiAVObject@@AAVbhkPickData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402beb40 -- gated lookup: pick owner (self+0x48 lookup or global), vcall 0x198(arg); inspect node type bits (0x11) and return self->+0x130->+8 or tail-call sub_141048940.
void* TESObjectCELL::Pick(void* target /* src: GUESS (low) */) {
    SKD_FN(1402beb40);
    void** owner;  // src: GUESS (medium)
    if (*(unsigned char*)&this->cellFlags & 1)
        owner = (void**)ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);  // src: GUESS (low)
    else
        owner = (void**)*((void**)ExteriorCellSingleton_pInstance);  // src: GUESS (low)
    if (owner && ((bhkWorld*)owner)->PickObject(target)) {  // class: RECORDED (receiver seen in the original game)
        hkpWorldObject* hkNode = (hkpWorldObject*)sub_1410488e0(target);  // src: GUESS (medium)
        if (hkNode && hkNode->userData) {
            Struct_1406cd850* entry = (Struct_1406cd850*)((Struct_1402beb40_userData*)hkNode->userData)->rigidBody;  // src: GUESS (low)
            Struct_1402beb40_entryData* entryData = (Struct_1402beb40_entryData*)(entry ? (char*)&entry->collidable : 0);  // src: GUESS (low)
            unsigned typeBits = 0;  // src: GUESS (medium)
            if (entryData) typeBits = entryData->typeBits;
            if ((typeBits & 0x7f) == 0x11) {
                void* result = 0;  // src: GUESS (medium)
                TESForm* lightingForm = (TESForm*)this->loadedData;  // src: GUESS (medium)
                if (lightingForm) result = lightingForm->sourceFiles.array;
                return result;
            }
        }
        return sub_141048940(target);
    }
    return 0;
}

// sub_1402bec10  name: TESObjectCELL::GetLandHeight  // src: FO4_PDB (TESObjectCELL::GetLandHeight, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.872), agrees with candidate rank 1)
// sub_1402bec10 -- resolve via sub_1402bcbf0(a); if found forward to sub_1402b04b0((TESObjectLAND*)found, b, out) else *out=0, return 0.
unsigned char TESObjectCELL::GetLandHeight(void* b /* src: GUESS (low) */, unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1402bec10);
    TESObjectLAND* land = this->GetLand();  // src: GUESS (high) sub_1402bcbf0 is TESObjectCELL::GetLand
    if (land) return land->GetLandHeight(b, (float*)out);
    *out = 0;
    return 0;
}

// sub_1402bec60  name: TESObjectCELL::GetRegionList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402bec60: TLS-tagged lazy getter; returns cached object at a1+0x48, creating it via MM pool when a2 is set.
TESRegionList* TESObjectCELL::GetRegionList(bool create /* src: GUESS (medium) */) {
    SKD_FN(1402bec60);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_1402bec60 ts((int*)&tls->memContext);  // src: GUESS (medium)
    TESRegionList* result;  // src: GUESS (medium)
    if (*(char*)&this->cellFlags & 1) {
        result = 0;
    } else {
        BaseExtraList* slot = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium)
        result = (TESRegionList*)ExtraDataList_GetRegionList(slot);
        if (!result && create) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            TESRegionList* mem = (TESRegionList*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0));  // src: GUESS (medium)
            if (mem)
                result = mem->Construct_1402550a0(0);
            else
                result = 0;
            ExtraDataList_SetRegionList(slot, (long long)result);
        }
    }
    return result;
}

// sub_1402bee50  name: TESObjectCELL::GetWaterHeight  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402bee50: queries water/trigger height over a cell's handle list at a 3D point
bool TESObjectCELL::GetWaterHeight(const float* pos /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */) {
    SKD_FN(1402bee50);
    bool result = false;
    uint8_t isInterior = *(uint8_t*)&this->cellFlags & 1;
    if (isInterior && ((*(uint8_t*)&this->cellFlags >> 1) & 1) == 0) {
        uint32_t neg_max = 0xFF7FFFFF;
        *outHeight = *(float*)&neg_max;
        return false;
    }

    uint32_t neg_max = 0xFF7FFFFF;
    float h = *(float*)&neg_max;
    if (((*(uint8_t*)&this->cellFlags >> 1) & 1) != 0 && !isInterior) {
        float v = this->waterHeight;
        uint32_t limit_bits = 0x4F000000;
        if (v < *(float*)&limit_bits) {
            h = v;
        } else {
            TESWorldSpace* p = this->worldSpace;
            if (p) {
                h = TESWorldSpace_GetDefaultWaterHeight((char*)p);
            }
        }
    }
    *outHeight = h;

    Vec3 pt;
    pt.x = pos[0];
    pt.y = pos[1];
    pt.z = pos[2];

    if (this->loadedData != nullptr) {
        SpinLockGuard_1402bee50 guard((SpinLock*)&this->spinLock);
        Struct_1402bee50_base* base = (Struct_1402bee50_base*)this->loadedData;
        if (base) {
            Node_1402bee50* curr = (Node_1402bee50*)&base->waterRefList;
            if (curr) {
                do {
                    RefPtr_1402bee50 ref;
                    uint32_t hdl = curr->handle;
                    if (hdl != 0) {
                        uint32_t idx = hdl & 0xFFFFF;
                        uint32_t bits = hdl & 0x3F00000;
                        char* raw = BSPointerHandleManager_5_HandleEntries[idx].ptr;
                        Struct_1402bee50_obj* obj = (Struct_1402bee50_obj*)(raw ? (raw - 0x20) : nullptr);
                        if (obj) {
                            _InterlockedIncrement((volatile long*)&obj->handleRefCount);
                            ref.p = (char*)obj;
                        }
                        uint32_t entryFlags = BSPointerHandleManager_5_HandleEntries[idx].flags;
                        if (_bittest((const long*)&entryFlags, 26) &&
                            (entryFlags & 0x3F00000) == bits &&
                            (((TESObjectREFR*)ref.p)->_refCount >> 11) == idx) {
                            if (((TESObjectREFR*)ref.p)->Get3D2() != nullptr &&
                                ((TESForm*)ref.p)->IsWater()) {
                                NiObject* node3d = ((TESObjectREFR*)ref.p)->Get3D2();  // src: GUESS (low)
                                NiNode* niNode = node3d->AsNode();  // src: GUESS (low)
                                NiObject* niNodeChild = (NiObject*)*(void**)niNode->children.data;  // src: GUESS (low)
                                BSMultiBoundNode* world = niNodeChild->AsMultiBoundNode();  // src: GUESS (low)
                                if (world) {
                                    Struct_1402bee50_data* data = ((Struct_1402bee50_world_unk128*)world->multiBound)->data;  // src: GUESS (low)
                                    if (((BSMultiBoundShape*)data)->GetType() == 1) {
                                        pt.z = data->height;
                                    }
                                    if (((BSMultiBoundShape*)data)->GetType() == 2) {
                                        pt.z = data->height;
                                    }
                                    if (world->QPointWithin((void*)&pt)) {
                                        float objH = ((TESObjectREFR*)ref.p)->data.location.z;
                                        if (objH > *outHeight) {
                                            *outHeight = objH;
                                        }
                                        result = true;
                                    }
                                }
                            }
                        } else {
                            if (ref.p) {
                                ref.reset();
                            }
                        }
                    }
                    curr = curr->next;
                } while (curr);
            }
        }
    }
    return result;
}

// sub_1402bf1e0  name: TESObjectCELL::GetMusicType  // src: LE_MAP (?GetMusicType@TESObjectCELL@@QAEPAVBGSMusicType@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resolves a handle under the a1+0x120 spin lock (acquire/recursive release via thread id).
unsigned long long TESObjectCELL::GetMusicType() {
    SKD_FN(1402bf1e0);
    unsigned* spinLock = (unsigned*)&this->spinLock;  // src: GUESS (medium) lock at +0x120
    LockGuard guard = {spinLock};  // src: GUESS (low) RAII release on every exit
    BSRecursiveLock_Lock(spinLock, 0);
    unsigned long long handle = ExtraDataList_GetMusicType(&this->extraList);  // src: GUESS (low)
    unsigned long long result = 0;  // src: GUESS (medium)
    if (handle)
        goto L9;
    if (this->GetLocation()) {
        BGSLocation* location = this->GetLocation();  // src: GUESS (low)
        if (BGSLocation_GetMusicType(location)) {
            BGSLocation* location2 = this->GetLocation();  // src: GUESS (low)
            handle = BGSLocation_GetMusicType(location2);
            goto L9;
        }
    }
    if ((*(char*)&this->cellFlags & 1) == 0) {
        result = (unsigned long long)PlayerRegionState_pInstance->musicType;
        if (!result) {
            TESWorldSpace* loadedData = this->worldSpace;
            if (loadedData) {
                handle = TESWorldSpace_GetMusicType((char*)loadedData);
                goto L9;
            }
        }
    }
    goto L10;
L9:
    result = handle;
L10:
    return result;
}

// sub_1402bf340  name: TESObjectCELL::GetImageSpaceBaseData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetImageSpaceBaseData: gives the image space data of the cell, of its world space or the default, by the cell's flags; the sky blends its values)
// sub_1402bf340: flag-gated lookup returning &DAT_1431df470 or (object + 0x20), with RTTI-cast fallback.
void* TESObjectCELL::GetImageSpaceBaseData() {
    SKD_FN(1402bf340);
    unsigned short flags = this->cellFlags;  // src: GUESS (medium)
    if ((flags & 0x101) != 1) {
        if (flags & 1)
            return TESWeather_kImageSpaceBaseData;
        TESWorldSpace* loadedData = this->worldSpace;
        if (!loadedData || !loadedData->lightingTemplate)
            return TESWeather_kImageSpaceBaseData;
    }
    Struct_1402bf340_dataPtr* dataPtr = (Struct_1402bf340_dataPtr*)ExtraDataList_GetImageSpace(&this->extraList);  // src: GUESS (low)
    if (!dataPtr) {
        // Cache miss: resolve the form and fall back to RTTI-based lookup.
        TESForm* lookupForm = TESForm_GetFormByNumericID(0x167);  // src: GUESS (medium)
        dataPtr = (Struct_1402bf340_dataPtr*)RTDynamicCast_a97da(lookupForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESImageSpace_TypeDescriptor, 0);
    }
    return &dataPtr->data;
}

// sub_1402bf3e0  name: TESObjectCELL::GetWaterType  // src: FO4_PDB (TESObjectCELL::GetWaterType, Diaphora partial match (Same rare KOKA hash, ratio 0.849), agrees with candidate rank 1)
// sub_1402bf3e0 -- resolve a linked object: direct lookup, else via +0x128 child, else the global default
// body: MUDCRAB (unmapped/support/Owner2bf3e0.cpp)
TESForm* TESObjectCELL::GetWaterType() {
    SKD_FN(1402bf3e0);
    if (TESForm* own = (TESForm*)ExtraDataList_GetWaterType(&this->extraList))  // src: GUESS (medium) [retyped result -> TESForm: GUESS (confidence: low), read off the code]
        return own;
    if ((*(char*)&this->cellFlags & 1) == 0 && this->worldSpace != nullptr) {
        if (TESForm* shared = (TESForm*)TESWorldSpace_GetWaterType(this->worldSpace))
            return shared;
    }
    // the global default is read only on this fallback path
    return (TESForm*)pDefaultWater;
}

// sub_1402bf490  name: TESObjectCELL::CheckSkyCellActorsProcessLevel  // src: LE_MAP (?CheckSkyCellActorsProcessLevel@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int TESObjectCELL::CheckSkyCellActorsProcessLevel() {
    SKD_FN(1402bf490);
    LOADED_CELL_DATA* lightingData = this->loadedData;  // src: GUESS (medium) lighting template payload
    unsigned count = lightingData->skyActors.size;  // src: GUESS (medium) number of handles
    char result = 0;  // src: GUESS (high) always returned as 0
    if (count) {
        unsigned offset = 0;  // src: GUESS (high) byte offset into handle array
        unsigned remaining = count;  // src: GUESS (high) loop counter
        do {
            char* handleArray = *(char**)&this->loadedData->skyActors;  // src: GUESS (medium) array of handles
            char* resolved = 0;  // src: GUESS (medium) object returned by sub_14017ebe0
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(handleArray + offset), &resolved);
            RefGuard_1402bf490 guard{resolved};  // src: GUESS (low) scope guard releasing resolved
            if (resolved)
                ((TESObjectREFR*)resolved)->TryChangeSkyCellActorsProcessLevel();
            offset += 4;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_1402bf880  name: TESObjectCELL::GetHideLand  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetHideLand: tells whether a quarter of the cell's land is hidden, by the world space's or the cell's own flags; the land is not attached or shown there)
unsigned char TESObjectCELL::GetHideLand(unsigned int bitIndex /* src: GUESS (medium) */) {
    SKD_FN(1402bf880);
    // cellFlags bit 0 is read as a raw byte at 0x40, so the access stays byte-wide
    if ((*(char*)&this->cellFlags & 1) == 0) {
        LOADED_CELL_DATA* loadedData = (LOADED_CELL_DATA*)this->worldSpace;
        if (loadedData && TESWorldSpace_TestFlagsBit4((char*)loadedData)) return 1;
    }
    if ((*(char*)&this->cellFlags & 1) != 0) return 0;
    TESObjectLAND* cellLand = *(TESObjectLAND**)&this->cellData;
    if (!cellLand) return 0;
    long landFlags = *(signed char*)&static_cast<TESChildCell&>(*cellLand);  // src: GUESS (medium)
    return _bittest(&landFlags, bitIndex);
}

// sub_1402bfb10  name: TESObjectCELL::UpdateFadeNodes  // src: FO4_PDB (?UpdateFadeNodes@TESObjectCELL@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.9, gap 12.9)
// sub_1402bfb10: locks table at +0x120 and updates fade state on active entries
void TESObjectCELL::UpdateFadeNodes() {
    SKD_FN(1402bfb10);
    // guard the table at +0x120 for the whole walk
    SpinLockGuard_1402bfb10 lockGuard((unsigned*)&this->spinLock);  // src: GUESS (high)
    Slot* cur = nullptr;  // src: GUESS (medium) current slot
    Slot* end1 = nullptr;  // src: GUESS (medium) end of the table range
    Slot* table = (Slot*)this->references.entries;  // src: GUESS (medium) slot table
    Slot* end2;  // src: GUESS (medium) sentinel end for the iteration
    if (table) {
        end1 = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (low)
        cur = table;
        do {
            if (cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        end2 = table ? (table + (*(clib::BSTScatterTable*)&this->navMeshes).good) : nullptr;
    } else {
        end2 = nullptr;
    }

    if (cur != end2) {
        do {
            {
                EntryRefGuard ref(cur->ptr);  // src: GUESS (medium) holds a ref on the entry
                if (ref.p) {
                    Struct_1402bfb10_obj* obj = (Struct_1402bfb10_obj*)TESObjectREFR_Get3D2(ref.p);  // src: GUESS (medium) resolved object
                    // if the object's vtable slot 5 reports true, set its fade to 1.0f and flag bit 0x4000
                    if (obj && ((NiObject*)obj)->AsFadeNode()) {
                        obj->currentFade = 0x3F800000;  // 1.0f
                        obj->flags |= 0x4000u;
                    }
                }
            }
            do {
                ++cur;
            } while (cur < end1 && !cur->next);
        } while (cur != end2);
    }
}

// sub_1402bfd50  name: TESObjectCELL::VisitLightingRefs  // src: GUESS (confidence: medium) (walks handle table at lightingTemplate+0x130, calls visitor vcall)
void TESObjectCELL::VisitLightingRefs(void* visitor /* src: GUESS (medium) */) {
    SKD_FN(1402bfd50);
    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium)
    if (!lighting) return;
    unsigned handleCount = lighting->decalRefs.size;  // src: GUESS (medium)
    if (!handleCount) return;
    unsigned* handle = (unsigned int*)lighting->decalRefs.data;  // src: GUESS (medium)
    unsigned* handleEnd = handle + handleCount;  // src: GUESS (medium)
    for (; handle != handleEnd; ++handle) {
        char* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &ref);
        int visitResult;  // src: GUESS (medium)
        {
            // RefRelease drops the refcount on the resolved ref after the visit
            RefRelease g = {ref};
            visitResult = ((int (*)(void*, void*))(*(const TESObjectCELL__IDecalRefFunctor_vtbl**)visitor)->operator__)(visitor, ref);
        }
        if (visitResult != 1) break;
    }
}

// sub_1402bfe20  name: TESObjectCELL::RemoveReference  // src: FO4_PDB (order: between 1402bf3e0 and 1402c03b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1053, here 935)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402bfe20 -- detach actor (param_2) from process manager (param_1), firing observer and combat-group cleanup
void TESObjectCELL::RemoveReference(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1402bfe20);
    if (!ref)
        return;

    unsigned handle = 0;
    ref->GetHandle(&handle);

    if ((this->formFlags & 0x400) == 0 &&
        !ref->GetEncounterZone() &&
        !unk_tls5d8) {
        BGSEncounterZone* tgt = (BGSEncounterZone*)(this->GetOwner_1402be700() ? this->GetOwner_1402be700() : ((void*)BGSEncounterZone_pNoZone));
        ref->SetEncounterZone(tgt);
    }

    unsigned* lock = (unsigned*)&this->spinLock;
    BSRecursiveLock_Lock(lock, 0);

    {
        RefPtr_1402bfe20 ref0((char*)ref);  // src: GUESS (low)
        BSTScatterTable_Remove_d5e60(&this->references, (unsigned long long*)&ref0.p);  // src: GUESS (low)
    }

    _mm_lfence();
    if (*lock == GetCurrentThreadId()) {
        volatile long* cnt = (volatile long*)&this->spinLock.lockCount;
        if (*cnt == 1) {
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(cnt, 0, 1);
        } else {
            _InterlockedDecrement(cnt);
        }
    }

    if ((unsigned char)(this->cellState - 6) <= 1u)
        BGSLoadedReferenceCollection_RemoveReference(pLoadedReferenceCollection, ref);

    if (this->loadedData != nullptr) {
        if (TESObjectREFR_IsActivatingChildren(ref)) {
            int activatingKey = handle;
            this->RemoveActivatingRef(&activatingKey);
        }
        int emittanceKey = handle;
        TESObjectCELL_RemoveEmittanceRef(this, &emittanceKey);
        int referenceKey = handle;
        this->RemoveReferenceFromMaps(&referenceKey);
        int movingKey = handle;
        TESObjectCELL_RemoveMovingRef(this, &movingKey);

        TESObjectREFR* isref = (TESObjectREFR*)((ref->formType == FormType::kActorCharacter) ? (char*)ref : 0);
        if (isref && ((this->formFlags >> 13) & 1) != 0)
            TESObjectCELL_RemoveSkyActorRef(this, isref);

        if (TESObjectREFR_IsDecalRef(ref) && !TESForm_IsCreated((char*)ref)) {
            int decalKey = handle;
            TESObjectCELL_RemoveDecalRef(this, &decalKey);
        }
    }

    if ((this->formFlags & 0x400) != 0) {
        ExtraDataList_SetPersistentCell((char*)&ref->extraList, 0);
        if ((*(unsigned char*)&this->cellFlags & 1) == 0) {
            TESWorldSpace* mgr = this->worldSpace;
            if (mgr)
                mgr->RemoveFromPersistentRefData(ref);
        }
    } else {
        ref->SetParentCell(0);
        if ((long long)ref->data.objectReference == pPlaneMarker) {
            unsigned* slots = (unsigned*)ExtraDataList_GetOcclusionPlaneLinkedRefData(&ref->extraList);
            if (slots) {
                unsigned* cur = slots;
                s64 outer = 4;
                do {
                    if (*cur != 0) {
                        RefPtr_1402bfe20 other;
                        BSPointerHandleManagerInterface_GetSmartPointer(cur, &other.p);
                        unsigned* otherSlots = (unsigned*)ExtraDataList_GetOcclusionPlaneLinkedRefData(other.p + 0x70);
                        if (otherSlots) {
                            unsigned* scan = slots;
                            s64 inner = 4;
                            do {
                                RefPtr_1402bfe20 entry;
                                BSPointerHandleManagerInterface_GetSmartPointer(scan, &entry.p);
                                if (entry.p == (char*)ref)
                                    *otherSlots = 0;
                                ++scan;
                                ++otherSlots;
                                --inner;
                            } while (inner != 0);
                        }
                    }
                    ++cur;
                    --outer;
                } while (outer != 0);
            }
        }
        if (((ref->formFlags >> 14) & 1) == 0 &&
            !TESObjectREFR_GetRefPersists((char*)ref) &&
            !(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler) &&
            !unk_tls5d8) {
            this->SetAltered(true);
        }
    }
}

// sub_1402c01d0  name: TESObjectCELL::RemoveReference  // src: FO4_PDB (order: between 1402bfe20 and 1402c03b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 160, here 167)
// sub_1402c01d0: sets TLS tag 0x6a, resolves a handle into a ref-counted object, releases it, restores tag.
unsigned int TESObjectCELL::RemoveReference(int* handle /* src: GUESS (low) */) {
    SKD_FN(1402c01d0);
    TagScope_1402c01d0 ts(0x6a);  // src: GUESS (medium)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handle, (char**)&resolved);
    TESObjectREFR* refObj = resolved;  // src: GUESS (medium)
    this->RemoveReference(resolved);
    if (refObj) {
        // Release: refcount at +0x28, destructor slot in the vtable behind +0x20 when it hits zero.
        if (((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3ff) == 0) {
            static_cast<BSHandleRefObject&>(*refObj).DeleteThis();
        }
    }
    return ts.old;
}

// sub_1402c02b0  name: TESObjectCELL::GetMaxHeightAtPoint  // src: LE_MAP (?GetMaxHeightAtPoint@TESObjectCELL@@QBE_NABVNiPoint3@@AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Samples a byte grid at the cell-offset position, writes the float result to outValue; returns false if out of range.
bool TESObjectCELL::GetMaxHeightAtPoint(float* position /* src: GUESS (medium) */, float* result /* src: GUESS (medium) */) {
    SKD_FN(1402c02b0);
    int landOriginX = 0;  // src: GUESS (medium)
    char ignoreLand = *(char*)&this->cellFlags & 1;  // src: GUESS (low)  // low byte of cellFlags; set means no land data is used
    float baseHeight;  // src: GUESS (medium)
    char* grid;  // src: GUESS (medium)
    float* heightInfo;  // src: GUESS (low)
    Struct_1402c02b0_heightData* heightData;  // src: GUESS (low)
    if (ignoreLand || (heightInfo = *(float**)&((TESObjectLAND*)(*(TESObjectLAND**)&this->cellData))->sourceFiles.array) == nullptr) {
        baseHeight = 0.0f;
        if (ignoreLand)
            goto LABEL_7;
    } else {
        baseHeight = *heightInfo;
    }
    heightData = (Struct_1402c02b0_heightData*)*(char**)&((TESObjectLAND*)(*(TESObjectLAND**)&this->cellData))->sourceFiles.array;
    if (heightData) {
        grid = (char*)&heightData->heights;
        goto LABEL_8;
    }
LABEL_7:
    grid = 0;
LABEL_8:
    if (!grid)
        return false;
    {
        int landOriginY;  // src: GUESS (medium)
        int* landCoords;  // src: GUESS (low)
        if (ignoreLand || (landCoords = (int*)(*(TESObjectLAND**)&this->cellData)) == nullptr) {
            landOriginY = 0;
        } else {
            landOriginX = landCoords[0];
            landOriginY = landCoords[1];
        }
        int offsetX = (int)position[0] - (landOriginX << 12);  // src: GUESS (medium)  // position relative to land origin, in 4096-unit cells
        if (offsetX < 0)
            return false;
        int offsetY = (int)position[1] - (landOriginY << 12);  // src: GUESS (medium)  // position relative to land origin, in 4096-unit cells
        if (offsetY < 0 || offsetX >= 0x1000 || offsetY >= 0x1000)
            return false;
        // grid is 32 cells wide; each cell is 128 units
        *result = (float)(unsigned int)(*(unsigned char*)(((unsigned int)offsetY >> 7) + ((0x20 * ((unsigned int)offsetX >> 7)) & 0x1FFFFFF) + grid) << 7) + baseHeight;
        return true;
    }
}

// sub_1402c03b0  name: TESObjectCELL::RemoveAutoWaterFromWaterCollisionManager  // src: LE_MAP (?RemoveAutoWaterFromWaterCollisionManager@TESObjectCELL@@QAEXXZ, matched by unique string "Cell '%s' (%08X) has more than one autowater obj...")
// sub_1402c03b0 -- warn when a cell has more than one autowater object (log with name + formID),
// then call sub_140526760 on every object in the list (array at +0xd8, count at +0xe8).
void TESObjectCELL::RemoveAutoWaterFromWaterCollisionManager() {
    SKD_FN(1402c03b0);
    unsigned count = this->autoWater.size;  // src: GUESS (medium)
    if (count > 1) {
        // Warn about duplicate autowater objects, logging the owner's name and formID.
        unsigned formId = this->formID;  // src: GUESS (medium)
        void* name = (void*)this->GetFormEditorID();  // src: GUESS (low)
        DebugPrint_Stripped_1fe70(str_CellSXHasMoreThanOneAutowaterObjectInItsList, name, formId);
        count = this->autoWater.size;
    }
    unsigned index = 0;  // src: GUESS (high)
    if (count != 0) {
        do {
            UnlinkEmbeddedNodeFromGlobalList(((void**)this->autoWater.data)[index]);
            ++index;
        } while (index < this->autoWater.size);
    }
}

// sub_1402c09a0  name: TESObjectCELL::ChangeProcessLevel  // src: LE_MAP (?ChangeProcessLevel@TESObjectCELL@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.0)
// sub_1402c09a0 -- if a global is set and passes a check, lock this+0x120 and dispatch
void TESObjectCELL::ChangeProcessLevel(unsigned char mode /* src: GUESS (low) */, unsigned char slot /* src: GUESS (low) */) {
    SKD_FN(1402c09a0);
    if (g_pTESDataHandler) {
        // Gate on the global's check; the lock and dispatch only run when it passes.
        if (((char (*)(void*))TESDataHandler_GetClearingData)(g_pTESDataHandler) == 0) {
            // Raw +0x120 lock address; the header's worldSpace member is not used here.
            BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);
            ProcessLists_ChangeProcessLevel_7a9e0(ProcessLists_pInstance, this, mode, slot);
            BSRecursiveLock_Unlock_cbef0(this);
        }
    }
}

// sub_1402c0e00  name: TESObjectREFR::UpdateAttachedSounds  // src: GUESS (confidence: medium) (iterates a refcounted entry table under a lock, calls UpdateSoundAttachment on each live entry)
// Iterates table entries at +0x90 under lock +0x120 and updates attachment state via sub_1402f4cc0.
void TESObjectCELL::UpdateAttachedSounds(bool attach /* src: GUESS (high) */) {
    SKD_FN(1402c0e00);
    // Bail out when the global gate or the flag at +0x340 says updates are disabled.
    if (((unsigned int (*)(char* gate /* src: GUESS (low) */))TESDataHandler_GetClearingData)(g_pTESDataHandler) & 0xFF)
        return;
    if ((pSaveLoadGame->globalFlags >> 1) & 1)
        return;

    LockGuard_1402c0e00 lock((char*)this);

    Entry* activeEnd = nullptr;  // src: GUESS (medium)
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* tableEnd = nullptr;  // src: GUESS (medium)
    Entry* table = (Entry*)this->references.entries;  // src: GUESS (medium)
    if (table) {
        tableEnd = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (low)
        cur = table;
        do {
            if (cur >= tableEnd)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            activeEnd = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
    }

    // Walk the populated entries, skipping empty slots.
    while (cur != activeEnd) {
        {
            RefPtr_1402c0e00 ref(cur->ptr);  // src: GUESS (medium)
            if (ref.p && ((TESObjectREFR*)ref.p)->ShouldLoad3D_1402f51b0()) {
                if (!attach || sub_1402f5210(ref.p))
                    ((TESObjectREFR*)ref.p)->AttachSound(attach);
            }
        }
        do {
            ++cur;
        } while (cur < tableEnd && cur->next == nullptr);
    }
}

// sub_1402c0f80  name: TESObjectCELL::UpdateSoundAttachments  // src: GUESS (confidence: medium) (locks a reference set under a spinlock, then calls TESObjectREFR::UpdateSoundAttachment on each qual)
// Iterates a cell/container reference set under a spinlock and updates attachment state on qualifying references.
void TESObjectCELL::UpdateSoundAttachments() {
    SKD_FN(1402c0f80);
    // Hold the reference-set spinlock for the whole walk.
    BSSpinLockGuard lockGuard((BSSpinLock*)&this->spinLock);  // src: GUESS (medium) (RAII guard over the set's lock)

    RefEntry* it = nullptr;  // src: GUESS (high) (iterator over the reference table)
    RefEntry* end = nullptr;  // src: GUESS (high) (one past the last used slot)
    RefEntry* table = (RefEntry*)this->references.entries;  // src: GUESS (high) (base of the reference table)

    if (table) {
        end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (medium) (first occupied slot seen)
        it = table;
        while (it < end) {
            if (it->next != nullptr) {
                found = true;
            } else {
                ++it;
            }
            if (found) {
                break;
            }
        }
    }

    RefEntry* stop = table ? (table + (*(clib::BSTScatterTable*)&this->navMeshes).good) : nullptr;  // src: GUESS (medium) (loop sentinel)

    while (it != stop) {
        {
            NiRefPtr ref(it->ref);  // src: GUESS (high) (holds a counted reference for the iteration)
            if (ref.ptr) {
                if (ref.ptr->ShouldLoad3D_1402f51b0()) {
                    TESObjectREFR* r = ref.ptr;  // src: GUESS (high) (reference that qualifies)
                    bool attach = ((unsigned char (*)(char* refObj /* src: GUESS (medium) */))sub_1402f5210)((char*)r) != 0;  // src: GUESS (medium) (attachment state from the helper)
                    r->AttachSound(attach);
                }
            }
        }
        do {
            ++it;
        } while (it < end && it->next == nullptr);
    }
}

// sub_1402c1330  name: TESObjectCELL::SetWaterObjectsDisabled  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::SetWaterObjectsDisabled: enables or disables the collision objects and the two arrays of water references of a cell; Attach3D and the refresh call it with false, the release with true)
// sub_1402c1330 -- propagate a boolean flag to three child arrays (at +0xd8 / +0xf0 / +0x108): the first holds
// objects handled by sub_1405266e0, the other two hold records whose +0x20 sub-object is handled by sub_140525010.
void TESObjectCELL::SetWaterObjectsDisabled(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1402c1330);
    for (unsigned i = 0; i < this->autoWater.size; ++i)
        sub_1405266e0(((void**)this->autoWater.data)[i], flag);
    for (unsigned i = 0; i < this->waterObjects.size; ++i)
        BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(((char**)this->waterObjects.data)[i] + 0x20, flag);
    for (unsigned i = 0; i < ((*(clib::BSSpinLock*)&this->waterfallObjects.size)).owningThread; ++i)
        BGSWaterCollisionManager_BGSWaterUpdateI_SetDisabled(((char**)this->waterfallObjects.data)[i] + 0x20, flag);
}

// sub_1402c18e0  name: TESObjectCELL::AttachLights  // src: LE_MAP (?AttachLights@TESObjectCELL@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks the refcounted entry table at this+0xB0 under the lock at this+0x120, calling 7860/7930 per live entry, then releases the lock.
unsigned long TESObjectCELL::AttachLights(char flag /* src: GUESS (medium) */) {
    SKD_FN(1402c18e0);
    unsigned* lockWords = (unsigned*)&this->spinLock;  // src: GUESS (low)
    RefSlot slot;  // src: GUESS (medium)
    char* flagPtr = &flag;  // src: GUESS (medium)
    unsigned long long tableEnd = 0;  // src: GUESS (medium)
    long long foundLive = 0;  // src: GUESS (low)
    long long* entry = nullptr;  // src: GUESS (medium)
    long long* endEntry;  // src: GUESS (medium)
    unsigned long threadId;  // src: GUESS (high)

    BSRecursiveLock_Lock(lockWords, 0);
    unsigned long long tableBase = (unsigned long long)this->references.entries;  // src: GUESS (medium)
    if (tableBase) {
        tableEnd = tableBase + 0x10ULL * (*(clib::BSTScatterTable*)&this->navMeshes).good;
        foundLive = 0;
        entry = (long long*)tableBase;
        do {
            if ((unsigned long long)entry >= tableEnd)
                break;
            foundLive = (unsigned char)foundLive;
            if (((Struct_1402c18e0_entry*)entry)->next)
                foundLive = 1;
            else
                entry += 2;
        } while (!(unsigned char)foundLive);
        endEntry = (long long*)&((Struct_TESObjectCELL_references_entries_el*)tableBase)[(*(clib::BSTScatterTable*)&this->navMeshes).good];
    } else {
        endEntry = nullptr;
    }
    if (entry != endEntry) {
        do {
            Struct_1402c18e0_entryRef* entryRef = (Struct_1402c18e0_entryRef*)*entry;  // src: GUESS (low)
            slot.v = (long long)entryRef;
            if (entryRef)
                _InterlockedIncrement((volatile long*)&entryRef->refCount);
            slot.v = (long long)entryRef;
            if (entryRef) {
                if (*flagPtr)
                    ((TESObjectREFR*)entryRef)->AddLight(0);
                else
                    TESObjectREFR_RemoveLight((char*)entryRef, 0);
                entryRef = (Struct_1402c18e0_entryRef*)slot.v;
            }
            if (entryRef && (_InterlockedDecrement((volatile long*)&entryRef->refCount) & 0x3FF) == 0)
                ((void (*)(long long, long long))(*(const NiRefObject_vtbl**)((long long)&entryRef->handleRefBase))->DeleteThis)((long long)&entryRef->handleRefBase, foundLive);  // class: GUESS (confidence: high) (read, not recorded)
            do
                entry += 2;
            while ((unsigned long long)entry < tableEnd && !((Struct_1402c18e0_entry*)entry)->next);
        } while (entry != endEntry);
    }
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if (lockWords[0] == threadId) {
        if (lockWords[1] == 1) {
            lockWords[0] = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)(lockWords + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lockWords + 1));
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_1402c1be0  name: TESObjectCELL::UpdateReferences3DandProcess  // src: LE_MAP (?UpdateReferences3DandProcess@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402c1be0: iterates and processes entries on object +0x90 scatter table under lock
void TESObjectCELL::UpdateReferences3DandProcess() {
    SKD_FN(1402c1be0);
    if (g_pTESDataHandler && !(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);
        ProcessLists_ChangeProcessLevel_7a9e0(ProcessLists_pInstance, this, 0, 0);
        BSRecursiveLock_Unlock_cbef0(this);
    }

    SpinLockGuard_1402c1be0 lockGuard((unsigned*)&this->spinLock);

    TESWorldSpace* owner = nullptr;  // src: GUESS (medium)
    if ((*(char*)&this->cellFlags & 1) != 0 || (owner = this->worldSpace) == nullptr || ((char)owner->flags & 0x40) != 0) {
        TableNode* cur = nullptr;  // src: GUESS (medium)
        TableNode* end = nullptr;  // src: GUESS (medium)
        TableNode* table = (TableNode*)this->references.entries;  // src: GUESS (medium)
        if (table) {
            end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
            bool found = false;  // src: GUESS (high)
            cur = table;
            do {
                if (cur >= end)
                    break;
                if (cur->next != nullptr)
                    found = true;
                else
                    ++cur;
            } while (!found);
        }
        TableNode* stop = table ? (table + (*(clib::BSTScatterTable*)&this->navMeshes).good) : nullptr;  // src: GUESS (medium)
        while (cur != stop) {
            {
                SmartPtr sp(cur->val);
                Struct_1402c1be0_p* p = (Struct_1402c1be0_p*)sp.p;  // src: GUESS (medium)
                if (p) {
                    Opaque_1402c1be0_kind* kind = (Opaque_1402c1be0_kind*)p->baseForm;  // src: GUESS (low)
                    if (kind == pRoomMarker || kind == pBoundMarker || kind == pPortalMarker) {
                        TESObjectREFR_UpdateReference3D((char*)p);
                    }
                }
            }
            do {
                ++cur;
            } while (cur < end && cur->next == nullptr);
        }
    }

    bool flag = false;  // src: GUESS (medium)
    ScrapArrayGuard scrap;

    void* ctx[2];  // src: GUESS (medium)
    ctx[0] = &scrap.arr;
    ctx[1] = &flag;
    Opaque_1402c1be0_pCtx* pCtx = (Opaque_1402c1be0_pCtx*)ctx;  // src: GUESS (medium)
    sub_1402ce680((char*)SCATTER_BODY(&this->references), &pCtx);

    for (unsigned int i = 0; i < scrap.arr.size; ++i) {  // src: GUESS (high)
        TESObjectREFR_UpdateReference3D(scrap.arr.data[i]);
    }

    if (flag && (*(char*)&this->cellFlags & 1) == 0) {
        TESWorldSpace* cellWorldSpace = this->worldSpace;  // src: GUESS (medium)
        if (cellWorldSpace) {
            BGSTerrainManager* mgr = (BGSTerrainManager*)TESWorldSpace_GetTerrainManager((char*)cellWorldSpace);  // src: GUESS (medium)
            mgr->RegisterCellGridEntries(this);
        }
    }
}

namespace {
// Struct_1402c22e0_entry: a record only this function uses (a 0x10-byte slot of the references scatter table); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1402c22e0_entry {
    TESObjectREFR* reference;               // 00  the reference (ref counted through its BSHandleRefObject)  src: GUESS (medium)
    void* next;                        // 08  slot in use when set  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c22e0_entry) == 0x10, "Struct_1402c22e0_entry layout");
}
// sub_1402c22e0  name: TESObjectCELL::CalcRefCenterPoint  // src: LE_MAP (?CalcRefCenterPoint@TESObjectCELL@@QAEXAAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Computes the bounding box center of valid entries in the scatter table at +0x90.
void TESObjectCELL::CalcRefCenterPoint(float* outCenter /* src: GUESS (high) */) {
    SKD_FN(1402c22e0);
    outCenter[0] = NiPoint3_ZERO;
    outCenter[1] = g_HighProcessData_ctor_float;
    outCenter[2] = g_HighProcessData_ctor_float_2;

    // Lock word pair sits at +0x120 in this build (not the BSSpinLock at +0x118).
    unsigned* lock = (unsigned*)&this->spinLock;  // src: GUESS (low)
    BSRecursiveLock_Lock(lock, 0);

    Struct_1402c22e0_entry* table = (Struct_1402c22e0_entry*)this->references.entries;  // src: GUESS (medium)
    int count = 0;  // src: GUESS (medium)

    unsigned fltMaxBits = 0x7f7fffff;  // src: GUESS (high) (FLT_MAX bit pattern)
    unsigned fltMinBits = 0x00800000;  // src: GUESS (high) (FLT_MIN bit pattern)
    float minB[3];  // src: GUESS (medium)
    float maxB[3];  // src: GUESS (medium)
    minB[0] = *(float*)&fltMaxBits;
    minB[1] = *(float*)&fltMaxBits;
    minB[2] = *(float*)&fltMaxBits;
    maxB[0] = *(float*)&fltMinBits;
    maxB[1] = *(float*)&fltMinBits;
    maxB[2] = *(float*)&fltMinBits;

    VisitorCtx ctx;
    ctx.count = &count;
    ctx.minBounds = minB;
    ctx.maxBounds = maxB;
    ctx.owner = this;

    Struct_1402c22e0_entry* cur = nullptr;  // src: GUESS (medium) (iterator over table)
    Struct_1402c22e0_entry* end = nullptr;  // src: GUESS (medium) (table end)
    Struct_1402c22e0_entry* stop = nullptr;  // src: GUESS (medium) (iteration stop)

    if (table) {
        end = table + ((*(clib::BSTScatterTable*)&this->navMeshes).good);
        cur = table;
        bool found = false;  // src: GUESS (medium)
        do {
            if (cur >= end)
                break;
            if (cur->next != 0)
                found = true;
            else
                ++cur;
        } while (!found);
        stop = table + ((*(clib::BSTScatterTable*)&this->navMeshes).good);
    }

    int status = 1;  // src: GUESS (medium) (visitor result)
    if (cur != stop) {
        do {
            if (status != 1)
                break;
            TESObjectREFR* obj = cur->reference;  // src: GUESS (medium)
            TESObjectREFR* ref = obj;  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            ref = obj;
            ObjPtr p;
            p.ptr = &ref;
            status = (unsigned char)TESObjectCELL_ProcessRefForBounds(&ctx, p.ptr);
            bool found = false;  // src: GUESS (medium)
            Struct_1402c22e0_entry* next = cur;  // src: GUESS (medium)
            do {
                cur = next + 1;
                if (cur >= end)
                    break;
                if (cur->next != 0)
                    found = true;
                next += 1;
            } while (!found);
        } while (cur != stop);

        if (count > 0) {
            float half = kFloat_0p5_copy3;  // src: GUESS (medium) (0.5 constant)
            float cx = (maxB[0] + minB[0]) * half;  // src: GUESS (medium)
            float cy = (maxB[1] + minB[1]) * half;  // src: GUESS (medium)
            float cz = (maxB[2] + minB[2]) * half;  // src: GUESS (medium)
            outCenter[0] = cx;
            outCenter[1] = cy;
            outCenter[2] = cz;
        }
    }

    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) (owner thread id)
    if (lock[0] == tid) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(lock + 1));
        }
    }
}

// sub_1402c24e0  name: TESObjectCELL::UpdateActivateParents  // src: FO4_PDB (?UpdateActivateParents@TESObjectCELL@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void TESObjectCELL::UpdateActivateParents() {
    SKD_FN(1402c24e0);
    LOADED_CELL_DATA* holder = this->loadedData;  // src: GUESS (medium) -- owner of the handle list
    if (!holder)
        return;
    if (((Struct_1402c24e0_DAT_14219e5c0*)UI_pInstance)->numPausesGame != 0)
        return;
    Struct_1402c24e0_cur* prev = 0;  // src: GUESS (medium) -- last kept node
    Struct_1402c24e0_cur* cur = (Struct_1402c24e0_cur*)&holder->activatingRefs;  // src: GUESS (medium) -- current list node
    for (;;) {
        if (cur->next == nullptr && cur->largeAnimatedRefs == 0)
            return;
        TESObjectREFR* obj = 0;  // src: GUESS (medium) -- object resolved from the handle
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)cur, (char**)&obj);
        if (!obj || (unsigned char)TESObjectREFR_UpdateChildActivates((char*)obj)) {
            prev = cur;
            cur = (Struct_1402c24e0_cur*)cur->next;
        } else if (!prev) {
            Struct_1402c24e0_cur* nx = (Struct_1402c24e0_cur*)cur->next;  // src: GUESS (medium) -- next node
            if (nx) {
                cur->next = nx->next;
                cur->largeAnimatedRefs = nx->largeAnimatedRefs;
                nx->next = 0;
                freeNode((char*)nx);
            } else {
                cur->largeAnimatedRefs = 0;
            }
        } else {
            unsigned id = cur->largeAnimatedRefs;  // src: GUESS (medium) -- handle id to dedupe
            if (id) {
                Struct_1402c24e0_cur* first = (Struct_1402c24e0_cur*)prev->next;  // src: GUESS (medium) -- node after prev
                if (first || prev->largeAnimatedRefs) {
                    Struct_1402c24e0_cur* node = prev;  // src: GUESS (medium) -- scan cursor
                    Struct_1402c24e0_cur* before = prev;  // src: GUESS (medium) -- node preceding scan cursor
                    while (node->largeAnimatedRefs != id) {
                        before = node;
                        node = (Struct_1402c24e0_cur*)node->next;
                        if (!node)
                            break;
                    }
                    if (node) {
                        if (node != prev) {
                            before->next = node->next;
                            node->next = 0;
                            freeNode((char*)node);
                        } else if (first) {
                            prev->next = first->next;
                            prev->largeAnimatedRefs = first->largeAnimatedRefs;
                            first->next = 0;
                            freeNode((char*)first);
                        } else {
                            prev->largeAnimatedRefs = 0;
                        }
                    }
                }
            }
            cur = (Struct_1402c24e0_cur*)prev->next;
        }
        dropRef((char*)obj);
        if (!cur)
            return;
    }
}

// sub_1402c3060  name: BSScatterTable::Visit  // src: GUESS (confidence: medium) (iterates pairs at +0xb0 with count at +0x94, skipping empty slots, calling a visitor under a thread-)
// Visits valid entries in the scatter table at +0x90 with sub_1402d1e70 under TLS tag 0x67.
void TESObjectCELL::Visit(long long visitContext /* src: GUESS (low) */) {
    SKD_FN(1402c3060);
    TagScope_1402c3060 tag(0x67);  // src: GUESS (medium)

    // Recursive-style owner lock at +0x120: word[0] = owner thread id, word[1] = depth.
    unsigned* ownerLock = (unsigned*)&this->spinLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(ownerLock, 0);

    s64 ctxArg = visitContext;  // src: GUESS (medium)
    uint64_t* cursor = nullptr;  // src: GUESS (medium)
    uint64_t* tableEnd = nullptr;  // src: GUESS (medium)
    uint64_t* tableStop = nullptr;  // src: GUESS (medium)
    uint64_t* entries = (uint64_t*)this->references.entries;  // src: GUESS (medium)

    if (entries) {
        tableEnd = entries + 2ULL * ((*(clib::BSTScatterTable*)&this->navMeshes).good);
        bool foundValid = false;  // src: GUESS (medium)
        cursor = entries;
        // Skip pairs whose second qword is zero; stop at the first valid entry.
        do {
            if (cursor >= tableEnd)
                break;
            if (cursor[1] != 0)
                foundValid = true;
            else
                cursor += 2;
        } while (!foundValid);
        tableStop = entries + 2ULL * ((*(clib::BSTScatterTable*)&this->navMeshes).good);
    }

    int rc = 1;  // src: GUESS (medium)
    if (cursor != tableStop) {
        do {
            if (rc != 1)
                break;
            long long entryObj = *cursor;  // src: GUESS (medium)
            s64 entryRef = entryObj;  // src: GUESS (medium)
            if (entryObj)
                _InterlockedIncrement((volatile long*)(entryObj + 0x28));
            entryRef = entryObj;
            rc = sub_1402d1e70(&ctxArg, &entryRef);
            bool foundNext = false;  // src: GUESS (medium)
            uint64_t* scan = cursor;  // src: GUESS (medium)
            // Advance to the next entry whose second qword is non-zero.
            do {
                cursor = scan + 2;
                if (cursor >= tableEnd)
                    break;
                if (cursor[1] != 0)
                    foundNext = true;
                scan += 2;
            } while (!foundNext);
        } while (cursor != tableStop);
    }

    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
    if (ownerLock[0] == threadId) {
        if (ownerLock[1] == 1) {
            ownerLock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(ownerLock + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(ownerLock + 1));
        }
    }
}

// sub_1402c35c0  name: TESObjectCELL::GetCOCPlacementInfo  // src: FO4_PDB (order: between 1402c2e60 and 1402c42d0; same size, bytes alike, no other candidate close; FO4 size 240, here 240)
// Sets up a position/rotation pair from self+0x68 with a 2048 bias, then dispatches to helper calls.
void TESObjectCELL::GetCOCPlacementInfo(float* pos /* src: GUESS (medium) output position pair */, float* rot /* src: GUESS (medium) output rotation triple */, bool flag /* src: GUESS (low) optional extra call flag */) {
    SKD_FN(1402c35c0);
    float x, y;  // src: GUESS (medium) land-relative origin components
    TESObjectLAND* land;  // src: GUESS (medium) cell's landscape object
    if ((*(char*)&this->cellFlags & 1) != 0 || (land = *(TESObjectLAND**)&this->cellData) == 0) {
        x = 0.0f;
        y = 0.0f;
    } else {
        x = *(float*)&land->inGameFormFlags;
        y = *(float*)&land->pad1C;
    }
    ((Struct_1402c35c0_pos*)pos)->unk08 = 0;
    pos[0] = x + kFloat_2048;
    pos[1] = y + kFloat_2048;
    rot[0] = NiPoint3_ZERO;
    rot[1] = g_HighProcessData_ctor_float;
    rot[2] = g_HighProcessData_ctor_float_2;
    if ((*(char*)&this->cellFlags & 1) == 0) {
        TESObjectLAND* landObj = this->GetLand();  // src: GUESS (low) land object used for the pos lookup
        landObj->GetLandHeight(pos, pos + 2);
    }
    if (bDefaultCOCPlacement_General[0] == 0 || (*(char*)&this->cellFlags & 1) != 0) {
        if (flag)
            this->LoadAllTempData();
        this->DetermineCOCPlacement(pos, rot);
    }
}

namespace {
// BSScrapArray<NiPointer<TESObjectREFR>>
struct ReferenceList {
    clib::BSScrapArray<TESObjectREFR*> array;

    __forceinline explicit ReferenceList(unsigned capacity) {
        array.allocator = nullptr;
        array.data = nullptr;
        array.capacity = 0;
        BSTArrayBase_ctor((char*)&array.size);
        void* allocator[2] = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &array};
        BSTArrayBase_InitialReserve(&array.size, (void***)allocator, capacity, sizeof(TESObjectREFR*));
    }
    __forceinline ~ReferenceList() {
        if (array.data) {
            for (unsigned i = 0, count = array.size; i < count; ++i) {
                if (TESObjectREFR* reference = array.items[i])
                    refs::Release(reference);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&array);
            array.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array.size);
    }
};

// What sub_1402cf550 needs to pick the references that know their world space.
struct WorldSpaceChange {
    TESWorldSpace** oldWorldSpace;
    bool* hasUnkFormFlag;
    TESWorldSpace** newWorldSpace;
    TESObjectCELL* cell;
    ReferenceList* references;
};
}  // namespace

// sub_1402c39d0  name: TESObjectCELL::ChangeWorldSpace  // src: LE_MAP (?ChangeWorldSpace@TESObjectCELL@@QAEXPAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Puts an exterior cell into another world space, and tells the old one about the references that it keeps itself.
void TESObjectCELL::ChangeWorldSpace(TESWorldSpace* newWorldSpace) {
    SKD_FN(1402c39d0);
    constexpr unsigned kInterior = 1;
    constexpr unsigned kUnkFormFlag = 0x2000;
    if (cellFlags & kInterior)
        return;
    TESWorldSpace* oldWorldSpace = worldSpace;
    if (oldWorldSpace == newWorldSpace)
        return;
    worldSpace = newWorldSpace;
    bool hasUnkFormFlag = (formFlags & kUnkFormFlag) != 0;
    if (!oldWorldSpace || !newWorldSpace)
        return;

    ReferenceList references(16);
    BSRecursiveLock_Lock((unsigned*)&spinLock, 0);
    WorldSpaceChange change = {&oldWorldSpace, &hasUnkFormFlag, &newWorldSpace, this, &references};
    WorldSpaceChange* changePointer = &change;
    sub_1402cf550(SCATTER_BODY(&this->references), &changePointer);
    for (unsigned i = 0; i < references.array.size; ++i)
        TESWorldSpace_RemoveFromSky(oldWorldSpace, (char*)references.array.items[i]);
    spinlock::Unlock(&spinLock);
}

// sub_1402c3dc0  name: TESObjectCELL::HandleExpiredReferences  // src: FO4_PDB (?HandleExpiredReferences@TESObjectCELL@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 9.2)
// sub_1402c3dc0: checks timer/state at +0x48 and visits scatter-table entries at +0x90
bool TESObjectCELL::HandleExpiredReferences() {
    SKD_FN(1402c3dc0);
    if ((pSaveLoadGame->globalFlags >> 1) & 1)
        return false;

    unsigned int now = Calendar_GetHoursPassed((*(char**)&Calendar_pInstance));  // src: GUESS (medium)
    bool retval = false;  // src: GUESS (low)
    bool flagA = false;  // src: GUESS (low)
    bool flagB;  // src: GUESS (low)

    unsigned int state = ExtraDataList_GetDetachTime(&this->extraList);  // src: GUESS (low)
    if (!state) {
        BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);
        unsigned int* nowPtr = &now;  // src: GUESS (low)
        unsigned int** nowPtrPtr = &nowPtr;  // src: GUESS (low)
        sub_1402cf9d0((char*)SCATTER_BODY(&this->references), &nowPtrPtr);  // src: GUESS (low)
        BSRecursiveLock_Unlock_cbef0(this);
        return true;
    }

    char* extra = (char*)this->GetOwner_1402be700();  // src: GUESS (low)
    if (state == 0xFFFFFFFF) {
        flagA = true;
        flagB = true;
        retval = true;
    } else {
        BGSLocation* loc = this->GetLocation();  // src: GUESS (medium)
        bool cleared = loc ? loc->cleared : false;
        unsigned int threshold = cleared ? iHoursToRespawnCellCleared : iHoursToRespawnCell;  // src: GUESS (low)
        bool tmp = false;  // src: GUESS (low)
        if (now > state)
            tmp = (now - state) > threshold;
        flagB = tmp;
        if (extra) {
            if (BGSEncounterZone_ShouldReset(extra))
                tmp = BGSEncounterZone_ShouldCellRecalc(extra, (char*)this);
            else
                tmp = false;
        }
        retval = tmp;
    }

    BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);

    Entry_1402c3dc0* table = (Entry_1402c3dc0*)this->references.entries;  // src: GUESS (medium)
    void* visitArgs[5];  // src: GUESS (low)
    visitArgs[0] = &flagA;
    Entry_1402c3dc0* end = nullptr;  // src: GUESS (medium)
    Entry_1402c3dc0* it = nullptr;  // src: GUESS (medium)
    visitArgs[1] = &now;
    visitArgs[2] = &flagB;
    visitArgs[3] = &extra;
    visitArgs[4] = &retval;
    Entry_1402c3dc0* stop = nullptr;  // src: GUESS (medium)

    if (table) {
        stop = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        it = table;
        bool found = false;
        do {
            if (it >= stop)
                break;
            if (it->next != nullptr)
                found = true;
            else
                ++it;
        } while (!found);
        if (table)
            end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
    }

    int rc = 1;  // src: GUESS (low)
    while (it != end && rc == 1) {
        TESObjectREFR* key = (TESObjectREFR*)it->key;  // src: GUESS (medium)
        TESObjectREFR* keyArg = key;  // src: GUESS (low)
        if (key)
            _InterlockedIncrement((volatile long*)&key->_refCount);
        keyArg = key;
        rc = TESObjectCELL_HandleExpiredReferences_d2cb0(visitArgs, &keyArg);
        bool found = false;
        Entry_1402c3dc0* prev = it;  // src: GUESS (low)
        do {
            it = prev + 1;
            if (it >= stop)
                break;
            if (it->next != nullptr)
                found = true;
            ++prev;
        } while (!found);
    }

    BSRecursiveLock_Unlock_cbef0(this);
    ExtraDataList_SetDetachTime((BaseExtraList*)&this->extraList, 0);
    this->RemoveChange(0x70000000u);
    return retval;  // src: GUESS (low)
}

// sub_1402c4050  name: TESObjectCELL::GetLocationCleared  // src: FO4_PDB (order: between 1402c2e60 and 1402c42d0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 31, here 31)
// sub_1402c4050 -- r = sub_1402bb180(); return r ? r->+0xec (byte) : 0.
unsigned char TESObjectCELL::GetLocationCleared() {
    SKD_FN(1402c4050);
    BGSLocation* loc = this->GetLocation();  // src: GUESS (medium)
    if (loc)
        return *(unsigned char*)&loc->cleared;
    return 0;
}

// sub_1402c4cc0  name: TESObjectCELL::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// sub_1402c4cc0 -- TESObjectCELL vtbl+0x120: run the base-form handler, then (if the cell is not flagged
// bit14, has bit1 set, and is an interior-flag-clear cell with a worldspace at +0x128) forward the same
// virtual (arg = true) to the worldspace.
void TESObjectCELL::SetAltered(bool arg /* src: GUESS (low) */) {
    SKD_FN(1402c4cc0);
    TESForm_SetAltered(this, arg);
    unsigned flags = this->formFlags;  // src: GUESS (medium)
    if (!((unsigned char)(flags >> 14) & 1)) {
        if ((unsigned char)(flags >> 1) & 1) {
            if (!(*(char*)&this->cellFlags & 1)) {
                // loadedData (+0x128) is read as the worldspace object; SetAltered is vtbl slot 0x24
                TESForm* ws = this->worldSpace;  // src: GUESS (low) (worldspace per comment, loadedData at +0x128)
                if (ws) {
                    ws->SetAltered(1);
                }
            }
        }
    }
}

// sub_1402c4f50  name: TESObjectCELL::GetLootBag  // src: FO4_PDB (?GetLootBag@TESObjectCELL@@QEAAPEAVTESObjectREFR@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
long long TESObjectCELL::GetLootBag() {
    SKD_FN(1402c4f50);
    Struct_1402c4f50_spinLock* spinLock = (Struct_1402c4f50_spinLock*)&this->spinLock;  // src: GUESS (medium) lock object at +0x120
    s64 result = 0;  // src: GUESS (medium) value returned to caller
    BSRecursiveLock_Lock((unsigned*)spinLock, 0);
    Opaque_1402c4f50_resultPtr* resultPtr = (Opaque_1402c4f50_resultPtr*)&result;  // src: GUESS (low) out-param holder
    Opaque_1402c4f50_resultPtrPtr* resultPtrPtr = (Opaque_1402c4f50_resultPtrPtr*)&resultPtr;  // src: GUESS (low) out-param holder
    sub_1402cf710((char*)SCATTER_BODY(&this->references), &resultPtrPtr);
    _mm_lfence();
    if (spinLock->ownerThread == (unsigned)GetCurrentThreadId()) {
        // owner matches current thread: unwind one recursion level
        if (*(volatile long*)&spinLock->lockCount == 1) {
            spinLock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&spinLock->lockCount, 0, 1);
            return result;
        }
        _InterlockedDecrement((volatile long*)&spinLock->lockCount);
    }
    return result;
}

// sub_1402c4fe0  name: TESObjectCELL::CreateLootBagAtRef  // src: LE_MAP (?CreateLootBagAtRef@TESObjectCELL@@QAEPAVTESObjectREFR@@PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c4fe0: TLS-tagged scope; builds a 0xA0 object via factory, runs vcall 0x420, links it into self, returns it.
void* TESObjectCELL::CreateLootBagAtRef(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1402c4fe0);
    void* rotBuf[3];  // src: GUESS (medium) rotation out-buffer
    // splitlocal_fix: retail stack record rsp+0x38..0x44 {posX +0x0, posTail +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_posBuf[0x8 + 0x10];  // src: GUESS (medium) backing store for position locals
    using slf_posBuf_t0 = unsigned long long;  // src: GUESS (low)
    slf_posBuf_t0& posBuf = *reinterpret_cast<slf_posBuf_t0*>(slf_posBuf + 0x8 + 0x0);  // src: GUESS (medium) position xy
    static_assert(sizeof(slf_posBuf_t0) <= 0x8, "splitlocal_fix: posBuf overruns its retail slot");
    using slf_posTail_t1 = unsigned;  // src: GUESS (low)
    slf_posTail_t1& posTail = *reinterpret_cast<slf_posTail_t1*>(slf_posBuf + 0x8 + 0x8);  // src: GUESS (medium) position z
    static_assert(sizeof(slf_posTail_t1) <= 0x4, "splitlocal_fix: posTail overruns its retail slot");
    void* linked;  // src: GUESS (medium) object stored as link target
    void* slotPtr;  // src: GUESS (low) pointer to linked, passed to sub_1402cf200
    rotBuf[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) per-thread block
    TagScope_1402c4fe0 tag((char*)tls, 0x6a);  // src: GUESS (medium) RAII tag set for the call's duration
    posBuf = 0;
    posTail = 0;
    if (ref && (char*)ref->parentCell == (char*)this) {
        float* pf = (float*)&posBuf;  // src: GUESS (low) float view of posBuf
        pf[0] = ref->data.location.x;
        pf[1] = ref->data.location.y;
        *(float*)&posTail = ref->data.location.z;
    } else {
        this->DetermineCOCPlacement((float*)&posBuf, (float*)rotBuf);
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1402c4fe0_rawMem* rawMem = (Opaque_1402c4fe0_rawMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium) raw allocation from factory
    linked = rawMem;
    TESObjectREFR* obj;  // src: GUESS (medium) constructed 0xA0 object
    if (rawMem)
        obj = (TESObjectREFR*)((void* (*)(void*))TESObjectREFR_ctor)(rawMem);
    else
        obj = 0;
    TESObjectREFR_SetLocationOnReference(obj, (const float*)&posBuf);  // src: GUESS (low)
    obj->SetObjectReference((TESBoundObject*)pDefLootBag);
    linked = obj;
    if ((long long)obj->data.objectReference == pDefLootBag) {
        BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);
        slotPtr = &linked;
        rotBuf[0] = &slotPtr;
        TESObjectCELL_FillLootBag((char*)SCATTER_BODY(&this->references), rotBuf);
        BSRecursiveLock_Unlock_cbef0(this);
    }
    this->AddReference(obj, 0);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_1402c51e0  name: TESObjectCELL::FindInFileFast  // src: COMMONLIB (vtable slot 0xc: bool FindInFileFast(TESFile* a_mod) override)
// sub_1402c51e0 -- TESObjectCELL: position a TESFile at this cell record (used by the on-demand
// children loader). Returns true when, afterwards, the file current header is a CELL record whose
// formID equals this cell.
//   interior cell: if the file (or its master/dup, sub_1401ce8b0) is the cell own source file
//                  (sub_1401e5ae0(cell,0)), seek by the stored offset in the CellData (+0x5C);
//                  otherwise by the per-file offset (sub_1401cb6a0).
//   exterior cell: ask the worldspace (+0x128) to seek, passing the cell grid coords.
bool TESObjectCELL::FindInFileFast(TESFile* mod) {
    SKD_FN(1402c51e0);
    if (!mod || !TESFile_GetMaster(mod))
        return false;
    if (*(char*)&this->cellFlags & 1) {
        TESFile* dupFile = TESFile_GetThreadSafeParent(mod);  // src: GUESS (medium) duplicate/master file
        TESFile* ownerFile = TESForm_GetFile(this, 0);  // src: GUESS (medium) cell's own source file
        TESFile* seekFile = mod;  // src: GUESS (medium) file to seek in
        if (dupFile)
            seekFile = dupFile;
        unsigned seekOffset;  // src: GUESS (medium) offset to seek to
        if (seekFile == ownerFile) {
            Struct_1402bc240* cellDataPtr = (Struct_1402bc240*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (low) CellData block
            if (!cellDataPtr)
                return mod->GetTESForm() == 0x3C && mod->currentform.formID == this->formID;
            seekOffset = cellDataPtr->unk5C;
        } else {
            seekOffset = mod->FindInteriorCellOffset(this);
        }
        if (seekOffset)
            mod->Seek(seekOffset);
    } else {
        TESWorldSpace* worldspace = this->worldSpace;  // src: GUESS (medium) worldspace at +0x128 per comment
        if (worldspace) {
            int* gridCoords = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (low) grid coords x,y
            int gridX;  // src: GUESS (medium) cell grid X
            int gridY;  // src: GUESS (medium) cell grid Y
            if (gridCoords) {
                gridX = gridCoords[0];
                gridY = gridCoords[1];
            } else {
                gridX = 0;
                gridY = 0;
            }
            worldspace->FindCellInFile(mod, gridX, gridY);
        }
    }
    return mod->GetTESForm() == 0x3C && mod->currentform.formID == this->formID;
}

// sub_1402c52d0  name: TESObjectCELL::LoadAllTempData  // src: LE_MAP (?LoadAllTempData@TESObjectCELL@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c52d0 -- PARTIAL. Under the global critical section DAT_14331f570 (taken only when the current thread
// is not the owner), walk the node's child entries (count at node[1]+8): resolve each through sub_1401e5ae0 /
// sub_1401ce7e0 and apply the type-specific filter (sub_1401ccd50 or sub_1401cd860 + sub_1402c5490). Then mark
// flag 0x10 on node, call vtbl[19], and run the finishing helpers (sub_1402bb180, sub_14029a0d0, sub_140291560,
// sub_1402c3dc0). Returns whether every entry succeeded. Not verified against retail byte layout.
bool TESObjectCELL::LoadAllTempData() {
    SKD_FN(1402c52d0);
    if (*(unsigned char*)&this->cellFlags & 0x10)
        return true;

    IOManager* critSection = pIOManager;  // src: GUESS (high)
    bool lockNeeded = GetCurrentThreadId() != critSection->ioManagerThreadID;  // src: GUESS (high)
    if (lockNeeded)
        IOManager_Pause(critSection);

    bool allOk = true;  // src: GUESS (medium)
    unsigned int entryCount = this->sourceFiles.array ? ((Struct_1402c35c0_pos*)this->sourceFiles.array)->unk08 : 0u;  // src: GUESS (high)
    for (unsigned int idx = 0; idx < entryCount; idx++) {  // src: GUESS (high)
        TESFile* entry = TESForm_GetFile(this, idx);  // src: GUESS (medium)
        TESFile* child = entry->GetThreadSafeFile(0x4000);  // src: GUESS (medium)
        if (child && ((bool (*)(void* a))TESFile_GetMaster)(child)) {
            bool childOk;  // src: GUESS (medium)
            if (!(*(unsigned char*)&this->cellFlags & 1)) {
                childOk = TESFile_FindForm(child, this);
            } else {
                char* resolved = (char*)TESFile_GetThreadSafeParent(child);  // src: GUESS (low)
                TESFile* headEntry = TESForm_GetFile(this, 0);  // src: GUESS (low)
                char* target = resolved ? resolved : (char*)child;  // src: GUESS (low)
                unsigned int formId = (target == (char*)headEntry) ? *(unsigned int*)&this->worldSpace : TESFile_GetTempOffsetForCell(child, this);  // src: GUESS (low)
                if (formId == 0)
                    childOk = TESFile_FindForm(child, this);
                else
                    childOk = ((bool (*)(void* a, unsigned int b))TESFile_Seek)(child, formId);
            }
            if (!childOk || !this->LoadTempDataFromFile(child))
                allOk = false;
        }
    }

    if (lockNeeded)
        IOManager_Resume(pIOManager);

    this->cellFlags |= 0x10;
    this->InitItemImpl();
    if (!((this->formFlags >> 0xd) & 1)) {
        BGSLocation* location = this->GetLocation();  // src: GUESS (medium)
        if (location)
            location->LoadLocation();
        if (!(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace)
            BGSLargeRefData_PromoteLargeRefsForCell(&this->worldSpace->largeRefData, this);
    }
    TESObjectCELL_HandleExpiredReferences_c3dc0(this);
    return allOk;  // src: GUESS (low)
}

// sub_1402c5ce0  name: TESObjectCELL::QCanHideLOD  // src: COMMUNITY (CrashLogger; the code agrees: loaded cell past a timer; gates hiding LOD segments)
// sub_1402c5ce0 -- true when the object at +0x130 exists and DAT_143275610 (unsigned) is above its dword at +0x178.
bool TESObjectCELL::NeedsLightingUpdate() {
    SKD_FN(1402c5ce0);
    BGSLightingTemplate* lighting = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (medium) (lighting template held at +0x130)
    if (lighting)
        return (appTimer) > ((Struct_1402c5ce0_lighting*)lighting)->lodHideTime;  // +0x178 not in BGSLightingTemplate header
    return false;
}

// sub_1402c7d20  name: TESObjectCELL::InitHavok  // src: LE_MAP (?InitHavok@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c7d20: lazy-init accessor on a1+0x48 with TLS scope guard and vtable call at +0x1a8.
void* TESObjectCELL::InitHavok() {
    SKD_FN(1402c7d20);
    unsigned char flags = *(unsigned char*)&this->cellFlags;  // src: GUESS (low)
    bhkWorld* lazyObj;  // src: GUESS (medium) (object at a1+0x48 lazily created)
    if (flags & 1) {
        lazyObj = ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);
        flags = *(unsigned char*)&this->cellFlags;
    } else {
        lazyObj = (bhkWorld*)*((void**)ExteriorCellSingleton_pInstance);
    }
    if ((flags & 1) && !lazyObj) {
        Tmp ctorArgs = {0, 0};  // src: GUESS (low) (stack temp passed to sub_1402c22e0)
        this->CalcRefCenterPoint((float*)&ctorArgs);
        long long newObj = TESObjectCELL_CreateWorld((long long*)&ctorArgs, this);  // src: GUESS (low) (new object handle)
        ExtraDataList_SetbhkWorld(&this->extraList, (long long*)newObj);
    }
    Struct_1402c7d20_resultPtr* resultPtr = (Struct_1402c7d20_resultPtr*)ExtraDataList_GetCellHfCollision(&this->extraList);  // src: GUESS (medium) (value returned by lookup on a1+0x48)
    if (!resultPtr) {
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (TLS block base)
        TagScope_1402c7d20 scope((char*)tlsBase, 0x39);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CellMopp* cellObj = (CellMopp*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF0ull, 0u, false);  // src: GUESS (low) (allocated cell object)
        if (cellObj)
            cellObj = (CellMopp*)CellMopp_ctor((Cell*)cellObj);
        ExtraDataList_SetCellHfCollision((char*)&this->extraList, (long long*)cellObj);
        Struct_1402c7d20_resultPtr* lazyPtr;  // src: GUESS (low) (re-read lazy object after init)
        if (*(unsigned char*)&this->cellFlags & 1) {
            resultPtr = (Struct_1402c7d20_resultPtr*)ExtraDataList_GetbhkWorld((BaseExtraList*)&this->extraList);  // src: GUESS (low)
            lazyPtr = resultPtr;
        } else {
            resultPtr = (Struct_1402c7d20_resultPtr*)*((void**)ExteriorCellSingleton_pInstance);
            lazyPtr = resultPtr;
        }
        if (lazyPtr) {
            resultPtr = (Struct_1402c7d20_resultPtr*)this->loadedData;
            if (resultPtr) {
                resultPtr = (Struct_1402c7d20_resultPtr*)resultPtr->next;
                if (resultPtr) {
                    if (resultPtr->childCount > 2) {
                        resultPtr = (Struct_1402c7d20_resultPtr*)resultPtr->children;
                        long long vfnArg = resultPtr->vfn;  // src: GUESS (low) (argument for vtable call)
                        if (vfnArg) {
                            resultPtr = (Struct_1402c7d20_resultPtr*)((void* (*)(void*, long long, bool, void*, unsigned int, bool))(*(const bhkWorld_vtbl**)lazyPtr)->AddObjects)(  // class: RECORDED (receiver seen in the original game)
                                lazyPtr, vfnArg, true, 0, 0u, false);
                        }
                    }
                }
            }
        }
    }
    return resultPtr;  // src: GUESS (low)
}

// sub_1402c8010  name: TESObjectCELL::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1402c8010: flag-gated update of record a2 (flags at +0x1b) using this=a1 fields; calls helpers per bit 1/2/3.
unsigned long long TESObjectCELL::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1402c8010);
    this->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    unsigned flags = *(unsigned*)((Struct_1402c8010_buf*)buf)->changeFlags;  // src: GUESS (medium) record flags word
    u64 returnValue;  // src: GUESS (low)
    if ((unsigned char)(flags >> 1) & 1) {
        unsigned short flagsToWrite = this->cellGameFlags | (this->cellFlags & 0x260);  // src: GUESS (medium) masked cell flags
        buf->SaveDataEndian(&flagsToWrite, 2);
        flags = *(unsigned*)((Struct_1402c8010_buf*)buf)->changeFlags;
    }
    if ((int)flags < 0) {
        SeenData* extraListPtr = (SeenData*)ExtraDataList_GetSeenData(&this->extraList);  // src: GUESS (low) extra data list handle
        extraListPtr->SaveGame(buf);
        flags = *(unsigned*)((Struct_1402c8010_buf*)buf)->changeFlags;
    }
    returnValue = flags >> 2;
    if ((unsigned char)(flags >> 2) & 1) {
        // TESFullName sub-object sits at +0x20; its vtable slot 5 yields the name string
        char* fullNameStr = (char*)((TESFullName*)(&(*(void**)&static_cast<TESFullName&>(*this))))->GetFullName();  // src: GUESS (medium) full name string via TESFullName vtbl
        buf->SaveString(fullNameStr);
        flags = *(unsigned*)((Struct_1402c8010_buf*)buf)->changeFlags;
    }
    if ((unsigned char)(flags >> 3) & 1) {
        TESForm* bit3Obj = (TESForm*)this->GetOwner();  // src: GUESS (low) helper result for bit 3
        buf->WriteTag3((unsigned long long)bit3Obj);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1402c80e0  name: TESObjectCELL::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Flag-driven object init/dispatch under a TLS tag scope (0x6A/0x65).
long long TESObjectCELL::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (high) */) {
    SKD_FN(1402c80e0);
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1402c80e0 tag(tagSlot);  // src: GUESS (medium)

    this->TESForm::LoadGame((BGSLoadFormBuffer*)loadBuf);
    int flags = (static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags);  // src: GUESS (medium)
    if (flags & 2) {
        long long gameFlagsRaw = 0;  // src: GUESS (medium)
        *(unsigned short*)&gameFlagsRaw = 0;
        loadBuf->LoadDataEndian(&gameFlagsRaw, 2);
        this->cellFlags &= 0xFD9F;
        unsigned short savedFlags = *(unsigned short*)&gameFlagsRaw;  // src: GUESS (medium)
        this->cellFlags |= (unsigned short)(savedFlags & 0x260);
        this->cellGameFlags = savedFlags & 0xFD9F;
        flags = (static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags);
    }
    if (flags < 0) {
        SeenData* handler = (SeenData*)ExtraDataList_GetSeenData(&this->extraList);  // src: GUESS (medium)
        if (!handler) {
            long long allocPtr = 0;  // src: GUESS (medium)
            if (*(char*)&this->cellFlags & 1) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
                allocPtr = (long long)allocated;
                if (allocated)
                    handler = (SeenData*)IntSeenData_ctor(allocated, 0, 0);
                else
                    handler = 0;
            } else {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
                allocPtr = (long long)allocated;
                if (allocated)
                    handler = (SeenData*)SeenData_ctor((char*)allocated);
                else
                    handler = 0;
            }
            ExtraDataList_SetSeenData(&this->extraList, (long long)handler);
        }
        ((SeenData*)handler)->LoadGame((BGSLoadFormBuffer*)loadBuf);
        flags = (static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags);
    }
    long long result = (unsigned)flags >> 2;  // src: GUESS (medium)
    if (flags & 4) {
        char textBuf[272];  // src: GUESS (medium)
        loadBuf->ReadString(textBuf);
        int savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x65;
        result = UpdateTaggedString((const char**)&this->fullName, textBuf);
        *tagSlot = savedTag;
        flags = (static_cast<BGSLoadFormBuffer*>(loadBuf)->changeFlags);
    }
    if (flags & 8) {
        int formId = 0;  // src: GUESS (medium)
        loadBuf->ReadTag3(&formId);
        TESForm* formPtr = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        ExtraDataList_SetOwnership((ExtraDataList*)&this->extraList, formPtr);
        // flag 0x8: attach the resolved form, then mark the change through the vtable
        result = ((long long (*)(char*, long long))(*(const TESObjectCELL_vtbl**)(this))->AddChange)((char*)this, 8);
    }
    return result;
}

// sub_1402c8330  name: TESObjectCELL::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1402c8330 -- TESObjectCELL vtbl load-game handler: under TLS tag 0x6a, clear the cell's
// extra flag word (+0x42); if the record flag word (a2+0x44) has bit31 set drop the extra-data
// holder at +0x48 (sub_14016e5c0(.., 0)), clear bit0 of +0x42 and dispatch vtbl+0x58 with 0x80000000;
// if bit30 is set reset the holder via sub_140169820 and dispatch vtbl+0x58 with 0x70000000.
void TESObjectCELL::Revert(BGSLoadFormBuffer* record__p /* src: GUESS (medium) */) {
    SKD_FN(1402c8330);
    BGSLoadFormBuffer* record = record__p;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8);  // src: GUESS (medium) TLS block of this thread
    TagScope_1402c8330 tag((unsigned*)&tls->memContext);  // src: GUESS (medium) scoped TLS tag guard

    TESForm_Revert((char*)this);
    this->cellGameFlags = 0;
    if ((int)record->oldChangeFlags < 0) {
        ExtraDataList_SetSeenData(&this->extraList, 0);
        this->cellGameFlags &= 0xFFFE;
        // vtbl slot 0x0B (RemoveChange) at offset 0x58
        this->RemoveChange(0x80000000u);
    }
    if ((record->oldChangeFlags >> 0x1E) & 1) {
        ExtraDataList_SetDetachTime((BaseExtraList*)&this->extraList, 0);
        this->RemoveChange(0x70000000u);
    }
}

// sub_1402c89c0  name: TESObjectCELL::UpdateSeenData  // src: LE_MAP (?UpdateSeenData@TESObjectCELL@@QAEXABVNiPoint3@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1402c89c0: updates the "loaded" state of a cell/area object `self` for a world position `pos` under alloc
// tag 0x6a.
//  * Flagged objects (bit 0 of +0x40): the embedded record at +0x48 (sub_14016e440 gives its radius-like float).
//    Zero: looks up the cells overlapped by a DAT_14207b9e0-radius disc (self cell + up to 3 neighbours) via
//    sub_1402c8fe0; non-zero: all 3x3 cells around the position. Each found cell is tested with sub_140666480
//    against its cell-centre position.
//  * Otherwise: lazily allocates the 0x28-byte record at +0x48 (sub_140666320), tests the position against the
//    object's origin (+0x68 -> +0x18/+0x1c) and, when it passes, clears the record and cycles flag bit 1 through
//    virtual slots 0x58/0x50.
void TESObjectCELL::UpdateSeenData(float* pos) {
    SKD_FN(1402c89c0);
    TagScope_1402c89c0 guard(0x6a);
    if (*(char*)&this->cellFlags & 1) {
        float P[3];
        P[0] = pos[0];
        P[1] = pos[1];
        P[2] = pos[2];
        float radius = ExtraDataList_GetNorthRotation(&this->extraList);
        if (radius != 0.0f) {
            char* slots[9];
            float c[9][3];
            memset(slots, 0, sizeof(slots));
            memset(c, 0, sizeof(c));
            int cxi = ((int)P[0] - 0x800) >> 12;
            int cyi = ((int)P[1] - 0x800) >> 12;
            int scx = (signed char)cxi;
            int scy = (signed char)cyi;
            int k = 0;
            for (signed char i = -1; i <= 1; ++i) {
                float fx = ((scx + i) << 12) + 0x800;
                for (signed char j = -1; j <= 1; ++j) {
                    slots[k] = (char*)this->GetIntSeenSection(cxi + i, cyi + j, true);
                    c[k][0] = fx;
                    c[k][1] = ((j + scy) << 12) + 0x800;
                    c[k][2] = P[2];
                    ++k;
                }
            }
            int n = 0;
            char** s = slots;
            do {
                if (!*s)
                    break;
                SeenData_UpdateSeenData(*s, P, c[n]);
                ++n;
                ++s;
            } while (n < 9);
        } else {
            char* slots[4] = {0, 0, 0, 0};
            float c[4][3];
            memset(c, 0, sizeof(c));
            int cxi = ((int)P[0] - 0x800) >> 12;
            int cyi = ((int)P[1] - 0x800) >> 12;
            unsigned char cxb = cxi;
            unsigned char cyb = cyi;
            slots[0] = (char*)this->GetIntSeenSection(cxb, cyb, true);
            int scx = (signed char)cxi;
            int scy = (signed char)cyi;
            float cxf = (scx << 12) + 0x800;
            float cyf = (scy << 12) + 0x800;
            c[0][0] = cxf;
            c[0][1] = cyf;
            c[0][2] = P[2];
            float xhi = (scx << 12) + 0x1000800;
            float yhi = (scy << 12) + 0x1000800;
            float R = fSeenDataUpdateRadius;
            signed char dx, dy;
            if (P[0] - R > cxf)
                dx = (R + P[0] >= xhi) ? 1 : 0;
            else
                dx = -1;
            if (P[1] - R > cyf)
                dy = (R + P[1] >= yhi) ? 1 : 0;
            else
                dy = -1;
            int n = 1;
            if (dx) {
                c[1][0] = ((dx + scx) << 12) + 0x800;
                c[1][1] = cyf;
                c[1][2] = P[2];
                slots[1] = (char*)this->GetIntSeenSection(dx + cxb, cyb, true);
                n = 2;
            }
            if (dy) {
                c[n][0] = cxf;
                c[n][1] = ((dy + scy) << 12) + 0x800;
                c[n][2] = P[2];
                cyb = dy + cyb;
                slots[n] = (char*)this->GetIntSeenSection(cxb, cyb, true);
                ++n;
            }
            if (dx && dy) {
                c[n][0] = ((scx + dx) << 12) + 0x800;
                c[n][1] = ((scy + dy) << 12) + 0x800;
                c[n][2] = P[2];
                slots[n] = (char*)this->GetIntSeenSection(dx + cxb, cyb, true);
            }
            int i = 0;
            char** s = slots;
            do {
                if (!*s)
                    break;
                SeenData_UpdateSeenData(*s, P, c[i]);
                ++i;
                ++s;
            } while (i < 4);
        }
    } else {
        SeenData* rec = (SeenData*)ExtraDataList_GetSeenData(&this->extraList);
        if (!rec) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            Opaque_1402c89c0_mem* mem = (Opaque_1402c89c0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);
            if (mem)
                rec = (SeenData*)SeenData_ctor((char*)mem);
            else
                rec = 0;
            ExtraDataList_SetSeenData(&this->extraList, (long long)rec);
            this->AddChange(0x80000000u);
        }
        float Q[3];
        TESObjectLAND* origin;
        if ((*(char*)&this->cellFlags & 1) || !(origin = *(TESObjectLAND**)&this->cellData)) {
            Q[0] = 0.0f;
            Q[1] = 0.0f;
        } else {
            Q[0] = (*(float*)&origin->inGameFormFlags);
            Q[1] = *(float*)&origin->pad1C;
        }
        Q[2] = pos[2];
        if (rec->UpdateSeenData(pos, Q)) {
            ExtraDataList_SetSeenData(&this->extraList, 0);
            this->cellGameFlags &= 0xfffe;
            this->RemoveChange(0x80000000u);
            this->cellGameFlags |= 1;
            this->AddChange(2);
        }
    }
}

namespace {
// a flag-word bit test by bit index, the word is taken by value
bool TestBit_1402c9900(uint32_t flags, uint32_t bit) {
    return ((flags >> bit) & 1u) != 0;
}
}

// sub_1402c9900  name: TESObjectCELL::DecQueuedDistantRefCount  // src: FO4_PDB (TESObjectCELL::DecQueuedDistantRefCount, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.798), agrees with candidate rank 1)
// sub_1402c9900 -- walk up the owner chain (while bit13 of +0x10 is set) to a type-7 object holding a +0x130 sub-object,
// then atomically decrement its counter at +0x174, clamp at 0 and, when it reaches 0, stamp a timestamp at +0x178.
// body: MUDCRAB (unmapped/support/TESObjectCELL2c9900.cpp)
void TESObjectCELL::DecQueuedDistantRefCount(TESObjectREFR* other /* src: GUESS (low) */) {
    SKD_FN(1402c9900);
    TESObjectCELL* cell = this;
    while (cell->loadedData != nullptr) {
        if (!TestBit_1402c9900(cell->formFlags, 13)) {
            // thread-safe queued distant reference counter decrement
            _InterlockedDecrement((long*)&cell->loadedData->queuedDistantRefCount);
            if (cell->loadedData->queuedDistantRefCount < 0) {
                cell->loadedData->queuedDistantRefCount = 0;
            }
            if (cell->loadedData->queuedDistantRefCount == 0) {
                cell->loadedData->fadeInEndTime = static_cast<uint32_t>(BSFadeNode_fFadeInTime * 1000.0f) + appTimer;
            }
            return;
        }
        TESWorldSpace* owner = (cell->cellFlags & 1) ? nullptr : cell->worldSpace;  // src: GUESS (medium)
        cell = (TESObjectCELL*)TESWorldSpace_GetCellFromWorldCoord(owner, &other->data.location);
        if (cell == nullptr || cell->cellState != 7) return;
    }
}

// sub_1402cb870  name: TESObjectCELL::AttachToWorldRefHelper  // src: LE_MAP (?AttachToWorldRefHelper@TESObjectCELL@@IBEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402cb870 — detach / cleanup object reference and associated extra data
void TESObjectCELL::AttachToWorldRefHelper(unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(1402cb870);
    RefGuard_1402cb870 guard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &guard.p);  // src: GUESS (low)
    TESObjectREFR* refr = (TESObjectREFR*)(guard.p);  // src: GUESS (medium)
    if (refr) {
        NiAVObject* node3d = refr->Get3D2();  // src: GUESS (medium)
        if (node3d) {
            LOADED_REF_DATA* loaded = refr->loadedData;  // src: GUESS (medium)
            if (loaded && ((*(uint8_t*)&loaded->flags >> 1) & 1) != 0) {
                NiNode* niNode = node3d->AsNode();  // src: GUESS (medium)
                TESObjectREFR_AddMasterParticleAddonNodes((char*)niNode);
            }
        }
        BGSLoadedReferenceCollection_AddReference(pLoadedReferenceCollection, refr);
        if (refr->GetObstacle()) {
            NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, refr);
        }
        if (((TESBoundObject*)refr->data.objectReference)->formType == 0x1D) {
            if (BGSOpenCloseForm_GetOpenState(refr) == 1) {
                if (!TESObjectDOOR_TestFlagsBit4((char*)refr->data.objectReference)) {
                    NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, refr);
                }
            } else {
                NavMeshObstacleManager_OnDoorClose(NavMeshObstacleManager_pInstance, refr);
            }
        }
        if (refr->IsWater()) {
            refr->AddWaterRefToWaterSystem();
        }
        if (ExtraDataList_GetOcclusionShape(&refr->extraList)) {
            TESObjectCELL* cell = (TESObjectCELL*)(*(long long*)&refr->parentCell);  // src: GUESS (medium)
            if (cell) {
                cell->TestObjectAgainstMultibounds(refr, 1, 0);
            }
        }
        refr->AddLight(0);
        if (refr->ShouldLoad3D_1402f51b0() && sub_1402f5210((char*)refr) &&
            (refr->Get3D2() || ((TESBoundObject*)refr->data.objectReference)->formType == 0xF)) {
            refr->AttachSound(1);
        }
        Struct_1402cb870_extraList* extraList = (Struct_1402cb870_extraList*)((BaseExtraList*)&refr->extraList)->GetExtraByType(0xB3);  // src: GUESS (medium)
        if (extraList) {
            TESForm* linkedForm = TESForm_GetFormByNumericID(extraList->enableParentId);  // src: GUESS (medium)
            if (linkedForm) {
                TESObjectREFR* linkedRef = linkedForm->AsReference2();  // src: GUESS (medium)
                if (linkedRef) {
                    unsigned outHandle;  // src: GUESS (low)
                    unsigned* handleOut = refr->GetHandle(&outHandle);  // src: GUESS (medium)
                    ExtraDataList_AddEnableStateChild((char*)&linkedRef->extraList, handleOut);
                }
            }
            unsigned childCount = extraList->childCount;  // src: GUESS (medium)
            if (childCount) {
                uintptr_t offset = 0;
                uintptr_t count = childCount;
                do {
                    char* base = (extraList->childCount <= 1u) ? (char*)&extraList->childFormIds : (char*)extraList->childFormIds;  // src: GUESS (low)
                    TESForm* childForm = TESForm_GetFormByNumericID(*(unsigned*)(base + offset));  // src: GUESS (low)
                    if (childForm) {
                        TESObjectREFR* childRef = childForm->AsReference2();  // src: GUESS (low)
                        if (childRef) {
                            ExtraDataList_AddActivateRefChild(&childRef->extraList, (long long*)refr);
                        }
                    }
                    offset += 8;
                    --count;
                } while (count);
            }
        }
        ExtraDataListEntry* children;  // src: GUESS (low)
        {
            ReadLockGuard lock((unsigned*)&refr->extraList._lock);
            children = (ExtraDataListEntry*)BaseExtraList_GetComponentByTypeId((char*)&refr->extraList, 0x30);  // src: GUESS (medium)
        }
        if (children) {
            unsigned entryCount = children->unk20;  // src: GUESS (medium)
            if (entryCount) {
                Struct_1402cb870_arr* arr = (Struct_1402cb870_arr*)&children->typeId;  // src: GUESS (low)
                uintptr_t count = entryCount;
                uintptr_t offset = 0;
                do {
                    char* base = (arr->capacity <= 1u) ? (char*)arr : arr->entries;  // src: GUESS (low)
                    TESForm* pairForm = TESForm_GetFormByNumericID(((Struct_1402cb870_base*)((char*)base + offset))->formId);  // src: GUESS (low)
                    if (pairForm) {
                        TESObjectREFR* pairRef = pairForm->AsReference2();  // src: GUESS (low)
                        if (pairRef) {
                            unsigned h = *handle;
                            BaseExtraList_AddChildPair(&pairRef->extraList, &h, 0);
                        }
                    }
                    offset += 0x10;
                    --count;
                } while (count);
            }
        }
        if (bPreloadLinkedInteriors_General && (*(char*)&this->cellFlags & 1) != 0 && ((TESBoundObject*)refr->data.objectReference)->formType == 0x1D) {
            int* holder = (int*)TESObjectREFR_GetTeleport((char*)refr);  // src: GUESS (low)
            if (holder) {
                TESForm* extra = DoorTeleportData_GetTeleportCell(holder);  // src: GUESS (low)
                if (extra && (((Struct_1402cb870_extra*)extra)->cellFlags & 1) != 0) {
                    TES_PreloadInterior(g_tes, extra);
                }
            }
        }
        Struct_1402cb870_singleton* singleton = (Struct_1402cb870_singleton*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (low)
        {
            QueueItem item((char*)refr, &guard.p);  // src: GUESS (low)
            BSTEventSource_SendEvent_d4c90((Obj_1402cb870*)&singleton->unk1B8, &item);
        }
    }
}

// sub_1402cbf50  name: TESObjectCELL::CreateLoadedData  // src: FO4_PDB (order: between 1402cb090 and 1402cc340; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1258, here 994)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402cbf50: processes pending refs/handles, updates parent links, and syncs state under lock
void TESObjectCELL::CreateLoadedData() {
    SKD_FN(1402cbf50);
    TagScope_1402cbf50 tag(0x6A);

    if (!this->loadedData) {
        *(void**)&this->loadedData = new AllocObj();
    }

    unsigned* lock = (unsigned*)&this->spinLock;
    BSRecursiveLock_Lock(lock, 0);

    ScrapArray_1402cbf50 arr;

    s64 idx = (int32_t)(this->objectList.size - 1);
    if (idx >= 0) {
        do {
            Struct_1402cbf50_slot* slot = &((Struct_1402cbf50_slot*)this->objectList.data)[idx];
            SmartPtr_1402cbf50 sp;
            sp.p = (char*)slot->reference;
            TESObjectREFR* p = (TESObjectREFR*)(slot->reference);
            if (p)
                _InterlockedIncrement((volatile long*)&p->_refCount);
            sp.p = (char*)p;
            if (p) {
                if (((p->formFlags >> 5) & 1) == 0) {
                    TESBoundObject* kind = p->data.objectReference;
                    if (kind == pBoundMarker || kind == pRoomMarker) {
                        unsigned tmpHandle[2];
                        unsigned* h = p->GetHandle(tmpHandle);
                        this->GetOrCreateRoomForRef(h, false);
                        if (TESObjectREFR_GetMultiBoundRef(sp.p)) {
                            BSTArray_NiPointer_T_push_back((char*)&arr, (long long*)&sp.p);
                        }
                    }
                }
            }
            --idx;
        } while (idx >= 0);
    }

    char* selfCopy = (char*)this;
    Opaque_1402cbf50_pSelfCopy* pSelfCopy = (Opaque_1402cbf50_pSelfCopy*)&selfCopy;
    sub_1402cefd0((char*)SCATTER_BODY(&this->references), (char*)&pSelfCopy);

    _mm_lfence();
    if (*lock == GetCurrentThreadId()) {
        volatile long* cnt = (volatile long*)(lock + 1);
        if (*cnt == 1) {
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange(cnt, 0, 1);
        } else {
            _InterlockedDecrement(cnt);
        }
    }

    for (unsigned i = 0; i < arr.alloc.size; ++i) {
        TESObjectREFR* item = (TESObjectREFR*)(arr.data[i]);
        if (item)
            _InterlockedIncrement((volatile long*)&item->_refCount);
        SmartPtr_1402cbf50 sp;
        sp.p = (char*)item;
        if (item) {
            TESObjectREFR* parent = (TESObjectREFR*)TESObjectREFR_GetMultiBoundRef((char*)item);
            u32 itemHandle;
            if ((item->_refCount & 0x3FF) != 0)
                CreateRefHandle(&itemHandle, item);
            else
                itemHandle = BSUntypedPointerHandle_16_10_hNull;
            NiAVObject* res1 = (NiAVObject*)this->GetMultiBoundNode(&itemHandle);

            u32 parentHandle;
            if (!parent || (parent->_refCount & 0x3FF) != 0)
                CreateRefHandle(&parentHandle, parent);
            else
                parentHandle = BSUntypedPointerHandle_16_10_hNull;
            NiAVObject* res2 = (NiAVObject*)this->GetMultiBoundNode(&parentHandle);

            if (res1 != res2) {
                ((NiNode*)res2)->AttachChild(res1, true);
            }
        }
    }

    if ((*(unsigned char*)&this->cellFlags & 1) == 0) {
        char* cellWorldSpace = (char*)this->worldSpace;
        if (cellWorldSpace) {
            NodeIter* it = (NodeIter*)TESWorldSpace_GetOverlappedMultiBoundRefs(cellWorldSpace, this);
            if (it) {
                do {
                    NodeIter** pNext = &it->next;
                    if (!*pNext && !it->node)
                        break;
                    TESObjectREFR* n = (TESObjectREFR*)(it->node);
                    u32 overlapHandle;
                    if (!n || (n->_refCount & 0x3FF) != 0)
                        CreateRefHandle(&overlapHandle, n);
                    else
                        overlapHandle = BSUntypedPointerHandle_16_10_hNull;
                    this->GetOrCreateRoomForRef(&overlapHandle, true);
                    it = *pNext;
                } while (it);
            }
        }
    }

    void* nodeCache = ExtraDataList_GetEncounterZone((BaseExtraList*)&this->extraList);  // src: GUESS (low) (cached value stored at +0x160)
    if (!nodeCache && (*(unsigned char*)&this->cellFlags & 1) == 0) {
        TESWorldSpace* cellWorldSpace = (TESWorldSpace*)this->worldSpace;
        if (cellWorldSpace)
            nodeCache = cellWorldSpace->encounterZone;
    }
    this->loadedData->encounterZone = nodeCache;
}

// sub_1402d39c0  name: TESObjectCELL::~TESObjectCELL  // src: COMMONLIB (vtable slot 0x0: ~TESObjectCELL() override)
// sub_1402d39c0: call sub_1402b7f10(this); if (flag & 1) sub_1415a743c(this, 0x148); return this
TESObjectCELL* TESObjectCELL::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402d39c0);
    this->ReleaseMembers();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x148);
    return this;
}

// sub_1402d6dc0  name: TESObjectCELL::ClearRefList  // src: LE_MAP (?ClearRefList@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d6dc0: release ref-counted slot arrays at +0xb0/+0xc0 of an object and reset them, under a TLS tag scope.
unsigned TESObjectCELL::ClearRefCountedArrays() {
    SKD_FN(1402d6dc0);
    TESObjectCELL* self /* src: GUESS (medium) */ = this;
    TagScope_1402d6dc0 g((unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8) + 0x768));
    unsigned long long lockState;  // src: GUESS (low)
    TESObjectCELL* current = self;  // src: GUESS (low)
    TESObjectCELL_Lock((char*)self);
    self->RemoveObstaclesAndDoors();
    BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(&lockState);
    BSScatterTable_RemoveMatchingEntries((char*)self, (char**)&current);
    ((unsigned long (*)(void*))BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor)(&lockState);

    char** slotArray = (char**)self->references.entries;  // src: GUESS (medium)
    if (slotArray) {
        int slotCount = self->references.capacity;  // src: GUESS (medium)
        if (slotCount) {
            do {
                --slotCount;
                if (slotArray[1]) {
                    ((void (*)(void*, void*))EmptyFunction_d49d0)(slotArray, slotArray);
                    slotArray[1] = 0;
                    if (*slotArray) {
                        releaseRef(*slotArray);
                    }
                }
                slotArray += 2;
            } while (slotCount);
            slotArray = (char**)self->references.entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(slotArray, false);
        self->references.entries = 0;
    }
    self->references.capacity = 0;
    *(unsigned long long*)&self->references.free = 0;

    char** refArray = (char**)self->objectList.data;  // src: GUESS (medium)
    if (refArray) {
        unsigned refCount = self->objectList.size;  // src: GUESS (medium)
        if (refCount) {
            u64 remaining = refCount;  // src: GUESS (low)
            do {
                if (*refArray) {
                    releaseRef(*refArray);
                }
                refArray += 1;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&self->objectList);
        self->objectList.size = 0;
    }
    BSRecursiveLock_Unlock_cbef0(self);
    return g.old;
}

// sub_1402d8ef0  name: TESObjectCELL::AddMovingRef  // src: LE_MAP (?AddMovingRef@TESObjectCELL@@QAE_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 7.4)
bool TESObjectCELL::AddMovingRef(int* lookupKey /* src: GUESS (low) */) {
    SKD_FN(1402d8ef0);
    unsigned tlsSlot = g_tls_index;  // TLS index for this thread's slot table (src: GUESS (low))
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    int* tlsFlag = (int*)&tlsBase->memContext;  // thread-local flag, saved and restored below (src: GUESS (low))
    int savedTlsFlag = *tlsFlag;  // src: GUESS (low)
    *tlsFlag = 0x6A;
    TESObjectREFR* lookupResult = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)lookupKey, (char**)&lookupResult);
    TESObjectREFR* target = lookupResult;  // src: GUESS (low)
    bool result;  // src: GUESS (medium)
    if (this->loadedData && target && (target->Get3D2() || ((pSaveLoadGame->globalFlags) & 2) != 0) && ExtraDataList_HasExtra((char*)&target->extraList, 0xA1)) {
        result = true;
        // append the handle to the array at lightingTemplate+0x118, unique push
        BSTArray_int_PushBackUnique((int**)(char*)&this->loadedData->movingRefs, lookupKey);
    } else {
        result = false;
    }
    // drop the reference taken by the lookup; release the holder when the count hits zero
    if (target && (_InterlockedDecrement((volatile long*)&target->_refCount) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*target).DeleteThis();
    *tlsFlag = savedTlsFlag;
    return result;
}

// sub_1402d9010  name: TESObjectCELL::RemoveMovingRef  // src: LE_MAP (?RemoveMovingRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.4)
// sub_1402d9010 -- under alloc tag 0x6a, remove first element equal to *key from the int array in the sub-object at +0x130
void TESObjectCELL::RemoveMovingRef(int* key /* src: GUESS (high) */) {
    SKD_FN(1402d9010);
    TagScope_1402d9010 tg(0x6a);
    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium) (lighting template sub-object, fields read by offset)
    if (lighting) {
        // element count at +0x128, int array pointer at +0x118
        unsigned count = lighting->movingRefs.size;  // src: GUESS (medium)
        unsigned foundIndex = 0xffffffffu;  // src: GUESS (high) (0xffffffff is the not-found sentinel)
        unsigned idx = 0;  // src: GUESS (high)
        if (count != 0) {
            do {
                if (foundIndex != 0xffffffffu) goto doit;
                unsigned candidate = idx;  // src: GUESS (medium)
                if (((int*)lighting->movingRefs.data)[(unsigned long long)idx] != *key) candidate = 0xffffffffu;
                ++idx;
                foundIndex = candidate;
            } while (idx < count);
            if (foundIndex == 0xffffffffu) return;
        doit:
            // remove the matched element by shifting the tail down
            unsigned tailCount = count - foundIndex - 1;  // src: GUESS (medium)
            unsigned removeCount = 1;  // src: GUESS (medium)
            if (tailCount < removeCount) removeCount = tailCount;
            int* countField = (int*)&lighting->movingRefs.size;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(countField, (char*)lighting->movingRefs.data, foundIndex, count - removeCount, removeCount, 4);
            *countField += -1;
        }
    }
}

// sub_1402d9100  name: TESObjectCELL::AddAnimatedRef  // src: LE_MAP (?AddAnimatedRef@TESObjectCELL@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 4.5)
// sub_1402d9100: TLS-tagged lookup of an object via sub_14017ebe0, conditional list-node insert on float threshold, then refcount release.
unsigned int TESObjectCELL::AddAnimatedRef(int* key /* src: GUESS (low) */) {
    SKD_FN(1402d9100);
    TagScope_1402d9100 tag;  // src: GUESS (medium) RAII TLS tag restore
    TESObjectREFR* found = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)key, (char**)&found);
    TESObjectREFR* obj = found;  // src: GUESS (medium) resolved object
    if (this->loadedData && obj &&
        obj->Get3D2()) {
        NiObject* inner = obj->Get3D2();  // src: GUESS (low)
        if (inner->AsNode())
            BSTArray_int_PushBackUnique((int**)(char*)&this->loadedData->animatedRefs, key);
        float dist = obj->data.objectReference->GetBoundRadius();  // src: GUESS (low)
        if (dist > 3000.0f) {
            LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (medium) lighting template
            int formKey = *key;  // src: GUESS (low)
            if (formKey) {
                if (tmpl->largeAnimatedRefs) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1402c24e0_cur* node = (Struct_1402c24e0_cur*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) list node
                    Struct_1402d9100_nodeRef* nodeRef = (Struct_1402d9100_nodeRef*)node;  // src: GUESS (low)
                    if (node) {
                        node->largeAnimatedRefs = tmpl->largeAnimatedRefs;
                        node->next = 0;
                    } else {
                        nodeRef = 0;
                    }
                    *(char**)&nodeRef->nextLargeAnimatedRef = (char*)tmpl->nextLargeAnimatedRef;
                    tmpl->nextLargeAnimatedRef = nodeRef;
                    formKey = *key;
                }
                tmpl->largeAnimatedRefs = formKey;
            }
        }
    }
    if (obj) {
        long prevRefs = _InterlockedExchangeAdd((long*)&obj->_refCount, -1);  // src: GUESS (medium) refcount before release
        if (((prevRefs - 1) & 0x3FF) == 0)
            ((BSHandleRefObject*)&(((Struct_1402d9100_obj_2*)obj)->handleRef))->DeleteThis();
    }
    return tag.old;
}

// sub_1402da2e0  name: TESObjectCELL::UpdateAllDecals  // src: GUESS (confidence: medium) (builds UpdateAllDecalsRefFunctor and passes it to VisitLightingRefs, then destroys it)
// sub_1402da2e0: builds a UpdateAllDecalsRefFunctor vtable-holding local, calls sub_1402bfd50(a1,&f) then sub_1402bfca0(&f).
void TESObjectCELL::UpdateAllDecals() {
    SKD_FN(1402da2e0);
    try {
        // functor local is initialised from the vtable global
        void* functor = UpdateAllDecalsRefFunctor_vftable;  // src: GUESS (medium)
        this->VisitLightingRefs(&functor);
        TESObjectCELL_IDecalRefFunctor_dtor(&functor);
    } catch (...) {
        throw;
    }
}

// sub_1402da320  name: TESObjectCELL::VisitDecalRefs  // src: GUESS (confidence: medium) (passes a functor guard to VisitLightingRefs; comment says decal functors; saves and restores global )
// Applies all decal ref functors under the global state flags, then runs the functor's cleanup.
void TESObjectCELL::VisitDecalRefs() {
    SKD_FN(1402da320);
    unsigned char savedFlags = g_SetGlobal_4df40_flag;  // src: GUESS (medium) global state saved before the pass
    SetGlobal_4df40(1);
    DecalGuard guard;  // src: GUESS (medium) RAII cleanup for the functor
    this->VisitLightingRefs(&guard.vt);
    TES* state = g_tes;  // src: GUESS (low) global state block
    if (state->runningCellTests || state->runningCellTests2)
        BGSDecalManager_FlushPendingSimpleDecals(BGSDecalManager_pInstance);
    SetGlobal_4df40(savedFlags);
}

// sub_1402dac90  name: TESObjectCELL::AttachMultiBoundNodes  // src: LE_MAP (?AttachMultiBoundNodes@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402dac90: iterates cell map entries and dispatches vfunc +0x1A8 for entries with null +0x30
void TESObjectCELL::AttachMultiBoundNodes() {
    SKD_FN(1402dac90);
    TagScope_1402dac90 tag(0x6A);  // src: GUESS (medium)
    NiNode* cell = TESObjectCELL_Get3D(this);  // src: GUESS (medium)
    if (!cell)
        return;
    if (cell->children.size <= 7)
        return;
    Struct_1401eeb10* sub = (Struct_1401eeb10*)*(char**)&cell->children.data;  // src: GUESS (low)
    NiNode* mgr = (NiNode*)sub->unk38;  // src: GUESS (low)
    if (!mgr)
        return;
    LOADED_CELL_DATA* container = this->loadedData;  // src: GUESS (medium)
    if (!container)
        return;

    unsigned idx = 0;  // src: GUESS (medium)
    unsigned cap = container->multiboundRefMapSize;  // src: GUESS (medium)
    Node_1402dac90* cur = nullptr;  // src: GUESS (medium)
    if (cap) {
        Node_1402dac90** buckets = (Node_1402dac90**)container->multiboundRefMapTable;  // src: GUESS (medium)
        while (true) {
            cur = buckets[idx];
            if (cur)
                break;
            ++idx;
            if (idx >= cap) {
                cur = nullptr;
                break;
            }
        }
    }
    if (!cur)
        return;

    do {
        PtrGuard guard;  // src: GUESS (medium)
        LOADED_CELL_DATA* cont = this->loadedData;  // src: GUESS (medium)
        RefObj_1402dac90* obj = cur->val;  // src: GUESS (medium)
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
            guard.p = obj;
        }
        if (cur->next) {
            cur = cur->next;
        } else {
            unsigned k = cur->key;  // src: GUESS (medium)
            void* tbl = &cont->multiboundRefMap;  // src: GUESS (medium)
            unsigned bucket = ((unsigned int (*)(void*, unsigned int*))(*(NiTMapBase_vtbl**)tbl)->KeyToHashIndex)(tbl, &k) + 1;  // src: GUESS (low)
            unsigned c = cont->multiboundRefMapSize;  // src: GUESS (medium)
            if (bucket >= c) {
                cur = nullptr;
            } else {
                Node_1402dac90** b = (Node_1402dac90**)cont->multiboundRefMapTable;  // src: GUESS (medium)
                while (true) {
                    cur = b[bucket];
                    if (cur)
                        break;
                    ++bucket;
                    if (bucket >= c) {
                        cur = nullptr;
                        break;
                    }
                }
            }
        }
        if (obj && !obj->field30) {
            mgr->AttachChild((NiAVObject*)obj, true);
        }
    } while (cur);
}

// sub_1402daf50  name: TESForm::Reset  // src: GUESS (confidence: low) (calls two helpers on self then tail-returns one; zeroed flag passed to member at +0x90 suggests a re)
// sub_1402daf50: calls sub_1402cbed0, then sub_1402dbbe0 on a1+0x90 with a zeroed byte, then tail-calls sub_1402cbef0.
unsigned TESObjectCELL::Reset() {
    SKD_FN(1402daf50);
    char zeroByte;  // src: GUESS (medium)
    Opaque_1402daf50_zeroByteRef* zeroByteRef;  // src: GUESS (medium)
    ((void (*)(char* self /* src: GUESS (medium) */))TESObjectCELL_Lock)((char*)this);
    // passes a pointer to a zeroed byte, so the callee receives a flag by reference
    zeroByte = 0;
    zeroByteRef = (Opaque_1402daf50_zeroByteRef*)&zeroByte;
    sub_1402dbbe0((char*)SCATTER_BODY(&this->references), (char**)&zeroByteRef);
    return BSRecursiveLock_Unlock_cbef0(this);
}

// sub_1402db280  name: TESObjectCELL::FindFirstReferenceOfBaseByName  // src: GUESS (confidence: medium) (looks up form by name, RTTI-casts it, runs the cell find-reference callee under lock, releases refco)
void* TESObjectCELL::FindFirstReferenceOfBaseByName(const char* name /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1402db280);
    try {
        TESForm* form = TESForm_GetFormByEditorID(name);  // TESForm::GetFormByEditorID // src: GUESS (medium)
        Opaque_1402db280_casted* casted = (Opaque_1402db280_casted*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObject_TypeDescriptor, 0);  // RTDynamicCast // src: GUESS (medium)
        if (!casted)
            return casted;  // src: GUESS (low)
        char flagCopy = flag;  // src: GUESS (low)
        void* castedPtr = casted;  // src: GUESS (low)
        void* resultObj = 0;  // src: GUESS (low)
        TESObjectCELL_Lock((char*)this);  // lock
        void* argPack[3];  // src: GUESS (low)
        argPack[0] = &resultObj;
        argPack[1] = &castedPtr;
        argPack[2] = &flagCopy;
        void* argList[2];  // src: GUESS (low)
        argList[0] = argPack;
        TESObjectCELL_FindFirstReferenceOfBase((char*)SCATTER_BODY(&this->references), (char***)argList);  // TESObjectCELL_FindFirstReferenceOfBase
        BSRecursiveLock_Unlock_cbef0(this);  // BSRecursiveLock::Unlock
        Struct_1402db280_refObj* refObj = (Struct_1402db280_refObj*)resultObj;  // src: GUESS (low)
        if (refObj) {
            NiRefObject* obj = (NiRefObject*)&refObj->handleRef;  // src: GUESS (low)
            volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (medium)
            long oldCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
            if (((oldCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
        return refObj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1402db380  name: TESObjectCELL::GetFirstReferenceOfBase  // src: GUESS (confidence: medium) (calls TESObjectCELL_FindFirstReferenceOfBase on self+0x90 with form and flag, then releases the refc)
char* TESObjectCELL::GetFirstReferenceOfBase(void* form /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1402db380);
    void* result = 0;  // src: GUESS (medium)
    void* argSlots[3];  // src: GUESS (low)
    void* argRef[2];  // src: GUESS (low)
    Struct_1402db380_found* found = 0;  // src: GUESS (medium)
    argRef[1] = (void*)(long long)-2;
    result = 0;
    if (form) {
        ((void (*)(char* self /* src: GUESS (medium) */))TESObjectCELL_Lock)((char*)this);
        argSlots[0] = &result;
        argSlots[1] = &form;
        argSlots[2] = &flag;
        argRef[0] = argSlots;
        TESObjectCELL_FindFirstReferenceOfBase((char*)SCATTER_BODY(&this->references), (char***)argRef);
        BSRecursiveLock_Unlock_cbef0(this);
        found = (Struct_1402db380_found*)result;
    }
    if (found) {
        int prevCount = _InterlockedExchangeAdd((volatile long*)&found->refCount, -1);  // src: GUESS (low)
        if (((prevCount - 1) & 0x3ff) == 0)
            ((NiRefObject*)&found->handleRef)->DeleteThis();
    }
    return (char*)found;  // src: GUESS (low)
}

// sub_1402db430  name: TESForm::GetLockedChildRef  // src: GUESS (confidence: low) (locks self, queries subobject at +0x90 with two flag bytes, returns a refcounted object after releas)
// Builds a 3-pointer arg table on the stack, calls sub_1402dbd40 on this+0x90, then releases the returned refcounted object.
long long TESObjectCELL::GetLockedChildRef(char valueA /* src: GUESS (low) */, char valueB /* src: GUESS (low) */) {
    SKD_FN(1402db430);
    char savedA;  // src: GUESS (low)
    char savedB;  // src: GUESS (low)
    s64 refObj;  // src: GUESS (medium) (filled by callee via first arg table slot)
    void* argTable[4];  // src: GUESS (high) (3 pointers to locals passed by address)
    void** argTablePtr;  // src: GUESS (high)
    savedB = valueB;
    savedA = valueA;
    TESObjectCELL_Lock((char*)this);
    refObj = 0;
    argTable[0] = &refObj;
    argTable[1] = &savedA;
    argTable[2] = &savedB;
    argTablePtr = argTable;
    // ScatterTable_FindRefByBaseFormType, queried on the subobject at +0x90
    sub_1402dbd40((char*)SCATTER_BODY(&this->references), &argTablePtr);
    // BSRecursiveLock::Unlock
    BSRecursiveLock_Unlock_cbef0(this);
    Struct_1402db430_obj* obj = (Struct_1402db430_obj*)refObj;  // src: GUESS (medium) (returned refcounted object)
    if (obj) {
        // Release: refcount at +0x28, object base at +0x20; free via vtable slot 1 when it hits zero.
        NiRefObject* base = (NiRefObject*)&obj->handleRef;  // src: GUESS (medium)
        unsigned oldRefCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium)
        if (((oldRefCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)base)->DeleteThis();
    }
    return (long long)obj;  // src: GUESS (low)
}

// sub_1402dbec0  name: BSScatterTable::RemoveMatchingEntries  // src: GUESS (confidence: medium) (visits table at self+0x90 with predicate, collects matches, unlinks and releases refcounted entries )
// sub_1402dbec0: removes matching refcounted entries from a scatter table using a scrap array and spinlock guard
uint32_t TESObjectCELL::RemoveMatchingEntries(__int64 userData /* src: GUESS (low) */) {
    SKD_FN(1402dbec0);
    SpinLockGuard_1402dbec0 lockGuard((unsigned*)&this->spinLock);

    uint32_t result = 1;
    char flag = 0;
    uint32_t count = (*(clib::BSTScatterTable*)&this->navMeshes).good - this->references.free;

    void* functor[2];
    ScrapArray_1402dbec0 arr;
    arr.allocator = nullptr;
    arr.data = nullptr;
    arr.capacity = 0;
    BSTArrayBase_ctor((char*)&arr.size);

    functor[0] = vtbl_1417efb40;
    functor[1] = &arr;
    BSTArrayBase_InitialReserve(&arr.size, (void***)functor, count, 8);
    functor[0] = vtbl_1417e1408;

    void* ctx[4];
    ctx[0] = &flag;
    ctx[1] = &result;
    ctx[2] = (void*)userData;
    ctx[3] = &arr;
    __int64 ctxPtr = (__int64)ctx;
    TESObjectCELL_ClearReferenceParentCellsIterate((char*)SCATTER_BODY(&this->references), &ctxPtr);

    uint32_t n = arr.size;
    if (n) {
        uint32_t i = 0;
        do {
            uint64_t* elemPtr = &arr.data[i];
            unsigned hash = 0;
            BSCRC32_CRC_8Bytes(&hash, *elemPtr);
            TableEntry_1402dbec0* table = (TableEntry_1402dbec0*)this->references.entries;
            if (table) {
                TableEntry_1402dbec0* slot = &table[hash & ((*(clib::BSTScatterTable*)&this->navMeshes).good - 1)];
                if (slot->next) {
                    TableEntry_1402dbec0* prev = nullptr;
                    while (true) {
                        uint64_t curVal = slot->val;
                        if (curVal == *elemPtr) {
                            TableEntry_1402dbec0* nextEntry = slot->next;
                            TableEntry_1402dbec0* sentinel = (TableEntry_1402dbec0*)(*(clib::BSTScatterTable*)&this->navMeshes).allocPad;
                            if (nextEntry == sentinel) {
                                if (prev) {
                                    prev->next = sentinel;
                                    curVal = slot->val;
                                }
                                slot->next = nullptr;
                                ReleaseEntry((TESObjectREFR*)curVal);
                            } else {
                                slot->next = nullptr;
                                ReleaseEntry((TESObjectREFR*)curVal);
                                if (nextEntry) {
                                    *(__m128i*)slot = _mm_loadu_si128((const __m128i*)nextEntry);
                                } else {
                                    slot->val = 0;
                                    slot->next = nullptr;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                nextEntry->next = nullptr;
                            }
                            ++this->references.free;
                            break;
                        }
                        prev = slot;
                        slot = slot->next;
                        if (slot == (TableEntry_1402dbec0*)(*(clib::BSTScatterTable*)&this->navMeshes).allocPad) {
                            break;
                        }
                    }
                }
            }
            ++i;
            n = arr.size;
        } while (i < n);
    }

    uint32_t ret = result;
    uint64_t* data = arr.data;
    if (data) {
        for (uint32_t j = 0; j < n; ++j) {
            ReleaseEntry((TESObjectREFR*)data[j]);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
        arr.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    return ret;
}
