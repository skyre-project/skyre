// BGSTerrainNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainNode.h
#include "types/Struct_140519810.h"
#include "types/Struct_140519350.h"
#include "types/BGSTerrainManager.h"
#include "types/BGSTerrainNode.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiPoint3.h"
#include "types/Struct_14050aab0.h"
#include "types/TES.h"
#include "types/Struct_140517800.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_1405108c0.h"
#include "types/TerrainLodQuadState.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/BGSDistantObjectBlock.h"
#include "types/Struct_140518070.h"
#include "types/Struct_1405183c0.h"
#include "types/BGSDistantTreeBlock.h"
#include "types/Struct_14051b2f0.h"
#include "types/BGSTerrainChunk.h"
#include "skd_ints.h"
#include "types/Struct_140518bb0.h"
#include "types/Struct_140518fa0.h"
#include "types/BSDistantObjectLargeRefExtraData.h"
#include "types/Struct_140510210.h"
#include "types/Struct_140519530.h"
#include "types/Struct_1405175a0.h"
#include "types/SpatialQuadNode.h"
#include "types/Struct_140518930.h"
#include <math.h>
#include "types/NiObject.h"
#include "types/BSSubIndexTriShape.h"
#include "types/Struct_14051cfc0.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140518ad0_childBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140518ad0_childBase_el {
    unsigned char childNode[0x50];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140517da0_unk08: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140517da0_unk08 {
    unsigned char _pad_0[0x28];
    char* terrainChunk;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140517da0_unk08) == 0x30, "Struct_140517da0_unk08 layout");
}

namespace {
// Struct_1405186a0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405186a0_unk18 {
    unsigned char _pad_0[0x28];
    long long treeBlock;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405186a0_unk18) == 0x30, "Struct_1405186a0_unk18 layout");
}

namespace {
// Struct_140519350_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519350_unk00 {
    unsigned char _pad_0[0x28];
    char* content;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140519350_unk00) == 0x30, "Struct_140519350_unk00 layout");
}

namespace {
// Struct_140519350_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519350_unk08 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_140519350_unk08) == 0xF8, "Struct_140519350_unk08 layout");
}

// BGSTerrainChunk in sub_140519350: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140519350_bodyB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519350_bodyB {
    unsigned char _pad_0[0x8];
    Struct_140519350_unk08* node;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1];
    unsigned char isAttached;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140519350_bodyB) == 0x18, "Struct_140519350_bodyB layout");
}

namespace {
// Struct_140519350_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519350_objA {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519350_objA) == 0x10, "Struct_140519350_objA layout");
}

namespace {
// Struct_140519350_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519350_objB {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519350_objB) == 0x10, "Struct_140519350_objB layout");
}

namespace {
// Struct_140519350_linkC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519350_linkC {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519350_linkC) == 0xF8, "Struct_140519350_linkC layout");
}
extern "C" unsigned int DAT_143203584;
extern "C" unsigned int DAT_143203588;
extern "C" void BGSTerrainChunk_Attach(char* node /* src: GUESS (low) */);  // 1405111e0
extern "C" void BGSTerrainChunk_Show(char* node /* src: GUESS (low) */);  // 1405117e0
extern "C" void BGSTerrainChunk_Hide(char* node /* src: GUESS (low) */);  // 1405117b0
extern "C" int BGSBtrDB_Demand(char* slotPtr /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, unsigned int slotIdx /* src: GUESS (low) */, unsigned short param48 /* src: GUESS (low) */, unsigned short param4A /* src: GUESS (low) */);  // 140510a10
extern "C" int BGSBtoDB_Demand(char* slotPtr /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, unsigned int slotIdx /* src: GUESS (low) */, unsigned short param48 /* src: GUESS (low) */, unsigned short param4A /* src: GUESS (low) */);  // 140504f90
extern "C" void BGSDistantObjectBlock_Attach(char* block /* src: GUESS (low) */);  // 140505710
namespace {
// Struct_140517aa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140517aa0_unk00 {
    unsigned char _pad_0[0x28];
    int segmentedBlockLevel;  // 28  src: GUESS (low) (field of BGSTerrainManager)
    unsigned char _pad_2C[0x74];
    unsigned char lockedLOD[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSTerrainManager)
};
static_assert(sizeof(Struct_140517aa0_unk00) == 0xA8, "Struct_140517aa0_unk00 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int DAT_14320358c;
extern "C" unsigned int DAT_143203590;
extern "C" unsigned BGSBtoDB_Request(long long* a1, char* a2, int a3, short a4, short a5);  // 140504da0
extern "C" bool BGSTerrainNode_UpdateTerrain(Struct_140517800* self, void* aViewPosition, bool abNodeVisibleStrict, bool abNodeVisibleLoose);  // 140517da0
extern "C" bool BGSTerrainNode_UpdateBlocks(Struct_140517800* self, void* a2, bool a3, bool a4, bool a5, bool a6);  // 140518070
extern "C" bool BGSTerrainNode_UpdateTrees(char* self, void* aViewPosition, bool abNodeVisibleStrict, bool abNodeVisibleLoose);  // 1405183c0
extern "C" void BGSTerrainNode_UpdateBlockVisibility(Struct_140517800* self);  // 140518fa0
extern "C" char BGSTerrainNode_CheckNodeVisible(char* self, TESObjectCELL* cell, char a3);  // 140519e30
extern "C" void QueuedHandleSmartPtr_Assign_1a180(void* dstSlot, void* srcSlot);  // 14051a180
// QueuedHandleSmartPtr_Assign_14051a180
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void BGSTerrainNode_Update(Struct_140517800* self, NiPoint3* aViewPos, TESObjectCELL* apCurrentCell, unsigned int aeUpdateWhat);  // 140517aa0
namespace {
// Struct_140517da0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140517da0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned int waterLODLevel;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140517da0_unk00) == 0x24, "Struct_140517da0_unk00 layout");
}
namespace {
struct Struct_140517da0_childSibling;
}
// BGSTerrainChunk in sub_140517da0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140517da0_childSibling: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140517da0_childSibling {
    unsigned char _pad_0[0xF4];
    unsigned char flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F5[0x3];
};
static_assert(sizeof(Struct_140517da0_childSibling) == 0xF8, "Struct_140517da0_childSibling layout");
}
extern "C" float DAT_141b5be14;
extern "C" unsigned char DAT_143203340;
extern "C" char* DAT_143203350;
extern "C" float DAT_143203580;
extern "C" float DAT_143203594;
extern "C" unsigned int BGSBtrDB_Request(void** a1, void** a2, int a3, unsigned short a4, short a5);  // 1405108c0
extern "C" void BGSTerrainNode_UnloadData(Struct_140517800* self, unsigned int aeDataToUnload);  // 1405186a0
extern "C" unsigned long long BGSTerrainNode_UpdateWaterVisibility(Struct_140517800* self, NiNode* node);  // 140518d40
extern "C" void QueuedHandleSmartPtr_Assign_1a3f0(Struct_1405108c0* dst, void* srcSlot);  // 14051a3f0
extern "C" float BGSTerrainNode_GetRangeSq(Struct_140517800* self, float* point);  // 14051a6e0
extern "C" unsigned char BGSTerrainUpdateManager_RequestExistence(char* a, char* b, char* c);  // 14051b540
namespace {
struct TagScope_140517da0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_140517da0(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_140517da0() {
        *p = old;
    }
};
}
namespace {
// Struct_140518070_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518070_owner {
    unsigned char _pad_0[0x8];
    char* context;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x90];
    unsigned char lockedLOD;  // A0  src: GUESS (low) (field of BGSTerrainManager)
    unsigned char _pad_A1[0x3];
    unsigned int mapModeLevel;  // A4  src: GUESS (low)
};
static_assert(sizeof(Struct_140518070_owner) == 0xA8, "Struct_140518070_owner layout");
}
extern "C" float DAT_143203570;
extern "C" float DAT_143203574;
extern "C" float DAT_143203578;
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
namespace {
struct TagScope_140518070 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_140518070(unsigned tag) : p(&core1_tlsAllocTag), old(*p) { *p = tag; }
    __forceinline ~TagScope_140518070() { *p = old; }
};
}
extern "C" void BGSDistantTreeBlock_Detach_Thunk(char* obj);  // 14050b540
extern "C" void BSResourceDeferredQueue_Flush(char* self, unsigned char flag);  // 14050e550
extern "C" void BGSDistantTreeBlock_UpdateTreeVisibility(char* self);  // 14050bc80
extern "C" long long BGSDistantTreeBlock_UpdateShaderProperties(char* self);  // 14050bc00
extern "C" long long BGSBttDB_Request(void* a1, char* a2, int a3, unsigned short a4, short a5);  // 14050aab0
extern "C" void sub_14051a7e0(char* old);
extern "C" float DAT_14320357c;
extern "C" char* DAT_1431f4e38;
namespace {
struct TagScope_1405183c0 {
    unsigned old;
    __forceinline TagScope_1405183c0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1405183c0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1405186a0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405186a0_holder {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405186a0_holder) == 0x10, "Struct_1405186a0_holder layout");
}
namespace {
// Struct_1405186a0_holder3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405186a0_holder3 {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405186a0_holder3) == 0x10, "Struct_1405186a0_holder3 layout");
}
extern "C" void BSResource_ReleaseEntry_09980(char* holder /* src: GUESS (low) */);  // 140509980
extern "C" void BSResource_ReleaseEntryRef_14e00(char* holder /* src: GUESS (low) */);  // 140514e00
namespace {

struct TagScope_1405186a0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1405186a0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1405186a0() {
        *slot = old;
    }
};

}
// sub_140518ad0: recursive lookup over a1 (self, two cached slots, then up to 4 child records at +0x30 stride 0x50)
// Opaque_140518ad0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140518ad0_child;
namespace {
// Struct_140518ad0_cachedSlot8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140518ad0_cachedSlot8 {
    unsigned char _pad_0[0xC];
    unsigned int handleState;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140518ad0_cachedSlot8) == 0x10, "Struct_140518ad0_cachedSlot8 layout");
}
namespace {
// Struct_140518ad0_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140518ad0_self::unk08; class not known)
struct Struct_140518ad0_self_unk08 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140518ad0_self_unk08) == 0x30, "Struct_140518ad0_self_unk08 layout");
}
namespace {
// Struct_140518ad0_self_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140518ad0_self::unk20; class not known)
struct Struct_140518ad0_self_unk20 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140518ad0_self_unk20) == 0x30, "Struct_140518ad0_self_unk20 layout");
}
namespace {
// Struct_140518ad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSTerrainNode at the same offsets
struct Struct_140518ad0_self {
    unsigned char _pad_0[0x8];
    Struct_140518ad0_self_unk08* chunkHandle;  // 08
    unsigned char _pad_10[0x10];
    Struct_140518ad0_self_unk20* mapChunkHandle;  // 20
    unsigned char _pad_28[0x8];
    void* children;  // 30  // src: FO4_PDB (confidence: medium) (BGSTerrainNode::pChildren)
    unsigned char _pad_38[0x8];
    unsigned int nodeState;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140518ad0_self) == 0x48, "Struct_140518ad0_self layout");
}
extern "C" bool BGSTerrainNode_GetPointIsInNode(char* self, float* point);  // 140518a30
extern "C" long long BGSTerrainNode_GetChunkForPoint(Struct_140518ad0_self* self, float* aPoint, unsigned char abMapChunk);
namespace {
// Struct_140518bb0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518bb0_vtable {
    unsigned char _pad_0[0x2C];
    unsigned int treeLODLevel;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140518bb0_vtable) == 0x30, "Struct_140518bb0_vtable layout");
}
namespace {
// Struct_140518bb0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518bb0_unk18 {
    unsigned char _pad_0[0x28];
    long long treeBlock;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140518bb0_unk18) == 0x30, "Struct_140518bb0_unk18 layout");
}
extern "C" long long BGSTerrainNode_GetTreeBlockForPoint(Struct_140517800* node /* src: GUESS (low) */, float* point /* src: GUESS (low) */);  // 140518bb0
extern "C" long long BGSTerrainNode_GetNodeForPoint(Struct_140517800* self, long long aPoint, unsigned auiLevel);  // 140518c90
namespace {
// Struct_140518fa0_unk160_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518fa0_unk160_el {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140518fa0_unk160_el) == 0x14, "Struct_140518fa0_unk160_el layout");
}
extern "C" bool TESWorldSpace_IsGridCellLoaded(void* a1, int gridX, int gridY);  // 140291cf0
extern "C" bool TESObjectCELL_QCanHideLOD(TESObjectCELL* self);  // 1402c5ce0
extern "C" unsigned int GetNumSegments(char* a);  // 14051a6c0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSSubIndexTriShape_ResetSegmentTable(char* a);  // 140ff6780
extern "C" void BSSubIndexTriShape_UpdateSegmentActiveFlag(char* a, unsigned int b);  // 140ff6800
extern "C" void sub_140ff6830(char* a, char* b);
extern "C" void sub_140ff6850(char* a);
extern "C" BSDistantObjectLargeRefExtraData* BSSubIndexTriShape_GetDistantObjectLargeRefExtraData(char* self);  // 140ff6da0
extern "C" unsigned int DAT_1431df4d0[];
extern "C" __declspec(thread) unsigned char tls_flag_5d8;
namespace {
struct ReadLockGuard {
    unsigned int* lock;
    __forceinline ReadLockGuard(unsigned int* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct ScatterEntry {
    unsigned int key;
    unsigned int pad;
    void* val;
    ScatterEntry* next;
};
}
namespace {
// Struct_140519530_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519530_unk08_2 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519530_unk08_2) == 0xF8, "Struct_140519530_unk08_2 layout");
}
namespace {
// Struct_140519530_child08: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_child08 {
    unsigned char _pad_0[0x21];
    unsigned char isAttached[0x7];  // 21  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140519530_child08) == 0x28, "Struct_140519530_child08 layout");
}
namespace {
// Struct_140519530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519530_unk00 {
    unsigned char _pad_0[0x28];
    char* content;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140519530_unk00) == 0x30, "Struct_140519530_unk00 layout");
}
namespace {
// Struct_140519530_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519530_unk28 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140519530_unk28) == 0x10, "Struct_140519530_unk28 layout");
}
namespace {
// Struct_140519530_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519530_unk08 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_140519530_unk08) == 0xF8, "Struct_140519530_unk08 layout");
}
namespace {
// Struct_140519530_child10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_child10 {
    unsigned char _pad_0[0x8];
    Struct_140519530_unk08* node;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1];
    unsigned char isAttached[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140519530_child10) == 0x18, "Struct_140519530_child10 layout");
}
namespace {
// Struct_140519530_slot20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_slot20 {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519530_slot20) == 0x10, "Struct_140519530_slot20 layout");
}
namespace {
// Struct_140519530_slot20Again: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_slot20Again {
    unsigned char _pad_0[0x28];
    char* content;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140519530_slot20Again) == 0x30, "Struct_140519530_slot20Again layout");
}
namespace {
// Struct_140519530_slot28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_slot28 {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519530_slot28) == 0x10, "Struct_140519530_slot28 layout");
}
namespace {
// Struct_140519530_slot28Again: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519530_slot28Again {
    unsigned char _pad_0[0x28];
    Struct_140519530_unk28* content;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140519530_slot28Again) == 0x30, "Struct_140519530_slot28Again layout");
}
extern "C" void BGSTerrainChunk_Detach(char* a);  // 140511400
extern "C" void BGSDistantObjectBlock_Detach(char* a);  // 1405055f0
namespace {
// Struct_1405196a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405196a0_node {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405196a0_node) == 0x10, "Struct_1405196a0_node layout");
}
namespace {
// Struct_1405196a0_typeInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405196a0_typeInfo {
    unsigned char _pad_0[0x20];
    unsigned int minLevel;  // 20  src: GUESS (low) (field of BGSTerrainManager)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1405196a0_typeInfo) == 0x28, "Struct_1405196a0_typeInfo layout");
}
extern "C" long long BGSTerrainNode_LoadMapData(Struct_140510210* record /* src: GUESS (medium) */);  // 1405196a0
namespace {
// Struct_140519810_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140519810_unk00 {
    unsigned char _pad_0[0x28];
    char* content;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140519810_unk00) == 0x30, "Struct_140519810_unk00 layout");
}
namespace {
struct Struct_140519810_slot2Data;
}
namespace {
// Struct_140519810_slot2Target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519810_slot2Target {
    unsigned char _pad_0[0x8];
    Struct_140519810_slot2Data* node;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140519810_slot2Target) == 0x10, "Struct_140519810_slot2Target layout");
}
namespace {
// Struct_140519810_slot2Data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519810_slot2Data {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519810_slot2Data) == 0xF8, "Struct_140519810_slot2Data layout");
}
namespace {
// Struct_140519810_slot3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519810_slot3 {
    unsigned char _pad_0[0xC];
    unsigned int stateRefCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519810_slot3) == 0x10, "Struct_140519810_slot3 layout");
}
extern "C" void sub_14050bf50(char* a, unsigned char b);
extern "C" long long BGSTerrainNode_Show(BGSTerrainNode*, unsigned char flag);  // 140519810
namespace {
// Struct_1405175a0_children: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405175a0_children {
    unsigned char _pad_0[0x50];
    unsigned char farYChild[0x50];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char farXChild[0x50];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char farCornerChild[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
}
namespace {
// Struct_1405175a0_leaf_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405175a0_leaf_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1405175a0_own: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405175a0_own {
    unsigned char _pad_0[0x1C];
    unsigned int maxLevel;                 // 1C  src: GUESS (low) (field of BGSTerrainManager)
    unsigned int minLevel;                 // 20  src: GUESS (low) (field of BGSTerrainManager)
    unsigned char _pad_24[0xA4];
    unsigned int nodeCount;  // C8  // src: FO4_PDB (confidence: medium) (BGSTerrainManager::uiNodeCount)
    unsigned char _pad_CC[0x4];
};
}
struct IAllocatorFunctor;
extern "C" SpatialQuadNode* BGSTerrainManager_AllotChildNodes(BGSTerrainManager* owner);  // 140517290
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct TagScope_1405175a0 {
    unsigned old;
    __forceinline TagScope_1405175a0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1405175a0() { core1_tlsAllocTag = old; }
};
}
namespace {
struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() {}
};
}
namespace {
// Struct_140517800_ReleaseHandle_mgr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140517800_ReleaseHandle_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_140517800_ReleaseHandle_mgr) == 0x22C, "Struct_140517800_ReleaseHandle_mgr layout");
}
namespace {
// Struct_140517800_handles: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140517800_handles {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140517800_handles) == 0x30, "Struct_140517800_handles layout");
}
extern "C" char* DAT_1431eeb80;
extern "C" char* DAT_1431fd0e8;
extern "C" char BSResource_EntryQueue_Push(char* pool, char* obj, unsigned n);  // 140509820
extern "C" char BSResource_EntryQueue_Push_14ca0(char* pool, char* obj, unsigned n);  // 140514ca0
extern "C" char BSResource_PushDeferredRelease(char* pool, char* obj, unsigned n);  // 14050f110
// 14050f110
namespace {
typedef char (*PoolFn)(char*, char*, unsigned);

// Drops one reference on obj; the last reference is handed to the manager's pool.
__forceinline char ReleaseHandle(Struct_140518070* obj /* src: GUESS (medium) */, Struct_140517800_ReleaseHandle_mgr* mgr /* src: GUESS (medium) */,
                                 PoolFn fn /* src: GUESS (medium) */, char result /* src: GUESS (low) */) {
    long cur = obj->stateRefCount;
    for (;;) {
        long seen = cur;  // src: GUESS (medium)
        if (cur == 0x30000001) {
            cur = _InterlockedCompareExchange((volatile long*)&obj->stateRefCount, 0x40000000, 0x30000001);
            if (cur == 0x30000001)
                break;
        } else {
            cur = _InterlockedCompareExchange((volatile long*)&obj->stateRefCount, cur - 1, cur);
            if (cur == seen)
                return 1;
        }
    }
    return fn((char*)mgr->unk1F8, (char*)obj, (unsigned)mgr->unk228 + 1);
}
}
namespace {
// Struct_140518d40_segmentData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518d40_segmentData_el {
    unsigned char _pad_0[0x4];
    unsigned int primitiveCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140518d40_segmentData_el) == 0x14, "Struct_140518d40_segmentData_el layout");
}
namespace {
// Struct_140518d40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140518d40_unk00 {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8;  // 5D8
};
static_assert(sizeof(Struct_140518d40_unk00) == 0x5D9, "Struct_140518d40_unk00 layout");
}
namespace {
// Struct_140518d40_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140518d40_tlsSlot {
    Struct_140518d40_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140518d40_tlsSlot) == 0x8, "Struct_140518d40_tlsSlot layout");
}
namespace {
// Struct_140518d40_cacheRoot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140518d40_cacheRoot {
    unsigned char _pad_0[0x64];
    unsigned int unk64;  // 64
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_140518d40_cacheRoot) == 0x88, "Struct_140518d40_cacheRoot layout");
}
namespace {
// Struct_140518d40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140518d40_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cacheEntry;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140518d40_entry) == 0x18, "Struct_140518d40_entry layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
// BGSTerrainManager in sub_140519970: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" bool BGSTerrainNode_CheckBoxOnPositiveSideOfLine(void*, void*, void*, void*);  // 14051a070
struct TESWorldSpace;
struct TES;
// Opaque_140519cf0_probe: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140519cf0_probe;
struct TESObjectCELL;
namespace {
// Struct_140519e30_v12_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140519e30_v12::unk00; class not known)
struct Struct_140519e30_v12_unk00 {
    unsigned char _pad_0[0x5D8];
    char unk5D8;  // 5D8
};
static_assert(sizeof(Struct_140519e30_v12_unk00) == 0x5D9, "Struct_140519e30_v12_unk00 layout");
}
namespace {
// Struct_140519e30_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140519e30_v12 {
    Struct_140519e30_v12_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519e30_v12) == 0x8, "Struct_140519e30_v12 layout");
}
namespace {
// Struct_140519e30_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140519e30_v19 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cell;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140519e30_v19) == 0x18, "Struct_140519e30_v19 layout");
}
extern "C" char DAT_1420b3369;
extern "C" char DAT_143203341;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* a, void* b, void* c);  // 1402bc660
extern "C" unsigned long long TESObjectCELL_GetVisibilityData(TESObjectCELL* p);  // 1402cb250
extern "C" unsigned char BitArray_TestRecordBit(void* a, void* b);  // 14051cfc0
// Opaque_14051a070_packedDir: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051a070_packedDir;

