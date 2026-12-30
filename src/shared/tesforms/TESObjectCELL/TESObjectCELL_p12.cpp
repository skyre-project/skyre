// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/BGSLightingTemplate.h"
#include <stdint.h>
#include "types/Struct_1402bc240.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include "types/TESWorldSpace.h"
#include "bs_spin_lock.h"
#include "cell_references.h"
#include "scatter_body.h"
#include "types/TES.h"
#include "types/TESObjectREFR.h"
#include "types/TESFile.h"
#include "types/TESObjectLAND.h"
#include <xmmintrin.h>
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/Main.h"
#include "types/SceneGraph.h"
#include "types/Struct_140656d10.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
#include "types/SeenData.h"
#include "engine_slots.h"
#include "types/Struct_1402c9b90.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSOcclusionBox.h"
#include "types/NiRefObject.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BaseExtraList.h"
#include "types/BSPortalGraph.h"
#include "polymorphic_object.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/hkpWorld.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/bhkWorldM.h"
#include "types/TESTrapListener.h"
#include "types/_nested.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectLIGH.h"
#include "types/TESBoundObject.h"
#include "ref_handle.h"
#include "types/_enums.h"
#include "types/Actor.h"
#include "types/BGSEncounterZone.h"
#include "types/Hazard.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1401d3420.h"
#include "types/LOADED_CELL_DATA.h"
#include "array_element.h"

namespace {
// Struct_p_a0_28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_28 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_TES_worldSpace: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_worldSpace {
    unsigned char _pad_0[0x138];
    void** unk138;  // 138
};
}

namespace {
// Struct_1402c9b90_map: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402c9b90_map {
    unsigned char _pad_0[0x10];
    void* buckets;  // 10  src: GUESS (medium)
};
}
struct BGSLightingTemplate;
namespace {
// Struct_1402bc310_land: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bc310_land {
    unsigned char _pad_0[0xC];
    float fogNear;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x48];
    unsigned char inheritFlags;  // 58  src: GUESS (medium)
    unsigned char _pad_59[0x3];
};
static_assert(sizeof(Struct_1402bc310_land) == 0x5C, "Struct_1402bc310_land layout");
}
extern "C" float BGSLightingTemplate_GetFogNear(BGSLightingTemplate* a);  // 140295880
extern "C" float BGSLightingTemplate_GetFogFar(BGSLightingTemplate* a);  // 1402958a0
namespace {
// Struct_1402bc750_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402bc750_unk00 {
    unsigned char _pad_0[0x58];
    signed char inheritFlags;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bc750_unk00) == 0x59, "Struct_1402bc750_unk00 layout");
}
namespace {
// Struct_1402bc750_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bc750_a1 {
    unsigned char _pad_0[0x40];
    char unk40;  // 40
    unsigned char _pad_41[0x27];
    void* unk68;  // 68
    unsigned char _pad_70[0xC8];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_1402bc750_a1) == 0x140, "Struct_1402bc750_a1 layout");
}
extern "C" unsigned int BGSLightingTemplate_GetDataDirectionalAmbientColor(BGSLightingTemplate* a, void* b);  // 140295960
// Opaque_1402bcb70_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402bcb70_v3;
namespace {
// Struct_1402bcb70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bcb70_a1 {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x27];
    void* lightingData;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0xC8];
    void* lightingTemplate;  // 138  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402bcb70_a1) == 0x140, "Struct_1402bcb70_a1 layout");
}
namespace {
// Struct_1402bcb70_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bcb70_v2 {
    unsigned char _pad_0[0x44];
    float fresnelPower;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned char inheritFlags;  // 58  src: GUESS (medium)
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_1402bcb70_v2) == 0x60, "Struct_1402bcb70_v2 layout");
}
extern "C" float BGSLightingTemplate_GetDataAmbientFresnel(BGSLightingTemplate* a);  // 140295980
namespace {
// Struct_1402bccc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bccc0_self {
    unsigned char _pad_0[0x40];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x2F];
    void* cellLand;  // 70  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402bccc0_self) == 0x78, "Struct_1402bccc0_self layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" const float DAT_1417f4248;
extern "C" float TESWorldSpace_GetDefaultWaterHeight(void* worldspace);  // 14030de80
extern "C" bool TESForm_TestFormFlags_0dbf0(void* a);  // 14030dbf0
extern "C" bool TESWorldSpace_CantTravelFrom(void* a);  // 14030dba0
extern "C" TES* DAT_1432303b8;
namespace {

constexpr int kContinue = 1;
constexpr unsigned kInterior = 0x1;  // TESObjectCELL::cellFlags
constexpr unsigned kUnkFlag40 = 0x40;  // TESWorldSpace::flags
constexpr int kUnkFormFlagBit = 13;

struct AttachVisitor {
    const bool* hasUnkFormFlag;
    TESObjectCELL* cell;
};

struct QueueVisitor {
    const bool* hasUnkFormFlag;
    const bool* unk8;
    const int* distance;
};

}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int TESObjectCELL_CheckRefWants3D(void* visitor, void* reference);  // 1402d2b80
extern "C" long long sub_1402cfbb0(void* references, void* visitor);
static __forceinline bool AttachesFirst(const TESObjectCELL* cell) {
    return (cell->cellFlags & kInterior) || !cell->worldSpace || (cell->worldSpace->flags & kUnkFlag40);
}
namespace {
// Struct_1402c3980_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c3980_src {
    unsigned char _pad_0[0x80];
    void* parentCell;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c3980_src) == 0x88, "Struct_1402c3980_src layout");
}
typedef uint64_t u64;
extern "C" char* DAT_1421a3df8;
extern "C" void BGSDecalManager_AddDecal(void* self, void* src, bool force, unsigned long long extra);  // 1401fef30
struct TESFile;
struct TESForm;
namespace {
// Struct_1402c3c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c3c00_self {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    unsigned int tempDataOffset;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1402c3c00_self) == 0x130, "Struct_1402c3c00_self layout");
}
extern "C" TESFile* TESFile_GetThreadSafeParent(TESFile* form /* src: GUESS (low) */);  // 1401ce8b0
extern "C" TESFile* TESForm_GetFile(TESForm* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */);  // 1401e5ae0
// Opaque_1402c42d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c42d0_target;
namespace {
// Struct_1402c42d0_tileData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c42d0_tileData {
    unsigned char _pad_0[0x4];
    int colIndex;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c42d0_tileData) == 0x8, "Struct_1402c42d0_tileData layout");
}
namespace {
// Struct_1402c42d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c42d0_self {
    unsigned char _pad_0[0x40];
    unsigned char flags;  // 40  src: GUESS (low)
    unsigned char _pad_41[0x27];
    void* tileDataInt;  // 68  src: GUESS (low)
    unsigned char _pad_70[0xB8];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c42d0_self) == 0x130, "Struct_1402c42d0_self layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void sub_1402c40c0(TESForm* a, void* b);
// Tests whether segment endpoints a2/a3 fall in the grid cell at a1+0x68 (4096-unit tiles), else calls sub_140fccc30 for a clipped range check.
namespace {
// Struct_1402c4400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c4400_self {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x27];
    void* gridCoords;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c4400_self) == 0x70, "Struct_1402c4400_self layout");
}
extern "C" char ClipSegmentToRect(void* rect, void* a, void* b, void* out);  // 140fccc30
struct BSExtraData;
namespace {
// Struct_1402c4a60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c4a60_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c4a60_unk20) == 0x28, "Struct_1402c4a60_unk20 layout");
}
// Opaque_1402c4a60_boundRefA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c4a60_boundRefA;
namespace {
// Struct_1402c4a60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c4a60_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_14[0xC];
    Struct_1402c4a60_unk20* unk20;  // 20
    unsigned char _pad_28[0x18];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0x28];          // 48  src: GUESS (low) (field of TESObjectCELL)
    void* linkedObj;                        // 70  src: GUESS (low)
    float waterHeight;                        // 78  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_7C[0x18];
    int unk94;                          // 94
    int unk98;                          // 98
    unsigned char _pad_9C[0x8C];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c4a60_self) == 0x130, "Struct_1402c4a60_self layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" unsigned char TESForm_GetFormTypeFromFormString(unsigned sig);  // 1401e5c10
extern "C" unsigned DAT_142078250;
#pragma optimize("t", on)
extern "C" __declspec(thread) unsigned char tls_loadingTempData;
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_1402c67c0_firstChild_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c67c0_firstChild_2 {
    unsigned char _pad_0[0x48];
    unsigned char local[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c67c0_firstChild_2) == 0x60, "Struct_1402c67c0_firstChild_2 layout");
}
namespace {
// Struct_1402c67c0_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c67c0_firstChild {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
static_assert(sizeof(Struct_1402c67c0_firstChild) == 0x6C, "Struct_1402c67c0_firstChild layout");
}
struct BSShaderAccumulator;
struct Main;
struct SceneGraph;
struct ShadowSceneNode;
namespace {
// Struct_1402c67c0_budget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c67c0_budget {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int maxLights;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* callback;                        // 20  src: GUESS (low)
    long long callbackContext;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c67c0_budget) == 0x30, "Struct_1402c67c0_budget layout");
}
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" unsigned short ShadowSceneNode_GetActiveLightCount(const ShadowSceneNode* p);  // 14150fe20
extern "C" SceneGraph* DAT_143230740;
extern "C" Main* DAT_143230530;
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" void* DAT_1433d3d08;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420d68d0[];
extern "C" char DAT_1420d68e0[];
extern "C" char DAT_1420d68d4[];
namespace {
struct Blob {
    unsigned v28, v29, v30, v31;
    unsigned long long v32, v33;
    long long a1;
    int a2[3];
    int a3[9];
};
typedef float (*TFn)(unsigned, bool);
typedef void (*VFn)(void*, void*);
}
struct MemoryManager;
struct M3 {
    float m[3][3];
};
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" int sscanf_d6b20(char* Buffer, const char* Format, ...);  // 1402d6b20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da
extern "C" float DAT_1418121c8;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de160[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned prev;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &tls_memContext;
        slot = p;
        prev = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = prev;
    }
};

struct ScrapBuf {
    char* p;
    __forceinline ScrapBuf(unsigned int sz) : p((char*)MemoryManager_Allocate_0ba30(sz)) {}
    __forceinline ~ScrapBuf() {
        MemoryManager_Free_0bac0(p);
    }
};

struct StreamVtbl {
    char pad0[0x40];
    bool (*Open)(void* self, int a2, int a3);
    char pad48[0x08];
    unsigned int (*GetSize)(void* self);
    char pad58[0x30];
    void (*Read)(void* self, void* buf, unsigned int size);
};

struct Stream {
    StreamVtbl* vtbl;
};

struct Entry_1402c6db0 {
    int f00;
    int f04;
    int f08;
    int f0c;
    long long f10;
    long long f18;
    void* cell;
    float px;
    float py;
    float pz;
    M3 rot;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Entry_1402c6db0()
        : f00(0x4b0), f04(0xc3500), f08(0x64), f0c(0xf),
          f10(0xffffffffLL), f18(8), px(0.0f), py(0.0f), pz(0.0f) {}
};

struct ListNode {
    Entry_1402c6db0* item;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(Entry_1402c6db0* e) : item(e), next(nullptr) {}
};

}
struct BaseExtraList;
struct SeenData;
namespace {
}
extern "C" void ExtraDataList_SetSeenData(BaseExtraList* self, SeenData* param_2);  // 14016e5c0
struct NiPoint3;
extern "C" unsigned long long SeenData_ShiftCoordToSeenPos(NiPoint3* a1);  // 140666610
extern "C" int WorldToCellCoord(float x);  // 1401b6090
extern "C" char* TESForm_LookupFormByID(char* self, int hi, int lo);  // 1401b4b50
extern "C" float DAT_14207bb50;
extern "C" float DAT_14207bb54;
extern "C" float DAT_14207bb58;
extern "C" float DAT_14207b9e0;
namespace {
// Struct_1402c9140_cell01: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1402c9140_cell01 {
    unsigned char _pad_0[0x40];
    signed char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0x8];  // 48  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c9140_cell01) == 0x50, "Struct_1402c9140_cell01 layout");
}
struct TES;
struct TESWorldSpace;
namespace {
// Struct_1402c9140_cell00: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c9140_cell00 {
    unsigned char _pad_0[0x40];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0x1];  // 48 only its address is used: extent unknown  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c9140_cell00) == 0x49, "Struct_1402c9140_cell00 layout");
}
extern "C" SeenData* ExtraDataList_GetSeenData(void* self);  // 14016e590
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
extern "C" bool SeenData_IsSeenBitTrue(SeenData* self, unsigned int x, unsigned int y);  // 140666370
extern "C" void SeenData_GetPosForCoord(const void* pos, bool flag, void* outX, void* outY);  // 140666720
namespace {
// Struct_1402c9b90_firstMatch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c9b90_firstMatch {
    unsigned char _pad_0[0x128];
    char* mTarget;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c9b90_firstMatch) == 0x130, "Struct_1402c9b90_firstMatch layout");
}
namespace {
// Struct_1402c9b90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c9b90_node {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* multiBoundNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c9b90_node) == 0x18, "Struct_1402c9b90_node layout");
}
struct TESObjectREFR;
struct V4 {
    char pad[0x10];
};
extern "C" BSOcclusionBox* ExtraDataList_GetOcclusionShape(BaseExtraList* self);  // 14016aa20
extern "C" unsigned long long TESObjectCELL_GetPortalGraph(char* a);  // 1402caec0
extern "C" char* TESObjectCELL_ActorNode(TESObjectCELL* a);  // 1402d3b90
extern "C" unsigned long long TESObjectCELL_GetCellNodeChild4(char* a);  // 1402d4580
extern "C" void TESObjectREFR_SetMultiBoundRef(TESObjectREFR* self, TESObjectREFR* other);  // 140301db0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" V4* NiPlane_ctor_f7430(V4* v);  // 140ef7430
extern "C" unsigned long BSPortalGraph_AttachAlwaysRenderChild(char* self, long long handle);  // 140fda3b0
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(char* self, char* p);  // 140fda4e0
extern "C" bool BSOcclusionPlane_TestIntersection(float* self, float* point);  // 140fe9860
namespace {

struct TagScope_1402c9b90 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402c9b90(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1402c9b90() {
        *slot = old;
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct TempBlock {
    V4 v[6];
    int a;
    int b;
    __forceinline TempBlock() {
        for (int i = 0; i < 6; ++i) {
            NiPlane_ctor_f7430(&v[i]);
        }
        a = 0x3F;
        b = 0x3F;
    }
};

}
namespace {
// Struct_1402ca1a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ca1a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402ca1a0_unk20) == 0x10, "Struct_1402ca1a0_unk20 layout");
}
namespace {
// Struct_1402ca1a0_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ca1a0_handleObj {
    unsigned char _pad_0[0x20];
    Struct_1402ca1a0_unk20* handleRef;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ca1a0_handleObj) == 0x28, "Struct_1402ca1a0_handleObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 14017ebe0
namespace {
struct Hold {
    char* ref;  // src: GUESS (medium)
    Hold() : ref(0) {}
    ~Hold() {}
};
}
namespace {
// Struct_1402caf40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402caf40_self {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_18[0x28];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* worldSpace;                       // 128  src: GUESS (low) (field of TESObjectCELL)
    void* holderSlot;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1402caf40_self) == 0x138, "Struct_1402caf40_self layout");
}
struct BSPortalGraph;
extern "C" BSPortalGraph* TESWorldSpace_CreatePortalGraph(TESWorldSpace* p);  // 14030f620
// 14030f620
namespace {
struct TagScope_1402caf40 {
    unsigned* p;
    unsigned old;
    TagScope_1402caf40() {
        p = (unsigned*)((char*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index)) + 0x768);
        old = *p;
        *p = 0x1a;
    }
    ~TagScope_1402caf40() { *p = old; }
};
}
extern "C" void FOIslandActivationListener_RemoveFromWorld(void* self, ahkpWorld* obj);  // 1403fccc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1431def30;
extern "C" void* DAT_1421a0598;
extern "C" void* DAT_1431def48;
namespace {
struct TagScope_1402cc790 {
    unsigned* slot;
    unsigned old;
    TagScope_1402cc790(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1402cc790() { *slot = old; }
};
}
namespace {
// Struct_1402cc880_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cc880_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402cc880_unk00) == 0x198, "Struct_1402cc880_unk00 layout");
}
namespace {
// Struct_1402cc880_world: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cc880_world {
    Struct_1402cc880_unk00* unk00;  // 00
    unsigned char _pad_8[0xC5C0];
    void* primaryListener;  // C5C8  src: GUESS (low)
    unsigned char _pad_C5D0[0x131];
    unsigned char toggleCollision;  // C701  src: GUESS (low) (field of bhkWorld)
    unsigned char _pad_C702[0x6];
};
static_assert(sizeof(Struct_1402cc880_world) == 0xC708, "Struct_1402cc880_world layout");
}
struct RefObj;
struct V16 {
    __m128 v;
};
extern "C" float DAT_1417fde5c;
extern "C" char vtbl_141823fc8[];
extern "C" char vtbl_1418244e0[];
extern "C" float DAT_141824818;
extern "C" V16 DAT_141824830;
extern "C" V16 DAT_141824840;
extern "C" float DAT_14207b9bc;
extern "C" unsigned char DAT_14219e5f4;
extern "C" void* DAT_1421a05b8;
extern "C" BGSAcousticSpaceListener* BGSAcousticSpaceListener_ctor(void* self);  // 1403f5d00
extern "C" void FOIslandActivationListener_AddToWorld(char* a, ahkpWorld* b);  // 1403fcc30
extern "C" TESTrapListener* TESTrapListener_ctor(char* self);  // 1404078c0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140b4e300(void* cinfo, float scale);
extern "C" void* bhkWorldCinfo_ctor(void** p);  // 141048aa0
extern "C" void* bhkWorld_ctor(char* self, char* worldCinfo);  // 141048b60
extern "C" void bhkWorld_SetOrigin(void* a, float* v);  // 141049300
extern "C" void bhkWorld_AddEntity_4a1f0(void** self, void* arg);  // 14104a1f0
extern "C" void bhkWorld_AddTrapListener(void** self, void* arg);  // 14104a300
extern "C" hkpWorld* bhkWorld_AddEntity_4a3c0(char* self, long long entity);  // 14104a3c0
extern "C" void* bhkWindListener_ctor(void* self);  // 14105d830
extern "C" bhkWorldM* bhkWorldM_ctor(char* self, char* base, V16* p3, V16* p4);  // 141082060
// 141082060
namespace {

struct TagScope_1402cc880 {
    unsigned old;
    __forceinline TagScope_1402cc880(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1402cc880() {
        tls_memContext = old;
    }
};

struct WorldCinfo {
    void* vptr;
    char pad08[0x50];
    RefObj* p58;
    RefObj* p60;
    char pad68[0x10];
    RefObj* p78;
    char pad80[0x54];
    int fieldD4;
    char padD8[0x28];