// sub_140519350  name: BGSTerrainNode::SetMapMode  // src: LE_MAP (?SetMapMode@BGSTerrainNode@@QAEXXZ, matched by call graph: the one unmatched caller of a matched callee)
// Recursive update of object state flags/slots and its four 0x50-byte child records.
long long BGSTerrainNode::Update() {
    SKD_FN(140519350);
    unsigned int stateFlags = this->nodeState;  // src: GUESS (medium)
    unsigned int slotA = (stateFlags >> 0x15) & 0x3FC;  // src: GUESS (medium)
    if (slotA != g_BGSTerrainNode_int || (stateFlags & 0x10) != 0) {
        Struct_140519350* linkA = (Struct_140519350*)this->chunkHandle.unk00;  // src: GUESS (medium)
        if (linkA) {
            if (((linkA->refCountAndState & 0x70000000u) + 0xD0000000u & 0xEFFFFFFFu) == 0) {
                BGSTerrainChunk* bodyA = (BGSTerrainChunk*)((Struct_140519350_unk00*)this->chunkHandle.unk00)->content;  // src: GUESS (medium)
                if (bodyA->attached)
                    BGSTerrainChunk_Hide((char*)bodyA);
            }
        }
    } else {
        if (!this->mapChunkHandle.unk00 &&
            BGSBtrDB_Demand((char*)&this->mapChunkHandle, (char*)this, slotA, this->baseCellX, this->baseCellY) == 1) {
            this->nodeState &= 0xFFFFFFF1u;
            this->nodeState |= 0x10u;
        }
        Struct_140519350_objA* objA = (Struct_140519350_objA*)this->mapChunkHandle.unk00;  // src: GUESS (medium)
        if (objA && (((objA->stateRefCount & 0x70000000u) + 0xD0000000u & 0xEFFFFFFFu) == 0)) {
            BGSTerrainChunk_Attach(((Struct_140519350_unk00*)this->mapChunkHandle.unk00)->content);
            BGSTerrainChunk_Show(((Struct_140519350_unk00*)this->mapChunkHandle.unk00)->content);
        }
    }
    unsigned int stateFlags2 = this->nodeState;  // src: GUESS (medium)
    unsigned int slotB = (stateFlags2 >> 0x15) & 0x3FC;  // src: GUESS (medium)
    if (slotB != g_BGSTerrainNode_int_2 || (stateFlags2 & 0x100) != 0) {
        Struct_140519810* linkB = (Struct_140519810*)this->blockHandle.unk00;  // src: GUESS (medium)
        if (linkB) {
            if (((linkB->refCountAndState & 0x70000000u) + 0xD0000000u & 0xEFFFFFFFu) == 0) {
                Struct_140519350_bodyB* bodyB = (Struct_140519350_bodyB*)((Struct_140519350_unk00*)this->blockHandle.unk00)->content;  // src: GUESS (medium)
                if (bodyB->isAttached)
                    (bodyB->node)->unkF4 |= 1u;
            }
        }
    } else {
        if (!this->mapBlockHandle.unk00 &&
            BGSBtoDB_Demand((char*)&this->mapBlockHandle, (char*)this, slotB, this->baseCellX, this->baseCellY) == 1) {
            this->nodeState &= 0xFFFFFF1Fu;
            this->nodeState |= 0x100u;
        }
        Struct_140519350_objB* objB = (Struct_140519350_objB*)this->mapBlockHandle.unk00;  // src: GUESS (medium)
        if (objB && (((objB->stateRefCount & 0x70000000u) + 0xD0000000u & 0xEFFFFFFFu) == 0)) {
            BGSDistantObjectBlock_Attach(((Struct_140519350_unk00*)this->mapBlockHandle.unk00)->content);
            Struct_140519350_linkC* linkC = (Struct_140519350_linkC*)*(char**)(((Struct_140519350_unk00*)this->mapBlockHandle.unk00)->content + 8);  // src: GUESS (medium)
            linkC->flags &= ~1u;
        }
    }
    long long ret = (long long)this->manager;  // src: GUESS (medium)
    if (((this->nodeState >> 0x15) & 0x3FCu) > this->manager->minLevel) {
        unsigned long long childIdx = 0;  // src: GUESS (medium)
        do {
            char* children = (char*)this->children;  // src: GUESS (medium)
            if (children) {
                BGSTerrainNode* child = (BGSTerrainNode*)(children + 0x50 * childIdx);  // src: GUESS (medium)
                if (child)
                    ret = child->Update();  // src: GUESS (low)
            }
            childIdx = (unsigned int)(childIdx + 1);
        } while ((unsigned int)childIdx < 4);
    }
    return ret;  // src: GUESS (low)
}

// sub_140517aa0  name: BGSTerrainNode::Update  // src: LE_MAP (?Update@BGSTerrainNode@@QAEXABVNiPoint3@@PAVTESObjectCELL@@I@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140517aa0: quadtree node bounds test, residency update, and recursive traversal
void BGSTerrainNode::Update(NiPoint3* aViewPos /* src: FO4_PDB */ /* name src: FO4_PDB */, TESObjectCELL* apCurrentCell /* name src: FO4_PDB */, unsigned int aeUpdateWhat /* name src: FO4_PDB */) {
    SKD_FN(140517aa0);
    Struct_140517800* self /* src: GUESS (medium) */ = (Struct_140517800*)this;
    Struct_14050aab0* owner = (Struct_14050aab0*)self->manager;  // src: GUESS (low)
    if (owner->unk00 != 0)
        return;

    unsigned int flags = self->nodeState;
    int span = (flags >> 0x15) & 0x3FC;  // src: GUESS (medium)

    TES* camera = g_tes;  // src: GUESS (medium)
    unsigned int range1 = g_BGSTerrainNode_int_3;  // src: GUESS (medium)
    int minX1 = camera->currentGridX - (int)(range1 >> 1);  // src: GUESS (low)
    int minY1 = camera->currentGridY - (int)(range1 >> 1);  // src: GUESS (low)
    int nodeX = self->baseCellX;  // src: GUESS (medium)

    if ((int)(range1 + minX1) >= nodeX && minX1 <= nodeX + span) {
        int nodeY = self->baseCellY;  // src: GUESS (medium)
        if ((int)(range1 + minY1) >= nodeY && minY1 <= nodeY + span) {
            flags |= 0x4000u;
            goto set_flag1;
        }
    }
    flags &= ~0x4000u;

set_flag1:
    self->nodeState = flags;

    camera = g_tes;
    unsigned int range2 = g_BGSTerrainNode_int_4;  // src: GUESS (medium)
    int minX2 = camera->currentGridX - (int)(range2 >> 1);  // src: GUESS (low)
    int minY2 = camera->currentGridY - (int)(range2 >> 1);  // src: GUESS (low)

    if ((int)(range2 + minX2) >= nodeX && minX2 <= nodeX + span) {
        int nodeY = self->baseCellY;  // src: GUESS (medium)
        if ((int)(range2 + minY2) >= nodeY && minY2 <= nodeY + span) {
            flags |= 0x8000u;
            goto set_flag2;
        }
    }
    flags &= ~0x8000u;

set_flag2:
    self->nodeState = flags;

    unsigned int nextMask = 0;  // src: GUESS (medium)
    bool vis0;  // src: GUESS (low)
    bool vis1;  // src: GUESS (low)
    if (apCurrentCell) {
        vis0 = BGSTerrainNode_CheckNodeVisible((char*)self, apCurrentCell, 0) != 0;
        vis1 = BGSTerrainNode_CheckNodeVisible((char*)self, apCurrentCell, 1) != 0;
    } else {
        vis0 = true;
        vis1 = true;
    }

    if (aeUpdateWhat == 0x20) {
        if ((self->nodeState & 0x8000u) != 0) {
            TagScope scope(0x58);
            unsigned int curFlags = self->nodeState;  // src: GUESS (medium)
            int curSpan = (curFlags >> 0x15) & 0x3FC;  // src: GUESS (medium)
            if ((curFlags & 0x100u) == 0) {
                if (curSpan == ((Struct_140517aa0_unk00*)self->manager)->segmentedBlockLevel)
                    BGSTerrainNode_UpdateBlockVisibility(self);
                if (curSpan == (g_BGSTerrainNode_int_2) && self->mapBlockHandle == nullptr) {
                    if (self->blockHandle != nullptr)
                        QueuedHandleSmartPtr_Assign_1a180(&self->mapBlockHandle, &self->blockHandle);
                    else
                        BGSBtoDB_Request((long long*)&self->mapBlockHandle, (char*)self, curSpan, self->baseCellX, self->baseCellY);
                }
            }
        }
        return;
    }

    // Owner flag forces both visibility bits on
    if (*((char*)((Struct_140517aa0_unk00*)self->manager)->lockedLOD) != 0) {
        vis0 = true;
        vis1 = true;
    }

    if ((aeUpdateWhat & 1) != 0) {
        if (BGSTerrainNode_UpdateTerrain(self, aViewPos, vis1, vis0))
            nextMask = 1;
    }

    bool bit1 = ((aeUpdateWhat >> 1) & 1) != 0;  // src: GUESS (medium)
    bool bit5 = ((aeUpdateWhat >> 5) & 1) != 0;  // src: GUESS (medium)
    if (bit1 || bit5) {
        if (BGSTerrainNode_UpdateBlocks(self, aViewPos, vis1, vis0, bit1, bit5)) {
            if (bit1)
                nextMask |= 2;
            if (bit5)
                nextMask |= 0x20;
        }
    }

    if ((aeUpdateWhat & 4) != 0) {
        if (BGSTerrainNode_UpdateTrees((char*)self, aViewPos, vis1, vis0))
            nextMask |= 4;
    }

    if (nextMask != 0) {
        for (int i = 0; i < 4; ++i) {  // src: GUESS (medium)
            char* children = (char*)self->children;  // src: GUESS (medium)
            if (children) {
                Struct_140517800* child = &((Struct_140517800*)children)[i];  // src: GUESS (medium)
                if (child)
                    BGSTerrainNode_Update(child, aViewPos, apCurrentCell, nextMask);
            }
        }
    }
}

// sub_140517da0  name: BGSTerrainNode::UpdateTerrain  // src: LE_MAP (?UpdateTerrain@BGSTerrainNode@@QAE_NABVNiPoint3@@_N1@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140517da0: updates quadtree/terrain node state, visibility, and child blocks
bool BGSTerrainNode::UpdateTerrain(float* aViewPosition /* name src: FO4_PDB */, bool abNodeVisibleStrict /* name src: FO4_PDB */, bool abNodeVisibleLoose /* name src: FO4_PDB */) {
    SKD_FN(140517da0);
    Struct_140517800* self /* src: GUESS (medium) */ = (Struct_140517800*)this;
    TagScope_140517da0 scope(0x56);  // src: GUESS (medium)
    bool result = false;  // src: GUESS (high)
    unsigned int nodeFlags = self->nodeState;  // src: GUESS (medium)
    unsigned int lodLevel = (nodeFlags >> 21) & 0x3FC;  // src: GUESS (medium)

    if ((unsigned char)(nodeFlags >> 4) & 1) {
        return false;
    }

    if (!abNodeVisibleLoose && lodLevel != g_BGSTerrainNode_int) {
        if ((nodeFlags & 0xC) != 0) {
            if ((nodeFlags & 1) == 0) {
                BGSTerrainNode_UnloadData(self, 1);
            }
            for (int i = 0; i < 4; ++i) {  // src: GUESS (high)
                char* block = (char*)self->children;  // src: GUESS (medium)
                if (block) {
                    BGSTerrainNode* entry = &((BGSTerrainNode*)block)[(long long)i];  // src: GUESS (medium)
                    if (entry) {
                        entry->UnloadDataRecurse(1);
                    }
                }
            }
        }
        return false;
    }

    if (lodLevel > g_BGSTerrainNode_int) {
        result = (BGSTerrainManager_bLoadScreen != 0);
    }

    bool forceVisible = (nodeFlags & 1) != 0;  // src: GUESS (low)
    TerrainLodQuadState* owner = (TerrainLodQuadState*)self->manager;  // src: GUESS (low)
    bool needsUpdate;  // src: GUESS (medium)
    if (lodLevel == owner->minLODLevel) {
        needsUpdate = false;
    } else if (owner->flags != 0) {
        needsUpdate = (lodLevel != owner->forcedLODLevel);
    } else if ((unsigned char)(nodeFlags >> 14) & 1) {
        needsUpdate = true;
    } else {
        float scale = BGSTerrainNode_fCellWidth;  // src: GUESS (low)
        float x = (float)(self->baseCellX) * scale;  // src: GUESS (low)
        float y = (float)(self->baseCellY) * scale;  // src: GUESS (low)
        float half = (float)lodLevel * scale * kFloat_0p5_copy3;  // src: GUESS (low)
        float dy = (y + half) - y;  // src: GUESS (low)
        float dx = (x + half) - x;  // src: GUESS (low)
        float distSq = dx * dx + dy * dy;  // src: GUESS (low)
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (low)
        float distScaled = g_BGSTerrainNode_float_3 * dist;  // src: GUESS (low)
        float thresh = BGSTerrainNode_GetRangeSq(self, aViewPosition);  // src: GUESS (low)
        needsUpdate = (distScaled * distScaled) > thresh;
    }

    if (forceVisible || needsUpdate) {
        result = true;
    } else if ((nodeFlags & 0x7F800000) <= 0x04000000 && self->chunkHandle == nullptr) {
        int one = 1;  // src: GUESS (low)
        BGSTerrainUpdateManager_RequestExistence(BGSTerrainManager_pUpdateManager, (char*)self, (char*)&one);
        nodeFlags = self->nodeState;
    }

    if ((unsigned char)(nodeFlags >> 2) & 1) {
        BGSTerrainChunk* childBlock = (BGSTerrainChunk*)((Struct_140517da0_unk08*)self->chunkHandle)->terrainChunk;  // src: GUESS (low)
        NiNode* childHead = (NiNode*)childBlock->waterNode;  // src: GUESS (low)
        if (childHead && lodLevel == ((Struct_140517da0_unk00*)self->manager)->waterLODLevel) {
            BGSTerrainNode_UpdateWaterVisibility(self, childHead);
        }
        Struct_140517da0_childSibling* childSibling = (Struct_140517da0_childSibling*)childBlock->landMesh;  // src: GUESS (low)
        if (abNodeVisibleStrict) {
            if (!childSibling || (childSibling->flags & 1) != 0) {
                BGSTerrainChunk_Show((char*)childBlock);
            }
        } else {
            if (childSibling && (childSibling->flags & 1) == 0) {
                BGSTerrainChunk_Hide((char*)childBlock);
            }
        }
    }

    if (lodLevel == g_BGSTerrainNode_int) {
        Struct_1405108c0* slot20 = (Struct_1405108c0*)&self->mapChunkHandle;  // src: GUESS (medium)
        if (slot20->heldEntry == nullptr) {
            void** slot8 = &self->chunkHandle;  // src: GUESS (medium)
            if (*slot8 != nullptr) {
                QueuedHandleSmartPtr_Assign_1a3f0(slot20, slot8);
            } else {
                BGSBtrDB_Request((void**)slot20, (void**)self, lodLevel, self->baseCellX, self->baseCellY);
            }
        }
    }

    return result;
}