    __forceinline WorldCinfo() {
        bhkWorldCinfo_ctor(&vptr);
    }
    __forceinline ~WorldCinfo() {
        vptr = vtbl_141823fc8;
        if (p78)
            hkReferencedObject_RemoveReference(p78);
        p78 = nullptr;
        if (p60)
            hkReferencedObject_RemoveReference(p60);
        p60 = nullptr;
        if (p58)
            hkReferencedObject_RemoveReference(p58);
    }
};

struct AlignedAllocBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0x10, true);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct UnalignedAllocBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct WorldObj1 : AlignedAllocBase {
    char data[0xC710];
    __forceinline WorldObj1(WorldCinfo* cinfo) {
        bhkWorld_ctor(reinterpret_cast<char*>(this), reinterpret_cast<char*>(cinfo));
    }
};

struct WorldObj2 : AlignedAllocBase {
    char data[0xC740];
    __forceinline WorldObj2(WorldCinfo* cinfo, V16* a3, V16* a4) {
        bhkWorldM_ctor(reinterpret_cast<char*>(this), reinterpret_cast<char*>(cinfo), a3, a4);
    }
};

struct Listener50 : UnalignedAllocBase {
    char data[0x50];
    __forceinline Listener50() {
        BGSAcousticSpaceListener_ctor(this);
    }
};

struct Listener40 : UnalignedAllocBase {
    char data[0x40];
    __forceinline Listener40() {
        TESTrapListener_ctor(reinterpret_cast<char*>(this));
    }
};

struct WindListener18 : UnalignedAllocBase {
    void* vptr;
    char data[0x10];
    __forceinline WindListener18() {
        bhkWindListener_ctor(this);
        vptr = vtbl_1418244e0;
    }
};

}
namespace {
// Struct_1402cdd80_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cdd80_it {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cdd80_it) == 0x10, "Struct_1402cdd80_it layout");
}
namespace {
// Struct_1402cdd80_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cdd80_container {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* slots;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cdd80_container) == 0x28, "Struct_1402cdd80_container layout");
}
extern "C" void* DAT_1421a05a8;
extern "C" bool TESObjectDOOR_TestFlagsBit4(void* baseForm /* src: GUESS (low) */);  // 1402831c0
extern "C" void NavMeshObstacleManager_AddObstacleForReference(void* self, TESObjectREFR* refToQueue /* src: GUESS (low) */);  // 1404c96a0
extern "C" void NavMeshObstacleManager_OnDoorClose(void* self, TESObjectREFR* ref);  // 1404c9af0
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(void* openCloseRef /* src: GUESS (medium) */);  // 1401da110
// 1401da110
namespace {
struct RefRel {
    char* ref;
    RefRel(char* q /* src: GUESS (low) */) : ref(q) {}
    ~RefRel() {
        if (ref && ((_InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(ref + 0x20))->DeleteThis();
    }
};
}
struct TESObjectCELL;
namespace {
// Struct_1402ce4f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce4f0_refObj {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (low)
    float posY;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1402ce4f0_refObj) == 0x60, "Struct_1402ce4f0_refObj layout");
}
// 1401b4b50
namespace {
struct Entry_1402ce4f0 {
    char* ptr;
    uint64_t next;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)(v + 0x28));
        p = v;
    }
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1402cf200_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cf200_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf200_entry) == 0x10, "Struct_1402cf200_entry layout");
}
namespace {
// Struct_1402cf200_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cf200_baseForm {
    unsigned char _pad_0[0xEC];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_1402cf200_baseForm) == 0xF0, "Struct_1402cf200_baseForm layout");
}
namespace {
// Struct_1402cf200_ctxObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf200_ctxObj {
    void* lootBag;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf200_ctxObj) == 0x8, "Struct_1402cf200_ctxObj layout");
}
namespace {
// Struct_1402cf200_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf200_owner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf200_owner) == 0x28, "Struct_1402cf200_owner layout");
}
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" long long TESObjectREFR_AddReferenceItem(TESObjectREFR* self, TESObjectREFR* a2, int a3, unsigned char a4, char a5);  // 1402e7b60
extern "C" void TESObjectREFR_MarkAsPickedUp(TESObjectREFR* p);  // 1402f38a0
namespace {
// Struct_1402cf840_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf840_held {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf840_held) == 0x2C, "Struct_1402cf840_held layout");
}
namespace {
// Struct_1402cf840_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf840_ref {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf840_ref) == 0x2C, "Struct_1402cf840_ref layout");
}
// Opaque_1402cf840_heldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402cf840_heldPtr;
namespace {
// Struct_1402cf840_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cf840_entries {
    long long reference;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cf840_entries) == 0x10, "Struct_1402cf840_entries layout");
}
namespace {
// Struct_1402cf840_entryTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf840_entryTable {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf840_entryTable) == 0x28, "Struct_1402cf840_entryTable layout");
}
namespace {
// Struct_1402cf840_descEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cf840_descEntry {
    void* validFlag;                        // 00  src: GUESS (low)
    void* wasVisited;                        // 08  src: GUESS (low)
    void* dataSrc;                        // 10  src: GUESS (low)
    void* matchedRefs;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cf840_descEntry) == 0x20, "Struct_1402cf840_descEntry layout");
}
extern "C" bool TESFile_GetMaster(TESFile* form /* src: GUESS (low) */);  // 1401ce3e0
extern "C" void BSTArray_NiPointer_T_push_back(void* self, void* src);  // 1402d3d80
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* form /* src: GUESS (low) */);  // 1402e4ac0
struct Actor;
namespace {
struct Struct_1402d2b80_obj;
}
// Opaque_1402d2b80_slot380Result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d2b80_slot380Result;
namespace {
// Struct_1402d2b80_captures: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2b80_captures {
    void* strictPointer;                        // 00  src: GUESS (low)
    void* parentCell;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d2b80_captures) == 0x10, "Struct_1402d2b80_captures layout");
}
namespace {
// Struct_1402d2b80_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2b80_holder {
    Struct_1402d2b80_obj* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d2b80_holder) == 0x8, "Struct_1402d2b80_holder layout");
}
namespace {
// Struct_1402d2b80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d2b80_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned long long typeId;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d2b80_obj) == 0x48, "Struct_1402d2b80_obj layout");
}
typedef long long i64;
extern "C" bool TESObjectREFR_HasTemp3D(TESObjectREFR* o);  // 1402e4a20
extern "C" bool sub_1402d42f0(TESForm* o, char v);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* o, void*, bool b);  // 14017fcd0
extern "C" bool Actor_OutsideSkyCellRange(Actor* o);  // 140675c30
extern "C" i64 DAT_1431df250, DAT_1431df240, DAT_1431df258;
namespace {
struct HolderGuard {
    char** pp;  // src: GUESS (medium)
    ~HolderGuard() {
        char* o = *pp;
        if (o != 0) {
            if (((_InterlockedExchangeAdd((volatile long*)(o + 0x28), -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(o + 0x20))->DeleteThis)(o + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
struct BGSSaveLoadGame;
struct TESDataHandler;
namespace {
// What the function object for the walk over the cell's objects holds. Names are guesses from the use here.
struct CellReset {
    const bool* isFullReset;            // 00  things made during the game go as well
    const unsigned int* hoursPassed;    // 08  the time of the game
    const bool* resetModels;            // 10
    BGSEncounterZone* const* zone;      // 18
    const bool* resetZone;              // 20  objects that belong to the zone above
};
static_assert(sizeof(CellReset) == 0x28, "CellReset layout");

struct ItemList {  // what the player changed in a container
    void* items;                        // 00
    void* unk8;                         // 08
};
const unsigned int kNextReference = 1;  // the walk goes on
}
extern "C" const unsigned int DAT_14207b9f8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
extern "C" BGSEncounterZone* DAT_1431a5728;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void ExtraDataList_SetReferenceHandle(clib::ExtraDataList* extraList, const unsigned int* handle);  // 140161750
extern "C" ItemList** ExtraDataList_GetInventoryChanges(clib::ExtraDataList* extraList);  // 140164c20
extern "C" unsigned int* ExtraDataList_GetAshPileRef(const clib::ExtraDataList* extraList, unsigned int* handle);  // 1401672a0
extern "C" void* ExtraDataList_GetModelSwap(clib::ExtraDataList* extraList);  // 14016fbd0
extern "C" void BaseExtraList_RemoveExtraByType_0x41(clib::ExtraDataList* extraList);  // 14016ff80
extern "C" void ExtraDataList_RemoveSavedHavokData(clib::ExtraDataList* extraList);  // 1401701b0
extern "C" bool ExtraDataList_GetExtraFlag(clib::ExtraDataList* extraList, unsigned int flags);  // 140172810
extern "C" bool ExtraDataList_HasAlias(const clib::ExtraDataList* extraList);  // 140172e00
extern "C" void NiPointer_TESObjectREFR_dtor(TESObjectREFR** reference);  // 14017bca0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned int* handle, TESObjectREFR** reference);  // 14017ed00
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* self, unsigned int formID);  // 1401c3680
extern "C" void BGSDestructibleObjectForm_ApplyTerminalDamage(TESForm* model, TESObjectREFR* reference);  // 1401d4dd0
extern "C" bool BGSOpenCloseForm_SetOpenState(TESObjectREFR* self, unsigned int isOpen, bool snap);  // 1401d9eb0
extern "C" void TESForm_SetEmpty(TESObjectREFR* self, bool set);  // 1401e64c0
extern "C" void sub_1401e64f0(TESObjectREFR* self, bool set);
extern "C" void sub_1402d5380(void* eventSource, const refhandle::ReferencePointer* event);
extern "C" bool TESObjectREFR_GetEditorDead(const TESForm* self);  // 1402e3c90
extern "C" bool TESObjectREFR_IsPromoted(TESObjectREFR* self);  // 1402e4f00
extern "C" bool TESObjectREFR_GetQuestObject(TESObjectREFR* self);  // 1402e5a50
extern "C" bool TESObjectREFR_HasAliasedObject(TESObjectREFR* self);  // 1402e5ac0
extern "C" bool TESObjectREFR_GetOriginalOpenByDefaultState(TESObjectREFR* self);  // 1402e64a0
extern "C" bool TESObjectREFR_HasAlias(TESObjectREFR* self);  // 1402e6a40
extern "C" bool TESObjectREFR_GetRefRespawns(TESObjectREFR* self);  // 1402f3830
extern "C" void TESObjectREFR_MarkAsDeleted(TESObjectREFR* self);  // 1402f3980
extern "C" Hazard* sub_1402f39c0(TESObjectREFR* self);
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* self);  // 140301090
extern "C" void sub_140618240(BGSSaveLoadGame* self, TESObjectREFR* reference);
extern "C" bool Actor_ShouldReset_Thunk(Actor* self, unsigned int hoursPassed, bool unk);  // 1406761e0
extern "C" void Actor_HandleActorReset(Actor* self);  // 140676210
extern "C" void Actor_HandleCorpseClear(Actor* self);  // 140676530
extern "C" void Hazard_HandleExpiredReference(Hazard* self);  // 1407ee900
// 1407ee900: Update
// Sends the event "reset" to the scripts.
static __forceinline void SendResetEvent(TESObjectREFR* reference) {
    const size_t kResetEventSource = 0xB58;
    unsigned int handle;
    refhandle::ReferencePointer target;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(reference->GetHandle(&handle), &target.object);
    char* holder = (char*)ScriptEventSourceHolder::GetSingleton();
    refhandle::ReferencePointer event;
    event.Set(target.object);
    sub_1402d5380(holder + kResetEventSource, &event);
}
// An object that came out of another one goes when the other one is gone, or is done with it.
static __forceinline void DeleteIfSourceIsGone(TESObjectREFR* reference) {
    const unsigned int kDeleted = 1 << 5;
    unsigned int scratch = 0;
    refhandle::ReferencePointer source;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetAshPileRef(&reference->extraList, &scratch), &source.object);
    if (source.object) {
        if (!(source.object->formFlags & kDeleted)) {
            unsigned int ownScratch, currentScratch;
            const unsigned int* own = reference->GetHandle(&ownScratch);
            const unsigned int* current = ExtraDataList_GetAshPileRef(&source.object->extraList, &currentScratch);
            if (*current == *own)
                return;
        }
        if (ExtraDataList_HasAlias(&source.object->extraList) || TESObjectREFR_HasAliasedObject(source.object))
            return;
    }
    TESObjectREFR_MarkAsDeleted(reference);
}
// What depends on the kind of object.
static __forceinline void ResetByType(TESObjectREFR* reference) {
    switch (reference->data.objectReference->formType) {
    case FormType::kContainer:
        (*(const TESObjectREFR_vtbl* const*)reference)->ResetInventory(reference, false);
        if (ExtraDataList_GetInventoryChanges(&reference->extraList)) {
            const ItemList* changes = *ExtraDataList_GetInventoryChanges(&reference->extraList);
            if (changes->unk8 || changes->items)
                reference->Lock();
        }
        break;
    case FormType::kDoor:
        if (!TESObjectREFR_GetTeleport(reference))
            reference->Lock();
        break;
    case FormType::kTree:
    case FormType::kFlora:
        TESForm_SetEmpty(reference, false);
        break;
    default: {
        const unsigned int kMoved = 1 << 1;
        if (!((bool (*)(const TESObjectREFR* self))TESObjectREFR_GetRefPersists)(reference) || ((reference->inGameFormFlags & kMoved) && !TESObjectREFR_IsPromoted(reference))) {
            reference->SetDelete(false);
            const unsigned int noHandle = BSUntypedPointerHandle_16_10_hNull;
            ExtraDataList_SetReferenceHandle(&reference->extraList, &noHandle);
            reference->MoveToStartingLocation();
            reference->InitFromLeveledItemBase();
        }
    }
    }
}
// Opaque_1402d8c20_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d8c20_mem;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char vtbl_1418250f8[];
extern "C" char vtbl_141825138[];
extern "C" char DAT_14207bb60[];
extern "C" unsigned int DAT_14207bb68;
extern "C" void* DAT_14207bb70;
extern "C" unsigned int DAT_14207bb78;
extern "C" int DAT_1431df220;
namespace {
typedef char* P;
}
extern "C" char** QueuedAttachRecord_assign(char** s, char** o);  // 1402dc530
extern "C" unsigned int NiTMapBase_DFALL_NiAVObject_QUEUED_ATTACH_hash_function(char* a, char* b);  // 1402dcb80
extern "C" void* GetQueuedAttachMap(void);  // 1402dcbf0
extern "C" void NiTMapBase_RemoveAll_dcf20(char* self);  // 1402dcf20
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_141749210();
namespace {

struct TagScope_1402d8c20 {
    unsigned old;
    __forceinline TagScope_1402d8c20(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1402d8c20() {
        tls_memContext = old;
    }
};

struct NiObj {
    void** vt;
    volatile long rc;
    unsigned char _pad_C[0x24];
    void* unk30;  // 30
};

struct NiPtr {
    NiObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        NiObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct QueuedAttach {
    NiPtr a;
    NiPtr b;
    NiPtr c;
    char flag;
    __forceinline QueuedAttach() : a(), b(), c(), flag(1) {}
};

struct RefGuard_1402d8c20 {
    char* p;
    __forceinline RefGuard_1402d8c20(char* r) : p(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_28*)r)->unk28[0]);
        }
    }
    __forceinline ~RefGuard_1402d8c20() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct MapItem {
    MapItem* next;
    char* key;
    char* val[4];
};

struct Map {
    void* vt;
    unsigned int buckets;
    unsigned int pad;
    MapItem** table;
    unsigned int count;
};

// Lazily creates the global map under the one-time init guard.
__forceinline Map* GetMap() {
    TagScope_1402d8c20 ts(0x6A);
    if (GetQueuedAttachMap_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GetQueuedAttachMap_guard);
        if (GetQueuedAttachMap_guard == -1) {
            *(void**)g_NiTMapBase_Ptr_QUEUED_ATTACH = vtbl_1418250f8;
            TESObjectCELL_PerformQueuedChildAttaches_static_int = 0x25;
            TESObjectCELL_PerformQueuedChildAttaches_static_int_2 = 0;
            void* mem = (void*)crt_NiMalloc(0x128);
            GetQueuedAttachMap_static_pMapItem = mem;
            memset(mem, 0, (size_t)TESObjectCELL_PerformQueuedChildAttaches_static_int * 8);
            *(void**)g_NiTMapBase_Ptr_QUEUED_ATTACH = vtbl_141825138;
            crt_atexit(sub_141749210);
            crt_Init_thread_footer(&GetQueuedAttachMap_guard);
        }
    }
    return (Map*)g_NiTMapBase_Ptr_QUEUED_ATTACH;
}

}

// sub_1402b96b0  name: TESObjectCELL::GetGroupSubBlockKey  // src: FO4_PDB (?GetGroupSubBlockKey@TESObjectCELL@@QEAAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 2.1 above the next one)
// sub_1402b96b0 -- TESObjectCELL grid-bucket key, fine level.
// Interior cells: ((formID & 0xFFFFFF) % 100) / 10.  Exterior cells: packed (gridX >> 3, gridY >> 3).
unsigned TESObjectCELL::GetGroupSubBlockKey() {
    SKD_FN(1402b96b0);
    // Bit 0 of the low byte of cellFlags; set means interior (see header comment).
    if (!(((char*)this)[0x40] & 1)) {
        // Exterior: grid coords come from the cell's land record, zero if none.
        int* gridCoords = (int*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium)
        int gridX, gridY;  // src: GUESS (medium)
        if (gridCoords) {
            gridX = gridCoords[0];
            gridY = gridCoords[1];
        } else {
            gridX = 0;
            gridY = 0;
        }
        return (unsigned short)(gridY >> 3) | (unsigned)((short)(gridX >> 3) << 16);
    }
    return (this->formID & 0xFFFFFFu) % 100u / 10u;
}

// sub_1402bb140  name: TESObjectCELL::GetPersistentCell  // src: FO4_PDB (order: between 1402bb0c0 and 1402bb180; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESObjectCELL::GetPersistentCell() {
    SKD_FN(1402bb140);
    TESForm* self = (TESForm*)this;
    return ((self->formFlags >> 10) & 1) != 0;
}

// sub_1402bc310  name: TESObjectCELL::GetDataFogNearPlane  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetDataFogNearPlane: gives the near plane of the fog of an interior cell, from its template if it inherits it; the sky's fog takes it)
// sub_1402bc310: sky weather float getter (field +0xc, flag 0x8 at +0x58) with override object at +0x138
float TESObjectCELL::GetDataFogNearPlane() {
    SKD_FN(1402bc310);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0.0f;
    TESObjectLAND* land = *(TESObjectLAND**)&this->cellData;  // src: GUESS (medium) TESObjectLAND pointer, layout not in headers
    if (!land)
        return 0.0f;
    if (((Struct_1402bc310_land*)land)->inheritFlags & 0x8) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (medium) override object at +0x138
        if (overrideObj)
            return BGSLightingTemplate_GetFogNear(overrideObj);
    }
    return ((Struct_1402bc310_land*)land)->fogNear;
}