// sub_140518070  name: BGSTerrainNode::UpdateBlocks  // src: LE_MAP (?UpdateBlocks@BGSTerrainNode@@QAE_NABVNiPoint3@@_N111@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140518070: terrain/quad-tree node LOD update and state transition
bool BGSTerrainNode::UpdateBlocks(float* pos /* src: GUESS (low) */, bool keepFlag /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */, bool updateFlag /* src: GUESS (low) */, bool refreshFlag /* src: GUESS (low) */) {
    SKD_FN(140518070);
    Struct_140517800* self /* src: GUESS (medium) */ = (Struct_140517800*)this;
    TagScope_140518070 tagScope(0x58);
    bool res = false;
    unsigned int flags = self->nodeState;  // src: GUESS (medium)
    unsigned int level = (flags >> 21) & 0x3FC;  // src: GUESS (medium)

    if ((flags & 0x100) != 0)
        return false;

    if (updateFlag) {
        unsigned int maxLevel = g_BGSTerrainNode_int_2;  // src: GUESS (medium)
        if (!forceFlag && level != maxLevel) {
            if ((flags & 0xC0) != 0) {
                if ((flags & 1) == 0) {
                    BGSTerrainNode_UnloadData(self, 2);
                    flags = self->nodeState;
                }
                self->nodeState = (flags & 0xFFFFFE3F) | 0x20;
                for (int i = 0; i < 4; ++i) {
                    char* children = (char*)self->children;
                    if (children) {
                        BGSTerrainNode* child = &((BGSTerrainNode*)children)[(long long)i];
                        if (child)
                            child->UnloadDataRecurse(2);
                    }
                }
            }
            return false;
        }

        if (BGSTerrainNode_GetRangeSq(self, pos) >= g_BGSTerrainManager_CacheDistanceThresholds_float) {
            if ((flags & 0xC0) != 0) {
                if ((flags & 1) == 0) {
                    BGSTerrainNode_UnloadData(self, 2);
                    flags = self->nodeState;
                }
                self->nodeState = (flags & 0xFFFFFE3F) | 0x20;
                for (int i = 0; i < 4; ++i) {
                    char* children = (char*)self->children;
                    if (children) {
                        BGSTerrainNode* child = &((BGSTerrainNode*)children)[(long long)i];  // src: GUESS (confidence: medium) (read off the code: child -> BGSTerrainNode)
                        if (child)
                            child->UnloadDataRecurse(2);
                    }
                }
            }
            return false;
        }

        if (level > maxLevel)
            res = (BGSTerrainManager_bLoadScreen != 0);

        bool bit0 = (flags & 1) != 0;  // src: GUESS (medium)
        TESWorldSpace* ctx;  // src: GUESS (low)
        Struct_140518070_owner* owner;  // src: GUESS (medium)
        if (TES_GetWorldSpace(((char*)g_tes))) {
            ctx = (TESWorldSpace*)TES_GetWorldSpace(((char*)g_tes));
            owner = (Struct_140518070_owner*)self->manager;
        } else {
            owner = (Struct_140518070_owner*)self->manager;
            ctx = (TESWorldSpace*)owner->context;
        }

        float scale = ctx->distantLODMult;  // src: GUESS (low)
        bool cond;  // src: GUESS (medium)
        if (level == ((BGSTerrainManager*)owner)->minLevel) {
            cond = false;
        } else if (owner->lockedLOD != 0) {
            cond = (level != owner->mapModeLevel);
        } else if (((self->nodeState >> 15) & 1) != 0) {
            cond = true;
        } else {
            float dist = BGSTerrainNode_GetRangeSq(self, pos);  // src: GUESS (low)
            if (level == 8) {
                cond = (g_BGSTerrainNode_float * scale) > dist;
            } else if (level == 0x10) {
                cond = (g_BGSTerrainNode_float_2 * scale) > dist;
            } else {
                cond = (level == 0x20);
            }
        }

        if (bit0 || cond) {
            res = true;
        } else if ((self->nodeState & 0x7F800000u) <= 0x04000000u && self->blockHandle == nullptr) {
            int mode = 2;  // src: GUESS (low)
            BGSTerrainUpdateManager_RequestExistence(BGSTerrainManager_pUpdateManager, (char*)self, (char*)&mode);
        }

        if (((self->nodeState >> 7) & 1) != 0) {
            Struct_140518070* block = self->blockHandle;  // src: GUESS (low)
            BGSDistantObjectBlock* distantBlock = (BGSDistantObjectBlock*)block->distantBlock;  // src: GUESS (low)
            if (distantBlock && keepFlag) {
                distantBlock->node->flags &= ~1u;
            } else {
                distantBlock->node->flags |= 1u;
            }
        }
    }

    if (refreshFlag) {
        char* owner = (char*)self->manager;  // src: GUESS (medium)
        unsigned int ownerLevel = ((BGSTerrainManager*)owner)->segmentedBlockLevel;  // src: GUESS (medium)
        if (((self->nodeState >> 21) & 0x3FC) == ownerLevel) {
            BGSTerrainNode_UpdateBlockVisibility(self);
        }
    }

    if (level == g_BGSTerrainNode_int_2 && self->mapBlockHandle == nullptr) {
        if (self->blockHandle != nullptr) {
            QueuedHandleSmartPtr_Assign_1a180(&self->mapBlockHandle, &self->blockHandle);
        } else {
            BGSBtoDB_Request((long long*)&self->mapBlockHandle, (char*)self, level, self->baseCellX, self->baseCellY);
        }
    }

    return res;
}

namespace terrain_trees {

enum State : unsigned int {  // BGSTerrainNode::nodeState; src: GUESS (medium) (what the code does with them)
    kOwnDataGone = 1u << 0,
    kTreesUnloaded = 1u << 9,
    kTreesLoaded = 1u << 10,  // of this square or of one inside it
    kTreesRequested = 1u << 11,
    kJustAttached = 1u << 13,
    kPartlyVisible = 1u << 14,
};
const unsigned int kTrees = 4;  // UnloadData: what to unload

struct TreeEntry {  // BSResource::Entry<BGSDistantTreeBlock>
    unsigned char _pad_0[0xC];
    unsigned int state;
    unsigned char _pad_10[0x18];
    BGSDistantTreeBlock* block;
};

__forceinline unsigned int Level(const BGSTerrainNode* node) { return (node->nodeState >> 23 & 0xFF) * 4; }
__forceinline TreeEntry*& Trees(BGSTerrainNode* node) { return *(TreeEntry**)&node->treeHandle; }

__forceinline bool IsReady(const TreeEntry* entry) {
    const unsigned int progress = entry->state >> 28 & 7;
    return progress == 3 || progress == 4;
}

__forceinline void Release(TreeEntry*& entry) {
    TreeEntry* const old = entry;
    if (!old)
        return;
    entry = nullptr;
    sub_14051a7e0((char*)old);
}

__forceinline void UnloadWithChildren(BGSTerrainNode* node) {
    if (!(node->nodeState & kOwnDataGone))
        BGSTerrainNode_UnloadData((Struct_140517800*)node, kTrees);
    node->nodeState = (node->nodeState & ~(kTreesLoaded | kTreesRequested)) | kTreesUnloaded;
    for (unsigned int i = 0; i < 4; ++i)
        if (node->children)
            node->children[i].UnloadDataRecurse(kTrees);
}

__forceinline void Request(BGSTerrainNode* node, unsigned int level) {
    const int kDone = 6;  // src: GUESS (medium)
    const int result = (int)BGSBttDB_Request(&node->treeHandle, (char*)node, (int)level, (unsigned short)node->baseCellX, node->baseCellY);
    if (result != kDone) {
        node->nodeState &= ~(kTreesUnloaded | kTreesLoaded);
        node->nodeState |= kTreesRequested;
        return;
    }
    for (; node; node = node->parent) {
        node->nodeState &= ~(kTreesUnloaded | kTreesRequested);
        node->nodeState |= kTreesLoaded;
    }
}

__forceinline void Show(BGSTerrainNode* node, TreeEntry* const& trees) {
    if (!trees->block->attached) {
        trees->block->Attach();
        node->nodeState |= kJustAttached;
    }
    if (!(node->nodeState & kJustAttached))
        return;
    if (node->nodeState & kPartlyVisible)
        BGSDistantTreeBlock_UpdateTreeVisibility((char*)trees->block);
    else
        trees->block->allVisible = true;
    BGSDistantTreeBlock_UpdateShaderProperties((char*)trees->block);
    node->nodeState &= ~kJustAttached;
}

}  // namespace terrain_trees

// sub_1405183c0  name: BGSTerrainNode::UpdateTrees  // src: LE_MAP (?UpdateTrees@BGSTerrainNode@@QAE_NABVNiPoint3@@_N1@Z, matched by call grap
// Loads and unloads the distant trees of a square of land. They come in squares of one size only: a larger square says "divide me" (true) when
// the camera is near. A square of the right size asks for its trees when the camera comes near, and lets go of them when it is far off or hidden.
// locals: src: GUESS (confidence: high) (named from their use)
char BGSTerrainNode::UpdateTrees(float* aViewPosition /* name src: FO4_PDB */, long long abNodeVisibleStrict /* name src: FO4_PDB */, char abNodeVisibleLoose /* name src: FO4_PDB */) {
    SKD_FN(1405183c0);
    using namespace terrain_trees;
    const TagScope_1405183c0 tag(0x57);
    const unsigned int level = Level(this);
    const bool isNear = BGSTerrainNode_GetRangeSq((Struct_140517800*)this, aViewPosition) < g_BGSTerrainManager_CacheDistanceThresholds_float_2;
    if (level < this->manager->treeLevel) return false;
    if (level > this->manager->treeLevel) {
        if (isNear) return true;
        if (this->nodeState & kTreesLoaded) {
            UnloadWithChildren(this);
            BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, 1);
        }
        return false;
    }

    TreeEntry*& trees = Trees(this);
    if (!abNodeVisibleLoose) {
        if (trees) UnloadWithChildren(this);
    } else if (!isNear) {
        if (trees && IsReady(trees) && !(this->nodeState & kPartlyVisible)) {
            BGSDistantTreeBlock_Detach_Thunk((char*)trees->block);
            Release(trees);
            BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, 1);
        }
    } else if (!(this->nodeState & kTreesRequested)) {
        if (!trees)
            Request(this, level);
        else if (IsReady(trees))
            Show(this, trees);
    }
    return false;
}