// sub_1402bc380  name: TESObjectCELL::GetDataFogFarPlane  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetDataFogFarPlane: gives the far plane of the fog of an interior cell, from its template if it inherits it; the sky's fog takes it)
// sub_1402bc380: sky weather float getter (field +0x10, flag 0x10 at +0x58) with override object at +0x138
float TESObjectCELL::GetDataFogFarPlane() {
    SKD_FN(1402bc380);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0.0f;
    Struct_1402bc240* land = (Struct_1402bc240*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium) cellLand, no TESObjectLAND header
    if (!land)
        return 0.0f;
    if (land->templateInheritFlags & 0x10) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (low) unk138 holds an override object pointer
        if (overrideObj)
            return BGSLightingTemplate_GetFogFar(overrideObj);
    }
    return land->unk10;
}

// sub_1402bc4d0  name: TESObjectCELL::GetDataClipDist  // src: FO4_PDB (?GetDataClipDist@TESObjectCELL@@QEAAMXZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 3.3)
// sub_1402bc4d0: float getter -- 0 unless (a1+0x40 bit 0) and a1->+0x68; then, if that object's +0x58 has bit 7 set
// and a1->+0x138 is non-null, (+0x138)->+0x40 (retail tail-jumps into a shared movss/ret), else (+0x68)->+0x20.
float TESObjectCELL::GetDataClipDist() {
    SKD_FN(1402bc4d0);
    if (!(*(unsigned char*)&this->cellFlags & 1)) return 0.0f;
    Struct_1402bc240* target = (Struct_1402bc240*)*(char**)&this->cellData;  // src: GUESS (medium) (object at +0x68, read for its +0x58 flag)
    if (!target) return 0.0f;
    if ((signed char)target->templateInheritFlags < 0) {
        BGSLightingTemplate* alt = this->lightingTemplate;  // src: GUESS (medium) (secondary object, preferred when flag bit 7 is set)
        if (alt) return (alt->data).clipDist;
    }
    return target->unk20;
}

// sub_1402bc710  name: TESObjectCELL::SetDataCoord  // src: FO4_PDB (order: between 1402bbf30 and 1402be530; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 55, here 54)
// sub_1402bc710 -- TESObjectCELL (exterior): set grid coordinates (x,y) in the CellData block and the
// derived world-space origin floats (x<<12, y<<12) at +0x18/+0x1C.
void TESObjectCELL::SetDataCoord(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */) {
    SKD_FN(1402bc710);
    // Bit 0 of the byte at +0x40 (low byte of cellFlags) gates the update; read as a raw byte to match the code.
    if (!(*(char*)&this->cellFlags & 1)) {
        Struct_1402bc240* grid = (Struct_1402bc240*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium) (cellLand block reused as grid data)
        if (grid) {
            grid->unk00 = x;
            grid->unk04 = y;
            grid->unk18 = x << 12;
            grid->unk1C = y << 12;
        }
    }
}

namespace {
// Struct_1402bc750_unk00_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1402bc750_unk00_a {
    unsigned char _pad_0[0x28];
    unsigned int ambientColors[1];  // 28  src: GUESS (medium)
};
}

// sub_1402bc750  name: TESObjectCELL::GetDataDirectionalAmbientColor  // src: FO4_PDB (order: between 1402bbf30 and 1402be530; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 50, here 50)
// sub_1402bc750: returns an indexed value from a1's sub-object or delegates to sub_140295960.
unsigned int TESObjectCELL::GetDataDirectionalAmbientColor(intptr_t index /* src: GUESS (medium) */) {
    SKD_FN(1402bc750);
    if (*(char*)&this->cellFlags & 1) {
        Struct_1402bc750_unk00* unk00 = (Struct_1402bc750_unk00*)this->cellData.unk00;
        if (unk00) {
            if (unk00->inheritFlags & 1) {
                BGSLightingTemplate* lightingTemplate = this->lightingTemplate;
                if (lightingTemplate)
                    return BGSLightingTemplate_GetDataDirectionalAmbientColor(lightingTemplate, (char*)index);
            }
            return *ARRAY_ELEMENT(unsigned int, ((Struct_1402bc750_unk00_a*)unk00)->ambientColors, (int)index);
        }
    }
    return 0;
}

// sub_1402bcb70  name: TESObjectCELL::GetDataAmbientFresnel  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::GetDataAmbientFresnel: gives the fresnel power of an interior cell's ambient light, from its template if it inherits it; the sky's ambient colours take it)
// sub_1402bcb70: returns a float multiplier from +0x68/+0x44 or delegates to sub_140295980 via +0x138
float TESObjectCELL::GetDataAmbientFresnel() {
    SKD_FN(1402bcb70);
    Struct_1402bcb70_a1* object /* src: GUESS (low) */ = (Struct_1402bcb70_a1*)this;
    if (object->cellFlags & 1) {
        Struct_1402bcb70_v2* unk68 = (Struct_1402bcb70_v2*)object->lightingData;
        if (unk68) {
            if (unk68->inheritFlags & 1) {
                Opaque_1402bcb70_v3* unk138 = (Opaque_1402bcb70_v3*)object->lightingTemplate;
                if (unk138)
                    return BGSLightingTemplate_GetDataAmbientFresnel((BGSLightingTemplate*)unk138);
            }
            return unk68->fresnelPower;
        }
    }
    return 1.0f;
}

// sub_1402bccc0  name: TESObjectCELL::SetLand  // src: FO4_PDB (?SetLand@TESObjectCELL@@QEAAXPEAVTESObjectLAND@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.3)
// sub_1402bccc0: if !(a1->flags40 & 1) and a1->ptr70 != a2, swap ptr70 to a2 under TLS tag 0x6C, releasing the old object.
void TESObjectCELL::SetLand(void* newObj /* src: GUESS (medium) */) {
    SKD_FN(1402bccc0);
    Struct_1402bccc0_self* self /* src: GUESS (medium) */ = (Struct_1402bccc0_self*)this;
    if ((self->cellFlags & 1) == 0 && self->cellLand != newObj) {
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)tlsIndex * 8);  // src: GUESS (medium)
        unsigned int* tlsSlot = &tlsBase->memContext;  // src: GUESS (medium)
        unsigned int savedTag = *tlsSlot;  // src: GUESS (medium)
        // Tag the thread-local slot while the old object is released.
        *tlsSlot = 0x6C;
        void** oldObj = (void**)self->cellLand;  // src: GUESS (medium)
        if (oldObj)
            (*(void (**)(void*, int, unsigned int))(*(char**)oldObj))(oldObj, 1, tlsIndex);
        self->cellLand = newObj;
        *tlsSlot = savedTag;
    }
}

// sub_1402be360  name: TESObjectCELL::Get3D  // src: FO4_PDB (?Get3D@TESObjectCELL@@QEBAPEAVNiNode@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.6 above the next one)
// sub_1402be360 -- TESObjectCELL: field +0x08 of the extra-data block at +0x130 (null if no block).
NiNode* TESObjectCELL::Get3D() {
    SKD_FN(1402be360);
    TESForm* block = (TESForm*)(*(BGSLightingTemplate**)&this->loadedData);  // src: GUESS (medium) (extra-data block at +0x130)
    if (block)
        return (NiNode*)(*(void**)&block->sourceFiles.array);
    return nullptr;
}

// sub_1402bee00  name: TESObjectCELL::GetExteriorWaterHeight  // src: FO4_PDB (TESObjectCELL::GetExteriorWaterHeight, Diaphora partial match (Same rare KOKA hash, ratio 0.723), agrees with candidate rank 1)
// sub_1402bee00 -- TESObjectCELL: water height. For an interior cell that has the "has water" flag
// (+0x40 bit1) and no exterior flag (bit0) the cell's own float at +0x78 is used while it is below
// 2^31 (i.e. a real value); otherwise it is taken from the worldspace (+0x128). Default: -FLT_MAX.
float TESObjectCELL::GetExteriorWaterHeight() {
    SKD_FN(1402bee00);
    unsigned short cellFlags = this->cellFlags;  // src: GUESS (high) (+0x40 flag word)
    float defaultHeight = kFloat_NegMax;  // src: GUESS (high) (-FLT_MAX default)
    unsigned char hasWaterBits = (unsigned char)cellFlags >> 1;  // src: GUESS (medium) (bit1 = has water)
    if ((hasWaterBits & 1) && !(cellFlags & 1)) {
        float cellWaterHeight = this->waterHeight;  // src: GUESS (medium) (cell's own water height)
        if (cellWaterHeight < 2147483648.0f)
            return cellWaterHeight;  // src: GUESS (low)
        TESWorldSpace* worldspace = this->worldSpace;  // src: GUESS (medium) (worldspace pointer)
        if (worldspace)
            return TESWorldSpace_GetDefaultWaterHeight(worldspace);
    }
    return defaultHeight;  // src: GUESS (low)
}

// sub_1402bf580  name: TESObjectCELL::SetPublic  // src: FO4_PDB (?SetPublic@TESObjectCELL@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.3 above the next one)
// sub_1402bf580: set or clear bit 0x20 on the 16-bit flags at +0x40 and notify via vfunc +0x50(2)
void TESObjectCELL::SetPublic(bool enable) {
    SKD_FN(1402bf580);
    uint16_t flags = this->cellFlags;
    if (enable)
        flags |= 0x20;
    else
        flags &= 0xFFDF;
    this->cellFlags = flags;
    this->AddChange(2);
}

// sub_1402bf750  name: TESObjectCELL::GetCantWaitHere  // src: FO4_PDB (order: between 1402bf3e0 and 1402c03b0; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// Checks object flags at +0x40 and +0x10 or delegates to sub_14030dbf0 via pointer at +0x128.
bool TESObjectCELL::GetCantWaitHere() {
    SKD_FN(1402bf750);
    if ((((char*)this)[0x40] & 1) != 0) {
        if ((this->formFlags & 0x80000) != 0)
            return true;
    } else {
        char* p = (char*)(*(LOADED_CELL_DATA**)&this->worldSpace);
        if (p)
            return TESForm_TestFormFlags_0dbf0(p);
    }
    return false;
}

// sub_1402bf7b0  name: TESObjectCELL::CantTravelFrom  // src: FO4_PDB (?CantTravelFrom@TESObjectCELL@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.3 above the next one)
// sub_1402bf7b0: checks flag bits at +0x40, tail-calling sub_14030dba0 on +0x128 when neither bit is set.
// body: MUDCRAB (unmapped/support/TESObjectCELL_2bf7b0.cpp)
bool TESObjectCELL::CantTravelFrom() {
    SKD_FN(1402bf7b0);
    // bit 0: interior cell; bit 2: travel exception (the 16-bit mask stays in a 16-bit register)
    const uint16_t exception = this->cellFlags & 4;
    const bool interior = (this->cellFlags & 1) != 0;
    bool cantTravel = exception != 0;
    if (interior)
        cantTravel = exception == 0;
    if (cantTravel)
        return true;
    if (!interior && this->worldSpace)
        return TESWorldSpace_CantTravelFrom(this->worldSpace);
    return false;
}

// sub_1402bf910  name: TESObjectCELL::QueueReferences  // src: LE_MAP (?QueueReferences@TESObjectCELL@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Starts loading the models of a cell's references. If the cell is an interior, or if its world space is small, everything that the
// references attach to is dealt with first.
void TESObjectCELL::QueueReferences(bool unk) {
    SKD_FN(1402bf910);
    BSRecursiveLock_Lock(&this->spinLock, 0);
    int distance = g_tes->GetCellPriority(this, nullptr);
    bool hasUnkFormFlag = (this->formFlags >> kUnkFormFlagBit) & 1;

    if (AttachesFirst(this)) {
        AttachVisitor visitor = {&hasUnkFormFlag, this};
        cellrefs::ForEachEntry(this, [&visitor](cellrefs::Entry* entry) {
            TESObjectREFR* reference = entry->reference;
            if (reference)
                _InterlockedIncrement((volatile long*)&reference->_refCount);
            return TESObjectCELL_CheckRefWants3D(&visitor, &reference) == kContinue;
        });
    }

    QueueVisitor visitor = {&hasUnkFormFlag, &unk, &distance};
    QueueVisitor* visitorPointer = &visitor;
    sub_1402cfbb0(SCATTER_BODY(&this->references), &visitorPointer);
    spinlock::Unlock(&this->spinLock);
}

// sub_1402c3980  name: TESObjectCELL::AddDecal  // src: FO4_PDB (order: between 1402c2e60 and 1402c42d0; same size, bytes alike, no other candidate close; FO4 size 32, here 32)
// Sets owner pointer at src+0x80 if null and forwards to sub_1401fef30 on DAT_1421a3df8.
void TESObjectCELL::AddDecal(void* src__p, bool force) {
    SKD_FN(1402c3980);
    Struct_1402c3980_src* src = (Struct_1402c3980_src*)src__p;
    if (src->parentCell == nullptr)
        src->parentCell = this;
    BGSDecalManager_AddDecal(BGSDecalManager_pInstance, src, force, 0);
}

// sub_1402c3c00  name: TESObjectCELL::SetTempDataOffset  // src: LE_MAP (?SetTempDataOffset@TESObjectCELL@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c3c00 -- if (p1->+0x40 & 1): target = sub_1401ce8b0(p2) or p2; if target == sub_1401e5ae0(p1,0) store v
// to p1->+0x128; else tail-call sub_1401cb700(p2, p1, v).
void TESObjectCELL::SetTempDataOffset(TESFile* form /* src: GUESS (medium) */, unsigned int value /* src: GUESS (medium) */) {
    SKD_FN(1402c3c00);
    Struct_1402c3c00_self* self /* src: GUESS (low) */ = (Struct_1402c3c00_self*)this;
    // flag byte at +0x40 gates the whole update
    if (!(self->cellFlags & 1))
        return;
    TESFile* resolvedForm = TESFile_GetThreadSafeParent(form);  // src: GUESS (medium)
    TESFile* selfFile = TESForm_GetFile((TESForm*)self, 0);  // src: GUESS (medium)
    char* target = resolvedForm ? ((char*)resolvedForm) : ((char*)form);  // src: GUESS (medium)
    if (target == (char*)selfFile) {
        self->tempDataOffset = value;
        return;
    }
    form->SetTempOffsetForCell((const TESObjectCELL*)self, value);
}

// sub_1402c42d0  name: TESObjectCELL::GetExteriorLocalMapTextureName  // src: FO4_PDB (TESObjectCELL::GetExteriorLocalMapTextureName, string sim 0.93)
// sub_1402c42d0: builds "<name>.%02i.%02i.dds" from object state and forwards it to sub_1401497e0.
void TESObjectCELL::GetExteriorLocalMapTextureName(void* aString__p) {
    SKD_FN(1402c42d0);
    Struct_1402c42d0_self* self /* src: GUESS (medium) */ = (Struct_1402c42d0_self*)this;
    Opaque_1402c42d0_target* aString /* name src: FO4_PDB */ = (Opaque_1402c42d0_target*)aString__p;
    char Buffer[280];  // src: GUESS (medium) output file name buffer
    unsigned char flags;  // src: GUESS (medium) copy of byte at +0x40
    TESWorldSpace* /* src: FO4_PDB */ itemObj;  // src: GUESS (medium) object at +0x128
    const char* name;  // src: GUESS (medium) name string, "NONE" when absent
    int rowIndex;  // src: GUESS (low) first int read through +0x68
    unsigned char flagSet;  // src: GUESS (medium) low bit of flags
    Struct_1402c42d0_tileData* tileData;  // src: GUESS (low) pointer at +0x68
    int colIndex;  // src: GUESS (low) int at +4 of the +0x68 object
    int* tileDataInt;  // src: GUESS (low) same pointer as int*
    // Bail out early when flag bit 0 is set.
    if (self->flags & 1)
        return;
    sub_1402c40c0((TESForm*)self, aString);
    flags = self->flags;
    if ((flags & 1) != 0 || (itemObj = (TESWorldSpace*)self->worldSpace) == 0) {
        name = "NONE";
    } else {
        name = itemObj->GetFormEditorID();
        flags = self->flags;
    }
    rowIndex = 0;
    flagSet = flags & 1;
    if (flagSet || (tileData = (Struct_1402c42d0_tileData*)self->tileDataInt) == 0) {
        colIndex = 0;
        if (flagSet)
            goto LABEL_12;
    } else {
        colIndex = tileData->colIndex;
    }
    tileDataInt = (int*)self->tileDataInt;
    if (tileDataInt)
        rowIndex = *tileDataInt;
LABEL_12:
    crt_sprintf_s_18990(Buffer, 0x104u, "%s.%02i.%02i.dds", name, rowIndex, colIndex);
    BSString_Append_497e0(aString, Buffer);
}

// sub_1402c4400  name: TESObjectCELL::LineSegmentIntersectsCell  // src: FO4_PDB (TESObjectCELL::LineSegmentIntersectsCell, Diaphora partial match (Local affinity, ratio 0.851), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// Tests whether segment endpoints a2/a3 fall in the grid cell at a1+0x68 (4096-unit tiles), else calls sub_140fccc30 for a clipped range check.
bool TESObjectCELL::LineSegmentIntersectsCell(float* aStartPt /* name src: FO4_PDB */, float* aEndPt /* name src: FO4_PDB */) {
    SKD_FN(1402c4400);
    Struct_1402c4400_self* self /* src: GUESS (medium) */ = (Struct_1402c4400_self*)this;
    int* cell_data;  // src: GUESS (medium)
    int cell_x;  // src: GUESS (medium)
    int cell_y;  // src: GUESS (medium)
    float tile_a_x;  // src: GUESS (medium)
    float tile_a_y;  // src: GUESS (medium)
    float tile_b_x;  // src: GUESS (medium)
    float tile_b_y;  // src: GUESS (medium)
    float seg_a_x;  // src: GUESS (medium)
    float seg_b_x;  // src: GUESS (medium)
    float seg_a_y;  // src: GUESS (medium)
    float seg_b_y;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {clipPoint +0x0, v18 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x10];
    using slf_v17_t0 = __int64;
    slf_v17_t0& clipPoint = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: clipPoint overruns its retail slot");
    using slf_v17_t1 = int;
    slf_v17_t1& v18 = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    int clip_rect[6];  // src: GUESS (medium)

    // Cell origin in tile units; zeroed when the grid is disabled or missing
    if ((self->cellFlags & 1) != 0 || (cell_data = (int*)self->gridCoords) == nullptr) {
        cell_x = 0;
        cell_y = 0;
    } else {
        cell_x = *cell_data;
        cell_y = cell_data[1];
    }

    // Endpoint A: floor to tile index and compare against the cell
    tile_a_x = (float)(int)*aStartPt;
    if ((float)(*aStartPt - tile_a_x) < 0.0f)
        tile_a_x = tile_a_x - 1.0f;
    if (((int)tile_a_x >> 0xC) == cell_x) {
        tile_a_y = (float)(int)aStartPt[1];
        if ((float)(aStartPt[1] - tile_a_y) < 0.0f)
            tile_a_y = tile_a_y - 1.0f;
        if (((int)tile_a_y >> 0xC) == cell_y)
            return true;
    }

    // Endpoint B: same test
    tile_b_x = (float)(int)*aEndPt;
    if ((float)(*aEndPt - tile_b_x) < 0.0f)
        tile_b_x = tile_b_x - 1.0f;
    if (((int)tile_b_x >> 0xC) == cell_x) {
        tile_b_y = (float)(int)aEndPt[1];
        if ((float)(aEndPt[1] - tile_b_y) < 0.0f)
            tile_b_y = tile_b_y - 1.0f;
        if (((int)tile_b_y >> 0xC) == cell_y)
            return true;
    }

    // Cell bounds as {minX, maxX, minY, maxY} in world units
    clip_rect[0] = cell_x << 0xC;
    clip_rect[3] = cell_y << 0xC;
    clipPoint = 0;
    clip_rect[2] = (cell_x << 0xC) + 0x1000;
    v18 = 0;
    clip_rect[1] = (cell_y << 0xC) + 0x1000;
    if (!ClipSegmentToRect(clip_rect, aStartPt, aEndPt, &clipPoint))
        return false;

    seg_a_x = *aStartPt;
    seg_b_x = *aEndPt;
    if (*aStartPt >= *aEndPt) {
        if (*(float*)&clipPoint > seg_a_x || *(float*)&clipPoint < seg_b_x)
            return false;
    } else if (*(float*)&clipPoint < seg_a_x || *(float*)&clipPoint > seg_b_x) {
        return false;
    }
    seg_a_y = aStartPt[1];
    seg_b_y = aEndPt[1];
    if (seg_a_y >= seg_b_y)
        return *((float*)&clipPoint + 1) <= seg_a_y && *((float*)&clipPoint + 1) >= seg_b_y;
    if (*((float*)&clipPoint + 1) < seg_a_y)
        return false;
    return *((float*)&clipPoint + 1) <= seg_b_y;
}

// sub_1402c45b0  name: TESObjectCELL::GetDistanceFromPoint  // src: FO4_PDB (TESObjectCELL::GetDistanceFromPoint, Diaphora partial match (Local affinity, ratio 0.737), agrees with candidate rank 1)
// sub_1402c45b0 -- distance from point p (a2: x,y) to the 4096-wide cell square whose SW corner is at
// (+0x18,+0x1c) of the cell's data block (+0x68, unless flags&1 -> origin). Outside a corner: euclid; beside an
// edge: axis distance. Retail quirk kept: x beyond the east edge with y in range returns (minx - x).
float TESObjectCELL::GetDistanceFromPoint(float* point /* src: GUESS (high) */) {
    SKD_FN(1402c45b0);
    float minx, miny;  // src: GUESS (medium)
    TESObjectLAND* landData;  // src: GUESS (medium)
    if ((*(unsigned char*)&this->cellFlags & 1) != 0 || (landData = *(TESObjectLAND**)&this->cellData) == 0) {
        minx = 0.0f;
        miny = 0.0f;
    } else {
        minx = *(float*)&landData->inGameFormFlags;
        miny = *(float*)&landData->pad1C;
    }
    float x = point[0];  // src: GUESS (high)
    float y = point[1];  // src: GUESS (high)
    float maxx = minx + 4096.0f;  // src: GUESS (medium)
    float maxy = miny + 4096.0f;  // src: GUESS (medium)
    float dx, dy;  // src: GUESS (medium)
    if (x < minx) {
        if (y > maxy) {
            dx = x - minx;
            goto corner_hi;
        }
        if (y < miny) {
            dy = y - miny;
            dx = x - minx;
            return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
        }
        return minx - x;
    }
    if (x > maxx) {
        if (y > maxy) {
            dx = x - maxx;
            goto corner_hi;
        }
        if (y < miny) {
            dy = y - miny;
            dx = x - maxx;
            return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
        }
        return minx - x;
    }
    if (y > maxy) return y - maxy;
    if (y < miny) return miny - y;
    return 0.0f;
corner_hi:
    dy = y - maxy;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
}

// sub_1402c4a60  name: TESObjectCELL::IsDefault  // src: FO4_PDB (order: between 1402c45b0 and 1402c4b80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 272, here 268)
// sub_1402c4a60: object validity/eligibility predicate (returns bool).
bool TESObjectCELL::IsDefault() {
    SKD_FN(1402c4a60);
    Struct_1402c4a60_self* self /* src: GUESS (medium) */ = (Struct_1402c4a60_self*)this;
    // Reject when the two counters at +0x94/+0x98 differ.
    if (self->unk94 != self->unk98)
        return false;
    char* linkedObj = (char*)self->linkedObj;  // src: GUESS (medium)
    if (linkedObj) {
        if ((linkedObj[0x28] & 7) != 0)
            return false;
    }
    unsigned short recordFlags = *(unsigned short*)&self->cellFlags;  // src: GUESS (medium)
    unsigned short flagBit2 = recordFlags & 4;  // src: GUESS (low)
    bool reject = flagBit2 != 0;  // src: GUESS (low)
    char flagBit0 = recordFlags & 1;  // src: GUESS (low)
    if (flagBit0)
        reject = (flagBit2 == 0);
    if (reject)
        return false;
    if (!flagBit0) {
        Opaque_1402c4a60_boundRefA* boundRefA = (Opaque_1402c4a60_boundRefA*)self->worldSpace;  // src: GUESS (medium)
        if (boundRefA) {
            if (TESWorldSpace_CantTravelFrom(boundRefA))
                return false;
        }
    }
    if ((self->cellFlags & 1) != 0) {
        if ((self->formFlags & 0x80000) != 0)
            return false;
    } else {
        Opaque_1402c4a60_boundRefA* boundRefB = (Opaque_1402c4a60_boundRefA*)self->worldSpace;  // src: GUESS (medium)
        if (boundRefB) {
            if (TESForm_TestFormFlags_0dbf0(boundRefB))
                return false;
        }
    }
    if ((self->cellFlags & 3) == 3)
        return false;
    // Virtual query on the object at +0x20 must return zero.
    if ((*(unsigned (**)(char*))(self->unk20)->unk20)((char*)&self->unk20) != 0)
        return false;
    // Four lookups on the sub-record at +0x48 must all return null.
    if (BaseExtraList_GetExtraByType(&self->extraList, 8ULL) != 0)
        return false;
    if (BaseExtraList_GetExtraByType(&self->extraList, 0x56ULL) != 0)
        return false;
    if (BaseExtraList_GetExtraByType(&self->extraList, 3ULL) != 0)
        return false;
    if (BaseExtraList_GetExtraByType(&self->extraList, 7ULL) != 0)
        return false;
    return self->waterHeight >= 2147483648.0f;
}