// sub_1405186a0  name: BGSTerrainNode::UnloadData  // src: LE_MAP (?UnloadData@BGSTerrainNode@@QAEXW4CONTENT_TYPE@1@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1405186a0: releases and resets smart pointers and state flags on an object under TLS alloc tag 0x55
void BGSTerrainNode::UnloadData(unsigned char aeDataToUnload /* name src: FO4_PDB */) {
    SKD_FN(1405186a0);
    Struct_140517800* self /* src: GUESS (medium) */ = (Struct_140517800*)this;
    TagScope_1405186a0 scope(0x55);

    if (aeDataToUnload & 1) {
        if ((self->nodeState & 0x7F800000u) <= 0x4000000u) {
            Struct_1405186a0_holder* holder = (Struct_1405186a0_holder*)*(char**)&self->chunkHandle;  // src: GUESS (low)
            if (holder && (((holder->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                ((BGSTerrainChunk*)((Struct_140517da0_unk08*)self->chunkHandle)->terrainChunk)->Detach();
            }
        }
        char* holder = (char*)self->chunkHandle;  // src: GUESS (low)
        if (holder) {
            self->chunkHandle = nullptr;
            BSResource_ReleaseEntryRef_14e00(holder);
        }
        self->nodeState &= ~0x1Cu;
        self->nodeState |= 0x2u;
    }

    if (aeDataToUnload & 2) {
        Struct_1405186a0_holder* holder = (Struct_1405186a0_holder*)*(char**)&self->blockHandle;  // src: GUESS (low)
        if (holder && (((holder->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
            ((BGSDistantObjectBlock*)((Struct_140518070*)self->blockHandle)->distantBlock)->Detach();
        }
        char* holder2 = (char*)self->blockHandle;  // src: GUESS (low)
        if (holder2) {
            self->blockHandle = nullptr;
            BSResource_ReleaseEntry_09980(holder2);
        }
        self->nodeState &= ~0x1C0u;
        self->nodeState |= 0x20u;
    }

    if (aeDataToUnload & 0x10) {
        if ((self->nodeState & 0x7F800000u) <= 0x4000000u) {
            Struct_1405186a0_holder* holder = (Struct_1405186a0_holder*)*(char**)&self->mapChunkHandle;  // src: GUESS (low)
            if (holder && (((holder->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                BGSTerrainChunk* chunk = (BGSTerrainChunk*)((Struct_140517da0_unk08*)self->mapChunkHandle)->terrainChunk;  // src: GUESS (low)
                if (*(char*)&chunk->attached != 0) {
                    chunk->Detach();
                }
            }
        }
        char* holder = (char*)self->mapChunkHandle;  // src: GUESS (low)
        if (holder) {
            self->mapChunkHandle = nullptr;
            BSResource_ReleaseEntryRef_14e00(holder);
        }

        Struct_1405186a0_holder3* holder3 = (Struct_1405186a0_holder3*)*(char**)&self->mapBlockHandle;  // src: GUESS (low)
        if (holder3 && (((holder3->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
            BGSDistantObjectBlock* block = (BGSDistantObjectBlock*)((Struct_140517da0_unk08*)self->mapBlockHandle)->terrainChunk;  // src: GUESS (low)
            if (*(char*)&block->attached != 0) {
                block->Detach();
            }
        }
        Struct_14051b2f0* holder4 = (Struct_14051b2f0*)*(char**)&self->mapBlockHandle;  // src: GUESS (low)
        if (holder4) {
            self->mapBlockHandle = nullptr;
            BSResource_ReleaseEntry_09980((char*)holder4);
        }
    }

    if (aeDataToUnload & 4) {
        Struct_1405186a0_holder* holder = (Struct_1405186a0_holder*)*(char**)&self->treeHandle;  // src: GUESS (low)
        if (holder && (((holder->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
            ((void (*)(__int64 aw1))BGSDistantTreeBlock_Detach_Thunk)(((Struct_1405186a0_unk18*)self->treeHandle)->treeBlock);
        }
        self->nodeState &= ~0xC00u;
        self->nodeState |= 0x200u;
        char* holder2 = (char*)self->treeHandle;  // src: GUESS (low)
        if (holder2) {
            self->treeHandle = nullptr;
            ((void (*)(char* holder /* src: GUESS (low) */))sub_14051a7e0)(holder2);
        }
    }
}

// sub_1405188b0  name: BGSTerrainNode::UnloadDataRecurse  // src: LE_MAP (?UnloadDataRecurse@BGSTerrainNode@@QAEXW4CONTENT_TYPE@1@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Recursively apply flag bits (a2 & 2 / a2 & 4) to object at +0x40 and its 4 children at +0x30 (stride 0x50).
long long BGSTerrainNode::UnloadDataRecurse(unsigned int aeDataToUnload /* name src: FO4_PDB */) {
    SKD_FN(1405188b0);
    BGSTerrainNode* const self_ = this;
    long long result;  // src: GUESS (low)
    BGSTerrainNode* self = this;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    if ((*(unsigned char*)&self->nodeState & 1) == 0)
        result = ((long long (*)(void* obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */))BGSTerrainNode_UnloadData)(this, aeDataToUnload);
    if ((aeDataToUnload & 2) != 0) {
        // flag 0x2: clear bits 6-8 of +0x40, then set bit 5
        self_->nodeState &= 0xFFFFFE3Fu;
        self_->nodeState |= 0x20u;
    }
    if ((aeDataToUnload & 4) != 0) {
        // flag 0x4: clear bits 10-11 of +0x40, then set bit 9
        self_->nodeState &= 0xFFFFF3FFu;
        self_->nodeState |= 0x200u;
    }
    i = 0;
    do {
        char* base = (char*)self_->children;  // src: GUESS (medium)
        if (base) {
            BGSTerrainNode* child = &((BGSTerrainNode*)base)[(unsigned long long)i];  // src: GUESS (medium)
            if (child)
                result = child->UnloadDataRecurse(aeDataToUnload);
        }
        i++;
    } while ((int)i < 4);
    return result;
}

// sub_140518ad0  name: BGSTerrainNode::GetChunkForPoint  // src: FO4_PDB (BGSTerrainNode::GetChunkForPoint, loose hash (mnemonics + operand kinds), unique on both sides)
long long BGSTerrainNode::GetChunkForPoint(float* aPoint /* name src: FO4_PDB */, unsigned char abMapChunk /* name src: FO4_PDB */) {
    SKD_FN(140518ad0);
    Struct_140518ad0_self* self /* src: GUESS (medium) */ = (Struct_140518ad0_self*)this;
    Struct_140518ad0_cachedSlot8* cachedSlot8;  // src: GUESS (medium)
    Struct_140518ad0_cachedSlot8* slot20;  // src: GUESS (medium)
    u64 childIndex;  // src: GUESS (high)
    char* childBase;  // src: GUESS (high)
    Opaque_140518ad0_child* child;  // src: GUESS (high)
    long long found;  // src: GUESS (high)
    if (!BGSTerrainNode_GetPointIsInNode((char*)self, aPoint))
        return 0;
    // flag bit 3 at +0x40 gates the first cached slot
    if (((self->nodeState) >> 3 & 1) == 0) {
        cachedSlot8 = (Struct_140518ad0_cachedSlot8*)self->chunkHandle;
        if (cachedSlot8) {
            // type-tag test on the slot's word at +0xc
            if (((((cachedSlot8->handleState) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0)
                return self->chunkHandle->unk28;
        }
    }
    if (abMapChunk) {
        slot20 = (Struct_140518ad0_cachedSlot8*)self->mapChunkHandle;
        if (slot20) {
            if (((((slot20->handleState) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0)
                return self->mapChunkHandle->unk28;
        }
    }
    if (!self->children)
        return 0;
    childIndex = 0;
    while (1) {
        // child records are 0x50 bytes apart starting at +0x30
        childBase = (char*)self->children;
        child = (Opaque_140518ad0_child*)(childBase ? (char*)&((Struct_140518ad0_childBase_el*)childBase)[childIndex] : 0);
        found = BGSTerrainNode_GetChunkForPoint((Struct_140518ad0_self*)child, aPoint, abMapChunk);  // src: GUESS (low)
        if (found)
            break;
        childIndex = (unsigned)(childIndex + 1);
        if ((int)childIndex >= 4)
            return 0;
    }
    return found;  // src: GUESS (low)
}

// sub_140518bb0  name: BGSTerrainNode::GetTreeBlockForPoint  // src: FO4_PDB (BGSTerrainNode::GetTreeBlockForPoint, Diaphora partial match (Same constants, ratio 0.781), agrees with candidate rank 1)
// Recursive node lookup: validates via sub_140518a30, returns cached +0x28 value or recurses over 4 children (0x50 stride).
long long BGSTerrainNode::GetTreeBlockForPoint(float* aPoint /* name src: FO4_PDB */) {
    SKD_FN(140518bb0);
    Struct_140517800* node /* src: GUESS (low) */ = (Struct_140517800*)this;
    Struct_140517800* self = node;  // src: GUESS (medium)
    if (!((char (*)(void* node /* src: GUESS (medium) */, float* point /* src: GUESS (low) */))BGSTerrainNode_GetPointIsInNode)(node, aPoint))  // src: GUESS (low)
        return 0;
    {
        unsigned flags = self->nodeState;  // src: GUESS (medium)
        Struct_140518bb0_vtable* vtable = (Struct_140518bb0_vtable*)self->manager;  // src: GUESS (medium)
        // Compare a 9-bit field of flags against a per-class value at vtable +0x2c.
        if (((flags >> 0x15) & 0x3fc) == vtable->treeLODLevel) {
            Struct_1405183c0* cached = (Struct_1405183c0*)self->treeHandle;  // src: GUESS (medium)
            if (cached) {
                unsigned cachedFlags = cached->unk0C;  // src: GUESS (medium)
                if (((((cachedFlags & 0x70000000u) + 0xd0000000u)) & 0xefffffffu) == 0)
                    return ((Struct_140518bb0_unk18*)self->treeHandle)->treeBlock;
            }
        }
    }
    {
        unsigned flags2 = self->nodeState;  // src: GUESS (medium)
        Struct_140518bb0_vtable* vtable2 = (Struct_140518bb0_vtable*)self->manager;  // src: GUESS (medium)
        if (((flags2 >> 0x15) & 0x3fc) <= vtable2->treeLODLevel || !self->children)
            return 0;
    }
    long long result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    do {
        char* children = (char*)self->children;  // src: GUESS (medium)
        Struct_140517800* child = (Struct_140517800*)(children ? children + (size_t)index * 0x50 : 0);  // src: GUESS (medium)
        result = BGSTerrainNode_GetTreeBlockForPoint(child, aPoint);  // src: GUESS (low)
        if (result)
            break;
        index++;
    } while ((int)index < 4);
    return result;
}

// sub_140518c90  name: BGSTerrainNode::GetNodeForPoint  // src: FO4_PDB (BGSTerrainNode::GetNodeForPoint, Diaphora partial match (Local affinity, ratio 0.754), agrees with candidate rank 1)
// sub_140518c90 -- recursive search of a 4-way tree (children array at +0x30, 0x50-byte nodes): returns the first node for which
// sub_140518a30() holds and whose depth/level field (bits 23..30 of +0x40, masked 0x3fc) differs from the requested level.
long long BGSTerrainNode::GetNodeForPoint(long long aPoint /* name src: FO4_PDB */, unsigned auiLevel /* name src: FO4_PDB */) {
    SKD_FN(140518c90);
    Struct_140517800* self = (Struct_140517800*)this;
    char matched = ((char (*)(Struct_140517800*, long long))BGSTerrainNode_GetPointIsInNode)(self, aPoint);  // src: GUESS (medium)
    long long found = 0;  // src: GUESS (medium)
    if (matched != 0) {
        found = (long long)self;
        if (auiLevel != (self->nodeState >> 0x15 & 0x3fc)) {
            found = 0;
            if ((long long)self->children != 0) {
                u64 childIdx = 0;  // src: GUESS (medium)
                do {
                    if ((long long)self->children == 0)
                        found = 0;
                    else
                        found = (unsigned long long)&((BGSTerrainNode*)self->children)[childIdx];
                    found = BGSTerrainNode_GetNodeForPoint((Struct_140517800*)found, aPoint, auiLevel);  // src: GUESS (low)
                } while (found == 0 && (childIdx = (unsigned)childIdx + 1, (int)(unsigned)childIdx < 4));
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140518fa0  name: BGSTerrainNode::UpdateBlockVisibility  // src: LE_MAP (?UpdateBlockVisibility@BGSTerrainNode@@QAEXXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140518fa0: updates cell grass/object visibility states across grid sub-cells
// sub_14051a6c0  name: GetNumSegments  // src: COMMUNITY (CrashLogger; the code agrees: returns segment count used to bound segment loop)
void BGSTerrainNode::UpdateBlockVisibility() {
    SKD_FN(140518fa0);
    Struct_140517800* self /* src: GUESS (low) */ = (Struct_140517800*)this;
    unsigned int gridDim = (self->nodeState >> 21) & 0x3FC;
    TESWorldSpace* mgr = (TESWorldSpace*)TES_GetWorldSpace(((char*)g_tes));
    Struct_140518070* cellRef = self->blockHandle;  // src: GUESS (low)
    if (!cellRef)
        return;
    if ((((cellRef->stateRefCount & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) != 0)
        return;

    BGSDistantObjectBlock* subGridList = (BGSDistantObjectBlock*)((Struct_140518070*)self->blockHandle)->distantBlock;  // src: GUESS (low)
    bool flag14 = ((self->nodeState >> 14) & 1) != 0;
    unsigned int idx = 0;
    NiNode* subGridInfo = subGridList->node;  // src: GUESS (low)
    if (subGridInfo->children.size == 0)
        return;

    do {
        Struct_140518fa0* subObj = (Struct_140518fa0*)subGridList->GetMesh(&idx);
        bool flag15 = false;
        if ((self->nodeState >> 15) & 1) {
            BSDistantObjectLargeRefExtraData* d = BSSubIndexTriShape_GetDistantObjectLargeRefExtraData((char*)subObj);
            if (d && *(unsigned char*)&d->data != 0)
                flag15 = true;
            else
                flag15 = false;
        }
        if (flag14 || flag15) {
            unsigned int i = 0;
            if (gridDim != 0) {
                do {
                    unsigned int j = 0;
                    unsigned int rowBase = i * gridDim;
                    do {
                        unsigned int linearIdx = rowBase + j;
                        if (linearIdx < GetNumSegments((char*)subObj)) {
                            int x = (int)self->baseCellX + (int)i;
                            int y = (int)self->baseCellY + (int)j;
                            unsigned int key = ((unsigned int)x << 16) | (unsigned short)y;
                            TESObjectCELL* found = nullptr;
                            {
                                ReadLockGuard guard(CellMapLock);
                                unsigned int hash;
                                BSCRC32_CRC_4Bytes(&hash, key);
                                ScatterEntry* table = (ScatterEntry*)mgr->cellMap.entries;
                                if (table) {
                                    unsigned int mask = mgr->cellMap.capacity - 1;
                                    ScatterEntry* entry = &table[hash & mask];
                                    if (entry->next != nullptr) {
                                        ScatterEntry* sentinel = (ScatterEntry*)mgr->cellMap.sentinel;
                                        do {
                                            if (entry->key == key) {
                                                found = (TESObjectCELL*)entry->val;
                                                break;
                                            }
                                            entry = entry->next;
                                        } while (entry != sentinel);
                                    }
                                }
                            }
                            if (found && ((found->formFlags >> 3) & 1) == 0) {
                                if (tls_flag_5d8 == 0)
                                    found = nullptr;
                            }
                            if (flag14 && found &&
                                ((Struct_140518fa0_unk160_el*)subObj->unk160)[(size_t)linearIdx].unk04 != 0 &&
                                (BGSTerrainManager_bLoadScreen != 0 || TESObjectCELL_QCanHideLOD(found)) &&
                                found->cellState == 7) {
                                sub_140ff6830((char*)subObj, (char*)(uintptr_t)linearIdx);
                            } else if (flag15 &&
                                       ((Struct_140518fa0_unk160_el*)subObj->unk160)[(size_t)linearIdx].unk04 != 0 &&
                                       TESWorldSpace_IsGridCellLoaded(&mgr->largeRefData, x, y)) {
                                sub_140ff6830((char*)subObj, (char*)(uintptr_t)linearIdx);
                            } else {
                                BSSubIndexTriShape_UpdateSegmentActiveFlag((char*)subObj, linearIdx);
                            }
                        }
                        ++j;
                    } while (j < gridDim);
                    ++i;
                } while (i < gridDim);
            }
            sub_140ff6850((char*)subObj);
        } else {
            BSSubIndexTriShape_ResetSegmentTable((char*)subObj);
        }
        ++idx;
    } while (idx < ((NiNode*)subGridList->node)->children.size);
}

// sub_140519530  name: BGSTerrainNode::LeaveMapMode  // src: FO4_PDB (BGSTerrainNode::LeaveMapMode, Diaphora partial match (Local affinity, ratio 0.842), agrees with candidate rank 1)
// sub_140519530: tag-checked slot release/refresh for a node, then recursive walk over 4 child records (stride 0x50)
long long BGSTerrainNode::LeaveMapMode() {
    SKD_FN(140519530);
    // Slot 0x20 is compared against the tag in DAT_143203584 before choosing the release path.
    if (((this->nodeState >> 0x15) & 0x3FCu) == g_BGSTerrainNode_int) {
        Struct_140519530_slot20* slot20 = (Struct_140519530_slot20*)this->mapChunkHandle.unk00;  // src: GUESS (low)
        if (slot20) {
            if (((((slot20->stateRefCount) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                Struct_140519530_slot20Again* slot20Again = (Struct_140519530_slot20Again*)this->mapChunkHandle.unk00;  // src: GUESS (low)
                if ((char*)slot20Again != (char*)this->chunkHandle.unk00) {
                    BGSTerrainChunk_Hide(slot20Again->content);
                    BGSTerrainChunk_Detach(((Struct_140519530_unk00*)this->mapChunkHandle.unk00)->content);
                }
            }
        }
    } else {
        Struct_140519350* slot08 = (Struct_140519350*)this->chunkHandle.unk00;  // src: GUESS (low)
        if (slot08) {
            if (((((slot08->refCountAndState) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                Struct_140519530_child08* child08 = (Struct_140519530_child08*)((Struct_140519530_unk00*)this->chunkHandle.unk00)->content;  // src: GUESS (low)
                if (*(char*)&child08->isAttached)
                    BGSTerrainChunk_Show((char*)child08);
            }
        }
    }
    // Slot 0x28 is handled the same way, using the tag in DAT_143203588.
    if (((this->nodeState >> 0x15) & 0x3FCu) == g_BGSTerrainNode_int_2) {
        Struct_140519530_slot28* slot28 = (Struct_140519530_slot28*)this->mapBlockHandle.unk00;  // src: GUESS (low)
        if (slot28) {
            if (((((slot28->stateRefCount) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                Struct_140519530_slot28Again* slot28Again = (Struct_140519530_slot28Again*)this->mapBlockHandle.unk00;  // src: GUESS (low)
                if ((char*)slot28Again != (char*)this->blockHandle.unk00) {
                    ((Struct_140519530_unk08_2*)slot28Again->content->unk08)->flags |= 1u;
                    BGSDistantObjectBlock_Detach(((Struct_140519530_unk00*)this->mapBlockHandle.unk00)->content);
                }
            }
        }
    } else {
        Struct_140519810* slot10 = (Struct_140519810*)this->blockHandle.unk00;  // src: GUESS (low)
        if (slot10) {
            if (((((slot10->refCountAndState) & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                Struct_140519530_child10* child10 = (Struct_140519530_child10*)((Struct_140519530_unk00*)this->blockHandle.unk00)->content;  // src: GUESS (low)
                if (*(char*)&child10->isAttached)
                    (child10->node)->unkF4 &= ~1u;
            }
        }
    }
    long long walkResult = (long long)this->manager;  // src: GUESS (low)
    // Walk the four 0x50-byte child records, bounded by the count stored at *node + 0x20.
    if (((this->nodeState >> 0x15) & 0x3FCu) > this->manager->minLevel) {
        unsigned int childIndex = 0;  // src: GUESS (medium)
        do {
            char* childBase = (char*)this->children;  // src: GUESS (low)
            if (childBase) {
                BGSTerrainNode* child = (BGSTerrainNode*)(childBase + 0x50 * (unsigned long long)childIndex);  // src: GUESS (low)
                if (child)
                    walkResult = child->LeaveMapMode();  // src: GUESS (low)
            }
            childIndex = childIndex + 1;
        } while (childIndex < 4);
    }
    return walkResult;  // src: GUESS (low)
}

// sub_1405196a0  name: BGSTerrainNode::LoadMapData  // src: FO4_PDB (BGSTerrainNode::LoadMapData, Diaphora partial match (Same constants, ratio 0.858), agrees with candidate rank 1)
// sub_1405196a0: flag-driven resolve of +0x20/+0x28 slots, then recurse into 4 child records at +0x30.
long long BGSTerrainNode::LoadMapData() {
    SKD_FN(1405196a0);
    Struct_140510210* record /* src: GUESS (medium) */ = (Struct_140510210*)this;
    Struct_140510210* self = record;
    unsigned int flags = self->levelAndFlags;  // src: GUESS (medium)
    unsigned int slotKey = (flags >> 0x15) & 0x3FC;  // src: GUESS (medium)
    if (slotKey == (unsigned int)(*(int*)&g_BGSTerrainNode_int) && (flags & 0x10) == 0) {
        if ((long long)self->mapChunkHandle == 0) {
            if ((long long)self->unk08 != 0) {
                ((void (*)(void* rcx, void* rdx))QueuedHandleSmartPtr_Assign_1a3f0)(&self->mapChunkHandle, &self->unk08);
            } else if (((unsigned int (*)(void* rcx, Struct_140510210* rdx, int r8, unsigned short r9, unsigned short stk))BGSBtrDB_Request)(&self->mapChunkHandle, self, slotKey, self->baseCellX, self->baseCellY) == 1) {
                self->levelAndFlags &= 0xFFFFFFF1u;
                self->levelAndFlags |= 0x10u;
            }
        }
    }
    unsigned int flags2 = self->levelAndFlags;  // src: GUESS (medium)
    if (((flags2 >> 0x15) & 0x3FC) == (unsigned int)(*(int*)&g_BGSTerrainNode_int_2) && (flags2 & 0x100) == 0) {
        if ((long long)self->mapBlockHandle == 0) {
            Struct_1405196a0_node* node = (Struct_1405196a0_node*)self->unk10;  // src: GUESS (medium)
            unsigned char nodeMissing = 0;  // src: GUESS (low)
            int useSlow504 = 0;  // src: GUESS (low)
            if (node) {
                unsigned int masked = ((node->stateRefCount & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu;  // src: GUESS (low)
                if (masked != 0)
                    useSlow504 = 1;
                else
                    nodeMissing = 1;  // src: GUESS (low)
            }
            if (!useSlow504 && nodeMissing) {
                QueuedHandleSmartPtr_Assign_1a180(&self->mapBlockHandle, &self->unk10);
            } else {
                if (((unsigned int (*)(void* rcx, Struct_140510210* rdx, int r8, unsigned short r9, unsigned short stk))BGSBtoDB_Request)(&self->mapBlockHandle, self, (self->levelAndFlags >> 0x15) & 0x3FC, self->baseCellX, self->baseCellY) == 1) {
                    self->levelAndFlags &= 0xFFFFFF1Fu;
                    self->levelAndFlags |= 0x100u;
                }
            }
        }
    }
    Struct_1405196a0_typeInfo* typeInfo = (Struct_1405196a0_typeInfo*)self->terrainManager;  // src: GUESS (medium)
    long long result = (long long)typeInfo;  // src: GUESS (medium)
    if (((self->levelAndFlags >> 0x15) & 0x3FCu) > typeInfo->minLevel) {
        unsigned int childIndex = 0;  // src: GUESS (high)
        do {
            char* childArray = (char*)self->children;  // src: GUESS (medium)
            Struct_140510210* childRec = (Struct_140510210*)(childArray ? (void*)(childArray + 0x50 * childIndex) : (void*)0);  // src: GUESS (medium)
            result = BGSTerrainNode_LoadMapData(childRec);
            childIndex = childIndex + 1;
        } while (childIndex < 4);
    }
    return result;
}

// sub_140519810  name: BGSTerrainNode::Show  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSTerrainNode::Show: shows or hides the parts of a terrain node and of its four children by bit 0 of the flags)
// sub_140519810: recursive flag-propagation walk over a node and its children.
long long BGSTerrainNode::PropagateFlagToChildren(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140519810);
    if ((this->nodeState & 0x7F800000u) <= 0x4000000u) {
        Struct_140519350* parent = (Struct_140519350*)this->chunkHandle.unk00;  // src: GUESS (medium)
        if (parent) {
            Struct_140519530* parentInfo = parent->mapBlockHandle;  // src: GUESS (low)
            if (parentInfo) {
                if ((((parent->refCountAndState & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                    char* subObj = (char*)parentInfo->unk08;  // src: GUESS (low)
                    bool flagSet = !subObj || (*(subObj + 0xF4) & 1) != 0;  // src: GUESS (low)
                    if (flag == (unsigned char)flagSet) {
                        char* parentChild = ((Struct_140519810_unk00*)this->chunkHandle.unk00)->content;  // src: GUESS (low)
                        if (flag)
                            BGSTerrainChunk_Show(parentChild);
                        else
                            BGSTerrainChunk_Hide(parentChild);
                    }
                }
            }
        }
        Struct_140519810* slot2 = (Struct_140519810*)this->blockHandle.unk00;  // src: GUESS (medium)
        if (slot2) {
            if ((((slot2->refCountAndState & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                Struct_140519810_slot2Target* slot2Target = (Struct_140519810_slot2Target*)((Struct_140519810_unk00*)this->blockHandle.unk00)->content;  // src: GUESS (low)
                if (slot2Target) {
                    Struct_140519810_slot2Data* slot2Data = slot2Target->node;  // src: GUESS (low)
                    unsigned flagsOld = slot2Data->flags;  // src: GUESS (low)
                    unsigned flagsNew;  // src: GUESS (low)
                    if (flag)
                        flagsNew = flagsOld & 0xFFFFFFFEu;
                    else
                        flagsNew = flagsOld | 1u;
                    slot2Data->flags = flagsNew;
                }
            }
        }
        Struct_140519810_slot3* slot3 = (Struct_140519810_slot3*)this->treeHandle.unk00;  // src: GUESS (medium)
        if (slot3) {
            if ((((slot3->stateRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
                char* slot3Target = ((Struct_140519810_unk00*)this->treeHandle.unk00)->content;  // src: GUESS (low)
                if (slot3Target)
                    sub_14050bf50(slot3Target, flag ^ 1);
            }
        }
    }
    long long ret = (long long)this->manager;  // src: GUESS (low)
    if (((this->nodeState >> 0x15) & 0x3FCu) > this->manager->minLevel) {
        long long idx = 0;  // src: GUESS (medium)
        // Recurse over the four-entry child array at +0x30 (stride 0x50).
        do {
            char* base = (char*)this->children;  // src: GUESS (low)
            BGSTerrainNode* elem = (BGSTerrainNode*)(base ? base + 0x50 * idx : 0);  // src: GUESS (low)
            ret = BGSTerrainNode_Show(elem, flag);  // src: GUESS (low)
            idx++;
        } while (idx < 4);
    }
    return ret;  // src: GUESS (low)
}

// sub_14051a6e0  name: BGSTerrainNode::GetRangeSq  // src: FO4_PDB (BGSTerrainNode::GetRangeSq, Diaphora partial match (Local affinity, ratio 0.810), agrees with candidate rank 1)
// Squared distance from point (a2[0],a2[1]) to a box derived from the object's packed grid fields at +0x40/+0x48/+0x4a.
float BGSTerrainNode::GetRangeSq(float* point /* src: GUESS (medium) */) {
    SKD_FN(14051a6e0);
    Struct_140517800* self /* src: GUESS (medium) */ = (Struct_140517800*)this;
    float dy = 0.0f;  // src: GUESS (medium)
    unsigned gridBits = (self->nodeState >> 0x15) & 0x3FC;  // src: GUESS (medium)
    s64 gridCells = gridBits;  // src: GUESS (medium)
    float py = point[1];  // src: GUESS (medium)
    float px = point[0];  // src: GUESS (medium)
    float extent = (int)gridCells << 0xC;  // src: GUESS (medium)
    float halfOffset = ((float)gridCells * BGSTerrainNode_fCellWidth) * 0.5f;  // src: GUESS (low)
    float lox = (((float)self->baseCellX * BGSTerrainNode_fCellWidth) + halfOffset) - (extent * 0.5f);  // src: GUESS (low)
    float loy = (((float)self->baseCellY * BGSTerrainNode_fCellWidth) + halfOffset) - (extent * 0.5f);  // src: GUESS (low)
    float dx = 0.0f;  // src: GUESS (medium)
    // Per axis: distance is zero inside [lo, hi], otherwise distance to the nearer edge.
    if (px <= lox) {
        dx = lox - px;
    } else {
        float hix = lox + extent;  // src: GUESS (low)
        if (px > hix)
            dx = px - hix;
    }
    if (py <= loy) {
        dy = loy - py;
    } else {
        float hiy = loy + extent;  // src: GUESS (low)
        if (py > hiy)
            dy = py - hiy;
    }
    return (dy * dy) + (dx * dx);
}

// sub_1405175a0  name: BGSTerrainNode::BGSTerrainNode  // src: FO4_PDB (??0BGSTerrainNode@@QEAA@PEAVBGSTerrainManager@@PEAV0@FFI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 16.9)
SpatialQuadNode* BGSTerrainNode::Construct(Struct_1405175a0* owner, SpatialQuadNode* parent, uint16_t x, uint16_t y, unsigned int size) {
    SKD_FN(1405175a0);
    SpatialQuadNode* self = (SpatialQuadNode*)this;
    self->terrainManager = owner;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->childCount = 0;
    _ReadWriteBarrier();

    TagScope_1405175a0 tag(0x55);

    // owner's id counter at +0xC8 hands out self node's id
    Struct_1405175a0_own* own = (Struct_1405175a0_own*)self->terrainManager;  // src: GUESS (medium) owning tree object
    uint32_t id = own->nodeCount;
    own->nodeCount = id + 1;
    self->nodeIndex = id;
    self->unk38 = (uint64_t)parent;
    self->depth = x;
    self->flags = y;
    self->children = 0;

    BGSTerrainManager* own2 = (BGSTerrainManager*)self->terrainManager;  // src: GUESS (medium) owning tree object
    uint32_t node_flags;  // src: GUESS (medium) node flag word
    if (size <= own2->maxLevel) {
        self->childCount &= 0xFFFFF223u;
        self->childCount |= 0x222u;
        node_flags = self->childCount;
    } else {
        node_flags = 1;
        self->childCount = 1;
    }

    // map node size to its size-class flag bit
    uint32_t sz_flag = 0;  // src: GUESS (high) size-class bit
    switch (size) {
    case 4u:
        sz_flag = 0x800000u;
        break;
    case 8u:
        sz_flag = 0x1000000u;
        break;
    case 0x10u:
        sz_flag = 0x2000000u;
        break;
    case 0x20u:
        sz_flag = 0x4000000u;
        break;
    case 0x40u:
        sz_flag = 0x8000000u;
        break;
    case 0x80u:
        sz_flag = 0x10000000u;
        break;
    case 0x100u:
        sz_flag = 0x20000000u;
        break;
    case 0x200u:
        sz_flag = 0x40000000u;
        break;
    default:
        sz_flag = 0;
        break;
    }

    self->childCount = node_flags | sz_flag;

    // subdivide while the node is larger than the owner's leaf threshold
    if (size > own2->minLevel) {
        unsigned int half = size >> 1;  // src: GUESS (medium) child size
        uint16_t nx = x + half;  // src: GUESS (medium) child x origin
        uint16_t ny = y + half;  // src: GUESS (medium) child y origin
        SpatialQuadNode* children = BGSTerrainManager_AllotChildNodes(own2);  // src: GUESS (medium) block of four children
        if (children) {
            self->children = ((BGSTerrainNode*)children)->Construct((Struct_1405175a0*)self->terrainManager, self, self->depth, self->flags, half);  // src: GUESS (low)
            ((BGSTerrainNode*)((SpatialQuadNode*)((Struct_1405175a0_children*)children)->farYChild))->Construct((Struct_1405175a0*)self->terrainManager, self, self->depth, ny, half);  // src: GUESS (low)
            ((BGSTerrainNode*)((SpatialQuadNode*)((Struct_1405175a0_children*)children)->farXChild))->Construct((Struct_1405175a0*)self->terrainManager, self, nx, self->flags, half);  // src: GUESS (low)
            ((BGSTerrainNode*)((SpatialQuadNode*)((Struct_1405175a0_children*)children)->farCornerChild))->Construct((Struct_1405175a0*)self->terrainManager, self, nx, ny, half);  // src: GUESS (low)
        }
    } else {
        self->children = 0;
    }

    // leaf-size nodes register themselves in the owner's table
    BGSTerrainManager* own3 = (BGSTerrainManager*)self->terrainManager;  // src: GUESS (medium) owning tree object
    if (size == own3->maxLevel) {
        Struct_1405175a0_leaf_array* leaf_array = (Struct_1405175a0_leaf_array*)&own3->updateNodes;  // src: GUESS (medium) leaf registration array
        HeapAllocFunctor alloc_functor(((char*)leaf_array));  // src: GUESS (medium) heap allocator for the array
        unsigned slot_index = BSTArrayBase_AddUninitialized((unsigned*)&leaf_array->entryCount, (IAllocatorFunctor*)&alloc_functor, leaf_array->capacity, 8);  // src: GUESS (medium) slot index
        if (slot_index != 0xFFFFFFFFu) {
            ((void**)(*(char**)leaf_array))[slot_index] = self;
        }
    }

    return self;  // src: GUESS (low)
}

// sub_140517800  name: BGSTerrainNode::~BGSTerrainNode  // src: FO4_PDB (??1BGSTerrainNode@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 14.5)
// sub_140517800: releases the five handle-counted members of a1 (+8..+0x28) back to their managers
// (counter at obj+0xC: 0x30000001 -> 0x40000000 then hand to the manager, otherwise a plain decrement).
char BGSTerrainNode::Destruct_140517800() {
    SKD_FN(140517800);
    Struct_140517800* handles /* src: GUESS (medium) */ = (Struct_140517800*)this;
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x55;
    char result = ((char (*)(Struct_140517800* self, unsigned flags))BGSTerrainNode_UnloadData)(handles, 0x3F);  // src: GUESS (low)
    core1_tlsAllocTag = saved;
    Struct_140518070* handle;  // src: GUESS (medium)
    if ((handle = (Struct_140518070*)handles->mapBlockHandle) != 0)
        result = ReleaseHandle(handle, (Struct_140517800_ReleaseHandle_mgr*)BSResource_EntryDB_BGSBtoDB_DB_pInstance, BSResource_EntryQueue_Push, result);
    if ((handle = (Struct_140518070*)handles->mapChunkHandle) != 0)
        result = ReleaseHandle(handle, (Struct_140517800_ReleaseHandle_mgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance, BSResource_EntryQueue_Push_14ca0, result);
    if ((handle = (Struct_140518070*)handles->treeHandle) != 0)
        result = ReleaseHandle(handle, (Struct_140517800_ReleaseHandle_mgr*)BSResource_EntryDB_BGSBttDB_DB_pInstance, BSResource_PushDeferredRelease, result);
    if ((handle = handles->blockHandle) != 0)
        result = ReleaseHandle(handle, (Struct_140517800_ReleaseHandle_mgr*)BSResource_EntryDB_BGSBtoDB_DB_pInstance, BSResource_EntryQueue_Push, result);
    if ((handle = (Struct_140518070*)handles->chunkHandle) != 0)
        result = ReleaseHandle(handle, (Struct_140517800_ReleaseHandle_mgr*)BSResource_EntryDB_BGSBtrDB_DB_pInstance, BSResource_EntryQueue_Push_14ca0, result);
    return result;
}

// sub_140518930  name: BGSTerrainNode::CheckIntersectsLoadedRange  // src: LE_MAP (?CheckIntersectsLoadedRange@BGSTerrainNode@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSTerrainNode::CheckIntersectsLoadedRange() {
    SKD_FN(140518930);
    Struct_140518930* rec /* src: GUESS (low) */ = (Struct_140518930*)this;
    unsigned int flags = rec->nodeFlags;  // src: GUESS (medium)
    unsigned int spanScaled = (flags >> 0x15) & 0x3fc;  // src: GUESS (low)
    int spanA = (*(int*)&g_BGSTerrainNode_int_3);  // src: GUESS (medium)
    unsigned int halfSpan = (unsigned int)spanA >> 1;  // src: GUESS (medium)
    int minX = g_tes->currentGridX - (int)halfSpan;  // src: GUESS (medium)
    int minY = g_tes->currentGridY - (int)halfSpan;  // src: GUESS (medium)
    int boundLeft = (short)rec->unk48;  // src: GUESS (medium)
    int boundRight = boundLeft + (int)spanScaled;  // src: GUESS (medium)
    bool inside = false;  // src: GUESS (high)
    if (spanA + minX >= boundLeft && minX <= boundRight) {
        int boundTop = (short)rec->unk4A;  // src: GUESS (medium)
        if (spanA + minY >= boundTop && minY <= boundTop + (int)spanScaled)
            inside = true;
    }
    if (inside)
        flags |= 0x4000;
    else
        flags &= 0xFFFFBFFF;
    rec->nodeFlags = flags;

    // Second test repeats the same window check with the other span global, setting bit 15.
    spanA = (*(int*)&g_BGSTerrainNode_int_4);
    halfSpan = (unsigned int)spanA >> 1;
    minX = g_tes->currentGridX - (int)halfSpan;
    minY = g_tes->currentGridY - (int)halfSpan;
    inside = false;
    if (spanA + minX >= boundLeft && minX <= boundRight) {
        int boundTop = (short)rec->unk4A;  // src: GUESS (low)
        if (spanA + minY >= boundTop && minY <= boundTop + (int)spanScaled)
            inside = true;
    }
    if (inside)
        flags |= 0x8000;
    else
        flags &= 0xFFFF7FFF;
    rec->nodeFlags = flags;
}

// sub_140518a30  name: BGSTerrainNode::GetPointIsInNode  // src: FO4_PDB (order: between 1405188b0 and 140518ad0; position, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 139)
// sub_140518a30: is point *a2 (x,y) within the square cell record a1 (size field in bits 21.. of +0x40, int16 origin
// at +0x48/+0x4a), scaled by the global cell unit DAT_143203594.
bool BGSTerrainNode::GetPointIsInNode(float* point /* src: GUESS (medium) */) {
    SKD_FN(140518a30);
    Struct_140517800* cell /* src: GUESS (medium) */ = (Struct_140517800*)this;
    float unit = BGSTerrainNode_fCellWidth;  // src: GUESS (medium)
    float cellSpan = (float)(long long)((cell->nodeState >> 0x15) & 0x3fc);  // src: GUESS (medium)
    float tolerance = (unit * 0.5f) * cellSpan;  // src: GUESS (medium)
    float originX = (float)(int)(short)cell->baseCellX;  // src: GUESS (medium)
    float originY = (float)(int)(short)cell->baseCellY;  // src: GUESS (medium)
    float halfSpan = (cellSpan * unit) * 0.5f;  // src: GUESS (medium)
    float centerX = originX * unit + halfSpan;  // src: GUESS (medium)
    float centerY = originY * unit + halfSpan;  // src: GUESS (medium)
    // Point is inside the cell when both axis distances from the centre are within tolerance.
    if (fabsf(point[1] - centerY) > tolerance)
        return false;
    if (fabsf(point[0] - centerX) > tolerance)
        return false;
    return true;
}

// sub_140518d40  name: BGSTerrainNode::UpdateWaterVisibility  // src: FO4_PDB (?UpdateWaterVisibility@BGSTerrainNode@@QEAAXPEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.2)
// Iterates a 0x124-count object array, calling vfunc+0x58 per element and dispatching per-cell work with a locked hash lookup.
unsigned long long BGSTerrainNode::UpdateWaterVisibility(NiNode* node /* src: GUESS (medium) */) {
    SKD_FN(140518d40);
    Struct_140517800* self /* src: GUESS (low) */ = (Struct_140517800*)this;
    unsigned long long lastResult = TES_GetWorldSpace((char*)(*(long long*)&g_tes));  // src: GUESS (medium) (return value of lookup)
    TESWorldSpace* cacheRoot = (TESWorldSpace*)lastResult;  // src: GUESS (low)
    unsigned cellSpan = (self->nodeState >> 0x15) & 0x3fc;  // src: GUESS (low)
    bool useGrid = (self->nodeState & 0x4000) != 0;  // src: GUESS (medium) (flag bit 0x4000)
    bool useGridSaved = useGrid;  // src: GUESS (low)
    unsigned long long childCount = node->children.size;
    if (node->children.size) {
        Struct_140518d40_tlsSlot* tlsSlot = (Struct_140518d40_tlsSlot*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);  // src: GUESS (low)
        u64 childIdx = 0;
        do {
            NiObject* child = ((NiObject**)node->children.data)[childIdx];  // src: GUESS (low)
            BSSubIndexTriShape* target = (BSSubIndexTriShape*)child->AsSubIndexTriShape();  // src: GUESS (low) (vfunc+0x58 result)
            if (useGrid) {
                unsigned cellY = 0;  // src: GUESS (low)
                unsigned cellYNext = 0;  // src: GUESS (low)
                if (cellSpan) {
                    do {
                        unsigned cellX = 0;  // src: GUESS (low)
                        int rowBase = cellSpan * cellY;  // src: GUESS (low)
                        do {
                            unsigned cellIdx = cellX + rowBase;  // src: GUESS (low)
                            if (cellIdx < GetNumSegments((char*)target)) {
                                unsigned cellKey = (unsigned short)(cellX + self->baseCellY)  // src: GUESS (low)
                                                   | ((unsigned)(short)(cellY + self->baseCellX) << 16);  // src: GUESS (low)
                                TESObjectCELL* cacheEntry = 0;  // src: GUESS (low)
                                BSReadWriteLock_LockForRead((unsigned*)((char*)CellMapLock));
                                unsigned hashOut;  // src: GUESS (low)
                                BSCRC32_CRC_4Bytes(&hashOut, cellKey);  // src: GUESS (low)
                                char* bucketArr = (char*)cacheRoot->cellMap.entries;  // src: GUESS (low)
                                if (bucketArr) {
                                    Struct_140518d40_entry* entry = &((Struct_140518d40_entry*)bucketArr)[(hashOut & (cacheRoot->cellMap.capacity - 1))];  // src: GUESS (low)
                                    bool atEnd = entry->next == nullptr;  // src: GUESS (low)
                                    while (!atEnd) {
                                        if (entry->key == cellKey) {
                                            cacheEntry = (TESObjectCELL*)entry->cacheEntry;
                                            break;
                                        }
                                        entry = (Struct_140518d40_entry*)entry->next;
                                        atEnd = (char*)entry == (char*)cacheRoot->cellMap.sentinel;
                                    }
                                }
                                BSReadWriteLock_UnlockForRead(((char*)CellMapLock));
                                if (cacheEntry && (cacheEntry->formFlags & 8) == 0 && !tlsSlot->tlsBlock->unk5D8)
                                    cacheEntry = 0;
                                if (((Struct_140518d40_segmentData_el*)target->segmentData)[(unsigned long long)cellIdx].primitiveCount && TES_IsCellLoaded((*(long long*)&g_tes), cacheEntry, 1))
                                    sub_140ff6830((char*)target, (char*)(unsigned long long)cellIdx);
                                else
                                    target->UpdateSegmentActiveFlag(cellIdx);
                                cellY = cellYNext;
                            }
                            ++cellX;
                        } while (cellX < cellSpan);
                        cellYNext = ++cellY;
                    } while (cellY < cellSpan);
                }
                lastResult = ((unsigned long long (*)(char* a))sub_140ff6850)((char*)target);  // src: GUESS (low)
                useGrid = useGridSaved;
            } else {
                lastResult = ((unsigned long long (*)(char* a))BSSubIndexTriShape_ResetSegmentTable)((char*)child->AsSubIndexTriShape());  // src: GUESS (low)
            }
            ++childIdx;
        } while (childIdx < childCount);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140519970  name: BGSTerrainNode::CheckNodeIntersectsViewFrustum2D  // src: FO4_PDB (?CheckNodeIntersectsViewFrustum2D@BGSTerrainNode@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 10.9)
bool BGSTerrainNode::CheckNodeIntersectsViewFrustum2D() {
    SKD_FN(140519970);
    BGSTerrainNode* self /* src: GUESS (low) */ = this;
    BGSTerrainManager* data = (BGSTerrainManager*)self->manager;  // pointer loaded from offset 0 of self (src: GUESS (low))
    float corners[8];  // src: GUESS (low)
    float extent = (float)(int)(((self->nodeState) >> 0x15 & 0x3fc) << 12);  // src: GUESS (medium)
    float y = (int)self->baseCellY << 12;  // src: GUESS (medium)
    float x = (int)self->baseCellX << 12;  // src: GUESS (medium)
    // corner points of a box spanning [x, x+extent] x [y, y+extent]
    corners[0] = x;
    corners[2] = x;
    corners[1] = y;
    corners[5] = y;
    corners[3] = y + extent;
    corners[7] = y + extent;
    corners[4] = x + extent;
    corners[6] = x + extent;
    if (BGSTerrainNode_CheckBoxOnPositiveSideOfLine(self, &data->unk48, &data->unk38, corners)) return false;  // src: GUESS (low)
    if (BGSTerrainNode_CheckBoxOnPositiveSideOfLine(self, &data->unk40, &data->unk38, corners)) return false;  // src: GUESS (low)
    if (BGSTerrainNode_CheckBoxOnPositiveSideOfLine(self, &data->unk50, &data->unk40, corners)) return false;  // src: GUESS (low)
    if (BGSTerrainNode_CheckBoxOnPositiveSideOfLine(self, &data->unk48, &data->unk50, corners)) return false;  // src: GUESS (low)
    return true;
}

// sub_140519cf0  name: BGSTerrainNode::ShouldSplitObjects  // src: FO4_PDB (order: between 1405196a0 and 14051a6e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 240, here 215)
// sub_140519cf0: range/threshold check on object a1 (flags at +0x40, index from bits 23..31) returning bool.
char BGSTerrainNode::ShouldSplitObjects(void* probe__p) {
    SKD_FN(140519cf0);
    Struct_140517800* self /* src: GUESS (high) */ = (Struct_140517800*)this;
    Opaque_140519cf0_probe* probe /* src: GUESS (low) */ = (Opaque_140519cf0_probe*)probe__p;
    // bits 23..31 of the flags word, scaled to a 4-byte-aligned table index
    unsigned thresholdKey = (self->nodeState >> 0x15) & 0x3fc;  // src: GUESS (medium)
    TESWorldSpace* subObj;  // src: GUESS (low)
    TerrainLodQuadState* info;  // src: GUESS (low)
    if (((TESWorldSpace * (*)(TES * a)) TES_GetWorldSpace)(g_tes)) {
        subObj = ((TESWorldSpace * (*)(TES * a)) TES_GetWorldSpace)(g_tes);
        info = (TerrainLodQuadState*)self->manager;
    } else {
        info = (TerrainLodQuadState*)self->manager;
        subObj = (TESWorldSpace*)info->worldSpace;
    }
    float scale = subObj->distantLODMult;  // src: GUESS (low)
    if (thresholdKey == info->minLODLevel)
        return 0;
    if (info->flags)
        return thresholdKey != info->forcedLODLevel;
    if (((self->nodeState) >> 0xf) & 1)
        return 1;
    float dist = ((float (*)(void* a, void* b))BGSTerrainNode_GetRangeSq)(self, probe);  // src: GUESS (low)
    if (thresholdKey == 8)
        return (g_BGSTerrainNode_float * scale) > dist;
    if (thresholdKey != 0x10)
        return thresholdKey == 0x20;  // src: GUESS (low)
    return (g_BGSTerrainNode_float_2 * scale) > dist;
}

// sub_140519e30  name: BGSTerrainNode::CheckNodeVisible  // src: LE_MAP (?CheckNodeVisible@BGSTerrainNode@@AAE_NPAVTESObjectCELL@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140519e30: guarded table lookup over (a1,a2) with per-entry dispatch via sub_14051cfc0
char BGSTerrainNode::CheckNodeVisible(TESObjectCELL* cell /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140519e30);
    // splitlocal_fix: retail stack record rsp+0x2c..0x34 {v25 +0x0, v26 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v25[0xc + 0x20];
    using slf_v25_t0 = int;
    slf_v25_t0& hash = *reinterpret_cast<slf_v25_t0*>(slf_v25 + 0xc + 0x0);
    static_assert(sizeof(slf_v25_t0) <= 0x4, "splitlocal_fix: v25 overruns its retail slot");
    using slf_v25_t1 = int;
    slf_v25_t1& saved = *reinterpret_cast<slf_v25_t1*>(slf_v25 + 0xc + 0x4);
    static_assert(sizeof(slf_v25_t1) <= 0x4, "splitlocal_fix: v26 overruns its retail slot");
    int v22, cellY, cellX, savedY;
    // slf_extend: v28 [rsp+0x40] = record slf_v25 + 0x14 (retail); was a stand-alone local outside the record
    using slf_v25_t2 = void*;
    slf_v25_t2& refVisitor = *reinterpret_cast<slf_v25_t2*>(slf_v25 + 0xc + 0x14);
    static_assert(sizeof(slf_v25_t2) <= 0x8, "slf_extend: v28 overruns its retail slot");
    TESWorldSpace* worldSpace;
    Struct_140519e30_v12* tlsBlock;
    TESObjectCELL* unk08;
    char* entries;
    Struct_140519e30_v19* unk10;
    Struct_14051cfc0* landData;
    short curCellY, offsetX, index;
    int columnKey, cellKey;
    unsigned cellMapKey;
    char result;
    bool i;
    Struct_14051cfc0* visibilityData;

    result = 0;
    // bail out early when the global gates are set
    if (!g_WorldCameraMode_DoImmediateTransition_flag)
        return 1;
    if (BGSTerrainManager_bCameraAboveMaxHeight)
        return 1;
    {
        int ecx = this->nodeNumber;
        if (((ecx - 0x62d) & 0xfffffffa) != 0 || ecx == 0x631 ||
            (TESObjectCELL_GetDataXandY(cell, &savedY, &v22), savedY >= (int)0xfffffff8) ||
            v22 <= 0x16) {
            if (flag) {
                visibilityData = (Struct_14051cfc0*)TESObjectCELL_GetVisibilityData(cell);
                if (visibilityData)
                    return BitArray_TestRecordBit(visibilityData, this);
            } else {
                TESObjectCELL_GetDataXandY(cell, &cellX, &cellY);
                curCellY = cellY;
                *(short*)&savedY = cellY;
                if (*(unsigned char*)&cell->cellFlags & 1)
                    worldSpace = 0;
                else
                    worldSpace = cell->worldSpace;
                offsetX = 0xFFFF;
                tlsBlock = (Struct_140519e30_v12*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);
                columnKey = (int)((short)cellX) << 0x10;
                saved = columnKey;
                refVisitor = ((char*)CellMapLock);
            LABEL_14:
                *(short*)&v22 = offsetX;
                index = 0xFFFF;
                cellKey = ((int)offsetX << 0x10) + columnKey;
                while (1) {
                    cellMapKey = (unsigned)cellKey | (unsigned short)(curCellY + index);
                    unk08 = 0;
                    ((void (*)(void* lock))BSReadWriteLock_LockForRead)(((char*)CellMapLock));
                    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, cellMapKey);
                    entries = (char*)worldSpace->cellMap.entries;
                    if (entries) {
                        unk10 = &((Struct_140519e30_v19*)entries)[(unsigned long long)((unsigned)hash & (unsigned)((int)worldSpace->cellMap.capacity - 1))];
                        for (i = unk10->next == nullptr; !i; i = ((char*)unk10 == (char*)worldSpace->cellMap.sentinel)) {
                            if (unk10->key == cellMapKey) {
                                unk08 = (TESObjectCELL*)unk10->cell;
                                break;
                            }
                            unk10 = (Struct_140519e30_v19*)unk10->next;
                        }
                    }
                    BSReadWriteLock_UnlockForRead(((char*)CellMapLock));
                    if (!unk08 || ((unk08->formFlags & 8) == 0 && !tlsBlock->tlsBlock->unk5D8))
                        break;
                    landData = (Struct_14051cfc0*)TESObjectCELL_GetVisibilityData(unk08);
                    if (!landData)
                        break;
                    result = BitArray_TestRecordBit(landData, this);
                    if (result)
                        break;
                    ++index;
                    curCellY = savedY;
                    if (index > 1) {
                        ++offsetX;
                        columnKey = saved;
                        if ((short)v22 < 1)
                            goto LABEL_14;
                        return result;
                    }
                }
            }
        }
    }
    return 1;
}

// sub_14051a070  name: BGSTerrainNode::CheckBoxOnPositiveSideOfLine  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSTerrainNode::CheckBoxOnPositiveSideOfLine: false if all four corners of a box are on the negative side of a line; the test of a node against the view calls it for the sides)
// sub_14051a070: point-in-convex-quad style test: for the four edges (a4[0..1], a4[2..3], a4[4..5], a4[6..7]) the
// 2D cross product against the vector from *a2 to *a3 must be <= 0 (NaN passes, like retail's comiss/ja).
// body: MUDCRAB (unmapped/support/BoxSide_51a070.cpp)
bool BGSTerrainNode::CheckBoxOnPositiveSideOfLine(const Point2_14051a070& point /* src: GUESS (medium) */, const Point2_14051a070& packedDir__p, const Point2_14051a070* edges /* src: GUESS (medium) */) {
    SKD_FN(14051a070);
    {
        const Point2_14051a070 edge = packedDir__p - point;
        const Point2_14051a070 offset = edges[0] - point;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Point2_14051a070 edge = packedDir__p - point;
        const Point2_14051a070 offset = edges[1] - point;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Point2_14051a070 edge = packedDir__p - point;
        const Point2_14051a070 offset = edges[2] - point;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    {
        const Point2_14051a070 edge = packedDir__p - point;
        const Point2_14051a070 offset = edges[3] - point;
        if (edge.x * offset.y - offset.x * edge.y > 0.0f) {
            return false;
        }
    }
    return true;
}