// sub_1402c4c60  name: TESObjectCELL::IsFormCellChild  // src: FO4_PDB (order: between 1402c4b80 and 1402c4cc0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 72, here 77)
// sub_1402c4c60 -- is this TESFile header a cell-child record/group?  GRUP type 6/8/9 (cell children,
// persistent, temporary) or a record whose type index is 0x3D..0x46 (REFR/ACHR/missiles/...) or 0x48/0x49 (LAND/NAVM).
// static
bool TESObjectCELL::IsFormCellChild(unsigned* hdr /* src: GUESS (high) */) {
    SKD_FN(1402c4c60);
    if (hdr) {
        unsigned signature = *hdr;  // src: GUESS (high) -- signature word at offset 0
        if (signature == g_TESObjectCELL_CreateGroupData_int) {
            unsigned groupType = hdr[3];  // src: GUESS (medium) -- GRUP type field
            if (groupType != 6)
                return groupType - 8 <= 1;
            return true;
        }
        unsigned char recordType = TESForm_GetFormTypeFromFormString(signature);  // src: GUESS (medium) -- record type index from signature
        if (recordType >= 0x3D && (recordType <= 0x46 || (unsigned char)(recordType - 0x48) <= 1))
            return true;
    }
    return false;
}

// sub_1402c5c60  name: TESObjectCELL::GetHasTempData  // src: FO4_PDB (same masked bytes as the FO4 function, class as the neighbours)
bool TESObjectCELL::GetHasTempData() {
    SKD_FN(1402c5c60);
    return (this->cellFlags & 0x10) != 0;
}

// sub_1402c5ca0  name: TESObjectCELL::LoadedVisibleDistantRef  // src: FO4_PDB (?LoadedVisibleDistantRef@TESObjectCELL@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 8.3)
BSFadeNode* TESObjectCELL::LoadedVisibleDistantRef(TESObjectREFR* self /* src: GUESS (medium) */) {
    SKD_FN(1402c5ca0);
    NiAVObject* node3D = self->Get3D2();  // src: GUESS (medium)
    BSFadeNode* fadeNode = node3D->AsFadeNode();  // src: GUESS (medium)
    if (fadeNode) fadeNode->currentShaderLODLevel = 0;
    return fadeNode;  // src: GUESS (low)
}

// sub_1402c5ec0  name: TESObjectCELL::GetLoadingTempData  // src: FO4_PDB (order: between 1402c51e0 and 1402c6a00; same size, bytes alike, no other candidate close; FO4 size 29, here 29)
// sub_1402c5ec0 -- returns the thread's module-TLS byte at +0x5e9.
// static
unsigned char TESObjectCELL::GetLoadingTempData() {
    SKD_FN(1402c5ec0);
    return tls_loadingTempData;
}

// sub_1402c67c0  name: TESObjectCELL::RenderTestPosRot  // src: LE_MAP (?RenderTestPosRot@TESObjectCELL@@SA_NPAV1@ABVNiPoint3@@ABVNiMatrix3@@PAURENDER_TEST_DATA@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c67c0: fills per-frame stat block, samples timers and callbacks, returns 1 if within budget else invokes fallback and returns 0
// static
char TESObjectCELL::RenderTestPosRot(s64 ctx /* src: GUESS (low) */, int* inStats /* src: GUESS (medium) */, void* inBlock__p, void* budget__p) {
    SKD_FN(1402c67c0);
    __m128i* inBlock /* src: GUESS (medium) */ = (__m128i*)inBlock__p;
    Struct_1402c67c0_budget* budget /* src: GUESS (medium) */ = (Struct_1402c67c0_budget*)budget__p;
    SceneGraph* rootNode = Main_spWorldRoot;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (high)
    unsigned* statBlock;  // src: GUESS (medium)
    if (rootNode->children.freeIdx)
        statBlock = (unsigned*)*(void**)*(char**)&rootNode->children.data;
    else
        statBlock = 0;
    statBlock[0x1b] = inStats[0];
    statBlock[0x1c] = inStats[1];
    statBlock[0x1d] = inStats[2];

    Struct_1402c67c0_firstChild* firstChild = (Struct_1402c67c0_firstChild*)((rootNode->children.freeIdx)  // src: GUESS (low)
                                                                                 ? (char*)*(void**)*(char**)&rootNode->children.data
                                                                                 : 0);
    _mm_storeu_si128((__m128i*)((Struct_1402c67c0_firstChild_2*)firstChild)->local, _mm_loadu_si128(inBlock));
    _mm_storeu_si128((__m128i*)((Struct_1402c67c0_firstChild_2*)firstChild)->unk58, _mm_loadu_si128(inBlock + 1));
    firstChild->unk68 = ((int*)inBlock)[8];

    u64 timeAccum = 0;  // src: GUESS (low)
    NiAVObject* updateTarget = (NiAVObject*)((rootNode->children.freeIdx)  // src: GUESS (low)
                                                 ? (char*)*(void**)*(char**)&rootNode->children.data
                                                 : 0);
    NiAVObject_Update(updateTarget, (NiUpdateData*)&timeAccum);
    unsigned startTick = GetTickCount();  // src: GUESS (medium)
    appMain->Swap();
    Struct_140656d10* perfStats = (Struct_140656d10*)g_pBSShaderAccumulator_3;  // src: GUESS (medium)

    TFn sampler = (TFn)g_Main_Init_ptr_9;  // src: GUESS (medium)
    float* sampleOut = (float*)g_TES_UpdateCurrentGridCell_float;  // src: GUESS (medium)
    do {
        float sample;  // src: GUESS (medium)
        if (sampler) {
            sample = sampler(idx, true);
            sampler = (TFn)g_Main_Init_ptr_9;
        } else {
            sample = 0.0f;
        }
        *sampleOut = sample;
        ++idx;
        ++sampleOut;
    } while (idx < 4);

    Blob frame;  // src: GUESS (low)
    frame.v30 = 0x64;
    frame.v33 = 8;
    *(float*)g_TESObjectCELL_TestRenderCostAt_float = *(float*)g_TESObjectCELL_TestRenderCostAt_float + *(float*)g_BSFadeNode_UpdateFadeAmount_float_2;
    frame.v32 = GetTickCount() - startTick;
    frame.v28 = perfStats->unkBC;
    frame.v29 = perfStats->unkC0;
    unsigned queuedCount = (unsigned short)ShadowSceneNode_GetActiveLightCount(g_pMainShadowSceneNode);  // src: GUESS (low)
    frame.v31 = queuedCount;

    if (frame.v28 <= budget->unk00 && frame.v29 <= budget->unk04 && frame.v30 <= budget->unk08 && frame.v31 <= budget->maxLights && frame.v33 <= *(unsigned long long*)((unsigned*)budget + 6) && frame.v32 <= *(unsigned long long*)((unsigned*)budget + 4)) {
        return 1;
    }

    VFn callback = (VFn)budget->callback;  // src: GUESS (medium)
    if (callback) {
        frame.a1 = ctx;
        frame.a2[0] = inStats[0];
        frame.a2[1] = inStats[1];
        frame.a2[2] = inStats[2];
        _mm_storeu_si128((__m128i*)frame.a3, _mm_loadu_si128(inBlock));
        _mm_storeu_si128((__m128i*)(frame.a3 + 4), _mm_loadu_si128(inBlock + 1));
        frame.a3[8] = ((int*)inBlock)[8];
        callback(&frame, (void*)budget->callbackContext);
    }
    return 0;
}

// sub_1402c6db0  name: TESObjectCELL::LoadRenderFailureData  // src: FO4_PDB (?LoadRenderFailureData@TESObjectCELL@@SAXPEAVBSFile@@PEAV?$BSSimpleList@PEAURENDER_FAILURE_DATA@TESObjectCELL@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 12.5)
// sub_1402c6db0: parses tab-separated cell placement records from a stream into a linked list
// static
void TESObjectCELL::LoadRenderFailureData(void* stream__p, void* list__p) {
    SKD_FN(1402c6db0);
    Stream* stream = (Stream*)stream__p;
    ListNode* list = (ListNode*)list__p;
    TagScope tag(0x6A);

    if (!stream || !list || !stream->vtbl->Open(stream, 0, 0))
        return;

    unsigned int totalSize = stream->vtbl->GetSize(stream);  // src: GUESS (medium)
    ScrapBuf buf(totalSize);
    stream->vtbl->Read(stream, buf.p, totalSize);

    int lineIdx = 0;  // src: GUESS (medium) line counter, first line is a header
    unsigned int bytesRead = 0;  // src: GUESS (medium) running byte count vs totalSize
    char* lineStart = buf.p;
    char* nl = strchr(buf.p, '\n');
    if (nl) {
        float degToRad = kFloat_0p01745329;  // src: GUESS (low) degrees-to-radians scale
        do {
            *nl = '\0';
            size_t len = strlen(lineStart);
            if (lineIdx) {
                Entry_1402c6db0* e = new Entry_1402c6db0();
                unsigned int formId = 0;  // src: GUESS (high) parsed "(%X)" form id
                float rz = 0.0f;
                float ry = 0.0f;
                float rx = 0.0f;
                sscanf_d6b20(
                    lineStart,
                    "(%X)\t(%f, %f, %f)\t(%f, %f, %f)\t%lli\t%i\t%i\t%i\t%i\r",
                    &formId,
                    &e->px, &e->py, &e->pz,
                    &rx, &ry, &rz,
                    &e->f10,
                    &e->f00, &e->f04, &e->f08, &e->f0c);

                TESForm* form = TESForm_GetFormByNumericID(formId);
                e->cell = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de160, 0);

                rx *= degToRad;
                ry *= degToRad;
                rz *= degToRad;
                NiMatrix3_FromEulerAnglesXYZ(&e->rot, rx, ry, rz);

                ListNode* tail = list;  // src: GUESS (medium) last node of the list
                for (ListNode* cur = list->next; cur; cur = cur->next)
                    tail = cur;

                if (tail->item) {
                    tail->next = new ListNode(e);
                } else {
                    tail->item = e;
                }
            }
            ++lineIdx;
            bytesRead += (unsigned int)len;
            if (bytesRead >= totalSize)
                break;
            lineStart = nl + 1;
            nl = strchr(nl + 1, '\n');
        } while (nl);
    }
}

// sub_1402c86e0  name: TESObjectCELL::ClearSeenData  // src: FO4_PDB (order: between 1402c8330 and 1402c8720; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// sub_1402c86e0: call sub_14016e5c0(this+0x48,0), clear bit0 of word+0x42, tail-call vtbl[+0x58](this,0x80000000)
long long TESObjectCELL::ClearSeenData() {
    SKD_FN(1402c86e0);
    TESObjectCELL* self /* src: GUESS (medium) */ = this;
    // Clear bit 0 of the 16-bit flags word at +0x42 (no header type available for it).
    // Sub-object at +0x48 is passed to BaseExtraList::SetSeenData (sub_14016e5c0) with 0.
    ExtraDataList_SetSeenData((BaseExtraList*)&self->extraList, 0);
    self->cellGameFlags &= 0xFFFE;
    return ((long long (*)(void*, unsigned int))(*(const TESObjectCELL_vtbl**)self)->RemoveChange)(self, 0x80000000u);
}

// sub_1402c8720  name: TESObjectCELL::UpdateSeenDataForPlayerLoc  // src: FO4_PDB (TESObjectCELL::UpdateSeenDataForPlayerLoc, grow rv6 G1)
// sub_1402c8720: cell-streaming update for a world position. Normalises the position (sub_140666610), and when it
// differs from the cached position (DAT_14207bb50..58) stores it and, for the object `obj`, either (flag bit 0 of
// +0x40 set) calls sub_1402c89c0 directly or looks up the up-to-four 4096-unit grid cells (sub_1401b4b50 on the
// object at +0x128) that the DAT_14207b9e0-radius disc around the position overlaps and calls sub_1402c89c0 for
// each (self cell first).
// static
unsigned long long TESObjectCELL::UpdateSeenDataForPlayerLoc(float* aWorldCoord /* name src: FO4_PDB */, TESObjectCELL* apParentCell /* name src: FO4_PDB */) {
    SKD_FN(1402c8720);
    float pos[3];  // src: GUESS (medium)
    pos[0] = aWorldCoord[0];
    pos[2] = aWorldCoord[2];
    pos[1] = aWorldCoord[1];
    unsigned long long result = SeenData_ShiftCoordToSeenPos((NiPoint3*)pos);  // src: GUESS (medium)
    float x = pos[0];  // src: GUESS (medium)
    float y = pos[1];  // src: GUESS (medium)
    float z = pos[2];  // src: GUESS (medium)
    if (x == g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float && y == g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float_2 && z == g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float_3)
        return result;
    g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float = x;
    g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float_2 = y;
    g_TESObjectCELL_UpdateSeenDataForPlayerLoc_float_3 = z;
    if (!apParentCell)
        return result;
    if (*(char*)&apParentCell->cellFlags & 1) {
        apParentCell->UpdateSeenData(pos);
        return result;
    }

    char* slots[4];  // src: GUESS (medium)
    slots[0] = (char*)apParentCell;
    slots[1] = 0;
    slots[2] = 0;
    slots[3] = 0;
    LOADED_CELL_DATA* grid = (LOADED_CELL_DATA*)apParentCell->worldSpace;  // src: GUESS (medium)
    if (grid) {
        int cx = WorldToCellCoord(x);  // src: GUESS (medium)
        int cy = WorldToCellCoord(y);  // src: GUESS (medium)
        float fx = cx << 12;  // src: GUESS (medium)
        float fy = cy << 12;  // src: GUESS (medium)
        float radius = fSeenDataUpdateRadius;  // src: GUESS (medium)
        unsigned slotCount = 1;  // src: GUESS (medium)
        short dx = 0;  // src: GUESS (low)
        short dy = 0;  // src: GUESS (low)
        if (x - radius > fx)
            dx = (radius + x >= fx + 4096.0f) ? 1 : 0;
        else
            dx = -1;
        if (y - radius > fy) {
            if (radius + y >= fy + 4096.0f)
                dy = 1;
        } else {
            dy = -1;
        }
        int sx = 0;  // src: GUESS (low)
        if (dx) {
            sx = dx;
            slots[1] = TESForm_LookupFormByID((char*)grid, sx + cx, cy);
            slotCount = 2;
            result = (unsigned long long)(unsigned)cy;
        }
        int sy = 0;  // src: GUESS (low)
        if (dy) {
            sy = dy;
            result = (unsigned long long)TESForm_LookupFormByID((char*)grid, cx, sy + cy);
            slots[slotCount++] = (char*)result;
        }
        if (dx && dy) {
            result = (unsigned long long)TESForm_LookupFormByID((char*)grid, sx + cx, cy + sy);
            slots[slotCount] = (char*)result;
        }
    }
    int i = 0;  // src: GUESS (medium)
    char** p = slots;  // src: GUESS (medium)
    do {
        if (!*p)
            break;
        ((TESObjectCELL*)*p)->UpdateSeenData(pos);
        ++i;
        ++p;
    } while (i < 4);
    return result;
}

// sub_1402c9140  name: TESObjectCELL::GetSeenValue  // src: FO4_PDB (order: between 1402c89c0 and 1402c9900; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 1225, here 1207)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402c9140: counts active/valid quadrants (0..4) around a world position across cell boundaries
// static
unsigned int TESObjectCELL::GetSeenValue(float* pos /* src: GUESS (high) */) {
    SKD_FN(1402c9140);
    unsigned int count = 0;
    TES* tes = g_tes;
    TESObjectCELL* grid = (TESObjectCELL*)(*(void**)&tes->interiorCell);
    if (grid) {
        unsigned int qx = 0;
        unsigned int qy = 0;
        int cx = ((int)pos[0] - 0x800) >> 12;
        int cy = ((int)pos[1] - 0x800) >> 12;
        SeenData_GetPosForCoord(pos, true, &qx, &qy);

        SeenData* centerSection = (SeenData*)(grid->GetIntSeenSection(cx, cy, 0));
        if (centerSection && SeenData_IsSeenBitTrue(centerSection, qx, qy))
            count = 1;

        SeenData* northSection = nullptr;
        bool crossY = false;
        if (qy == 15) {
            crossY = true;
            northSection = (SeenData*)grid->GetIntSeenSection(cx, cy + 1, 0);
            if (northSection && SeenData_IsSeenBitTrue(northSection, qx, 0))
                ++count;
        } else if (centerSection && SeenData_IsSeenBitTrue(centerSection, qx, qy + 1)) {
            ++count;
        }

        SeenData* eastSection = nullptr;
        bool crossX = false;
        if (qx == 15) {
            crossX = true;
            eastSection = (SeenData*)grid->GetIntSeenSection(cx + 1, cy, 0);
            if (eastSection && SeenData_IsSeenBitTrue(eastSection, 0, qy))
                ++count;
        } else if (centerSection && SeenData_IsSeenBitTrue(centerSection, qx + 1, qy)) {
            ++count;
        }

        if (crossY) {
            if (crossX) {
                SeenData* northEastSection = (SeenData*)(grid->GetIntSeenSection(cx + 1, cy + 1, 0));
                if (northEastSection && SeenData_IsSeenBitTrue(northEastSection, 0, 0))
                    ++count;
            } else if (northSection && SeenData_IsSeenBitTrue(northSection, qx + 1, 0)) {
                ++count;
            }
        } else if (crossX) {
            if (eastSection && SeenData_IsSeenBitTrue(eastSection, 0, qy + 1))
                ++count;
        } else if (centerSection && SeenData_IsSeenBitTrue(centerSection, qx + 1, qy + 1)) {
            ++count;
        }
        return count;
    }

    TESWorldSpace* ws = TES_GetWorldSpace(tes);
    if (!ws)
        return count;

    float fx = (float)(int)pos[0];
    if (pos[0] - fx < 0.0f)
        fx -= 1.0f;
    int cx = (int)fx >> 12;

    float fy = (float)(int)pos[1];
    if (pos[1] - fy < 0.0f)
        fy -= 1.0f;
    int cy = (int)fy >> 12;

    unsigned int qx = 0;
    unsigned int qy = 0;
    SeenData_GetPosForCoord(pos, false, &qx, &qy);

    Struct_1402c9140_cell00* cell00 = (Struct_1402c9140_cell00*)ws->LookupFormByID(cx, cy);
    SeenData* centerData = nullptr;
    if (cell00) {
        centerData = ExtraDataList_GetSeenData(&cell00->extraList);
        if ((centerData && SeenData_IsSeenBitTrue(centerData, qx, qy)) || (cell00->cellFlags & 1) != 0)
            count = 1;
    }

    SeenData* northData = nullptr;
    Struct_1402c9140_cell01* cell01 = (Struct_1402c9140_cell01*)nullptr;
    bool crossY = false;
    if (qy == 15) {
        crossY = true;
        cell01 = (Struct_1402c9140_cell01*)ws->LookupFormByID(cx, cy + 1);
        if (cell01) {
            northData = ExtraDataList_GetSeenData(cell01->extraList);
            if ((northData && SeenData_IsSeenBitTrue(northData, qx, 0)) || (cell01->cellFlags & 1) != 0)
                ++count;
        }
    } else if ((centerData && SeenData_IsSeenBitTrue(centerData, qx, qy + 1)) || (cell00 && (cell00->cellFlags & 1) != 0)) {
        ++count;
    }

    SeenData* eastData = nullptr;
    Struct_1402c9140_cell01* cell10 = (Struct_1402c9140_cell01*)nullptr;
    bool crossX = false;
    if (qx == 15) {
        crossX = true;
        cell10 = (Struct_1402c9140_cell01*)ws->LookupFormByID(cx + 1, cy);
        if (cell10) {
            eastData = ExtraDataList_GetSeenData(cell10->extraList);
            if ((eastData && SeenData_IsSeenBitTrue(eastData, 0, qy)) || (cell10->cellFlags & 1) != 0)
                ++count;
        }
    } else if ((centerData && SeenData_IsSeenBitTrue(centerData, qx + 1, qy)) || (cell00 && (cell00->cellFlags & 1) != 0)) {
        ++count;
    }

    if (crossY) {
        if (crossX) {
            Struct_1402c9140_cell01* cell11 = (Struct_1402c9140_cell01*)ws->LookupFormByID(cx + 1, cy + 1);
            if (!cell11)
                return count;
            SeenData* northEastData = ExtraDataList_GetSeenData(cell11->extraList);
            if ((northEastData && SeenData_IsSeenBitTrue(northEastData, 0, 0)) || (cell11->cellFlags & 1) != 0)
                ++count;
        } else {
            if ((northData && SeenData_IsSeenBitTrue(northData, qx + 1, 0)) || (cell01 && (cell01->cellFlags & 1) != 0))
                ++count;
        }
    } else if (crossX) {
        if ((eastData && SeenData_IsSeenBitTrue(eastData, 0, qy + 1)) || (cell10 && (cell10->cellFlags & 1) != 0))
            ++count;
    } else {
        if ((centerData && SeenData_IsSeenBitTrue(centerData, qx + 1, qy + 1)) || (cell00 && (cell00->cellFlags & 1) != 0))
            ++count;
    }

    return count;
}

// sub_1402c9760  name: TESObjectCELL::DecQueuedRefCount  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::DecQueuedRefCount: counts queuedRefCount of the loaded cell data down, not below 0; the queued references do it when they are attached or given up)
// sub_1402c9760 -- TESObjectCELL: atomically drop the counter at +0x170 of the block at +0x130,
// clamping at zero. Returns the block pointer (reloaded) or null.
void* TESObjectCELL::DecQueuedRefCount() {
    SKD_FN(1402c9760);
    LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (medium) lighting template block at +0x130
    if (tmpl) {
        _InterlockedDecrement((volatile long*)&tmpl->queuedRefCount);
        tmpl = this->loadedData;  // reload: the decrement may race with a change
        if (tmpl->queuedRefCount < 0)
            tmpl->queuedRefCount = 0;
    }
    return tmpl;  // src: GUESS (low)
}

// sub_1402c9800  name: TESObjectCELL::DecCriticalQueuedRefCount  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectCELL::DecCriticalQueuedRefCount: counts criticalQueuedRefCount of the loaded cell data down, not below 0; the queued references do it when they are attached or given up)
// sub_1402c9800 -- TESObjectCELL: atomically drop the counter at +0x16C of the block at +0x130,
// clamping at zero. Returns the block pointer (reloaded) or null.
void* TESObjectCELL::DecCriticalQueuedRefCount() {
    SKD_FN(1402c9800);
    // +0x130 is lightingTemplate; the block's own layout is not in the headers, so it stays a byte pointer
    LOADED_CELL_DATA* block = this->loadedData;  // src: GUESS (medium)
    if (block) {
        _InterlockedDecrement((volatile long*)&block->criticalQueuedRefCount);
        // reloaded after the atomic op, as in the original
        block = this->loadedData;
        if (block->criticalQueuedRefCount < 0)
            block->criticalQueuedRefCount = 0;
    }
    return block;  // src: GUESS (low)
}

// sub_1402c9b90  name: TESObjectCELL::TestObjectAgainstRoom  // src: LE_MAP (?TestObjectAgainstRoom@TESObjectCELL@@QAE_NPAVTESObjectREFR@@PAVNiAVObject@@0AA_N_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402c9b90: updates actor/reference cell and multibound room portal state
bool TESObjectCELL::TestObjectAgainstRoom(TESObjectREFR* objectRef /* src: GUESS (medium) */, NiAVObject* objectNode /* src: GUESS (medium) */, TESObjectREFR* portalRef /* src: GUESS (medium) */, bool* wasPlaced /* src: GUESS (medium) */, bool allowAttach /* src: GUESS (medium) */) {
    SKD_FN(1402c9b90);
    TESObjectCELL* const self_ = this;
    TagScope_1402c9b90 tagScope(0x6A);

    float pos[3];
    pos[0] = objectNode->worldBound.center.x;
    pos[1] = objectNode->worldBound.center.y;
    pos[2] = objectNode->worldBound.center.z;
    bool hasExtra = false;

    BaseExtraList* extra70 = (BaseExtraList*)&objectRef->extraList;
    if (ExtraDataList_GetOcclusionShape(extra70)) {
        BSOcclusionBox* p = ExtraDataList_GetOcclusionShape(extra70);
        pos[0] = p->translation.x;
        pos[1] = p->translation.y;
        pos[2] = p->translation.z;
        hasExtra = true;
    }

    RefPtr cellPtr;
    NiNode* cell = nullptr;

    void** map;
    if (*(char*)&this->cellFlags & 1) {
        map = (void**)((char*)(*(BGSLightingTemplate**)&self_->loadedData) + 0xB0);
    } else {
        map = ((Struct_TES_worldSpace*)(*(LOADED_CELL_DATA**)&self_->worldSpace))->unk138;
    }

    unsigned outBuf[2];
    unsigned* keyPtr = portalRef->GetHandle(outBuf);
    unsigned handleKey = *keyPtr;
    unsigned idx = ((unsigned int (*)(void*, unsigned int*))(*(NiTMapBase_vtbl**)map)->KeyToHashIndex)(map, &handleKey);
    Struct_1402c9b90_node* node = (Struct_1402c9b90_node*)((void***)((Struct_1402c9b90_map*)map)->buckets)[idx];
    if (!node) {
        return false;
    }

    while (true) {
        unsigned nk = node->key;
        unsigned secondKey = *keyPtr;
        if (((bool (*)(void*, unsigned int*, unsigned int*))(*(NiTMapBase_vtbl**)map)->IsKeysEqual)(map, &secondKey, &nk)) {
            break;
        }
        node = (Struct_1402c9b90_node*)node->next;
        if (!node) {
            return false;
        }
    }

    BSMultiBoundNode* found = (BSMultiBoundNode*)node->multiBoundNode;  // src: GUESS (confidence: low) (read off the code: found -> BSMultiBoundNode)
    if (!found) {
        return false;
    }
    cell = found;
    _InterlockedIncrement((volatile long*)&found->_refCount);
    cellPtr.p = (char*)found;

    if (!found->GetMultiBoundRoom()) {
        return false;
    }
    if ((portalRef->formFlags >> 5) & 1) {
        return false;
    }

    TESObjectREFR* actor = (objectRef->formType == 0x3E) ? objectRef : nullptr;  // src: GUESS (confidence: low) (read off the code: actor -> TESObjectREFR)
    if (allowAttach && ((BSPortalGraph*)(TESObjectCELL_GetPortalGraph((char*)this)))->portals.numItems != 0) {
        if (actor) {
            if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);  // src: GUESS (confidence: low) (read off the code: t -> NiNode)
                t->AttachChild(objectNode, true);
                *wasPlaced = true;
                return true;
            }
            NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);
            TESObjectCELL::QueueAttachChild(objectRef, t);
        } else {
            char* c = (char*)TESObjectCELL_GetPortalGraph((char*)this);
            BSPortalGraph_AttachAlwaysRenderChild(c, (long long)objectNode);
            if ((char*)objectNode->parent != (char*)actor) {
                if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                    char* parentNode = (char*)objectNode->parent;
                    ((NiNode*)parentNode)->DetachChild2(objectNode);
                    *wasPlaced = true;
                    return true;
                }
                TESObjectCELL::QueueAttachChild(objectRef, nullptr);
            }
        }
        *wasPlaced = true;
        return true;
    }

    if (!((BSMultiBoundNode*)cell)->QPointWithin(pos)) {
        if (!allowAttach || !((unsigned int (*)(char*, float*))(*(const BSMultiBoundNode_vtbl**)cell)->CheckBound2)((char*)cell, (float*)&objectNode->worldBound)) {  // class: GUESS (confidence: medium) (read, not recorded)
            return false;
        }
    }

    TESObjectREFR_SetMultiBoundRef(objectRef, portalRef);
    if (allowAttach && *wasPlaced) {
        if (actor) {
            if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);
                t->AttachChild(objectNode, true);
            } else {
                NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);
                TESObjectCELL::QueueAttachChild(objectRef, t);
            }
            return true;
        } else {
            char* c = (char*)TESObjectCELL_GetPortalGraph((char*)this);
            BSPortalGraph_AttachAlwaysRenderChild(c, (long long)objectNode);
            if ((char*)objectNode->parent == (char*)actor) {
                return true;
            }
            if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                char* parentNode = (char*)objectNode->parent;
                ((NiNode*)parentNode)->DetachChild2(objectNode);
            } else {
                TESObjectCELL::QueueAttachChild(objectRef, nullptr);
            }
            return true;
        }
    }

    BSMultiBoundRoom* subObj = ((BSMultiBoundNode*)cell)->GetMultiBoundRoom();
    if (hasExtra) {
        BSOcclusionBox* item = ExtraDataList_GetOcclusionShape(extra70);
        subObj->AppendItem(item);
        return true;
    }

    bool multFound = false;
    bool anyFound = false;
    Struct_1402c9b90_firstMatch* firstMatch = nullptr;

    if (subObj->portalList.numItems > 0) {
        TempBlock tb;
        Struct_1402c9b90* cur = (Struct_1402c9b90*)subObj->portalList.head;
        firstMatch = nullptr;
        if (cur) {
            do {
                float** valPtr = (float**)&cur->unk10;
                cur = cur->unk00;
                float* val = *valPtr;
                if (val && BSOcclusionPlane_TestIntersection(val, (float*)&objectNode->worldBound)) {
                    if (anyFound) {
                        multFound = true;
                        char* cur30 = (char*)objectNode->parent;
                        bool same;
                        if (actor) {
                            same = (cur30 == TESObjectCELL_ActorNode(self_));
                        } else {
                            same = (cur30 == (char*)TESObjectCELL_GetCellNodeChild4((char*)this));
                        }
                        if (!same) {
                            if (actor) {
                                if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                                    NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);
                                    t->AttachChild(objectNode, true);
                                } else {
                                    NiNode* t = (NiNode*)TESObjectCELL_ActorNode(self_);
                                    TESObjectCELL::QueueAttachChild(objectRef, t);
                                }
                            } else {
                                char* c = (char*)TESObjectCELL_GetPortalGraph((char*)this);
                                BSPortalGraph_AttachAlwaysRenderChild(c, (long long)objectNode);
                                if (cur30) {
                                    TESObjectREFR_SetMultiBoundRef(objectRef, nullptr);
                                    if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                                        ((NiNode*)cur30)->DetachChild2(objectNode);
                                    } else {
                                        TESObjectCELL::QueueAttachChild(objectRef, nullptr);
                                    }
                                }
                            }
                        }
                        break;
                    }
                    firstMatch = (Struct_1402c9b90_firstMatch*)val;
                    anyFound = true;
                }
            } while (cur);
        }
    }

    if (anyFound) {
        if (!multFound) {
            char* cur30 = (char*)objectNode->parent;
            char* mTarget = firstMatch->mTarget;
            if (cur30 != mTarget) {
                char* c = (char*)TESObjectCELL_GetPortalGraph((char*)this);
                if (!cur30) {
                    BSPortalGraph_DetachAlwaysRenderChild(c, (char*)objectNode);
                }
                if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                    NiNode* mt = (NiNode*)firstMatch->mTarget;
                    mt->AttachChild(objectNode, true);
                } else {
                    TESObjectCELL::QueueAttachChild(objectRef, (NiNode*)firstMatch->mTarget);
                }
            }
        }
    } else {
        char* cur30 = (char*)objectNode->parent;
        if (cur30 != (char*)cell) {
            char* c = (char*)TESObjectCELL_GetPortalGraph((char*)this);
            if (!cur30) {
                BSPortalGraph_DetachAlwaysRenderChild(c, (char*)objectNode);
            }
            if (!TaskQueueInterface_ShouldUseTaskQueue()) {
                cell->AttachChild(objectNode, true);
            } else {
                TESObjectCELL::QueueAttachChild(objectRef, cell);
            }
        }
    }

    *wasPlaced = true;
    if (!allowAttach || multFound) {
        return true;
    }
    return false;
}

// sub_1402ca1a0  name: TESObjectCELL::AttachObjectToMultibounds  // src: FO4_PDB (?AttachObjectToMultibounds@TESObjectCELL@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 8.0)
// sub_1402ca1a0: fetch a ref-counted handle via sub_14017ebe0, forward to sub_1402ca230, then release the handle.
long long TESObjectCELL::AttachObjectToMultibounds(int* formHandle /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(1402ca1a0);
    Hold holder;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(formHandle, &holder.ref);
    Struct_1402ca1a0_handleObj* handleObj = (Struct_1402ca1a0_handleObj*)holder.ref;  // src: GUESS (medium)
    this->TestObjectAgainstMultibounds((TESObjectREFR*)handleObj, flagA, flagB);
    if (handleObj) {
        // Release the handle; on last reference, invoke the object's vtable slot 1.
        unsigned refCount = _InterlockedDecrement((volatile long*)((long long)handleObj + 0x28));  // src: GUESS (medium)
        if ((refCount & 0x3FF) == 0)
            return ((long long (*)(long long))(*(const NiRefObject_vtbl**)((long long)&handleObj->handleRef))->DeleteThis)((long long)&handleObj->handleRef);
        return refCount;
    }
    return 0;
}

// sub_1402caf40  name: TESObjectCELL::CreatePortalGraph  // src: FO4_PDB (order: between 1402c9900 and 1402cc620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 314, here 318)
// sub_1402caf40: TLS-tagged refcounted-holder update at a1+0x130; returns held object pointer.
long long TESObjectCELL::CreatePortalGraph() {
    SKD_FN(1402caf40);
    Struct_1402caf40_self* self /* src: GUESS (high) */ = (Struct_1402caf40_self*)this;
    TagScope_1402caf40 ts;
    if (!*(void**)self->holderSlot) {
        if ((self->cellFlags & 1) != 0) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            BSPortalGraph* held = (BSPortalGraph*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xc8, 0, 0);  // src: GUESS (medium)
            if (held)
                held = held->Construct();
            volatile long** holderSlot = (volatile long**)self->holderSlot;  // src: GUESS (medium)
            volatile long* oldHeld = *holderSlot;  // src: GUESS (medium)
            if (*holderSlot != (volatile long*)held) {
                if (held)
                    _InterlockedIncrement((volatile long*)&held->_refCount);
                *holderSlot = (volatile long*)held;
                if (oldHeld && _InterlockedExchangeAdd(oldHeld + 2, 0xFFFFFFFF) == 1)
                    ((NiRefObject*)oldHeld)->DeleteThis();
            }
            *(int*)(*(char**)self->holderSlot + 0xc0) = self->formID;
        } else {
            TESWorldSpace_CreatePortalGraph((TESWorldSpace*)self->worldSpace);
            volatile long** slot = (volatile long**)self->holderSlot;  // src: GUESS (medium)
            volatile long* oldHeld = *slot;  // src: GUESS (medium)
            if (*slot) {
                *slot = nullptr;
                if (_InterlockedExchangeAdd(oldHeld + 2, 0xFFFFFFFF) == 1)
                    ((NiRefObject*)oldHeld)->DeleteThis();
            }
        }
    }
    return *(long long*)self->holderSlot;
}

// sub_1402cc790  name: TESObjectCELL::KillStatics  // src: FO4_PDB (?KillStatics@TESObjectCELL@@CAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 9.6)
// TLS-tagged teardown: clears the tag-scope word, releases DAT_1431def30 (virtual-call + delete), then releases DAT_1431def48 refcount object.
// static
unsigned int TESObjectCELL::KillStatics() {
    SKD_FN(1402cc790);
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned long*)&g_tls_index)];  // src: GUESS (medium) per-thread TLS block
    TagScope_1402cc790 ts((unsigned*)&blk->memContext, 0x6A);
    if (TESObjectCELL_pIslandListener) {
        bhkWorld* owner = (bhkWorld*)*(void**)ExteriorCellSingleton_pInstance;  // src: GUESS (medium) receiver for the virtual query
        ahkpWorld* queryResult = (ahkpWorld*)(((void* (*)(void*))(*(const bhkWorld_vtbl**)owner)->GetWorld1)(owner));  // src: GUESS (low)
        FOIslandActivationListener_RemoveFromWorld(TESObjectCELL_pIslandListener, queryResult);
        if (TESObjectCELL_pIslandListener)
            ((PolymorphicObject*)TESObjectCELL_pIslandListener)->DeletingDtor(1);
        TESObjectCELL_pIslandListener = 0;
    }
    void** refHandle = (void**)pExteriorCellSingleton;  // src: GUESS (medium) refcounted object
    if (refHandle) {
        bhkWorld* refObj = (bhkWorld*)*refHandle;  // src: GUESS (medium) inner object whose refcount is dropped
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        ExteriorCellSingleton_pInstance = 0;
        operator_delete_sized(refHandle, 8);
    }
    pExteriorCellSingleton = 0;
    return ts.old;
}

// sub_1402cc880  name: TESObjectCELL::CreateWorld  // src: LE_MAP (?CreateWorld@TESObjectCELL@@KAPAVbhkWorld@@AAVNiPoint3@@PAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1402cc880 (SkyrimSE.exe 1.7.104.0)
// static
bhkWorld* TESObjectCELL::CreateWorld(const float* pos /* src: GUESS (medium) */, TESObjectCELL* src /* src: GUESS (medium) */) {
    SKD_FN(1402cc880);
    TagScope_1402cc880 tag(0x30);

    bool flag = src && (*(const char*)&src->cellFlags & 1) != 0;

    WorldCinfo cinfo;
    // retail +0x7a movss xmm1,[14207b9bc] / +0x84 movss xmm1,[141824818], both paths reach +0x8c mulss xmm1,[1417fde5c]:
    // the interior world size (227471.6 game units) is scaled to Havok units too (3250); unscaled, the interior
    // hkpWorld broadphase extents were +-113736 instead of retail's +-1625 (70x, coarser broadphase quantisation).
    float scale = (flag ? fIntHavokWorldSizeSC : kFloat_147456) * kFloat_0p0142875;
    sub_140b4e300(&cinfo, scale);
    cinfo.fieldD4 = 0;

    Struct_1402cc880_world* world;
    if (flag) {
        world = (Struct_1402cc880_world*)(new WorldObj1(&cinfo));
    } else {
        V16 initA = kVec4_3745p382_3745p382_3745p382_0;  // src: GUESS (low) (copied constant pair)
        V16 initB = kVec4_907p0848_907p0848_907p0848_0;  // src: GUESS (low) (copied constant pair)
        world = (Struct_1402cc880_world*)(new WorldObj2(&cinfo, &initA, &initB));
    }

    bhkWorld_AddTrapListener(reinterpret_cast<void**>(world), g_pFOCollisionListener);

    if ((*(char**)&TESObjectCELL_pIslandListener)) {
        ahkpWorld* res = (ahkpWorld*)((bhkSerializable*)world)->GetWorld1();
        FOIslandActivationListener_AddToWorld((*(char**)&TESObjectCELL_pIslandListener), res);
    }

    Listener50* primaryListener = new Listener50();
    bhkWorld_AddEntity_4a1f0(reinterpret_cast<void**>(world), primaryListener);
    world->primaryListener = primaryListener;

    Listener40* secondaryListener = new Listener40();
    long long l40_adj = secondaryListener ? (reinterpret_cast<long long>(secondaryListener) + 0x10) : 0;
    bhkWorld_AddEntity_4a3c0((char*)world, l40_adj);

    float z;
    if (!flag) {
        WindListener18* wind = new WindListener18();
        bhkWorld_AddEntity_4a1f0(reinterpret_cast<void**>(world), wind);
        z = 0.0f;
    } else {
        z = pos[2];
    }

    float vec[4];
    vec[0] = pos[0];
    vec[1] = pos[1];
    vec[2] = z;
    bhkWorld_SetOrigin(world, vec);

    ((bhkWorld*)world)->Update(0);
    world->toggleCollision = (TES_bCollisionDisable == 0);

    return (bhkWorld*)world;
}

// sub_1402cdd80  name: TESObjectCELL::AddObstaclesAndDoors  // src: FO4_PDB (?AddObstaclesAndDoors@TESObjectCELL@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 3.1)
// sub_1402cdd80: iterate container slots (16-byte entries, +8 non-null = live), AddRef/process/Release each live ref
int TESObjectCELL::AddObstaclesAndDoors() {
    SKD_FN(1402cdd80);
    Struct_1402cdd80_container* container /* src: GUESS (medium) */ = (Struct_1402cdd80_container*)this;
    char* endIt = 0;  // src: GUESS (medium)
    Struct_1402cdd80_it* it = 0;  // src: GUESS (medium)
    char* slotsEnd = 0;  // src: GUESS (medium)
    char* slots = (char*)container->slots;  // src: GUESS (low)
    if (slots) {
        slotsEnd = slots + ((unsigned long long)container->capacity << 4);
        bool found = false;  // src: GUESS (medium)
        it = (Struct_1402cdd80_it*)slots;
        // advance to first live slot (+8 non-null)
        do {
            if ((char*)it >= slotsEnd)
                break;
            if (it->next)
                found = true;
            else
                ++it;
        } while (!found);
        endIt = slotsEnd;
    }
    if ((char*)it != endIt) {
        do {
            TESObjectREFR* ref = (TESObjectREFR*)(*(char**)it);  // src: GUESS (medium)
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->_refCount);
            {
                // releases the AddRef taken above when leaving scope
                RefRel guard((char*)ref);  // src: GUESS (low)
                if (ref) {
                    if (ref->GetObstacle())
                        NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, ref);
                    if (*(char*)((char*)ref->data.objectReference + 0x1A) == 0x1D) {
                        if (BGSOpenCloseForm_GetOpenState(ref) == 1) {
                            if (!TESObjectDOOR_TestFlagsBit4(ref->data.objectReference))
                                NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, ref);
                        } else {
                            NavMeshObstacleManager_OnDoorClose(NavMeshObstacleManager_pInstance, ref);
                        }
                    }
                }
            }
            // step to next live slot
            do
                ++it;
            while ((char*)it < slotsEnd && !it->next);
        } while ((char*)it != endIt);
    }
    return 1;
}

// sub_1402ce4f0  name: TESObjectCELL::AssignPersistentRefsToCellsInWorld  // src: FO4_PDB (?AssignPersistentRefsToCellsInWorld@TESObjectCELL@@QEAAXPEAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.3)
// Iterates scatter table entries, computes grid coordinates from object position, and calls sub_1401b4b50 / sub_1402d6f80.
unsigned int TESObjectCELL::AssignPersistentRefsToCellsInWorld(char**** ctx /* src: GUESS (low) */) {
    SKD_FN(1402ce4f0);
    clib::BSTScatterTableBody* self /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)this;
    Entry_1402ce4f0* stop = nullptr;  // src: GUESS (medium) end sentinel of the walk
    Entry_1402ce4f0* cur = nullptr;  // src: GUESS (medium) current scatter entry
    Entry_1402ce4f0* end = nullptr;  // src: GUESS (medium) one past last entry
    Entry_1402ce4f0* table = (Entry_1402ce4f0*)self->entries;  // src: GUESS (medium) entry array base
    if (table) {
        end = table + self->capacity;
        bool found = false;  // src: GUESS (medium) first non-empty entry located
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            stop = table + self->capacity;
    }
    if (cur != stop) {
        do {
            {
                RefGuard guard(cur->ptr);  // keeps the referenced object alive for this iteration (src: GUESS (low))
                Struct_1402ce4f0_refObj* refObj = (Struct_1402ce4f0_refObj*)guard.p;  // src: GUESS (medium) object from the scatter entry
                char*** ctxRef = *ctx;  // src: GUESS (low) indirection into the context
                if (refObj) {
                    float posX = refObj->posX;  // src: GUESS (medium) world position X
                    float floorX = (float)(int)posX;  // src: GUESS (medium) truncated X
                    if (posX - floorX < 0.0f)
                        floorX -= 1.0f;  // floor for negative values
                    int cellX = (int)floorX >> 12;  // src: GUESS (medium) grid cell X

                    float posY = refObj->posY;  // src: GUESS (medium) world position Y
                    float floorY = (float)(int)posY;  // src: GUESS (medium) truncated Y
                    if (posY - floorY < 0.0f)
                        floorY -= 1.0f;  // floor for negative values
                    unsigned short cellY = (int)floorY >> 12;  // src: GUESS (medium) grid cell Y

                    TESObjectCELL* handle = ((TESObjectCELL * (*)(TESWorldSpace * self, int hi, unsigned short lo)) TESForm_LookupFormByID)((TESWorldSpace*)**ctxRef, cellX, cellY);  // src: GUESS (low) grid lookup result
                    if (handle)
                        handle->AddReference((TESObjectREFR*)guard.p, 0);  // src: GUESS (low)
                }
            }
            do {
                ++cur;
            } while (cur < end && !cur->next);
        } while (cur != stop);
    }
    return 1;
}

// sub_1402cf200  name: TESObjectCELL::FillLootBag  // src: FO4_PDB (?FillLootBag@TESObjectCELL@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1402cf200: scan entry table at a1+0x20 (stride 0x10), refcount-walk non-null entries, dispatch via sub_1402e7b60, release refs.
int TESObjectCELL::FillLootBag(void*** ctx /* src: GUESS (medium) */) {
    SKD_FN(1402cf200);
    Struct_1402cf200_owner* owner /* src: GUESS (medium) */ = (Struct_1402cf200_owner*)this;
    try {
        char* end = nullptr;  // src: GUESS (medium) one past last entry
        Struct_1402cf200_entry* entry = nullptr;  // src: GUESS (medium) current entry
        unsigned long long entryEnd = 0;  // src: GUESS (medium) table end address
        char* entries = (char*)owner->entries;  // src: GUESS (high) table base
        if (entries) {
            entryEnd = (unsigned long long)entries + 0x10ULL * owner->capacity;
            bool found = false;  // src: GUESS (medium) first non-null entry seen
            entry = (Struct_1402cf200_entry*)entries;
            do {
                if ((unsigned long long)entry >= entryEnd)
                    break;
                if (entry->next)
                    found = true;
                else
                    ++entry;
            } while (!found);
            end = (char*)((unsigned long long)entries + 0x10ULL * owner->capacity);
        }
        if ((char*)entry != end) {
            TESObjectREFR* refHold;  // src: GUESS (medium) holds a ref across dispatch [retyped refHold -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            TESObjectREFR** volatile holdPtr = &refHold;  // src: GUESS (low) keeps refHold live
            (void)holdPtr;
            for (;;) {
                TESObjectREFR* ref = (TESObjectREFR*)*(void**)entry;  // src: GUESS (medium) refcounted object
                refHold = ref;
                if (ref)
                    _InterlockedIncrement((volatile long*)&ref->_refCount);
                refHold = ref;
                Struct_1402cf200_ctxObj* ctxObj = (Struct_1402cf200_ctxObj*)*ctx;  // src: GUESS (low) dispatch target holder
                if (ref && (ref->formFlags & 0x820) == 0) {
                    TESBoundObject* baseForm = ref->data.objectReference;  // src: GUESS (medium) base form
                    char formType = baseForm->formType;  // src: GUESS (medium) form type byte
                    bool dispatch;  // src: GUESS (medium) whether to dispatch this entry
                    if (formType == 0x1f)
                        dispatch = ((((TESObjectLIGH*)baseForm)->data_E0.flags) & 2) != 0;
                    else
                        dispatch = TESContainer_ContainerCanHoldType(formType);
                    if (dispatch) {
                        // BaseExtraList::GetCount on the ref's extra list
                        unsigned int idx = ExtraDataList_GetCount_648f0(&ref->extraList);  // src: GUESS (low) lookup result
                        // TESObjectREFR::AddReferenceItem
                        TESObjectREFR_AddReferenceItem((TESObjectREFR*)*(void**)ctxObj->lootBag, ref, (int)(short)idx, 0, 0);
                        // TESObjectREFR::MarkAsPickedUp
                        TESObjectREFR_MarkAsPickedUp(refHold);
                        ref = refHold;
                    }
                }
                if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3ff) == 0)
                    ((BSHandleRefObject*)&(*(void**)&static_cast<BSHandleRefObject&>(*ref)))->DeleteThis();
                do {
                    ++entry;
                } while ((unsigned long long)entry < entryEnd && !entry->next);
                if ((char*)entry == end)
                    return 1;
            }
        }
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_1402cf840  name: TESObjectCELL::ProcessAddonNodesForRefs  // src: FO4_PDB (?ProcessAddonNodesForRefs@TESObjectCELL@@AEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 3.0)
long long TESObjectCELL::ProcessAddonNodesForRefs(char*** outDesc /* src: GUESS (medium) */) {
    SKD_FN(1402cf840);
    Struct_1402cf840_entryTable* entryTable /* src: GUESS (medium) */ = (Struct_1402cf840_entryTable*)this;
    long long* tableEnd = 0;  // src: GUESS (medium)
    long long* entry = 0;  // src: GUESS (medium)
    unsigned long long limit = 0;  // src: GUESS (medium)
    Struct_1402cf840_entries* entries = (Struct_1402cf840_entries*)entryTable->entries;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (entries) {
        limit = (unsigned long long)entries + 0x10ULL * entryTable->capacity;
        entry = (long long*)entries;
        do {
            if ((unsigned long long)entry >= limit)
                break;
            if (entry[1])
                found = 1;
            else
                entry += 2;
        } while (!found);
        tableEnd = (long long*)((unsigned long long)entries + 0x10ULL * entryTable->capacity);
    }
    if (entry != tableEnd) {
        Struct_1402cf840_held* held = 0;  // src: GUESS (medium)
        Opaque_1402cf840_heldPtr* heldPtr = (Opaque_1402cf840_heldPtr*)&held;  // src: GUESS (low)
        do {
            Struct_1402cf840_ref* ref = (Struct_1402cf840_ref*)*entry;  // src: GUESS (medium)
            held = (Struct_1402cf840_held*)ref;
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->refCount);
            held = (Struct_1402cf840_held*)ref;
            Struct_1402cf840_descEntry* descEntry = (Struct_1402cf840_descEntry*)*outDesc;  // src: GUESS (medium)
            ***outDesc = 0;
            char* validFlag = (char*)descEntry->validFlag;  // src: GUESS (medium)
            s64* dataSrc = (s64*)descEntry->dataSrc;  // src: GUESS (medium)
            if (!held || TESObjectREFR_GetRefPersists((TESObjectREFR*)held) || (((TESFile * (*)(TESForm * form /* src: GUESS (low) */, int index /* src: GUESS (low) */)) TESForm_GetFile)((TESForm*)held, -1) && !TESFile_GetMaster(((TESFile * (*)(TESForm * form /* src: GUESS (low) */, int index /* src: GUESS (low) */)) TESForm_GetFile)((TESForm*)held, -1)))) {
                *validFlag = 0;
            } else {
                *validFlag = 1;
                BSTArray_NiPointer_T_push_back((char*)(*dataSrc), &held);
            }
            *(int*)descEntry->wasVisited = 1;
            if (*(char*)descEntry->validFlag)
                BSTArray_NiPointer_T_push_back(descEntry->matchedRefs, &held);
            if (held) {
                char* refObj = (char*)&held->handleRefBase;  // src: GUESS (medium)
                if ((_InterlockedDecrement((volatile long*)&held->refCount) & 0x3FF) == 0)
                    ((NiRefObject*)refObj)->DeleteThis();
            }
            do
                entry += 2;
            while ((unsigned long long)entry < limit && !entry[1]);
        } while (entry != tableEnd);
    }
    return 1;
}

// sub_1402d2b80  name: TESObjectCELL::CheckRefWants3D  // src: FO4_PDB (?CheckRefWants3D@TESObjectCELL@@SA_NPEBV1@PEBVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 2.9 above the next one)
// sub_1402d2b80 -- lambda body invoked with a by-value ref-counted object holder (*holder): for
// objects whose +0x40 type matches one of three globals: if virtual(+0x380) is set and
// sub_1402e4a20(obj) is false, run sub_1402d42f0(obj, **capture0) and fall back to
// sub_14017fcd0(obj, 0, 1); otherwise (obj not flagged 0x800/0x20) for non-"strict" captures or
// non-0x3e objects, or when sub_140675c30 is false, call sub_1401a5d30(DAT_1432303b8, obj, capture1,
// 0, 0, 0). The holder's reference (refcount +0x28, owner +0x20 virtual(+8)) is released on exit.
// static
int TESObjectCELL::CheckRefWants3D(void* captures__p, void* holder__p) {
    SKD_FN(1402d2b80);
    Struct_1402d2b80_captures* captures /* src: GUESS (medium) */ = (Struct_1402d2b80_captures*)captures__p;
    Struct_1402d2b80_holder* holder /* src: GUESS (medium) */ = (Struct_1402d2b80_holder*)holder__p;
    HolderGuard guard = {(char**)holder};  // src: GUESS (medium)
    Struct_1402d2b80_obj* obj = holder->reference;  // src: GUESS (high)
    if (obj != 0) {
        i64 typeId = obj->typeId;  // src: GUESS (medium)
        if (typeId == pRoomMarker || typeId == pBoundMarker || typeId == pPortalMarker) {
            Opaque_1402d2b80_slot380Result* slot380Result = (Opaque_1402d2b80_slot380Result*)((char* (*)(void*))(((void**)obj->unk00))[0x380 / 8])(obj);  // src: GUESS (low)
            if (slot380Result != 0) {
                if (TESObjectREFR_HasTemp3D((TESObjectREFR*)holder->reference) == 0) {
                    if (sub_1402d42f0((TESForm*)holder->reference, *(unsigned char*)captures->strictPointer) == 0) TESObjectREFR_TrySet3D((TESObjectREFR*)holder->reference, 0, true);
                    return true;
                }
            }
            TESForm* current = (TESForm*)holder->reference;  // src: GUESS (medium)
            unsigned char strict = *(unsigned char*)captures->strictPointer;  // src: GUESS (medium)
            if (current != 0 && ((current->formFlags >> 11) & 1) == 0 && ((current->formFlags >> 5) & 1) == 0) {
                if (strict != 0) {
                    TESForm* strictObj = 0;  // src: GUESS (low)
                    if ((char)current->formType == 0x3e) strictObj = current;
                    if (strictObj != 0) {
                        bool notFlagged = Actor_OutsideSkyCellRange((Actor*)strictObj) == 0;  // src: GUESS (medium)
                        if (!notFlagged) return true;
                    }
                }
                g_tes->AttachModel((TESObjectREFR*)holder->reference, (TESObjectCELL*)captures->parentCell, 0, false, 0);
            }
        }
    }
    return true;
}

// sub_1402d2cb0  name: TESObjectCELL::HandleExpiredReferences  // src: LE_MAP (?HandleExpiredReferences@TESObjectCELL@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.8 above the next one)
// Resets one object of a cell, the way its base object asks for it: containers get new contents, doors are locked again,
// plants grow back, dropped objects disappear, actors that are gone for long are cleaned up. Called for each object of
// the cell; takes over the caller's reference.
unsigned int TESObjectCELL::HandleExpiredReferences_1402d2cb0(TESObjectREFR** pointer) {
    SKD_FN(1402d2cb0);
    TESObjectREFR* reference = *pointer;
    if (!reference)
        return kNextReference;
    refhandle::ReferencePointer release;
    if (*((const CellReset*)this)->isFullReset && TESDataHandler_IsFormIDCreated(g_pTESDataHandler, reference->formID)) {
        release.object = reference;
        if (!TESObjectREFR_GetQuestObject(reference) && !reference->HasQuestObject() && !TESObjectREFR_HasAlias(reference) && !TESObjectREFR_HasAliasedObject(reference))
            reference->SetDelete(true);
        return kNextReference;
    }

    Actor* actor = reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
    if (Hazard* hazard = sub_1402f39c0(reference))
        Hazard_HandleExpiredReference(hazard);
    if (actor) {
        if (!Actor_ShouldReset_Thunk(actor, *((const CellReset*)this)->hoursPassed, true) && (!*((const CellReset*)this)->isFullReset || *((const CellReset*)this)->hoursPassed == actor->lastSeenTime)) {
            if (actor->IsDead(false) && !TESObjectREFR_GetEditorDead(actor) && *((const CellReset*)this)->hoursPassed - actor->lastSeenTime > iHoursToClearCorpses)
                Actor_HandleCorpseClear(actor);
            NiPointer_TESObjectREFR_dtor(pointer);
            return kNextReference;
        }
        Actor_HandleActorReset(actor);
        SendResetEvent(reference);
        release.object = reference;
        return kNextReference;
    }

    const unsigned int kModelChanged = 1 << 24;
    if (*((const CellReset*)this)->resetModels && (reference->formFlags & kModelChanged)) {
        if (TESForm* model = reference->data.objectReference->GetModelComponent())
            BGSDestructibleObjectForm_ApplyTerminalDamage(model, reference);
        if (ExtraDataList_GetModelSwap(&reference->extraList))
            sub_1401e64f0(reference, true);
    }
    BGSEncounterZone* zone = reference->GetEncounterZone();
    if (zone == BGSEncounterZone_pNoZone)
        zone = nullptr;
    const bool staysAsItIs = zone == *((const CellReset*)this)->zone ? !*((const CellReset*)this)->resetZone : zone && !zone->ShouldReset();
    if (staysAsItIs) {
        NiPointer_TESObjectREFR_dtor(pointer);
        return kNextReference;
    }

    release.object = reference;
    if (ExtraDataList_GetExtraFlag(&reference->extraList, 2))
        DeleteIfSourceIsGone(reference);
    if (!TESObjectREFR_GetRefRespawns(reference))
        return kNextReference;
    sub_140618240(pSaveLoadGame, reference);
    BaseExtraList_RemoveExtraByType_0x41(&reference->extraList);
    ExtraDataList_RemoveSavedHavokData(&reference->extraList);
    BGSOpenCloseForm_SetOpenState(reference, TESObjectREFR_GetOriginalOpenByDefaultState(reference), true);
    ResetByType(reference);
    SendResetEvent(reference);
    return kNextReference;
}

// sub_1402d3b90  name: TESObjectCELL::ActorNode  // src: FO4_PDB (?ActorNode@TESObjectCELL@@QEBAPEAVNiNode@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 2.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402d3b90: returns first element of nested array if non-empty, else nullptr
void* TESObjectCELL::ActorNode() {
    SKD_FN(1402d3b90);
    BGSLightingTemplate* lightingTemplate = (BGSLightingTemplate*)this->loadedData;
    if (lightingTemplate) {
        Struct_1401d3420* sourceFile = (Struct_1401d3420*)*(char**)&lightingTemplate->sourceFiles.array;
        if (sourceFile && sourceFile->childCount > 0) {
            return *(void**)sourceFile->unk118;
        }
    }
    return nullptr;
}

// sub_1402d8c20  name: TESObjectCELL::PerformQueuedChildAttaches  // src: LE_MAP (?PerformQueuedChildAttaches@TESObjectCELL@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.6)
// sub_1402d8c20: processes and clears the queued NiAVObject attach map (DAT_14207bb60)
// static
void TESObjectCELL::PerformQueuedChildAttaches() {
    SKD_FN(1402d8c20);
    TagScope_1402d8c20 outerTag(0x6A);
    Map* attachMap = (Map*)GetQueuedAttachMap();  // src: GUESS (medium) (global map returned by accessor)
    MapItem* item = nullptr;
    unsigned int i = 0;
    unsigned int bucketCount = attachMap->buckets;  // src: GUESS (high) (loop bound over buckets)
    if (bucketCount) {
        MapItem** tbl = attachMap->table;
        while (true) {
            item = tbl[i];
            if (item)
                break;
            if (++i >= bucketCount) {
                item = nullptr;
                break;
            }
        }
    }
    if (item) {
        do {
            QueuedAttach queued;  // src: GUESS (medium) (holds the dequeued attach entry)
            {
                // Same guarded init as GetMap(), inlined under a nested tag scope.
                TagScope_1402d8c20 innerTag(0x6A);
                if (GetQueuedAttachMap_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&GetQueuedAttachMap_guard);
                    if (GetQueuedAttachMap_guard == -1) {
                        *(void**)g_NiTMapBase_Ptr_QUEUED_ATTACH = vtbl_1418250f8;
                        TESObjectCELL_PerformQueuedChildAttaches_static_int = 0x25;
                        TESObjectCELL_PerformQueuedChildAttaches_static_int_2 = 0;
                        Opaque_1402d8c20_mem* mem = (Opaque_1402d8c20_mem*)crt_NiMalloc(0x128);
                        GetQueuedAttachMap_static_pMapItem = mem;
                        memset(mem, 0, (size_t)TESObjectCELL_PerformQueuedChildAttaches_static_int * 8);
                        *(void**)g_NiTMapBase_Ptr_QUEUED_ATTACH = vtbl_141825138;
                        crt_atexit(sub_141749210);
                        crt_Init_thread_footer(&GetQueuedAttachMap_guard);
                    }
                }
            }
            QueuedAttachRecord_assign((char**)&queued, item->val);
            if (item->next) {
                item = item->next;
            } else {
                // Hash the key to find the next occupied slot in the bucket table.
                unsigned int slot = ((unsigned int (*)(void*, char*))(*(NiTMapBase_vtbl**)g_NiTMapBase_Ptr_QUEUED_ATTACH)->KeyToHashIndex)(g_NiTMapBase_Ptr_QUEUED_ATTACH, item->key) + 1;  // src: GUESS (medium) (slot index after key hash)
                unsigned int slotCount = TESObjectCELL_PerformQueuedChildAttaches_static_int;  // src: GUESS (medium) (table size)
                if (slot < slotCount) {
                    MapItem** tbl = (MapItem**)GetQueuedAttachMap_static_pMapItem;
                    while (true) {
                        item = tbl[slot];
                        if (item)
                            break;
                        if (++slot >= slotCount) {
                            item = nullptr;
                            break;
                        }
                    }
                } else {
                    item = nullptr;
                }
            }
            NiObj* attachNode = queued.a.p;  // src: GUESS (medium) (node to attach)
            if (attachNode) {
                NiObj* parentNode = ((NiObj*)attachNode->unk30);  // src: GUESS (medium) (parent pointer at +0x30)
                if (parentNode != queued.b.p && parentNode == queued.c.p) {
                    TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)attachNode);  // FindReferenceFor3D
                    RefGuard_1402d8c20 rg((char*)ref);
                    if (ref) {
                        TESObjectCELL* manager = (TESObjectCELL*)(*(char**)&ref->parentCell);  // src: GUESS (medium) (manager at +0x60)
                        if (manager) {
                            manager->PerformCellNodeAttach(ref, (NiNode*)queued.b.p);
                        }
                    }
                }
            }
        } while (item);
    }
    NiTMapBase_RemoveAll_dcf20((char*)GetQueuedAttachMap());
}
