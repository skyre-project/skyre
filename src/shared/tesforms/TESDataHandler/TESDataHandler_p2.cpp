// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "polymorphic_object.h"
#include "types/TESQuest.h"
#include "types/TESObjectLIGH.h"
#include "types/NavMesh.h"
#include "types/Struct_1401b6a70.h"
#include "types/MemoryManager.h"
#include "types/BGSStoryTeller.h"
#include "types/IOManager.h"
#include "types/TESRegionList.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BGSExplosion.h"
#include "types/TESDataHandler.h"
#include "types/TES.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESFile.h"
#include <windows.h>
#include <ctype.h>
#include "types/Actor.h"
#include "types/ScrapHeap.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <string.h>
#include "types/EffectSetting.h"
#include "types/Struct_140195980.h"
#include "skd_ints.h"
#include "types/IFormFactory.h"
#include "types/TESActorBase.h"
#include "types/BGSAddonNode.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names
#include "types/Struct_g_TESDataHandler_el.h"
#include "types/BarterMenu.h"
#include "scatter_table_erase.h"
#include "types/BSResource__StreamBase.h"
#include "types/BSResource__Stream.h"
#include "types/Struct_14060a920.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/TESActorBaseData.h"
#include "types/Struct_140645ef0.h"
#include "types/ActorValueInfo.h"
#include "types/NavMeshInfoMap.h"
#include "types/BGSMaterialType.h"
#include "bs_spin_lock.h"
#include "types/ConditionEvalContext.h"
#include "types/NiRefObject.h"
#include "types/Main.h"

namespace {
// Struct_1401be1b0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401be1b0_item {
    unsigned char _pad_0[0x300];
    unsigned char lastWriteTime[0x8];  // 300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401be1b0_item) == 0x308, "Struct_1401be1b0_item layout");
}

namespace {
// Struct_1401c3a00_grid: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3a00_grid {
    unsigned char _pad_0[0x10];
    unsigned int dim;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x18];
    unsigned char isLandAttached;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_1401c3a00_grid) == 0x30, "Struct_1401c3a00_grid layout");
}

namespace {
// Struct_1401c3a00_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3a00_cell {
    unsigned char _pad_0[0x44];
    unsigned char cellState;  // 44  src: GUESS (medium)
    unsigned char _pad_45[0xAB];
    void* cellRefs;  // F0  src: GUESS (low)
    unsigned char _pad_F8[0x8];
    unsigned int arrCount;  // 100  src: GUESS (low)
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_1401c3a00_cell) == 0x108, "Struct_1401c3a00_cell layout");
}

namespace {
// Struct_1401c3a00_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3a00_form {
    unsigned char _pad_0[0x8];
    void* fileArr;                        // 08  src: GUESS (low)
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned int fid;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x2];
    unsigned char formType;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x25];
    char* baseObj;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x18];
    char* cell;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x28];
    unsigned int tid;                 // 90  src: GUESS (low)
    unsigned int lockCount;                 // 94  src: GUESS (medium)
    unsigned char _pad_98[0x44];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x14D];
    unsigned char unk22A;  // 22A
    unsigned char _pad_22B[0x1D];
    unsigned long long unk248;  // 248
};
static_assert(sizeof(Struct_1401c3a00_form) == 0x250, "Struct_1401c3a00_form layout");
}

namespace {
// Struct_1401c3a00_fileArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3a00_fileArr {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c3a00_fileArr) == 0xC, "Struct_1401c3a00_fileArr layout");
}

namespace {
// Struct_1401c3a00_baseObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3a00_baseObj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1401c3a00_baseObj) == 0x1B, "Struct_1401c3a00_baseObj layout");
}

namespace {
// Struct_1401c3a00_lastForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c3a00_lastForm {
    unsigned char _pad_0[0x60];
    char* cell;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401c3a00_lastForm) == 0x78, "Struct_1401c3a00_lastForm layout");
}
struct ShadowSceneNode;

// Opaque_1401c3a00_dummyUnk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c3a00_dummyUnk;

// Opaque_1401c3a00_extraRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c3a00_extraRef;

namespace {
// Struct_1401b6a70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b6a70_bucket {
    unsigned char _pad_0[0x10];
    long long formArray;                    // 10  src: GUESS (medium)
    unsigned int formCapacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char formCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b6a70_bucket) == 0x28, "Struct_1401b6a70_bucket layout");
}

namespace {
// Struct_1401be1b0_ext: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401be1b0_ext {
    char charE;                         // 00  src: GUESS (medium)
    char charS;                         // 01  src: GUESS (medium)
    char typeChar;                         // 02  src: GUESS (medium)
    char terminator;                         // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1401be1b0_ext) == 0x8, "Struct_1401be1b0_ext layout");
}
typedef uint64_t u64;
struct PtrArray16;
struct IAllocatorFunctor;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" TES* DAT_1432303b8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc078[];
extern "C" char desc_1420de278[];
extern "C" void* RTDynamicCast_a97da(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference);  // 1415a97da
extern "C" void EffectSettingCollection_AddEffect(EffectSetting* p);  // 14014d290
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* mgr, float x, float y, TESWorldSpace* zone, char flag);  // 1401bb480
extern "C" unsigned BSTArray_PushBack_c73b0(char* self, unsigned long long* val);  // 1401c73b0
extern "C" unsigned NiTPrimitiveArray_T_AddFirstEmpty_c7590(char* a, u64* pv);  // 1401c7590
extern "C" unsigned NiTPrimitiveArray_T_SetAtGrow(char* a, unsigned index, u64* pv);  // 1401c9540
extern "C" unsigned PtrArray16_StoreSlot(PtrArray16* a, unsigned idx, unsigned long long* pv);  // 1401c96c0
extern "C" void TESObjectCELL_AddReference_d6f80(long long* self, long long* reference, unsigned char unk3);  // 1402d6f80
extern "C" bool TESObjectREFR_MustBeVisibleDistant(TESObjectREFR* ref);  // 1402e4990
extern "C" void sub_1402e49f0(TESForm* form, char set);
extern "C" long long TESObjectREFR_SetRefPersists(TESObjectREFR* self, char b);  // 1402e4b20
extern "C" char TESObjectREFR_MustRefPersist(TESObjectREFR* a1, char b);  // 1402e4c00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HeapFunctor {
    void* vtbl;
    void* arr;
};

__forceinline void* MMAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}
}
extern "C" void* BSSystemDir_ctor(void* state, const char* path);  // 140ec0af0
extern "C" unsigned BSSystemDir_NextEntry(void* state, bool* done);  // 140ec0ce0
extern "C" void BSFindFile_dtor(void* state);  // 140ec0b30
extern "C" TESFile* TESDataHandler_GetListFile(TESDataHandler* self, const char* name);  // 1401bd730
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" TESFile* TESFile_ctor_c9b20(TESFile* self, const char* dir, const char* name, unsigned bufSize, unsigned mode, TESFile* parent);  // 1401c9b20
extern "C" unsigned char TESFile_GetMaster(char* file);  // 1401ce3e0
extern "C" void BSSimpleList_Append_c7780(void* afterNode, char** item, void* a3, void* a4);  // 1401c7780
namespace {
struct Node {
    char* item;
    Node* next;
};
struct FindState {
    HANDLE h;
    WIN32_FIND_DATAA fd;                // +0x08
    char pattern[0x104];                // +0x148
    unsigned status;                    // +0x24c
    unsigned long long q;               // +0x250
    __forceinline FindState(const char* dir) { BSSystemDir_ctor(this, dir); }
    __forceinline ~FindState() { BSFindFile_dtor(this); }
};
static_assert(sizeof(WIN32_FIND_DATAA) == 0x140, "WIN32_FIND_DATAA");
static_assert(offsetof(FindState, status) == 0x24c, "status");
static_assert(sizeof(FindState) == 0x258, "FindState");
}
struct RefObj;
struct ScrapArray;
extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" const char* DAT_142077ca8;
extern "C" char DAT_142077ed0[];
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" long long DAT_14219e570;
extern "C" char* DAT_14219e5e8;
extern "C" char* DAT_1421a05a8;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" char* DAT_1421a3808;
extern "C" IOManager* DAT_14331f570;
extern "C" void* sub_140173d00(void* list);
extern "C" void ModelLoader_QueueReference(long long self, long long* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" bool ModelLoader_IsReferenceQueued(char* a, char* b);  // 140196600
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" int TES_GetCellPriority(TES* a, char* b, float* c);  // 1401a3b50
extern "C" void TESDataHandler_AddCompiledFile(TESDataHandler* self, long long obj);  // 1401bdb30
extern "C" unsigned long long LoadHandler_TESDataHandler_ConstructObjectList(long long self, long long pFile, unsigned char abNoExistingForms);  // 1401c0c70
extern "C" unsigned long long TESDataHandler_ConstructObject(long long self, TESFile* file, char onlyGameForms, long long* form, char allowsNoCell);  // 1401c1050
extern "C" void TESDataHandler_InitAllForms(long long self);  // 1401c3690
extern "C" void BSTScatterTable_Insert_c5c50(void* table, void* key, void* val, void* unk);  // 1401c5c50
extern "C" void BSScatterTable_Clear_c66f0(void* table);  // 1401c66f0
extern "C" void DebugPrint_Stripped_c9850(unsigned int level, const char* fmt, const char* name, unsigned int id);  // 1401c9850
extern "C" bool TESFile_GenIndexTable(char* self, long long* loaded, bool flag);  // 1401cbaf0
extern "C" bool TESFile_IsCompiledFile(char* a);  // 1401cc700
extern "C" char TESFile_FindForm(TESFile* f, void** t);  // 1401ccd50
extern "C" unsigned int TESFile_SetChecked(char* a, bool b);  // 1401ce4e0
extern "C" unsigned int TESFileArray_IndexInArray(void* a, void* b);  // 1401e2690
extern "C" char* TESForm_GetOwnerMaster(char* a);  // 1401e5b10
extern "C" bool TESForm_SetDelete(char* form, bool set);  // 1401e6070
extern "C" unsigned long long GridCellArray_Get(char* a, unsigned int b, unsigned int c);  // 140227120
extern "C" void GridCellArray_AttachAllLand3D(char* self);  // 140227510
extern "C" unsigned TESObjectCELL_AddObstaclesAndDoors_c0450(char* self);  // 1402c0450
extern "C" void TESObjectCELL_RemoveObstaclesAndDoors(TESObjectCELL* self);  // 1402c04e0
extern "C" void* sub_1402e7560(char* a);
extern "C" void* TESObjectREFR_GetModel(void* a);  // 1402eeb70
extern "C" char TESObjectREFR_AttachSound(char* self, unsigned char attach);  // 1402f4cc0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" bool TESQuest_FillAliases(char* self, void* a2, void* a3, void* a4);  // 1403d3d10
extern "C" void NavMeshObstacleManager_ClearAllObstacles(char* self);  // 1404c9450
extern "C" void NavMeshObstacleManager_ForceUpdateAllObstacles(char* self);  // 1404ca020
extern "C" unsigned ProcessLists_AddActorToTempChangeList(long long listOwner, Actor* actor);  // 1407812e0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
struct IAllocatorFunctor_1401c3a00;
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
struct ScrapArray_1401c3a00;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1401c3a00* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void ShadowSceneNode_UpdateLight(void* a, void* b);  // 14150e300
struct ScrapArray_1401c3a00 {
    void* allocator;
    void* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};
struct IAllocatorFunctor_1401c3a00 {
    void* vtbl;
    void* alloc;
};
namespace {

struct ScatterEntry {
    unsigned int key;
    unsigned int pad;
    char* val;
    ScatterEntry* next;
};

struct ScatterTable {
    char pad0[0x0c];
    unsigned int capacity;
    char pad10[0x08];
    ScatterEntry* sentinel;
    void* alloc;
    ScatterEntry* entries;
};

struct LocalScatterTable {
    char pad0[4];
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    ScatterEntry* sentinel;
    void* alloc;
    ScatterEntry* entries;
};

struct RawScrapArray {
    ScrapArray_1401c3a00 s;
    __forceinline RawScrapArray() {
        s.allocator = nullptr;
        s.data = nullptr;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~RawScrapArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct ScopedScatter {
    LocalScatterTable t;
    __forceinline ScopedScatter() {
        *(uint64_t*)&t.capacity = 0;
        t.lastFree = 0;
        t.sentinel = (ScatterEntry*)g_TESDataHandler_HotLoadPlugin_pScatterEntry;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        t.alloc = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        t.entries = nullptr;
    }
    __forceinline ~ScopedScatter() {
        BSScatterTable_Clear_c66f0(&t);
    }
};

struct TlsByteGuard {
    char* p;
    __forceinline TlsByteGuard(char* ptr, char initVal) : p(ptr) {
        *p = initVal;
    }
    __forceinline ~TlsByteGuard() {
        *p = 0;
    }
};

template <typename T>
__forceinline void ScrapPush(ScrapArray_1401c3a00& arr, T val) {
    IAllocatorFunctor_1401c3a00 func;
    func.vtbl = vtbl_1417efb40;
    func.alloc = &arr;
    unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&func, arr.cap, sizeof(T));
    func.vtbl = vtbl_1417e1408;
    if (idx != 0xFFFFFFFF) {
        ((T*)arr.data)[idx] = val;
    }
}

__forceinline void ScrapPushUncheckedU32(ScrapArray_1401c3a00& arr, unsigned int val) {
    IAllocatorFunctor_1401c3a00 func;
    func.vtbl = vtbl_1417efb40;
    func.alloc = &arr;
    unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&func, arr.cap, 4);
    func.vtbl = vtbl_1417e1408;
    ((unsigned int*)arr.data)[idx] = val;
}

}
struct IFormFactory;
extern "C" IFormFactory* IFormFactory_GetFormFactory(unsigned char idx);  // 1401e2d80
namespace {
// Struct_1401b7200_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b7200_owner {
    unsigned char _pad_0[0x20];
    unsigned char formCounts[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401b7200_owner) == 0x28, "Struct_1401b7200_owner layout");
}
extern "C" void TESNPC_InitValues(void* p, int flag);  // 1403c28e0
// Opaque_1401ba750_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba750_arg4;
// Opaque_1401ba750_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba750_arg6;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR*);  // 1402f3e00
extern "C" void TESObjectCELL_EnumReferencesCloseToPointFromInterior(void*, void*, float, void*, float, void*, void*);  // 1402c28f0
extern "C" void TESWorldSpace_EnumReferencesCloseToPoint(TESWorldSpace*, void*, float, void*, float, void*, void*);  // 140312810
extern "C" unsigned int sub_14030ea50(char* a);
extern "C" char* TESForm_LookupFormByID(char* self, int hi, unsigned short lo);  // 1401b4b50
extern "C" long long* TESDataHandler_NewCell_bab60(TESDataHandler* unused, char* form, unsigned x, unsigned y, char* owner);  // 1401bab60
extern "C" char DAT_141b58020[];
extern "C" long long DAT_1431df238;
extern "C" long long DAT_1431df288;
extern "C" unsigned int DAT_14369a278;
// Opaque_1401c21e0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c21e0_node;
namespace {
// Struct_1401c21e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c21e0_slot {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c21e0_slot) == 0x10, "Struct_1401c21e0_slot layout");
}
extern "C" void sub_1401cfed0(char* a);
// module TLS +0x768
namespace {
struct TagScope_1401c21e0 {
    int old;
    TagScope_1401c21e0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x64; }
    ~TagScope_1401c21e0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1403d9f50_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d9f50_item {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1403d9f50_item) == 0x1B, "Struct_1403d9f50_item layout");
}
namespace {
// Struct_1403d9f50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d9f50_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d9f50_unk00) == 0x18, "Struct_1403d9f50_unk00 layout");
}
// Opaque_1403d9f50_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d9f50_first;
namespace {
// Struct_1403d9f50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d9f50_base {
    void* form;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d9f50_base) == 0x8, "Struct_1403d9f50_base layout");
}
namespace {
// Struct_1403d9f50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d9f50_node {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d9f50_node) == 0x10, "Struct_1403d9f50_node layout");
}
struct ScrapArray_1403d9f50;
extern "C" void sub_1403da250(char* self, ScrapArray_1403d9f50* a2);
extern "C" void QuickSortFormsByFormID(void* a1, void* a2, unsigned lo, unsigned hi);  // 1403db5b0
extern "C" void TESTopic_RefreshFromSourceFiles(char* self, TESFile* a2);  // 1403edf40
extern "C" TESDataHandler* DAT_14219ded8;
struct ScrapArray_1403d9f50 {
    void* unk00;
    char** data;
    void* allocator;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray_1403d9f50() : unk00(nullptr), data(nullptr), allocator(nullptr), size(0) {
        BSTArrayBase_ctor((char*)&allocator);
    }
    __forceinline ~ScrapArray_1403d9f50() {
        if (data) {
            ((void (*)(ScrapArray_1403d9f50* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
namespace {
struct FormArray {
    char** data;
    uint64_t unk08;
    unsigned int size;
    unsigned int pad14;
};

// Returns the index of val in arr, or 0xFFFFFFFF when absent.
__forceinline unsigned int FindInArray(const FormArray* arr /* src: GUESS (high) */, char* val /* src: GUESS (high) */) {
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned int n = arr->size;  // src: GUESS (high)
    unsigned int i = 0;  // src: GUESS (high)
    if (n) {
        do {
            unsigned int cur = i;  // src: GUESS (medium)
            if (idx != 0xFFFFFFFF)
                break;
            unsigned int pos = i++;  // src: GUESS (medium)
            idx = cur;
            if (arr->data[pos] != val)
                idx = 0xFFFFFFFF;
        } while (i < n);
    }
    return idx;
}
}
namespace {
// Struct_14045e9d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045e9d0_node {
    unsigned long long procedureName;           // 00  src: GUESS (medium)
    void* procedure;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045e9d0_node) == 0x18, "Struct_14045e9d0_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec680;
namespace {
// Struct_140490db0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140490db0_entry {
    unsigned long long procedureName;           // 00  src: GUESS (medium)
    unsigned long long entryObj;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140490db0_entry) == 0x18, "Struct_140490db0_entry layout");
}
extern "C" unsigned long long DAT_1431ec9e8;
extern "C" bool TESFile_GetActive(void*);  // 1401ce5b0
extern "C" void TESForm_SetMaster(void*, bool);  // 1401e6050
struct TESObjectCELL;
struct TESObjectREFR;
// Opaque_1401ba610_cb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba610_cb;
// Opaque_1401ba610_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ba610_unusedArg;
struct QNode;
struct TESFile;
namespace {
// Struct_1401beaf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401beaf0_self {
    unsigned char _pad_0[0xD60];
    unsigned char listFiles[0x8];  // D60  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESDataHandler::listFiles)
};
static_assert(sizeof(Struct_1401beaf0_self) == 0xD68, "Struct_1401beaf0_self layout");
}
namespace {
// Struct_1401beaf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401beaf0_node {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401beaf0_node) == 0x10, "Struct_1401beaf0_node layout");
}
extern "C" bool TESFile_GetChecked(TESFile* entry /* src: GUESS (medium) */);  // 1401ce510
// module TLS +0x768
namespace {
struct TagScope_1401beaf0 {
    unsigned old;
    TagScope_1401beaf0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1401beaf0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1401c2b70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c2b70_self {
    unsigned char _pad_0[0xDB8];
    void* inventoryChanges;  // DB8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c2b70_self) == 0xDC0, "Struct_1401c2b70_self layout");
}
// Opaque_1401c2b70_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c2b70_subObj;
extern "C" void* InventoryChanges_ClearAllChangeItems(void* p);  // 14023dfb0
// module TLS +0x768
namespace {
struct TagScope_1401c2b70 {
    unsigned old;
    TagScope_1401c2b70() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x62; }
    ~TagScope_1401c2b70() { core1_tlsAllocTag = old; }
};
}
struct TESDataHandler;
namespace {
struct Stream {
    virtual void Delete(unsigned int freeMemory);
    virtual void Unk_01();
    virtual void Close();  // slot 2
    unsigned int unk8;
    unsigned int unkC;
    volatile long flags;  // 10  the count of references starts at bit 12
};
const long kOneReference = 0x1000;
const long kCountMask = ~(kOneReference - 1);
const long kStateMask = 0xE;
const long kReplaced = 8;

// Takes the count down by one; true if nobody uses the stream any more.
__forceinline bool DropReference(Stream* stream) {
    long seen = stream->flags;
    long expected;
    do {
        expected = seen;
        seen = _InterlockedCompareExchange(&stream->flags, expected - kOneReference, expected);
    } while (seen != expected);
    return ((expected - kOneReference) & kCountMask) == 0;
}

__forceinline void ClearState(Stream* stream) {
    long expected;
    do {
        expected = stream->flags;
    } while (_InterlockedCompareExchange(&stream->flags, expected & ~kStateMask, expected) != expected);
}

typedef scatter::Entry<clib::BSFixedString, Stream*> StreamEntry;
}
extern "C" void BSTSmartPointer_assign_c6ab0(Stream** to, Stream* const* from);  // 1401c6ab0
extern "C" void BSFixedString_Release(clib::BSFixedString* string);  // 140eb1100
extern "C" clib::BSTScatterTableBody DAT_142077e40;
extern "C" volatile long DAT_1421a36b8;
// 1 while a thread uses the map
static __forceinline void DestroyEntry(StreamEntry& entry) {
    if (entry.value && DropReference(entry.value))
        entry.value->Delete(1);
    BSFixedString_Release(&entry.key);
}
namespace {
// Struct_1401c3030_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c3030_val {
    unsigned char _pad_0[0x10];
    int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c3030_val) == 0x14, "Struct_1401c3030_val layout");
}
namespace {
// Struct_1401c3030_curVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c3030_curVal {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (low) (field of BSResource__StreamBase)
};
static_assert(sizeof(Struct_1401c3030_curVal) == 0x11, "Struct_1401c3030_curVal layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" unsigned int DAT_142077e44;
extern "C" unsigned int DAT_142077e48;
extern "C" void* DAT_142077e50;
extern "C" void* DAT_142077e60;
namespace {

struct Entry_1401c3030 {
    unsigned long long key;
    char* val;
    Entry_1401c3030* next;
};

__forceinline void ReleaseRef(char* p /* src: GUESS (medium) refcounted object */) {
    if (p) {
        volatile long* rc = (volatile long*)&((BSResource__Stream*)p)->flags;
        long old = *rc;
        long prev;
        long next;
        do {
            prev = old;
            next = old - 0x1000;
            old = _InterlockedCompareExchange(rc, next, old);
        } while (old != prev);
        if ((next & 0xFFFFF000) == 0) {
            ((void (*)(void*, unsigned long long))(*(const BSResource__Stream_vtbl**)p)->__vecDelDtor)(p, 1);
        }
    }
}

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        *lock = 0;
        _mm_mfence();
    }
};

struct PtrGuard {
    char* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x10);
            long old = *rc;
            long prev;
            long next;
            do {
                prev = old;
                next = old - 0x1000;
                old = _InterlockedCompareExchange(rc, next, old);
            } while (old != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((void (*)(void*, unsigned long long))(*(const BSResource__Stream_vtbl**)p)->__vecDelDtor)(p, 1);
            }
        }
    }
};

}
// Opaque_1401c3330_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c3330_listener;
struct Listener;
extern "C" char DAT_1417f63f0[];
extern "C" void sub_140ecf240(void* a);
extern "C" void BSResource_UnregisterNameFoundEventSink(void* a);  // 140ecf260
extern "C" void BSResource_RegisterArchive(const char* path, void* p2, void* cb);  // 140ecf2e0
struct SStr;
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
// 1401c9390: BSString::Format
struct Struct_140ec01e0;
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" bool SplitPathExtension(const char* path, void* out1, void* out2);  // 140ec10e0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void* DAT_142077c90;
extern "C" void* DAT_142077c98;
namespace {
struct Rel {
    unsigned* h;
    explicit Rel(unsigned* p) : h(p) {}
    ~Rel() { BSSystemFile_dtor(h); }
};
}
namespace {
struct Struct_1401c3690_list {
    unsigned char _pad_0[0x10];
    clib::BSTArray<void*> array;
};  // 10; src: SHAPE
}
namespace {
// Struct_1401c3690_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401c3690_ret {
    unsigned char _pad_0[0x30];
    void* defaultForm;  // 30  src: GUESS (low)
};
}
namespace {
// Struct_1401c3690_dataHandler_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3690_dataHandler_el {
    unsigned char formList[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401c3690_dataHandler_el) == 0x18, "Struct_1401c3690_dataHandler_el layout");
}
namespace {
// Struct_1401c3690_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3690_e {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c3690_e) == 0x38, "Struct_1401c3690_e layout");
}
namespace {
// Struct_1401c3690_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c3690_b {
    unsigned char _pad_0[0x8];
    unsigned long long scrapBuffer;           // 08  src: GUESS (medium)
    void* scrapHeap;                        // 10  src: GUESS (medium)
    unsigned int bufferSize;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_1401c3690_b) == 0x28, "Struct_1401c3690_b layout");
}
namespace {
// Struct_1401c3690_dataHandler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c3690_dataHandler {
    unsigned char _pad_0[0x160];
    unsigned char races[0x10];         // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int size;                // 170  src: GUESS (low)
    unsigned char _pad_174[0xB9C];
    char* interiorCells;  // D10  src: GUESS (medium)
    unsigned char _pad_D18[0x2];
    unsigned short entryCount;  // D1A  src: GUESS (low)
    unsigned char _pad_D1C[0x4];
};
static_assert(sizeof(Struct_1401c3690_dataHandler) == 0xD20, "Struct_1401c3690_dataHandler layout");
}
struct TES;
// Opaque_1401c3690_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c3690_e;
namespace {
// Struct_1401c3690_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c3690_h {
    unsigned char _pad_0[0x100];
    void* defaultForm;  // 100  src: GUESS (low)
    unsigned char _pad_108[0xAD4];
    char isFormSet;  // BDC  src: GUESS (medium)
    unsigned char _pad_BDD[0x3];
};
static_assert(sizeof(Struct_1401c3690_h) == 0xBE0, "Struct_1401c3690_h layout");
}
extern "C" void* DAT_1421a05d0;
extern "C" char DAT_1421a3710[];
extern "C" void* DAT_1431df558;
extern "C" void* DAT_1421a05f0;
extern "C" long long DAT_1421a3670;
extern "C" char vtbl_1417f63c0[];
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" Struct_140645ef0* Calendar_ctor(void* self);  // 140645c80
extern "C" unsigned long long GetGlobal_b2630();  // 1402b2630
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned idx);  // 1404432f0
extern "C" void TESNPC_ClearTintLayers(void* self);  // 1403c8ac0
extern "C" void TESRace_PreloadDecapitateArmor(void* self);  // 1403e7490
extern "C" long long TESWorldSpace_PutAllFullLODRefsInSky();  // 140311750
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" void TESObjectCELL_InitItem(char* self, char* buffer);  // 1402b8ed0
extern "C" void ScrapHeap_Deallocate(void* heap, unsigned long long p);  // 140cdfc60
extern "C" void TESIdleManager_InitLoadedIdles(void* self);  // 1403b8620
extern "C" long long BGSCameraPathManager_InitLoadedPaths(void* self);  // 140318050
extern "C" long long EffectSettingCollection_InitItems();  // 14014d510
extern "C" long long TESFaction_CheckFactionReactions();  // 1403b5680
extern "C" int SortRaceArray(void* self, void* rhs);  // 1401c50d0
extern "C" void QuickSortPointerArray_c5400(char* arr, int (*cmp)(void*, void*), unsigned lo, unsigned hi);  // 1401c5400
extern "C" void BGSLoadGameBuffer_dtor(void* self);  // 140637850
// 140637850
namespace {
__forceinline void CallVirt98(void* obj) {
    ((TESForm*)obj)->InitItemImpl();  // class: GUESS (confidence: medium) (read, not recorded)
}

// iterate a BSTArray {data, ..., size} whose size is re-read every step, calling fn on each element
template <class F>
__forceinline void ForEach(char* arrBase /* src: GUESS (medium) */, unsigned dataOff, unsigned sizeOff, F fn) {
    void** it = *(unsigned*)(arrBase + sizeOff) ? *(void***)(arrBase + dataOff) : 0;  // src: GUESS (medium)
    for (;;) {
        unsigned n = *(unsigned*)(arrBase + sizeOff);  // src: GUESS (medium)
        void** end = n ? *(void***)(arrBase + dataOff) + n : 0;  // src: GUESS (medium)
        if (it == end)
            break;
        fn(*it);
        ++it;
    }
}
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" void* vtbl_1417f63f0[];
extern "C" int crt_sprintf_s_18990(char*, unsigned long long, const char*, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" unsigned long long* BSFixedString_write(void*, const char*);  // 140eb1120
// 140ecf2e0
namespace {
struct PathPart {
    char buf[0x108];
    char* str;
    unsigned len;
    __forceinline PathPart() : str(0), len(0) {}
    __forceinline ~PathPart() {
        if (str) str = 0;
    }
    __forceinline const char* c_str() const { return str ? str : str_Empty_19; }
};
struct Listener_1401c4cb0 {
    void** vt;
    __forceinline Listener_1401c4cb0() { vt = vtbl_1417f63f0; }
    __forceinline ~Listener_1401c4cb0() { BSResource_UnregisterNameFoundEventSink(this); }
};
struct FixedString {
    const char* data;
    __forceinline FixedString(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedString() { ((void (*)(void*))BSFixedString_Release)(this); }
};
struct MapEntry {
    const char* key;
    void* val;
    MapEntry* next;
};
__forceinline bool loaded(const FixedString& s /* src: GUESS (medium) */) {
    unsigned h;  // src: GUESS (low)
    ((unsigned long long (*)(void*, unsigned long long))BSCRC32_CRC_8Bytes)(&h, (unsigned long long)s.data);
    if (!g_TESDataHandler_pEntry_2) return false;
    MapEntry* e = &((MapEntry*)g_TESDataHandler_pEntry_2)[(g_TESDataHandler_index - 1) & h];  // src: GUESS (low)
    if (!e->next) return false;
    do {
        if (e->key == s.data) return true;
        e = e->next;
    } while (e != (MapEntry*)g_TESDataHandler_pEntry);
    return false;
}
}
struct TESForm;
struct BGSSaveLoadGame;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" bool BGSSaveLoadGame_IsFormIDInUse(BGSSaveLoadGame*, unsigned int);  // 140618130
extern "C" BGSSaveLoadGame* DAT_143223e18;
namespace {
// Struct_14031edf0_bucketEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031edf0_bucketEntry {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031edf0_bucketEntry) == 0x30, "Struct_14031edf0_bucketEntry layout");
}
namespace {
// Struct_14031edf0_chainNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031edf0_chainNode {
    unsigned char _pad_0[0x20];
    long long parentType;  // 20  src: GUESS (low) (field of BGSMaterialType)
};
static_assert(sizeof(Struct_14031edf0_chainNode) == 0x28, "Struct_14031edf0_chainNode layout");
}
namespace {
// Struct_14031edf0_ctxHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14031edf0_ctxHead {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031edf0_ctxHead) == 0x30, "Struct_14031edf0_ctxHead layout");
}
// Walks the per-slot pointer list, hashes keys via sub_140ce25f0, and invokes sub_14031ef90 on matches.
// Opaque_14031edf0_matchWalk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14031edf0_matchWalk;
namespace {
// Struct_14031edf0_bucketWalk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031edf0_bucketWalk {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031edf0_bucketWalk) == 0x18, "Struct_14031edf0_bucketWalk layout");
}
namespace {
// Struct_14031edf0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031edf0_slot {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14031edf0_slot) == 0x28, "Struct_14031edf0_slot layout");
}
namespace {
// Struct_14031edf0_matchEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031edf0_matchEntry {
    long long key;                    // 00  src: GUESS (medium)
    long long matchValue;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031edf0_matchEntry) == 0x18, "Struct_14031edf0_matchEntry layout");
}
extern "C" void BSTScatterTable_Insert_1ef90(void* a, long long* b, long long* c, char* d);  // 14031ef90
enum SearchResult { kContinueSearch = 1 };
struct RefSearch {
    int nextFixedRef;                   // 00  where to go on in the current world
    int firstFixedRef;                  // 04  where every further world starts
    int result;                         // 08
    ConditionEvalContext* conditions;   // 10
    TESWorldSpace* resumeWorld;         // 18  null = from the first one
    bool resumed;                       // 20
};
static_assert(offsetof(RefSearch, resumeWorld) == 0x18 && sizeof(RefSearch) == 0x28, "RefSearch layout");
struct WorldSpaceArray : clib::BSTArray<TESWorldSpace*> {
    __forceinline TESWorldSpace** Begin() const { return size ? items : nullptr; }
    __forceinline TESWorldSpace** End() const { return size ? items + size : nullptr; }
};
struct FormArrays {
    char unk00[0x10];
    WorldSpaceArray arrays[1];  // 10  one per form type
};
extern "C" clib::BSSpinLock DAT_1431df4d8;
extern "C" int sub_1403dbb10(clib::BSTArray<TESObjectREFR*>* references, ConditionEvalContext* conditions);
extern "C" int TESWorldSpace_ForEachFixedPersistentRef(TESWorldSpace* world, ConditionEvalContext* conditions, int firstRef);  // 1403dbec0
// 1403dbec0: TESWorldSpace::ForEachFixedPersistentRef
static __forceinline void SearchWorld(RefSearch* search, TESWorldSpace* world) {
    // The mobile references were already done if the last search stopped among the fixed ones.
    if (search->nextFixedRef == search->firstFixedRef) {
        spinlock::Lock(&TESWorldSpace_PersistentDataLock);
        const int result = sub_1403dbb10(&world->mobilePersistentRefs, search->conditions);
        spinlock::Unlock(&TESWorldSpace_PersistentDataLock);
        search->result = result;
    }
    if (search->result == kContinueSearch) {
        search->result = TESWorldSpace_ForEachFixedPersistentRef(world, search->conditions, search->nextFixedRef);
        search->nextFixedRef = search->firstFixedRef;
    }
}
namespace {
// Struct_refObj_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_refObj_obj {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
struct BGSLocation;
struct ConditionEvalContext;
namespace {
// Struct_1403dc300_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dc300_state {
    unsigned char _pad_0[0x80];
    unsigned char searchData[0x18];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* resumeForm;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dc300_state) == 0xA0, "Struct_1403dc300_state layout");
}
namespace {
// Struct_1403dc300_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc300_bucket {
    unsigned char _pad_0[0x10];
    void* forms;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403dc300_bucket) == 0x28, "Struct_1403dc300_bucket layout");
}
namespace {
// Struct_1403dc300_timer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc300_timer {
    long long startTime;                    // 00  src: GUESS (medium)
    long long timeBudget;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dc300_timer) == 0x10, "Struct_1403dc300_timer layout");
}
namespace {
// Struct_1403dc300_ctxSlots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc300_ctxSlots {
    Struct_1403dc300_state* state;      // 00  src: GUESS (low)
    void* firstParameter;                        // 08  src: GUESS (low)
    void* secondParameter;                        // 10  src: GUESS (low)
    Struct_1403dc300_timer* timer;      // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dc300_ctxSlots) == 0x20, "Struct_1403dc300_ctxSlots layout");
}
extern "C" void ExtraDataList_SetLocation(void* self, BGSLocation* p);  // 14016a220
extern "C" void FindUnloadedUniqueNPCRefsForAliasVisitor_call(BGSLocation* self, void* a2);  // 1403dd210
extern "C" char* ConditionCheckParams_ctor(void* a);  // 1404a6630
extern "C" void ConditionCheckParams_InitFromForm(ConditionEvalContext* self, const TESForm* form);  // 1404a6710
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
// 140ce43d0
namespace {
struct ContextData {
    char* field0;
    char* field8;
    char* field10;
    char* item;
    char* refObj;
    char extra[0x38];

    __forceinline ContextData(char* f0 /* src: GUESS (medium) */, char* f8 /* src: GUESS (medium) */,
                              char* f10 /* src: GUESS (medium) */, char* it /* src: GUESS (medium) */)
        : field0(f0), field8(f8), field10(f10), item(it), refObj(nullptr) {
        ConditionCheckParams_ctor(extra);
        char* obj = (char*)TESQuest::GetAliasTestCharacter();  // src: GUESS (medium)
        char* cur = refObj;  // src: GUESS (medium)
        if (cur != obj) {
            char* old = cur;  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)&((Struct_refObj_obj*)obj)->unk28[0]);
            cur = obj;
            refObj = obj;
            if (old) {
                // Release the previous reference holder.
                char* rcBase = old + 0x20;  // src: GUESS (medium)
                if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcBase)->_refCount, -1) - 1 & 0x3FF) == 0)
                    ((NiRefObject*)rcBase)->DeleteThis();
                cur = refObj;
            }
        }
        ExtraDataList_SetLocation(cur + 0x70, (BGSLocation*)item);
        *(char**)extra = refObj;
        ConditionCheckParams_InitFromForm((ConditionEvalContext*)extra, (const TESForm*)field10);
    }

    __forceinline ~ContextData() {
        char* old = refObj;  // src: GUESS (medium)
        if (old) {
            char* rcBase = old + 0x20;  // src: GUESS (medium)
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcBase)->_refCount, -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)rcBase)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1403dc700_formRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dc700_formRecord {
    unsigned char _pad_0[0x88];
    void* slots;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    unsigned int slotCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1403dc700_formRecord) == 0xA0, "Struct_1403dc700_formRecord layout");
}
namespace {
// Struct_1403dc700_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc700_item {
    unsigned char _pad_0[0x1C];
    unsigned int flags;                 // 1C  src: GUESS (medium)
    unsigned short kind;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    unsigned long long targetKey;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dc700_item) == 0x30, "Struct_1403dc700_item layout");
}
namespace {
// Struct_1403dc700_matchState_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403dc700_matchState::unk00; class not known)
struct Struct_1403dc700_matchState_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403dc700_matchState_unk00) == 0x18, "Struct_1403dc700_matchState_unk00 layout");
}
namespace {
// Struct_1403dc700_matchState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc700_matchState {
    Struct_1403dc700_matchState_unk00* matchRecord;  // 00  src: GUESS (low)
    void* formRecord;                               // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dc700_matchState) == 0x10, "Struct_1403dc700_matchState layout");
}
namespace {
// Struct_1403dc700_tableEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc700_tableEntry {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int entryCount;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403dc700_tableEntry) == 0x28, "Struct_1403dc700_tableEntry layout");
}
namespace {
// Struct_1403dc700_matchRecord_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403dc700_matchRecord::unk08; class not known)
struct Struct_1403dc700_matchRecord_unk08 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_1403dc700_matchRecord_unk08) == 0x20, "Struct_1403dc700_matchRecord_unk08 layout");
}
namespace {
// Struct_1403dc700_matchRecord_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403dc700_matchRecord::unk00; class not known)
struct Struct_1403dc700_matchRecord_unk00 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1403dc700_matchRecord_unk00) == 0x20, "Struct_1403dc700_matchRecord_unk00 layout");
}
namespace {
// Struct_1403dc700_matchRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc700_matchRecord {
    Struct_1403dc700_matchRecord_unk00* result;  // 00  src: GUESS (low)
    Struct_1403dc700_matchRecord_unk08* item;  // 08  src: GUESS (medium)
    unsigned char matchFlag;                        // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1403dc700_matchRecord) == 0x18, "Struct_1403dc700_matchRecord layout");
}
namespace {
// Struct_1403dc700_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc700_slot {
    unsigned long long actorBase;           // 00  src: GUESS (low)
    unsigned int formId;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1403dc700_slot) == 0x18, "Struct_1403dc700_slot layout");
}
extern "C" unsigned short TES_GetDeadCount(void*, long long);  // 1401a49f0
extern "C" unsigned char BGSLocation_IsRefDisabled(unsigned int);  // 14029ade0
extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
struct Actor;
struct TESActorBaseData;
struct TESFaction;
namespace {
// Struct_1406b83b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b83b0_candidate {
    unsigned char _pad_0[0x38];
    unsigned int actorFlags;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b83b0_candidate) == 0x3C, "Struct_1406b83b0_candidate layout");
}
namespace {
// Struct_1406b83b0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b83b0_bucket {
    unsigned char _pad_0[0x10];
    void* forms;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int formCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406b83b0_bucket) == 0x28, "Struct_1406b83b0_bucket layout");
}
namespace {
// Struct_1406b83b0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b83b0_cur {
    long long witnessBase;                    // 00  src: GUESS (low)
    long long uniqueActor;                    // 08  src: GUESS (low)
    long long crimeFaction;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b83b0_cur) == 0x18, "Struct_1406b83b0_cur layout");
}
extern "C" unsigned char sub_1401ddf00(TESActorBaseData*, TESFaction*);
extern "C" Actor* TESNPC_GetUniqueActor(void*);  // 1403bf0f0
namespace {
// Struct_14094c5d0_scrapArr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094c5d0_scrapArr_2 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094c5d0_scrapArr_2) == 0x1C, "Struct_14094c5d0_scrapArr_2 layout");
}
namespace {
// Struct_14094c5d0_scrapArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094c5d0_scrapArr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14094c5d0_scrapArr) == 0x18, "Struct_14094c5d0_scrapArr layout");
}
namespace {
// Struct_14094c5d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094c5d0_entry {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    char* entryData;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14094c5d0_entry) == 0x30, "Struct_14094c5d0_entry layout");
}
namespace {
// Struct_14094c5d0_heapArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c5d0_heapArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14094c5d0_heapArr) == 0x18, "Struct_14094c5d0_heapArr layout");
}
namespace {
// Struct_14094c5d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c5d0_rec {
    unsigned char _pad_0[0x10];
    void* forms;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int formCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14094c5d0_rec) == 0x28, "Struct_14094c5d0_rec layout");
}
namespace {
// Struct_14094c5d0_sink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c5d0_sink {
    unsigned char _pad_0[0x8];
    void* totalCount;                        // 08  src: GUESS (medium)
    void* scrapArr;                        // 10  src: GUESS (low)
    void* heapArr;                        // 18  src: GUESS (low)
    unsigned int listedCount;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14094c5d0_sink) == 0x28, "Struct_14094c5d0_sink layout");
}
extern "C" char TESLoadScreen_CanDisplay(char* a);  // 140341650
extern "C" bool TESLoadScreen_IsDefaultLoadScreen(char* a);  // 140341670
extern "C" Main* DAT_143230530;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    void* owner;
};
}

// sub_1401b6a70  name: TESDataHandler::AddFormToDataHandler  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401b6a70 -- register a form with the manager by form type
char TESDataHandler::AddFormToDataHandler(BGSExplosion* form /* src: GUESS (high) */) {
    SKD_FN(1401b6a70);
    TagScope outer(0x65);
    if (form == 0) return 0;

    unsigned char type = form->formType;
    BGSExplosion* slot = form;  // src: GUESS (medium)
    switch (type) {
    case 0x12: {
        BSTArray_PushBack_c73b0((char*)&this->formArrays[18], (unsigned long long*)&slot);
        EffectSetting* castResult = (EffectSetting*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc078, 0);  // src: GUESS (low)
        if (castResult != 0) EffectSettingCollection_AddEffect(castResult);
        break;
    }
    case 0x3a: {
        TESRegionList* regionList = this->regionList;  // src: GUESS (low)
        if (*(void**)&regionList->_listHead != 0) {
            Struct_1401b6a70* node = (Struct_1401b6a70*)MMAlloc(0x10);  // src: GUESS (medium)
            Struct_1401b6a70* newNode = 0;  // src: GUESS (medium)
            if (node != 0) {
                *(long long*)&node->unk00 = *(long long*)&regionList->_listHead;
                node->next = 0;
                newNode = node;
            }
            newNode->next = regionList->next;
            regionList->next = newNode;
        }
        *(char**)&regionList->_listHead = (char*)form;
        BSTArray_PushBack_c73b0((char*)&this->formArrays[58], (unsigned long long*)&slot);
        break;
    }
    case 0x3c: {
        TagScope inner(0x6a);
        if ((*(unsigned char*)&static_cast<TESModel&>(*form) & 1) != 0) {
            BGSExplosion* item = form;  // src: GUESS (medium)
            PtrArray16_StoreSlot((PtrArray16*)&this->interiorCells, this->interiorCells.freeIdx, (unsigned long long*)&item);
        }
        break;
    }
    case 0x3d:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46: {
        TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
        if (refr != 0) {
            TESObjectCELL* cell = refr->parentCell;  // src: GUESS (medium)
            if (cell == 0) {
                cell = g_tes->interiorCell;
                if (cell == 0) goto find_cell;
            } else {
                if ((*(unsigned char*)&cell->cellFlags & 1) == 0) goto find_cell;
                goto have_cell;
            }
            goto use_cell;
        find_cell: {
            TESWorldSpace* gridKey = (TESWorldSpace*)TES_GetWorldSpace((char*)g_tes);  // src: GUESS (low)
            cell = (TESObjectCELL*)TESDataHandler_GetCellFromWorldCoord(this, refr->data.location.x, refr->data.location.y, gridKey, 1);
        }
        have_cell:
            if (cell == 0) break;
        use_cell:
            TESObjectCELL_AddReference_d6f80((long long*)cell, (long long*)refr, 0);
            if (TESObjectREFR_MustRefPersist(refr, 1) != 0) TESObjectREFR_SetRefPersists(refr, 1);
            if (TESObjectREFR_MustBeVisibleDistant(refr)) sub_1402e49f0(refr, 1);
        }
        break;
    }
    case 0x47: {
        TagScope inner(0x6a);
        s64* list = (s64*)&this->formArrays[71].data;  // src: GUESS (medium)
        long long end = (this->formArrays[71].size == 0) ? 0 : *list;
        unsigned long long idx = (unsigned long long)(end - *list) >> 3;  // src: GUESS (medium)
        HeapFunctor f = {vtbl_1417e16e8, list};
        if (BSTArrayBase_InsertUninitialized(&this->formArrays[71].size, (void**)&f, (char*)(*list), this->formArrays[71].capacity, idx, 8))
            ((char**)(*list))[(idx & 0xffffffff)] = (char*)form;
        break;
    }
    case 0x4f:
        BSTArray_PushBack_c73b0((char*)&this->formArrays[79], (unsigned long long*)&slot);
        break;
    case 0x5e: {
        {
            TagScope inner(0x65);
            unsigned formIdx = *(unsigned*)&static_cast<TESEnchantableForm&>(*form);  // src: GUESS (medium)
            void* cur;
            if (((formIdx < this->addonNodes.freeIdx &&
                  (cur = ((void**)this->addonNodes.data)[(unsigned long long)formIdx]) != 0) &&
                 cur != (char*)form) ||
                formIdx == 0xffffffff) {
                u64 it = (u64)form;
                *(unsigned*)&static_cast<TESEnchantableForm&>(*form) = NiTPrimitiveArray_T_AddFirstEmpty_c7590((char*)&this->addonNodes, &it);
            } else {
                u64 it = (u64)form;
                NiTPrimitiveArray_T_SetAtGrow((char*)&this->addonNodes, formIdx, &it);
            }
            type = form->formType;
        }
    }
    default: {
        Struct_1401b6a70_bucket* bucket = (Struct_1401b6a70_bucket*)&((Struct_g_TESDataHandler_el*)this)[(unsigned long long)type];  // src: GUESS (medium)
        HeapFunctor f = {vtbl_1417e16e8, (char*)&bucket->formArray};
        unsigned i = BSTArrayBase_AddUninitialized((unsigned*)&bucket->formCount, (IAllocatorFunctor*)&f, bucket->formCapacity, 8);
        if (i != 0xffffffff)
            ((char**)bucket->formArray)[(unsigned long long)i] = (char*)form;
    }
    }
    return 1;
}

// sub_1401be1b0  name: TESDataHandler::FindAndInsertFiles  // src: FO4_PDB (order: between 1401bdd00 and 1401bec90; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1075, here 834)
// sub_1401be1b0 -- TESDataHandler: scan directory `dir` for plugin files (*.esm / *.esl / *.esp, archive or
// normal attribute, non-empty) and insert each one not yet known (sub_1401bd730) into the file list at self+0xd60
// (BSSimpleList<TESFile*>): a new TESFile (0x4c8, sub_1401c9b20) goes before the first entry it sorts ahead of
// -- masters before non-masters, else by last-write time (entry time at +0x300 >= new time) -- or after the last.
// FIX (front10): the old transcription split the 0x258-byte directory-find state (HANDLE +0, WIN32_FIND_DATAA +8,
// pattern +0x148, status +0x24c, +0x250) into separate locals (systemic class 14): sub_140ec0af0/db0 wrote the
// status/pattern/handle past an 8-byte local and FindClose got a garbage handle.
void TESDataHandler::FindAndInsertFiles(const char* dir /* src: GUESS (high) */) {
    SKD_FN(1401be1b0);
    FindState st(dir);  // src: GUESS (medium) directory-find state
    if (st.status != 0) return;
    bool done = false;  // src: GUESS (high) loop-end flag
    unsigned count = 0;  // src: GUESS (high) files examined
    while (BSSystemDir_NextEntry(&st, &done) == 0 && !done) {
        ++count;
        done = count >= 10;
        if (!(st.fd.dwFileAttributes & 0xa0)) continue;
        const Struct_1401be1b0_ext* ext = 0;  // src: GUESS (medium) extension start
        const char* p = st.fd.cFileName;  // src: GUESS (low) scan cursor
        int c = *p++;  // src: GUESS (low) current char
        if (!c) continue;
        do {
            const char* e = p;  // src: GUESS (low) candidate extension
            if (c != '.') e = (const char*)ext;
            ext = (Struct_1401be1b0_ext*)e;
            c = *p++;
        } while (c);
        if (!ext) continue;
        if (tolower((const char)ext->charE) != 'e' || tolower((const char)ext->charS) != 's') continue;
        int t = tolower((const char)ext->typeChar);  // src: GUESS (low) third extension char
        if (((t - 0x6c) & 0xfffffffa) != 0 || t == 'q' || (const char)ext->terminator != 0) continue;
        FILETIME lastWrite = st.fd.ftLastWriteTime;
        if (!(((unsigned long long)st.fd.nFileSizeHigh << 32) | st.fd.nFileSizeLow)) continue;
        if (this->GetListFile(st.fd.cFileName)) continue;

        TESFile* mem = (TESFile*)MemoryManager_Allocate_0b9f0(0x4c8);  // src: GUESS (medium) new TESFile storage
        TESFile* file = mem ? mem->Construct(dir, st.fd.cFileName, 0x800, 0, 0) : 0;  // src: GUESS (medium) new TESFile
        TESFile* newFile = file;  // src: GUESS (low) copy kept for the insert call
        file->CloseTES(false);

        Node* head = (Node*)&this->files;  // src: GUESS (medium) plugin list head
        Node* n = head;  // src: GUESS (low) list cursor
        Node* prev = 0;  // src: GUESS (medium) node before cursor
        bool inserted = false;  // src: GUESS (high) set when entry placed
        if (n) {
            do {
                Struct_1401be1b0_item* item = (Struct_1401be1b0_item*)n->item;
                if (!item) break;
                bool before;  // src: GUESS (high) new file sorts ahead of item
                if (TESFile_GetMaster((char*)item) && TESFile_GetMaster((char*)file)) {
                    FILETIME ft = *(FILETIME*)item->lastWriteTime;  // src: GUESS (medium) item last-write time
                    before = CompareFileTime(&ft, &lastWrite) >= 0;
                } else if (TESFile_GetMaster((char*)item) || TESFile_GetMaster((char*)file)) {
                    before = TESFile_GetMaster((char*)file) != 0;
                } else {
                    FILETIME ft = *(FILETIME*)item->lastWriteTime;  // src: GUESS (medium) item last-write time
                    before = CompareFileTime(&ft, &lastWrite) >= 0;
                }
                if (before) {
                    if (!file) {
                        inserted = true;
                        break;
                    }
                    if (n->item) {
                        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                        Node* nn = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) new list node
                        if (nn) {
                            nn->item = n->item;
                            nn->next = 0;
                            nn->next = n->next;
                            n->next = nn;
                            n->item = (char*)file;
                        } else {
                            ((Node volatile*)0)->next = n->next;  // retail stores through the failed (null) allocation
                            n->next = 0;
                            n->item = (char*)file;
                        }
                    } else {
                        n->item = (char*)file;
                    }
                    inserted = true;
                    break;
                }
                prev = n;
                n = n->next;
            } while (n);
        }
        if (inserted) continue;
        if (!prev) prev = head;
        BSSimpleList_Append_c7780(prev, (char**)&newFile, 0, 0);
    }
}

// sub_1401c3a00  name: TESDataHandler::HotLoadPlugin  // src: FO4_PDB (?HotLoadPlugin@TESDataHandler@@QEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 22.4, gap 19.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401c3a00: TESDataHandler plugin hot-reload / form re-initialization
void TESDataHandler::HotLoadPlugin(const char* pluginName /* src: GUESS (high) */) {
    SKD_FN(1401c3a00);
    char* tlsBase = ((char**)__readgsqword(0x58))[_tls_index];
    TlsByteGuard guard5d9(tlsBase + 0x5d9, 1);
    TlsByteGuard guard5da(tlsBase + 0x5da, 0);

    RawScrapArray arrFormsId;
    RawScrapArray arrQuests;
    ScopedScatter mapCellWorld;

    char dest[0x140];
    strcpy_s(dest, 0x104u, pluginName);
    if (!strstr(dest, ".esp")) {
        strcat_s(dest, 0x104u, ".esp");
    }

    TES* tes = g_tes;
    TESObjectCELL* worldOrCell = (TESObjectCELL*)(*(char**)&tes->interiorCell);
    if (worldOrCell) {
        worldOrCell->RemoveObstaclesAndDoors();
    } else {
        Struct_1401c3a00_grid* grid = (Struct_1401c3a00_grid*)*(char**)&tes->gridCells;
        unsigned int y = 0;
        unsigned int dim = grid->dim;
        if (dim) {
            do {
                unsigned int x = 0;
                for (unsigned int curDim = dim; x < curDim; curDim = grid->dim) {
                    Struct_1401c3a00_cell* cell = (Struct_1401c3a00_cell*)*(char**)GridCellArray_Get((char*)grid, y, x);
                    if (cell && cell->cellState == 7) {
                        ((TESObjectCELL*)cell)->RemoveObstaclesAndDoors();
                    }
                    ++x;
                }
                ++y;
                dim = grid->dim;
            } while (y < dim);
        }
        char* ext = (char*)tes->worldSpace;
        if (ext) {
            TESObjectCELL* cell = TESWorldSpace_GetSkyCell(ext);
            if (cell && cell->cellState == 7) {
                cell->RemoveObstaclesAndDoors();
            }
        }
    }

    NavMeshObstacleManager_ForceUpdateAllObstacles(NavMeshObstacleManager_pInstance);
    NavMeshObstacleManager_ClearAllObstacles(NavMeshObstacleManager_pInstance);

    RawScrapArray arrExtraForms;

    {
        ScatterTable* allForms = (ScatterTable*)TESForm_pAllForms;
        ScatterEntry* cur = nullptr;
        ScatterEntry* end = nullptr;
        ScatterEntry* stop = nullptr;
        ScatterEntry* entries = allForms->entries;
        if (entries) {
            end = entries + allForms->capacity;
            char found = 0;
            cur = entries;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = 1;
                else
                    ++cur;
            } while (!found);
            stop = entries + allForms->capacity;
        }
        Struct_1401c3a00_form* form = nullptr;
        if (cur != stop) {
            do {
                if (cur)
                    form = (Struct_1401c3a00_form*)cur->val;
                if (form) {
                    unsigned char formType = form->formType;
                    if (formType == 0x4d) {
                        if ((*(unsigned char*)&((TESQuest*)form)->alreadyRun) &&
                            (form->questFlags & 1) != 0 &&
                            (*(signed char*)&form->questFlags >= 0) &&
                            ((TESQuest*)form)->promoteTask == nullptr) {
                            ScrapPush<char*>(arrQuests.s, (char*)form);
                        }
                    } else if (formType == 0x3d) {
                        char* cell = form->cell;
                        if (cell && TES_IsCellLoaded((long long)g_tes, (TESObjectCELL*)cell, 0)) {
                            void* ws = TESObjectREFR_GetModel(form);
                            if (ws) {
                                unsigned int dummyOut;
                                unsigned int* keyPtr = TESObjectREFR_GetHandle_f60c0((char*)form, &dummyOut);
                                Opaque_1401c3a00_dummyUnk* dummyUnk;
                                BSTScatterTable_Insert_c5c50(&mapCellWorld.t, keyPtr, &ws, &dummyUnk);
                            }
                        }
                    }
                }
                do {
                    ++cur;
                } while (cur < end && !cur->next);
            } while (cur != stop);
        }
    }

    struct FileNode {
        char* file;
        FileNode* next;
    };

    FileNode* fileList = (FileNode*)((long long)this + 0xd60);
    FileNode* node = fileList;
    char* targetFile = nullptr;
    if (fileList) {
        do {
            targetFile = node->file;
            if (!targetFile)
                break;
            if (!_stricmp(dest, targetFile + 0x58))
                goto found_file;
            node = node->next;
        } while (node);
    }
    targetFile = nullptr;

found_file:
    bool needInit = false;
    if (targetFile) {
        char* tls5d8 = tlsBase + 0x5d8;
        *tls5d8 = 1;
        if (TESFile_IsCompiledFile(targetFile)) {
            ((TESFile*)targetFile)->OpenTES(0, 0);
            ScatterTable* allForms = (ScatterTable*)TESForm_pAllForms;
            ScatterEntry* cur = nullptr;
            ScatterEntry* end = nullptr;
            ScatterEntry* stop = nullptr;
            ScatterEntry* entries = allForms->entries;
            if (entries) {
                end = entries + allForms->capacity;
                char found = 0;
                cur = entries;
                do {
                    if (cur >= end)
                        break;
                    if (cur->next)
                        found = 1;
                    else
                        ++cur;
                } while (!found);
                stop = entries + allForms->capacity;
            }
            Struct_1401c3a00_form* form = nullptr;
            if (cur != stop) {
                do {
                    if (cur)
                        form = (Struct_1401c3a00_form*)cur->val;
                    if (form) {
                        Struct_1401c3a00_fileArr* fileArr = (Struct_1401c3a00_fileArr*)form->fileArr;
                        if (fileArr) {
                            unsigned int count = fileArr->count;
                            if (TESFileArray_IndexInArray(fileArr, targetFile) != count) {
                                unsigned char ft = form->formType;
                                if (ft != 0x3c && ft != 0x47) {
                                    unsigned int fid = form->fid;
                                    ScrapPushUncheckedU32(arrFormsId.s, fid);
                                }
                            }
                        }
                    }
                    do {
                        ++cur;
                    } while (cur < end && !cur->next);
                } while (cur != stop);
            }

            if (arrFormsId.s.size) {
                unsigned int* pId = (unsigned int*)arrFormsId.s.data;
                unsigned int* pEnd = pId + arrFormsId.s.size;
                if (pId != pEnd) {
                    do {
                        ScatterTable* tbl = (ScatterTable*)TESForm_pAllForms;
                        unsigned int hash;
                        BSCRC32_CRC_4Bytes(&hash, *pId);
                        ScatterEntry* eBase = tbl->entries;
                        if (eBase) {
                            ScatterEntry* e = eBase + (hash & (tbl->capacity - 1));
                            if (e->next) {
                                while (e->key != *pId) {
                                    e = e->next;
                                    if (e == tbl->sentinel)
                                        goto lookup1_done;
                                }
                                form = (Struct_1401c3a00_form*)e->val;
                            }
                        }
                    lookup1_done:
                        TESFile* newForm = (TESFile*)TESForm_GetOwnerMaster((char*)form);
                        if (newForm) {
                            newForm->OpenTES(0, 0);
                            if (newForm->FindForm((TESForm*)form)) {
                                this->ConstructObject(newForm, 0, (TESForm*)form, 0);
                            }
                        } else {
                            if (((NavMesh*)form)->formType == 0x49) {
                                TESForm_SetDelete((char*)form, true);
                                ScrapPush<char*>(arrExtraForms.s, (char*)form);
                            } else {
                                (*(void(__fastcall**)(char*, bool))(*(char**)form + 0x118))((char*)form, true);
                            }
                        }
                        ++pId;
                    } while (pId != pEnd);
                }
            }
            needInit = false;
            *tls5d8 = 0;
        } else {
            needInit = true;
            *tls5d8 = 0;
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESFile* mem = (TESFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4c8, 0, false);
        if (mem) {
            targetFile = (char*)mem->Construct(sLocalMasterPath_General, dest, 0, 0, nullptr);
        } else {
            targetFile = nullptr;
        }
        FileNode* scan = fileList;
        if (fileList) {
            while (scan->file != targetFile) {
                scan = scan->next;
                if (!scan)
                    goto append_file;
            }
        } else {
        append_file:
            if (targetFile) {
                FileNode* tail = fileList;
                for (FileNode* j = fileList->next; j; j = j->next)
                    tail = j;
                if (tail->file) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    FileNode* newNode = (FileNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
                    if (newNode) {
                        newNode->file = targetFile;
                        newNode->next = nullptr;
                        tail->next = newNode;
                    } else {
                        tail->next = nullptr;
                    }
                } else {
                    tail->file = targetFile;
                }
            }
        }
        needInit = true;
    }

    if (!targetFile) {
        return;
    }

    if (needInit) {
        ((TESFile*)targetFile)->OpenTES(0, 0);
        TESDataHandler_AddCompiledFile(this, (long long)targetFile);
        TESFile_GenIndexTable(targetFile, (long long*)fileList, true);
        TESFile_SetChecked(targetFile, true);
    }

    char* tls5d8 = tlsBase + 0x5d8;
    *tls5d8 = 1;

    Struct_1401c3a00_lastForm* lastForm = nullptr;
    if (arrFormsId.s.size) {
        unsigned int* pId = (unsigned int*)arrFormsId.s.data;
        unsigned int* pEnd = pId + arrFormsId.s.size;
        if (pId != pEnd) {
            do {
                ScatterTable* tbl = (ScatterTable*)TESForm_pAllForms;
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, *pId);
                ScatterEntry* eBase = tbl->entries;
                if (eBase) {
                    ScatterEntry* e = eBase + (hash & (tbl->capacity - 1));
                    if (e->next) {
                        while (e->key != *pId) {
                            e = e->next;
                            if (e == tbl->sentinel)
                                goto lookup2_done;
                        }
                        lastForm = (Struct_1401c3a00_lastForm*)e->val;
                    }
                }
            lookup2_done:
                if (lastForm) {
                    if ((*(void*(__fastcall**)(char*))(*(char**)lastForm + 0x160))((char*)lastForm)) {
                        Struct_1401c3a00_cell* cell = (Struct_1401c3a00_cell*)lastForm->cell;
                        if ((*(bool(__fastcall**)(char*))(*(char**)lastForm + 0x150))((char*)lastForm)) {
                            if (cell) {
                                Opaque_1401c3a00_extraRef* extraRef = (Opaque_1401c3a00_extraRef*)sub_140173d00(&lastForm->extraList);
                                if (extraRef) {
                                    unsigned int foundIdx = 0xFFFFFFFF;
                                    unsigned int arrCount = cell->arrCount;
                                    unsigned int idx = 0;
                                    if (arrCount) {
                                        while (foundIdx == 0xFFFFFFFF) {
                                            void** cellRefs = (void**)cell->cellRefs;
                                            if (cellRefs[idx] == extraRef)
                                                foundIdx = idx;
                                            if (++idx >= arrCount)
                                                break;
                                        }
                                        if (foundIdx != 0xFFFFFFFF) {
                                            if (arrCount == 1) {
                                                RefObj** cellRefs = (RefObj**)cell->cellRefs;
                                                if (cellRefs) {
                                                    uint64_t rem = arrCount;
                                                    do {
                                                        if (*cellRefs)
                                                            hkReferencedObject_RemoveReference(*cellRefs);
                                                        *cellRefs++ = nullptr;
                                                        --rem;
                                                    } while (rem);
                                                    cell->arrCount = 0;
                                                }
                                            } else {
                                                RefObj** slot = (RefObj**)cell->cellRefs + foundIdx;
                                                if (*slot)
                                                    hkReferencedObject_RemoveReference(*slot);
                                                *slot = nullptr;
                                                unsigned int moveCount = cell->arrCount - foundIdx - 1;
                                                BSTArrayBase_MoveItems(&cell->arrCount, (char*)cell->cellRefs, foundIdx, foundIdx + 1, moveCount, 8);
                                                --cell->arrCount;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                ++pId;
            } while (pId != pEnd);
        }
    }

    LoadHandler_TESDataHandler_ConstructObjectList((long long)this, (long long)targetFile, 0);

    {
        ScatterTable* allForms = (ScatterTable*)TESForm_pAllForms;
        ScatterEntry* cur = nullptr;
        ScatterEntry* end = nullptr;
        ScatterEntry* stop = nullptr;
        ScatterEntry* entries = allForms->entries;
        if (entries) {
            end = entries + allForms->capacity;
            char found = 0;
            cur = entries;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = 1;
                else
                    ++cur;
            } while (!found);
            stop = entries + allForms->capacity;
        }
        Struct_1401c3a00_form* form = nullptr;
        if (cur != stop) {
            do {
                if (cur)
                    form = (Struct_1401c3a00_form*)cur->val;
                if (form) {
                    Struct_1401c3a00_fileArr* fileArr = (Struct_1401c3a00_fileArr*)form->fileArr;
                    if (fileArr) {
                        unsigned int count = fileArr->count;
                        if (TESFileArray_IndexInArray(fileArr, targetFile) != count && (form->formFlags & 8) == 0) {
                            unsigned int fid = form->fid;
                            unsigned int foundIdx = 0xFFFFFFFF;
                            unsigned int i = 0;
                            unsigned int n = arrFormsId.s.size;
                            if (n) {
                                unsigned int* d = (unsigned int*)arrFormsId.s.data;
                                do {
                                    if (foundIdx != 0xFFFFFFFF)
                                        break;
                                    foundIdx = i;
                                    if (d[i] != fid)
                                        foundIdx = 0xFFFFFFFF;
                                    ++i;
                                } while (i < n);
                            }
                            if (foundIdx == 0xFFFFFFFF) {
                                ScrapPush<unsigned int>(arrFormsId.s, fid);
                            }
                            if (((NavMesh*)form)->formType == 0x49) {
                                unsigned int qIdx = 0xFFFFFFFF;
                                unsigned int j = 0;
                                unsigned int qn = arrExtraForms.s.size;
                                if (qn) {
                                    char** qd = (char**)arrExtraForms.s.data;
                                    do {
                                        if (qIdx != 0xFFFFFFFF)
                                            break;
                                        qIdx = j;
                                        if (qd[j] != (char*)form)
                                            qIdx = 0xFFFFFFFF;
                                        ++j;
                                    } while (j < qn);
                                    if (qIdx != 0xFFFFFFFF) {
                                        unsigned int rem = qn - qIdx - 1;
                                        unsigned int cnt = 1;
                                        if (rem < 1)
                                            cnt = rem;
                                        BSTArrayBase_MoveItems(&arrExtraForms.s.size, (char*)arrExtraForms.s.data, qIdx, qn - cnt, cnt, 8);
                                        arrExtraForms.s.size -= 1;
                                    }
                                }
                            }
                        }
                    }
                }
                do {
                    ++cur;
                } while (cur < end && !cur->next);
            } while (cur != stop);
        }
        lastForm = (Struct_1401c3a00_lastForm*)form;
    }

    TESDataHandler_InitAllForms((long long)this);
    *tls5d8 = 0;

    {
        ScatterTable* allForms = (ScatterTable*)TESForm_pAllForms;
        ScatterEntry* cur = nullptr;
        ScatterEntry* end = nullptr;
        ScatterEntry* stop = nullptr;
        ScatterEntry* entries = allForms->entries;
        if (entries) {
            end = entries + allForms->capacity;
            char found = 0;
            cur = entries;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    found = 1;
                else
                    ++cur;
            } while (!found);
            allForms = (ScatterTable*)TESForm_pAllForms;
            stop = entries + allForms->capacity;
        }
        Struct_1401c3a00_form* form = (Struct_1401c3a00_form*)lastForm;
        if (cur != stop) {
            do {
                if (cur)
                    form = (Struct_1401c3a00_form*)cur->val;
                if (!form)
                    goto next_iter4;
                if (!(*(void*(__fastcall**)(char*))(*(char**)form + 0x160))((char*)form))
                    goto next_iter4;
                {
                    char* cell = form->cell;
                    if (!cell)
                        goto next_iter4;
                    if (!TES_IsCellLoaded((long long)g_tes, (TESObjectCELL*)cell, 0))
                        goto next_iter4;
                    if (ModelLoader_IsReferenceQueued(ModelLoader_pInstance, (char*)form))
                        goto next_iter4;
                    void* ws = TESObjectREFR_GetModel(form);
                    if (!ws)
                        goto next_iter4;
                    unsigned int dummyOut;
                    unsigned int* keyPtr = TESObjectREFR_GetHandle_f60c0((char*)form, &dummyOut);
                    unsigned int hash;
                    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
                    ScatterEntry* mEntries = mapCellWorld.t.entries;
                    if (!mEntries)
                        goto next_iter4;
                    ScatterEntry* me = mEntries + (hash & (mapCellWorld.t.capacity - 1));
                    if (!me->next)
                        goto next_iter4;
                    while (me->key != *keyPtr) {
                        me = me->next;
                        if (me == mapCellWorld.t.sentinel)
                            goto next_iter4;
                    }
                    if (me->val == ws)
                        goto next_iter4;

                    DWORD tid = GetCurrentThreadId();
                    _mm_lfence();
                    bool locked = false;
                    if (form->tid == tid) {
                        _InterlockedIncrement((volatile long*)&form->lockCount);
                        locked = true;
                    } else if (_InterlockedCompareExchange((volatile long*)&form->lockCount, 1, 0) == 0) {
                        form->tid = tid;
                        _mm_sfence();
                        locked = true;
                    }
                    if (locked) {
                        (*(void(__fastcall**)(char*, void*, bool))(*(char**)form + 0x360))((char*)form, nullptr, true);
                        _mm_lfence();
                        if (form->tid == GetCurrentThreadId()) {
                            if (form->lockCount == 1) {
                                form->tid = 0;
                                _mm_mfence();
                                _InterlockedCompareExchange((volatile long*)&form->lockCount, 0, 1);
                            } else {
                                _InterlockedDecrement((volatile long*)&form->lockCount);
                            }
                        }
                    }

                    Struct_140195980* mgr = (Struct_140195980*)ModelLoader_pInstance;
                    int cellPriority = g_tes->GetCellPriority((TESObjectCELL*)cell, nullptr);
                    ModelLoader_QueueReference((long long)mgr, (long long*)form, cellPriority, 0);
                    char* baseObj = form->baseObj;
                    if (baseObj && ((TESObjectLIGH*)baseObj)->formType == 0x1f) {
                        void** p3d = (void**)sub_1402e7560((char*)form);
                        if (p3d && *p3d) {
                            ShadowSceneNode_UpdateLight(g_pMainShadowSceneNode, *p3d);
                        }
                    }
                }
            next_iter4:
                do {
                    ++cur;
                } while (cur < end && !cur->next);
            } while (cur != stop);
        }
        lastForm = (Struct_1401c3a00_lastForm*)form;
    }

    if (arrFormsId.s.size) {
        unsigned int* pId = (unsigned int*)arrFormsId.s.data;
        unsigned int* pEnd = pId + arrFormsId.s.size;
        if (pId != pEnd) {
            Struct_1401c3a00_form* form = (Struct_1401c3a00_form*)lastForm;
            do {
                ScatterTable* tbl = (ScatterTable*)TESForm_pAllForms;
                unsigned int hash;
                BSCRC32_CRC_4Bytes(&hash, *pId);
                ScatterEntry* eBase = tbl->entries;
                if (eBase) {
                    ScatterEntry* e = eBase + (hash & (tbl->capacity - 1));
                    if (e->next) {
                        while (e->key != *pId) {
                            e = e->next;
                            if (e == tbl->sentinel)
                                goto lookup3_done;
                        }
                        form = (Struct_1401c3a00_form*)e->val;
                    }
                }
            lookup3_done:
                if (!form)
                    goto next_iter5;
                if ((*(void*(__fastcall**)(char*))(*(char**)form + 0x160))((char*)form)) {
                    Struct_1401c3a00_cell* cell = (Struct_1401c3a00_cell*)form->cell;
                    Actor* argForm = (Actor*)((form->formType == 0x3e) ? (char*)form : nullptr);
                    if (argForm) {
                        ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, argForm);
                    }
                    if ((form->formFlags & 0x820) != 0) {
                        if (cell &&
                            TES_IsCellLoaded((long long)g_tes, (TESObjectCELL*)cell, 0) &&
                            (*(void*(__fastcall**)(char*))(*(char**)form + 0x380))((char*)form)) {
                            DWORD tid = GetCurrentThreadId();
                            _mm_lfence();
                            bool locked = false;
                            if (form->tid == tid) {
                                _InterlockedIncrement((volatile long*)&form->lockCount);
                                locked = true;
                            } else if (_InterlockedCompareExchange((volatile long*)&form->lockCount, 1, 0) == 0) {
                                form->tid = tid;
                                _mm_sfence();
                                locked = true;
                            }
                            if (locked) {
                                (*(void(__fastcall**)(char*, void*, bool))(*(char**)form + 0x360))((char*)form, nullptr, true);
                                _mm_lfence();
                                if (form->tid == GetCurrentThreadId()) {
                                    if (form->lockCount == 1) {
                                        form->tid = 0;
                                        _mm_mfence();
                                        _InterlockedCompareExchange((volatile long*)&form->lockCount, 0, 1);
                                    } else {
                                        _InterlockedDecrement((volatile long*)&form->lockCount);
                                    }
                                }
                            }
                        }
                    } else {
                        if (cell &&
                            TES_IsCellLoaded((long long)g_tes, (TESObjectCELL*)cell, 0) &&
                            !(*(void*(__fastcall**)(char*))(*(char**)form + 0x380))((char*)form) &&
                            !ModelLoader_IsReferenceQueued(ModelLoader_pInstance, (char*)form) &&
                            cell->cellState == 7) {
                            TESObjectREFR_AttachSound((char*)form, 1);
                            Struct_140195980* mgr = (Struct_140195980*)ModelLoader_pInstance;
                            int queuePriority = g_tes->GetCellPriority((TESObjectCELL*)cell, nullptr);
                            ModelLoader_QueueReference((long long)mgr, (long long*)form, queuePriority, 0);
                            if ((*(void*(__fastcall**)(char*))(*(char**)form + 0x380))((char*)form)) {
                                char* baseObj = form->baseObj;
                                if (baseObj && ((TESObjectLIGH*)baseObj)->formType == 0x1f) {
                                    void** p3d = (void**)sub_1402e7560((char*)form);
                                    if (p3d && *p3d) {
                                        ShadowSceneNode_UpdateLight(g_pMainShadowSceneNode, *p3d);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (((TESQuest*)form)->formType == 0x4d) {
                        unsigned int qIdx = 0xFFFFFFFF;
                        unsigned int j = 0;
                        unsigned int qn = arrQuests.s.size;
                        if (qn) {
                            char** qd = (char**)arrQuests.s.data;
                            do {
                                if (qIdx != 0xFFFFFFFF)
                                    break;
                                qIdx = j;
                                if (qd[j] != (char*)form)
                                    qIdx = 0xFFFFFFFF;
                                ++j;
                            } while (j < qn);
                            if (qIdx != 0xFFFFFFFF) {
                                bool ok = TESQuest_FillAliases((char*)form, nullptr, nullptr, nullptr);
                                BGSStoryTeller_pInstance->BeginStartUpQuest((TESQuest*)form);
                                const char* msg = ok
                                                      ? "Quest %s (%08x) was restarted."
                                                      : "Quest %s (%08x) needed to restart, but could not fill its aliases.";
                                unsigned int qid = ((TESQuest*)form)->formID;
                                const char* qname = (*(const char*(__fastcall**)(char*))(*(char**)form + 0x190))((char*)form);
                                DebugPrint_Stripped_c9850(7, msg, qname, qid);
                            }
                        }
                    }
                }
            next_iter5:
                ++pId;
            } while (pId != pEnd);
        }
    }

    for (unsigned int k = 0; k < arrExtraForms.s.size; ++k) {
        char* f = ((char**)arrExtraForms.s.data)[k];
        (*(void(__fastcall**)(char*, bool))(*(char**)f + 0x118))(f, true);
    }

    TES* tes2 = g_tes;
    TESObjectCELL* worldOrCell2 = tes2->interiorCell;
    if (worldOrCell2) {
        TESObjectCELL_AddObstaclesAndDoors_c0450((char*)worldOrCell2);
    } else {
        Struct_1401c3a00_grid* grid = (Struct_1401c3a00_grid*)*(char**)&tes2->gridCells;
        unsigned int y = 0;
        unsigned int dim = grid->dim;
        if (dim) {
            do {
                unsigned int x = 0;
                for (unsigned int curDim = dim; x < curDim; curDim = grid->dim) {
                    Struct_1401c3a00_cell* cell = (Struct_1401c3a00_cell*)*(char**)GridCellArray_Get((char*)grid, y, x);
                    if (cell && cell->cellState == 7) {
                        TESObjectCELL_AddObstaclesAndDoors_c0450((char*)cell);
                    }
                    ++x;
                }
                ++y;
                dim = grid->dim;
            } while (y < dim);
        }
        char* ext = (char*)tes2->worldSpace;
        if (ext) {
            Struct_1401c3a00_cell* cell = (Struct_1401c3a00_cell*)TESWorldSpace_GetSkyCell(ext);
            if (cell && cell->cellState == 7) {
                TESObjectCELL_AddObstaclesAndDoors_c0450((char*)cell);
            }
        }
    }

    NavMeshObstacleManager_ForceUpdateAllObstacles(NavMeshObstacleManager_pInstance);
    if (*guard5da.p) {
        Struct_1401c3a00_grid* grid = (Struct_1401c3a00_grid*)*(char**)&g_tes->gridCells;
        grid->isLandAttached = 0;
        GridCellArray_AttachAllLand3D((char*)g_tes->gridCells);
    }
    pIOManager->LoadQueuedPriority(2);
}

// sub_1401b6820  name: TESDataHandler::GetFormName  // src: FO4_PDB (TESDataHandler::GetFormName, tufill sim 1.00)
void TESDataHandler::GetFormName(unsigned char b /* src: GUESS (low) (key passed to lookup) */) {
    SKD_FN(1401b6820);
    void* a = this;
    (void)a;
    typedef void (*fn_t)(void*);
    void** obj = (void**)IFormFactory::GetFormFactory(b);  // src: GUESS (low) (object returned by lookup of b)
    if (obj != 0) {
        // call vtable slot 2 on the looked-up object
        ((fn_t)((void**)obj[0])[2])(obj);
    }
}

// sub_1401b7200  name: TESDataHandler::GetObjectCounts  // src: FO4_PDB (TESDataHandler::GetObjectCounts, tufill sim 1.00)
// sub_1401b7200: iterate 0x8A table entries at a1+0x20 (stride 0x18); for live entries call sub_1401e2d80(i) and dispatch vfunc +0x28 on the result.
__int64 TESDataHandler::GetObjectCounts() {
    SKD_FN(1401b7200);
    Struct_1401b7200_owner* owner /* src: GUESS (low) */ = (Struct_1401b7200_owner*)this;
    unsigned char entryIndex = 0;  // src: GUESS (high) loop counter, 0..0x89
    char* entry = (char*)&owner->formCounts;  // src: GUESS (medium) first table entry
    __int64 result = 0;  // src: GUESS (medium) last value returned
    do {
        result = (__int64)(entry - 0x10);
        // the entry's count field gates whether the slot is live
        if (result != 0 && *(unsigned int*)entry > 0) {
            IFormFactory* /* src: FO4_PDB */ target = IFormFactory::GetFormFactory(entryIndex);  // src: GUESS (medium) object for this slot
            if (target) {
                result = ((long long (*)(void*))(*(const IFormFactory_vtbl**)target)->GetObjectType)(target);
            }
        }
        entryIndex++;
        entry += 0x18;
    } while (entryIndex < 0x8a);
    return result;
}

// sub_1401b7260  name: TESDataHandler::UpdateAutoCalcNPCs  // src: FO4_PDB (TESDataHandler::UpdateAutoCalcNPCs, tufill sim 0.71)
long long TESDataHandler::UpdateAutoCalcNPCs() {
    SKD_FN(1401b7260);
    long long* cursor;  // src: GUESS (medium)
    long long endPtr;  // src: GUESS (medium)
    if (this->formArrays[43].size)
        cursor = ((long long*)this->formArrays[43].data);
    else
        cursor = 0;
    for (;;) {
        unsigned long long count = this->formArrays[43].size;  // src: GUESS (medium)
        endPtr = (unsigned int)count ? ((long long)this->formArrays[43].data) + 8 * count : 0;
        if (cursor == (long long*)endPtr)
            break;
        TESActorBase* actor = (TESActorBase*)(*cursor);  // src: GUESS (medium)
        if (actor) {
            // flag bit 7 of the actor base flags selects the entry for sub_1403c28e0
            if ((unsigned char)(actor->actorData.actorBaseFlags >> 7) & 1)
                TESNPC_InitValues(actor, 0);
        }
        ++cursor;
    }
    return endPtr;  // src: GUESS (low)
}

// sub_1401ba750  name: TESDataHandler::EnumReferencesCloseToRef  // src: FO4_PDB (TESDataHandler::EnumReferencesCloseToRef, Diaphora partial match (Local affinity, ratio 0.857), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401ba750 (SkyrimSE.exe 1.7.104.0): if (p2) { pick target: p2->+0x60 if its flag bit set else null; h = f(p2); if (target) g1(target, p2+0x54,...) else if (h) g2(h, p2+0x54,...) }
void TESDataHandler::EnumReferencesCloseToRef(TESObjectREFR* self /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* arg4__p, float heightLimit /* src: GUESS (low) */, void* arg6__p, TESObjectREFR* excludeRef /* src: GUESS (low) */) {
    SKD_FN(1401ba750);
    void* unusedCtx /* src: GUESS (low) */ = this;
    Opaque_1401ba750_arg4* filter /* src: GUESS (low) */ = (Opaque_1401ba750_arg4*)arg4__p;
    Opaque_1401ba750_arg6* visitor /* src: GUESS (low) */ = (Opaque_1401ba750_arg6*)arg6__p;
    (void)unusedCtx;
    if (self != 0) {
        // Prefer the cached target at +0x60 only when its flag bit 0 is set.
        TESObjectCELL* target = self->parentCell;  // src: GUESS (medium)
        if (target != 0 && (*(unsigned char*)&target->cellFlags & 1) == 0) target = 0;
        TESWorldSpace* worldSpace = self->GetWorldSpace();  // src: GUESS (medium)
        if (target == 0) {
            if (worldSpace != 0) worldSpace->EnumReferencesCloseToPoint((float*)&self->data.location, radius, (float*)filter, heightLimit, (Opaque_140312810_visitor*)visitor, excludeRef);
        } else {
            TESObjectCELL_EnumReferencesCloseToPointFromInterior(target, &self->data.location, radius, filter, heightLimit, visitor, excludeRef);
        }
    }
}

// sub_1401baad0  name: TESDataHandler::RemoveAddonNode  // src: FO4_PDB (order: between 1401ba9d0 and 1401bab60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 135, here 131)
// sub_1401baad0: clear the addon node's slot in TESDataHandler::addonNodes (indexed by BGSAddonNode::index).
void TESDataHandler::RemoveAddonNode(BGSAddonNode* node) {
    SKD_FN(1401baad0);
    if (!node) return;
    unsigned savedAllocTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x65;
    auto& nodes = this->addonNodes;
    unsigned index = node->index;
    if (index < nodes.freeIdx) {
        BGSAddonNode* removed = nodes.data[index];
        nodes.data[index] = nullptr;
        if (removed) --nodes.size;
        // removing the last used slot gives it back
        if (index == (unsigned short)(nodes.freeIdx - 1)) --nodes.freeIdx;
    }
    core1_tlsAllocTag = savedAllocTag;
}

// sub_1401bb040  name: TESDataHandler::GetTotalFormCount  // src: GUESS (confidence: low) (TESDataHandler member, pre-release file path, sums per-entry callee results over formArrays[71])
// Sums u16 at +0xd1c plus sub_14030ea50(entry) over non-null entries of the array at +0x6b8 (count +0x6c8).
unsigned int TESDataHandler::GetTotalFormCount() {
    SKD_FN(1401bb040);
    unsigned int total = this->interiorCells.size;  // src: GUESS (medium)
    void** entry;  // src: GUESS (medium)
    if (this->formArrays[71].size)
        entry = (void**)this->formArrays[71].data;
    else
        entry = 0;
    for (;;) {
        unsigned int count = this->formArrays[71].size;  // src: GUESS (medium)
        void** end = count ? (void**)this->formArrays[71].data + count : 0;  // src: GUESS (medium)
        if (entry == end)
            break;
        if (*entry)
            total += sub_14030ea50((char*)*entry);  // src: GUESS (low)
        ++entry;
    }
    return total;  // src: GUESS (low)
}

// sub_1401bcdd0  name: TESDataHandler::AssignToCell  // src: FO4_PDB (?AssignToCell@TESDataHandler@@QEAA_NPEAVTESObjectCELL@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.9, gap 6.2)
// sub_1401bcdd0: resolve tile at (a3->0x54,0x58) for form a2 via cache/factory, then notify a2 vtbl+0x120 when a3's form matches.
char TESDataHandler::UpdateReferenceTile(TESObjectCELL* form /* src: GUESS (medium) (vtbl object, flags at 0x40/0x10) */, TESObjectREFR* ref /* src: GUESS (medium) (position at 0x54/0x58, form at 0x40) */) {
    SKD_FN(1401bcdd0);
    if (!form || !ref) return 0;
    float posX = ref->data.location.x;  // src: GUESS (medium)
    char* result = 0;  // src: GUESS (medium)
    float posY = ref->data.location.y;  // src: GUESS (medium)
    TESWorldSpace* owner = 0;  // src: GUESS (low)
    if (!(((char*)form)[0x40] & 1)) owner = form->worldSpace;
    // Floor toward negative infinity, then shift by 12 to get 4096-unit tile indices.
    float flooredX = (float)(int)posX;  // src: GUESS (medium)
    if (posX - flooredX < 0.0f) flooredX = flooredX - 1.0f;
    int tileX = (int)flooredX >> 12;  // src: GUESS (medium)
    float flooredY = (float)(int)posY;  // src: GUESS (medium)
    if (posY - flooredY < 0.0f) flooredY = flooredY - 1.0f;
    int tileY = (int)flooredY >> 12;  // src: GUESS (medium)
    if (owner) {
        TESObjectCELL* tile = (TESObjectCELL*)owner->LookupFormByID(tileX, tileY);  // src: GUESS (low) [retyped tile -> TESObjectCELL: GUESS (confidence: medium), read off the code]
        if (!tile) {
            // Factory creation is skipped while the thread-local guard is set.
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            if ((char)tlsData->constructingObject == 0)
                tile = (TESObjectCELL*)this->NewCell((Opaque_1401bab60_form*)str_Empty_19, tileX, tileY, owner);  // src: GUESS (low)
        }
        result = (char*)tile;
    }
    if (((char*)form) != result) return 0;
    bool hasFlag = (form->formFlags & 2) != 0;  // src: GUESS (medium)
    form->AddReference(ref, 0);
    long long refFormId = (long long)ref->data.objectReference;  // src: GUESS (medium)
    // Only notify the form when the reference matches one of the two known form ids.
    if (refFormId == pDoorMarker || refFormId == pTravelMarker)
        form->SetAltered(hasFlag);
    return 1;
}

// sub_1401c21e0  name: TESDataHandler::SetMasterFileLargeBuffer  // src: FO4_PDB (?SetMasterFileLargeBuffer@TESDataHandler@@QEAAXH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 9.2)
// sub_1401c21e0: TLS-tagged scope around a linked-list walk at a1+0xd60, calling sub_1401ce3e0 then sub_1401cfed0(node, a2) per node.
void* TESDataHandler::SetMasterFileLargeBuffer(unsigned int updateFlags /* src: GUESS (low) */) {
    SKD_FN(1401c21e0);
    TagScope_1401c21e0 tagScope;  // src: GUESS (medium) RAII restore of TLS tag around the walk
    void* lastResult = 0;  // src: GUESS (medium) last callee return value
    Struct_1401c21e0_slot* slot = (Struct_1401c21e0_slot*)&this->files;  // src: GUESS (medium) list head slot inside this
    if (slot) {
        Opaque_1401c21e0_node* node = (Opaque_1401c21e0_node*)slot->file;  // src: GUESS (medium) current list node
        if (node) {
            for (;;) {
                node = (Opaque_1401c21e0_node*)slot->file;
                if (!node) break;
                lastResult = (void*)(intptr_t)((bool (*)(char* a))TESFile_GetMaster)((char*)node);  // src: GUESS (low)
                if ((char)(intptr_t)lastResult)
                    ((void (*)(char*, unsigned int))sub_1401cfed0)((char*)node, updateFlags);
                slot = (Struct_1401c21e0_slot*)slot->next;  // next link
                if (!slot) break;
            }
        }
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1403d9f50  name: TESQuest::LoadAllChildDataForAllQuests  // src: FO4_PDB (TESQuest::LoadAllChildDataForAllQuests, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.77; callees same 3, other 4)
// sub_1403d9f50: collect matching 0x4D forms into a BSScrapArray, quicksort by +0x14, and dispatch sub_1403edf40
// static
void TESDataHandler::DispatchSortedMatchingForms() {
    SKD_FN(1403d9f50);
    ScrapArray_1403d9f50 arr;  // src: GUESS (medium) (collects matching forms)
    char cmpDummy;  // src: GUESS (low) (unused out-param for sub_1403db5b0)

    TESDataHandler* mgr = g_pTESDataHandler;  // src: GUESS (medium) (global manager object)
    char** it = (mgr->formArrays[77].size != 0) ? (char**)mgr->formArrays[77].data : nullptr;  // src: GUESS (medium)
    BGSStoryTeller* lists = BGSStoryTeller_pInstance;  // src: GUESS (medium) (global form lists)

    while (true) {
        unsigned int count = mgr->formArrays[77].size;  // src: GUESS (medium)
        char** end = count ? ((char**)mgr->formArrays[77].data + count) : nullptr;  // src: GUESS (medium)
        if (it == end)
            break;

        char* item = *it;  // src: GUESS (medium)
        if (item && ((TESQuest*)item)->formType == 0x4D) {
            if (FindInArray((const FormArray*)&lists->infoClearQuests, item) != 0xFFFFFFFF ||
                FindInArray((const FormArray*)&lists->queuedStopQuests, item) != 0xFFFFFFFF ||
                FindInArray((const FormArray*)&lists->helloTopicQuests, item) != 0xFFFFFFFF) {
                sub_1403da250(*it, &arr);
                lists = BGSStoryTeller_pInstance;  // reload global after the call
            }
        }
        ++it;
    }

    // Quicksort arr by the uint at +0x14 (Hoare-style partition with goto state machine).
    unsigned int total = arr.size;  // src: GUESS (medium)
    if (total > 1) {
        unsigned int last = total - 1;  // src: GUESS (medium)
        if (last != 0) {
            unsigned int lo = 0;  // src: GUESS (medium)
            unsigned int hi = last;  // src: GUESS (medium)
            char** data = arr.data;  // src: GUESS (medium)
            Struct_1403d9f50_base* base = (Struct_1403d9f50_base*)data;  // src: GUESS (medium)
        partition_loop:
            unsigned int pivot = ((Struct_1403d9f50_unk00*)base->form)->formID;  // src: GUESS (medium)
            do {
                if (*(unsigned int*)(data[hi] + 0x14) <= pivot) {
                    while (*(unsigned int*)(data[lo] + 0x14) <= pivot) {
                        ++lo;
                        if (lo >= hi)
                            goto partition_done;
                    }
                    char* tmp = data[lo];  // src: GUESS (high) (swap)
                    data[lo] = data[hi];
                    data[hi] = tmp;
                    data = arr.data;
                    goto partition_loop;
                }
                --hi;
            } while (lo < hi);
        partition_done:
            Struct_1403d9f50_base* hiPtr = (Struct_1403d9f50_base*)&data[hi];  // src: GUESS (medium)
            Opaque_1403d9f50_first* first = (Opaque_1403d9f50_first*)*data;  // src: GUESS (medium)
            *data = (char*)hiPtr->form;
            hiPtr->form = first;
            if (hi != 0)
                QuickSortFormsByFormID(&arr, &cmpDummy, 0, hi - 1);
            if (hi < arr.size - 1)
                QuickSortFormsByFormID(&arr, &cmpDummy, hi + 1, last);
        }
    }

    // Walk the linked node list at mgr+0xD60 and dispatch each valid element.
    TESDataHandler* mgr2 = g_pTESDataHandler;  // src: GUESS (medium)
    Struct_1403d9f50_node* node = (Struct_1403d9f50_node*)&mgr2->files;  // src: GUESS (medium)
    if (node != nullptr) {
        do {
            char* next = (char*)node->next;  // src: GUESS (medium)
            if (!next && !node->file)
                break;
            TESFile* elem = (TESFile*)node->file;  // src: GUESS (medium) [retyped elem -> TESFile: GUESS (confidence: medium), read off the code]
            node = (Struct_1403d9f50_node*)next;
            if (TESFile_IsCompiledFile((char*)elem) && elem != (TESFile*)mgr2->activeFile) {
                for (unsigned int i = 0; i < arr.size; ++i)  // src: GUESS (medium)
                    TESTopic_RefreshFromSourceFiles(arr.data[i], elem);
            }
        } while (node != nullptr);
    }

    TESFile* special = mgr2->activeFile;  // src: GUESS (medium)
    if (special != nullptr) {
        for (unsigned int j = 0; j < arr.size; ++j)  // src: GUESS (medium)
            TESTopic_RefreshFromSourceFiles(arr.data[j], special);
    }
}

// sub_14045e9d0  name: UnitTestBGSProcedureAcquire  // src: FO4_PDB (order: between 14045e970 and 14045eb50; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 156, here 141)
// static
long long TESDataHandler::FindAddRefedByHashedKey() {
    SKD_FN(14045e9d0);
    Struct_14045c7c0* singleton = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium) singleton returned by ProcedureFactory::GetSingleton
    unsigned hash;  // src: GUESS (medium) CRC32 of the global key
    long long found;  // src: GUESS (medium) return value, also the probed key
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName);
    char* buckets = (char*)singleton->buckets;  // src: GUESS (medium) bucket table base
    if (buckets) {
        unsigned long long index = (unsigned long long)hash & (unsigned long long)(singleton->bucketCount - 1);  // src: GUESS (medium) bucket index from hash mask
        found = 3 * index;
        Struct_14045e9d0_node* node = (Struct_14045e9d0_node*)(buckets + 0x18 * index);  // src: GUESS (medium) bucket entry, 0x18 bytes each
        if (node->next) {
            found = BGSProcedureTyped_BGSProcedureBase_kProcedureAcquireParamTypes_ProcedureTypeName;
            while (node->procedureName != (unsigned long long)found) {
                node = (Struct_14045e9d0_node*)node->next;
                if ((char*)node == (char*)singleton->endMarker)  // end-of-chain sentinel
                    return found;  // src: GUESS (low)
            }
            char* entry = (char*)node->procedure;  // src: GUESS (medium) value stored in matching node
            if (entry) {
                char* addRefed = (*(char* (**)(void*))(*(char**)entry + 8))(entry);  // src: GUESS (low) AddRef'd result via vtable slot 1
                found = (long long)addRefed;
                if (addRefed)
                    return (long long)((PolymorphicObject*)addRefed)->DeletingDtor(1);
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140490db0  name: TESDataHandler::GetCachedFormByKey  // src: GUESS (confidence: low) (hashes a fixed global key with CRC32, probes a bucketed table at singleton+0x1820, then calls virtua)
// static
long long TESDataHandler::GetCachedFormByKey() {
    SKD_FN(140490db0);
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName);
    unsigned long long* bucketTable = (unsigned long long*)self->buckets;  // src: GUESS (medium)
    long long found = 0;  // src: GUESS (medium)
    if (bucketTable) {
        unsigned long long bucket = (unsigned long long)(self->bucketCount - 1) & keyHash;  // src: GUESS (low)
        unsigned long long slot = bucket * 3;  // src: GUESS (low)
        if (bucketTable[slot + 2]) {
            Struct_140490db0_entry* entry = (Struct_140490db0_entry*)(bucketTable + slot);  // src: GUESS (low)
            u64 key = BGSProcedureTyped_kProcedureUseMagicParamTypes_ProcedureTypeName;  // src: GUESS (medium)
            found = key;
            for (;;) {
                if (entry->procedureName == key) break;
                entry = (Struct_140490db0_entry*)entry->next;
                if ((char*)entry == (char*)self->endMarker) return found;
            }
            char* entryObj = (char*)entry->entryObj;  // src: GUESS (low)
            if (entryObj) {
                found = (*(long long (**)(void*))(*(char**)entryObj + 8))(entryObj);
                if (found)
                    return (long long)((PolymorphicObject*)found)->DeletingDtor(1);
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1401b67a0  name: TESDataHandler::LoadForm  // src: FO4_PDB (TESDataHandler::LoadForm, tufill sim 0.91)
// static
bool TESDataHandler::LoadForm(TESForm* self, TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(1401b67a0);
    unsigned char formFlags = *(unsigned char*)&self->formFlags;  // src: GUESS (high) byte flag at +0x10
    bool loadResult = self->Load(file);  // src: GUESS (medium) vtbl slot 6 = Load
    bool flag;  // src: GUESS (medium) fixup flag passed to sub_1401e6050
    if (formFlags & 1)
        flag = true;
    else
        flag = ((bool (*)(void*))TESFile_GetMaster)(file);  // src: GUESS (low)
    TESForm_SetMaster(self, flag);  // src: GUESS (low)
    // vtbl slot 0x24 (SetAltered) is called with true when the file requests it
    if (TESFile_GetActive(file)) self->SetAltered(true);
    return loadResult;  // src: GUESS (low)
}

// sub_1401ba610  name: TESDataHandler::VisitRefsAroundPoint  // src: GUESS (confidence: medium) (Dispatches to interior-cell node query if set, else worldspace VisitCellsAround via sub_140312810 wi)
// sub_1401ba610: if global->+0xC0 node is set, tail-call sub_1402c28f0; else if sub_1401a2610 succeeds, call sub_140312810 with its handle.
unsigned long long TESDataHandler::VisitRefsAroundPoint(float* from /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float maxDist2 /* src: GUESS (medium) */, void* cb__p, TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(1401ba610);
    Opaque_1401ba610_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_1401ba610_unusedArg*)this;
    Opaque_1401ba610_cb* cb /* src: GUESS (low) */ = (Opaque_1401ba610_cb*)cb__p;
    // Global's cached node at +0xC0 (interiorCell slot) short-circuits to the node query.
    QNode* node = (QNode*)g_tes->interiorCell;  // src: GUESS (medium)
    if (node)
        return ((bool (*)(TESObjectCELL* node, void* from, float maxDist, void* to, float maxDist2, void* cb, TESObjectREFR* ctx))TESObjectCELL_EnumReferencesCloseToPointFromInterior)((TESObjectCELL*)node, from, maxDist, to, maxDist2, cb, ctx);
    unsigned long long handle = TES_GetWorldSpace((char*)g_tes);  // src: GUESS (medium)
    // Only visit the worldspace when the lookup yields a handle.
    if (handle) {
        TESWorldSpace* ws = (TESWorldSpace*)TES_GetWorldSpace((char*)g_tes);  // src: GUESS (medium)
        ws->EnumReferencesCloseToPoint(from, maxDist, to, maxDist2, (Opaque_140312810_visitor*)cb, ctx);
    }
    return handle;  // src: GUESS (low)
}

// sub_1401beaf0  name: TESDataHandler::CreateThreadSafeFiles  // src: FO4_PDB (order: between 1401be500 and 1401bec90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 173, here 158)
// Walks the list at obj+0xD60 under a TLS tag scope (0x64), calling ce510 and then ce7e0(node, 0x4000) on each entry whose check passes.
void* TESDataHandler::CreateThreadSafeFiles() {
    SKD_FN(1401beaf0);
    Struct_1401beaf0_self* self /* src: GUESS (medium) */ = (Struct_1401beaf0_self*)this;
    // Tag scope restored on return via destructor.
    TagScope_1401beaf0 guard(0x64);
    Struct_1401beaf0_node* node;  // src: GUESS (medium) list cursor; node[0] = entry, node[1] = next
    for (node = (Struct_1401beaf0_node*)&self->listFiles; node; node = (Struct_1401beaf0_node*)node->next) {
        if (!node->next && !node->file)
            break;
        TESFile* entry = (TESFile*)(node->file);  // src: GUESS (medium) list element
        if (TESFile_GetChecked(entry))
            entry->GetThreadSafeFile(0x4000);
    }
    return node;
}

// sub_1401c2b70  name: TESDataHandler::GetTaggedSubObjectHeap  // src: GUESS (confidence: low) (sets TLS alloc tag 0x62 in scope, reads self+0xdb8 subobject, returns TLS base or subobject call res)
// TLS tag scope: sets tag to 0x62 around optional call on self->0xDB8, then restores.
void* TESDataHandler::GetTaggedSubObjectHeap() {
    SKD_FN(1401c2b70);
    BarterMenu* self /* src: GUESS (medium) */ = (BarterMenu*)this;
    TagScope_1401c2b70 t;
    void* tlsBase = (void*)__readgsqword(0x58);  // src: GUESS (medium)
    Opaque_1401c2b70_subObj* subObj = (Opaque_1401c2b70_subObj*)((Struct_1401c2b70_self*)self)->inventoryChanges;  // src: GUESS (low)
    if (subObj)
        tlsBase = InventoryChanges_ClearAllChangeItems(subObj);  // src: GUESS (low)
    return tlsBase;  // src: GUESS (low)
}

// sub_1401c2e00  name: TESDataHandler::CloseRegisteredArchive  // src: FO4_PDB (?CloseRegisteredArchive@TESDataHandler@@QEAAXAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.3 above the next one)
// Forgets the stream that is stored under a file name. If the stream says that it was replaced, it is closed and the
// search starts again for the one that took its place.
void TESDataHandler::CloseRegisteredArchive(const clib::BSFixedString* fileName) {
    SKD_FN(1401c2e00);
    while (_InterlockedCompareExchange(&g_ClearArchiveRegistrationListener_ProcessEvent_data_2, 1, 0) != 0)
        Sleep(0);

    Stream* found = nullptr;  // holds a reference
    for (;;) {
        unsigned int hash;
        ((void (*)(unsigned int* hash, const void* key))BSCRC32_CRC_8Bytes)(&hash, fileName->data);
        const auto place = scatter::Find<StreamEntry>(&g_ClearArchiveRegistrationListener_ProcessEvent_data, hash,
                                                      [&](const StreamEntry& entry) { return entry.key.data == fileName->data; });
        if (!place.entry)
            break;
        BSTSmartPointer_assign_c6ab0(&found, &place.entry->value);
        scatter::Unlink(&g_ClearArchiveRegistrationListener_ProcessEvent_data, place, DestroyEntry);
        if (!(found->flags & kReplaced))
            break;
        ClearState(found);
        found->Close();
    }
    if (found && DropReference(found))
        found->Delete(1);
    g_ClearArchiveRegistrationListener_ProcessEvent_data_2 = 0;
}

// sub_1401c3030  name: TESDataHandler::CloseAllRegisteredArchives  // src: FO4_PDB (?CloseAllRegisteredArchives@TESDataHandler@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 5.7)
// sub_1401c3030: clears the global 0x142077e40 scatter table under spinlock 0x1421a36b8
void TESDataHandler::CloseAllRegisteredArchives() {
    SKD_FN(1401c3030);
    SpinLockGuard lock(&g_ClearArchiveRegistrationListener_ProcessEvent_data_2);
    PtrGuard cur;
    Struct_1401c3030_curVal* curVal = nullptr;  // src: GUESS (medium) value currently held by the loop

    Entry_1401c3030* cursor = nullptr;  // src: GUESS (medium) walks the scatter table
    Entry_1401c3030* tableEnd = nullptr;  // src: GUESS (medium) one past the last slot
    Entry_1401c3030* table = (Entry_1401c3030*)g_TESDataHandler_pEntry_2;
    if (table) {
        tableEnd = table + g_TESDataHandler_index;
        bool found = false;
        cursor = table;
        do {
            if (cursor >= tableEnd)
                break;
            if (cursor->next != nullptr)
                found = true;
            else
                ++cursor;
        } while (!found);
    }

    for (;;) {
        Entry_1401c3030* end = g_TESDataHandler_pEntry_2 ? (Entry_1401c3030*)g_TESDataHandler_pEntry_2 + g_TESDataHandler_index : nullptr;
        if (cursor == end)
            break;

        if (cursor) {
            Struct_1401c3030_val* val = (Struct_1401c3030_val*)cursor->val;  // src: GUESS (medium) candidate value from the slot
            if ((char*)val != (char*)curVal) {
                char* prevVal = (char*)curVal;  // src: GUESS (medium) previously held value
                curVal = (Struct_1401c3030_curVal*)val;
                if (val) {
                    volatile long* rc = (volatile long*)&val->flags;
                    long old = *rc;
                    long prev;
                    do {
                        prev = old;
                        old = _InterlockedCompareExchange(rc, old + 0x1000, old);
                    } while (old != prev);
                }
                cur.p = (char*)curVal;
                if (prevVal) {
                    ReleaseRef(prevVal);
                    curVal = (Struct_1401c3030_curVal*)cur.p;
                }
            }
        }

        if ((curVal->flags & 8) != 0) {
            _m_prefetchw(&curVal->flags);
            volatile long* rc = (volatile long*)&curVal->flags;
            long old;
            do {
                old = *rc;
            } while (old != _InterlockedCompareExchange(rc, old & ~0xE, old));
            curVal = (Struct_1401c3030_curVal*)cur.p;
            ((BSResource__StreamBase*)curVal)->DoClose();  // class: RECORDED (receiver seen in the original game)
        }

        if (cursor) {
            Entry_1401c3030* next = cursor->next;  // src: GUESS (medium) chained entry being relocated
            if (next) {
                if (next == (Entry_1401c3030*)g_TESDataHandler_pEntry) {
                    unsigned int hash;
                    ((unsigned long long (*)(void* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, cursor->key);
                    Entry_1401c3030* chain = (Entry_1401c3030*)g_TESDataHandler_pEntry_2 + (hash & (g_TESDataHandler_index - 1));
                    if (chain != cursor) {
                        for (Entry_1401c3030* i = chain->next; i != cursor; i = i->next)
                            chain = i;
                        chain->next = (Entry_1401c3030*)g_TESDataHandler_pEntry;
                    }
                    next = cursor;
                    ++cursor;
                } else {
                    BSFixedString_assign_b11e0(cursor, next);
                    ((void* (*)(void* dst, void* srcp))BSTSmartPointer_assign_c6ab0)(&cursor->val, &next->val);
                    cursor->next = next->next;
                    if (next < cursor)
                        ++cursor;
                }
                next->next = nullptr;
                if (next->val) {
                    ReleaseRef(next->val);
                    curVal = (Struct_1401c3030_curVal*)cur.p;
                }
                ((void (*)(void* self))BSFixedString_Release)(next);
                ++g_TESDataHandler_count;
            }

            bool found = false;
            do {
                if (cursor >= tableEnd)
                    break;
                if (cursor->next != nullptr)
                    found = true;
                else
                    ++cursor;
            } while (!found);
        }
    }
}

// sub_1401c3330  name: TESDataHandler::RegisterSingleArchive  // src: FO4_PDB (?RegisterSingleArchive@TESDataHandler@@QEAAXAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 9.7 above the next one)
// sub_1401c3330: builds a local ArchiveRegistrationListener, registers it, calls sub_140ecf2e0 on *a2, then unregisters it.
void TESDataHandler::RegisterSingleArchive(unsigned long long* pathSlot /* src: GUESS (medium) */) {
    SKD_FN(1401c3330);
    Opaque_1401c3330_listener* listener = (Opaque_1401c3330_listener*)ArchiveRegistrationListener_vftable;  // src: GUESS (medium) global copied into a local, its address is passed to register/unregister
    try {
        sub_140ecf240(&listener);  // register listener
        BSResource_RegisterArchive((const char*)*pathSlot, 0, 0);  // path is the value stored in *pathSlot
        BSResource_UnregisterNameFoundEventSink(&listener);  // unregister listener
    } catch (...) {
        throw;
    }
}

// sub_1401c3380  name: TESDataHandler::GetModFileSize  // src: FO4_PDB (?GetModFileSize@TESDataHandler@@QEAA_KPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 12.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401c3380: resolves two "data/" path variants via file-lookup helpers and returns summed offset (+0x2a4 of optional record).
long long TESDataHandler::GetModFileSize(const char* path /* src: GUESS (high) */) {
    SKD_FN(1401c3380);
    unsigned lookupFlags[4];  // src: GUESS (low)
    struct alignas(8) v17_frame {  // frame_fix: retail frame object pathBuffer (pathBuffer,pathHandle,pathFlag), class 14
        char v17[264];                  // 00
        void* v18;                      // 108
        int v19;                        // 110
        unsigned char _pad_114[0x4];
    } v17_ff;
    typedef char v17_ff_t[264];
    v17_ff_t& pathBuffer = v17_ff.v17;
    typedef void* v18_ff_t;
    v18_ff_t& pathHandle = v17_ff.v18;
    typedef int v19_ff_t;
    v19_ff_t& pathFlag = v17_ff.v19;
    struct alignas(8) v20_frame {  // frame_fix: retail frame object baseName (baseName,baseNameText,baseNameLength), class 14
        char v20[264];                  // 00
        const char* v21;                // 108
        int v22;                        // 110
        unsigned char _pad_114[0x4];
    } v20_ff;
    typedef char v20_ff_t[264];
    v20_ff_t& baseName = v20_ff.v20;
    typedef const char* v21_ff_t;
    v21_ff_t& baseNameText = v20_ff.v21;
    typedef int v22_ff_t;
    v22_ff_t& baseNameLength = v20_ff.v22;
    struct alignas(8) v23_frame {  // frame_fix: retail frame object extensionBuffer (extensionBuffer), class 14
        char v23[264];                  // 00
        void* text;                     // 108
        int length;                     // 110
        unsigned char _pad_114[0x4];
    } v23_ff;
    typedef char v23_ff_t[264];
    v23_ff_t& extensionBuffer = v23_ff.v23;
    pathHandle = 0;
    pathFlag = 0;
    s64 offset = 0;  // src: GUESS (low)
    baseNameText = 0;
    baseNameLength = 0;
    s64 size1;  // src: GUESS (low)
    s64 total;  // src: GUESS (low)

    v23_ff.text = 0;
    v23_ff.length = 0;
    SplitPathExtension(path, baseName, extensionBuffer);
    pathHandle = 0;
    pathFlag = 0;
    offset = 0;
    const char* dataRoot = (char*)&((BSGameDataSystemUtility*)(BSGameDataSystemUtility_QInstance()))->modsStagingDirectory;  // src: GUESS (medium)
    const char* name1 = str_Empty_19;  // src: GUESS (low)
    if (baseNameText)
        name1 = baseNameText;
    BSString_Format_c9390(pathBuffer, "%sdata/%s%s", dataRoot, name1, g_pszBsa);
    const Struct_14060a920* lookupPath1 = (Struct_14060a920*)str_Empty_19;  // src: GUESS (low)
    if (pathHandle)
        lookupPath1 = (Struct_14060a920*)pathHandle;
    {
        Rel g(lookupFlags);
        BSSystemFile_ctor_bfd70(lookupFlags, lookupPath1, 0, 0, false, 0);
        if ((lookupFlags[0] & 0x5FFFFFFFu) == 0) {
            int r = BSSystemFile_DoGetSize(lookupFlags, &offset);
            lookupFlags[0] = (unsigned)r | (lookupFlags[0] & 0xA0000000u);
        }
    }
    size1 = offset;
    offset = 0;
    const char* name2 = str_Empty_19;  // src: GUESS (low)
    if (baseNameText)
        name2 = baseNameText;
    BSString_Format_c9390(pathBuffer, "%sdata/%s%s", dataRoot, name2, g_pszTexturesBsa);
    const Struct_14060a920* lookupPath2 = (Struct_14060a920*)str_Empty_19;  // src: GUESS (low)
    if (pathHandle)
        lookupPath2 = (Struct_14060a920*)pathHandle;
    {
        Rel g(lookupFlags);
        BSSystemFile_ctor_bfd70(lookupFlags, lookupPath2, 0, 0, false, 0);
        if ((lookupFlags[0] & 0x5FFFFFFFu) != 0) {
            offset = 0;
        } else {
            int r = BSSystemFile_DoGetSize(lookupFlags, &offset);
            lookupFlags[0] = (unsigned)r | (lookupFlags[0] & 0xA0000000u);
        }
    }
    total = offset + size1;
    TESFile* fileRec = this->GetListFile(path);  // src: GUESS (medium)
    if (fileRec)
        total += fileRec->filesize;
    return total;  // src: GUESS (low)
}

// sub_1401c35d0  name: TESDataHandler::GetCompiledFile  // src: FO4_PDB (order: between 1401c0c10 and 1401c6fc0; same size, bytes alike, no other candidate close; FO4 size 25, here 25)
// sub_1401c35d0: bounds-checked array element accessor (+0xD70 data, +0xD80 count)
void* TESDataHandler::GetCompiledFile(unsigned int idx) {
    SKD_FN(1401c35d0);
    if (idx < this->compiledFileCollection.files.size)
        return (((void**)this->compiledFileCollection.files.data))[idx];
    return 0;
}

// sub_1401c3690  name: TESDataHandler::InitAllForms  // src: FO4_PDB (?InitAllForms@TESDataHandler@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 11.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401c3690: post-load pass over the data handler (a1): calls vfunc +0x98 on every object of the handler's
// lists / the 0x8A form-type lists (skipping types 0x13, 0x47, 0x5B) / the 0xA4 form-type singletons, walks the
// other lists, then runs sub_1402b8ed0 over the u16-sized array at +0xD10 with a BGSLoadFormBuffer on the stack,
// frees that buffer's scrap storage and finally sorts the list at +0x160 with comparator sub_1401c50d0.
void TESDataHandler::InitAllForms() {
    SKD_FN(1401c3690);
    Struct_1401c3690_dataHandler* dataHandler /* src: GUESS (medium) */ = (Struct_1401c3690_dataHandler*)this;
    CallVirt98(BGSDefaultObjectManager_func());
    ForEach((char*)dataHandler, offsetof(TESDataHandler, formArrays[91].data), offsetof(TESDataHandler, formArrays[91].size), [](void* o) { CallVirt98(o); });

    if (!Calendar_pInstance)
        Calendar_pInstance = Calendar_ctor(g_Calendar);
    if (GetGlobal_b2630()) {
        Struct_1401c3690_h* h = (Struct_1401c3690_h*)BGSDefaultObjectManager_func();  // src: GUESS (low)
        void* v = h->isFormSet ? h->defaultForm : 0;  // src: GUESS (low)
        ((Struct_1401c3690_ret*)(GetGlobal_b2630()))->defaultForm = v;
    }
    pIOManager->LoadQueuedPriority(5);

    for (unsigned char i = 0; i < 0x8A; ++i) {  // src: GUESS (medium) form-type index
        if (i != 0x13 && i != 0x47 && i != 0x5B)
            ForEach((char*)((Struct_1401c3690_dataHandler_el*)dataHandler)[i].formList, offsetof(Struct_1401c3690_list, array.data), offsetof(Struct_1401c3690_list, array.size), [](void* o) { CallVirt98(o); });
    }
    for (unsigned j = 0; j < 0xA4; ++j)  // src: GUESS (medium) form-type singleton index
        CallVirt98(ActorValueList_GetActorValueInfo(j));

    ForEach((char*)dataHandler, offsetof(TESDataHandler, formArrays[43].data), offsetof(TESDataHandler, formArrays[43].size), [](void* e /* src: GUESS (medium) */) {
        char* sub = e ? (char*)((Struct_1401c3690_e*)e)->actorBaseData : 0;  // src: GUESS (low)
        ((TESActorBaseData*)sub)->CopyFromTemplateForms(nullptr);
        TESNPC_ClearTintLayers(e);
    });
    ForEach((char*)&dataHandler->races, 0, 0x10, [](void* e /* src: GUESS (medium) */) { TESRace_PreloadDecapitateArmor(e); });

    if (g_tes->GetNavMeshInfoMap())
        CallVirt98(g_tes->GetNavMeshInfoMap());
    ForEach((char*)dataHandler, offsetof(TESDataHandler, formArrays[71].data), offsetof(TESDataHandler, formArrays[71].size), [](void* o) { CallVirt98(o); });

    TESWorldSpace_PutAllFullLODRefsInSky();

    // BGSLoadFormBuffer on the stack: base part, member at +0x28, then its vtable
    struct alignas(8) Buf {
        char b[0x50];
    } buf;  // src: GUESS (medium) BGSLoadFormBuffer
    BGSLoadGameBuffer_ctor(buf.b);
    BGSLoadFormData_ctor(buf.b + 0x28);
    *(void**)buf.b = vtbl_1417f63c0;
    unsigned short entryCount = dataHandler->entryCount;  // src: GUESS (medium) entry count
    if (entryCount) {
        unsigned long long i = 0;  // src: GUESS (medium) loop index
        do {
            Opaque_1401c3690_e* e = (Opaque_1401c3690_e*)((char**)dataHandler->interiorCells)[i];  // src: GUESS (medium)
            if (e)
                TESObjectCELL_InitItem((char*)e, buf.b);
            ++i;
        } while (i < entryCount);
    }
    if (((Struct_1401c3690_b*)buf.b)->scrapBuffer) {
        ScrapHeap_Deallocate(((Struct_1401c3690_b*)buf.b)->scrapHeap, ((Struct_1401c3690_b*)buf.b)->scrapBuffer);
        ((Struct_1401c3690_b*)buf.b)->scrapBuffer = 0;
        ((Struct_1401c3690_b*)buf.b)->scrapHeap = nullptr;
        ((Struct_1401c3690_b*)buf.b)->bufferSize = 0;
    }
    ((Struct_1401c3690_b*)buf.b)->unk20 = 0;

    TESIdleManager_InitLoadedIdles(TESIdleManager_pInstance);
    BGSCameraPathManager_InitLoadedPaths(pCameraPathManager);
    EffectSettingCollection_InitItems();
    TESFaction_CheckFactionReactions();
    unsigned sz = dataHandler->size;  // src: GUESS (medium) list size
    if (sz > 1)
        QuickSortPointerArray_c5400((char*)&dataHandler->races, SortRaceArray, 0, sz - 1);
    pLastLoadedCell = 0;
    BGSLoadGameBuffer_dtor(buf.b);
}

// sub_1401c4cb0  name: TESDataHandler::RegisterBaseArchivesForFile  // src: FO4_PDB (?RegisterBaseArchivesForFile@TESDataHandler@@SAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 11.2)
// sub_1401c4cb0 -- for a plugin file (.ESP/.ESM/.ESL by extension) register its companion archives: split the
// path (sub_140ec10e0), and with an archive-registration listener installed (sub_140ecf240/ecf260), build
// "<name><suffix>" for the two archive suffixes (DAT_142077c90 / DAT_142077c98) and load each archive
// (sub_140ecf2e0) unless its BSFixedString is already in the loaded-archive map (DAT_142077e40).
// EH unwind map: path-part dtors sub_14019aa10, listener dtor sub_1401c6960, BSFixedString dtor sub_140eb1100.
// static
void TESDataHandler::RegisterBaseArchivesForFile(const char* path /* src: GUESS (high) */) {
    SKD_FN(1401c4cb0);
    PathPart name;  // src: GUESS (medium) -- file stem of the plugin path
    PathPart ext;  // src: GUESS (high) -- extension compared against .ESP/.ESM/.ESL
    SplitPathExtension(path, &name, &ext);
    if (_stricmp(ext.c_str(), ".ESP") && _stricmp(ext.c_str(), ".ESM") && _stricmp(ext.c_str(), ".ESL")) return;
    Listener_1401c4cb0 listener;  // src: GUESS (medium) -- archive-registration listener
    sub_140ecf240(&listener);
    char buf[0x104];  // src: GUESS (medium) -- archive file name being built
    ((void* (*)(void*, int, unsigned long long))crt_memset)(buf, 0, 0x104);
    crt_sprintf_s_18990(buf, 0x104, "%s%s", name.c_str(), g_pszBsa);
    FixedString s(buf);  // src: GUESS (medium) -- BSFixedString of the first archive name
    if (!loaded(s)) BSResource_RegisterArchive(buf, 0, 0);
    crt_sprintf_s_18990(buf, 0x104, "%s%s", name.c_str(), g_pszTexturesBsa);
    BSFixedString_write(&s, buf);
    if (!loaded(s)) BSResource_RegisterArchive(buf, 0, 0);
}

// sub_1401c5050  name: TESDataHandler::IsFormIDInUse  // src: FO4_PDB (?IsFormIDInUse@TESDataHandler@@IEAA_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.5)
// sub_1401c5050: returns 1 if sub_1401e5860(key) is non-null or sub_140618130(global, key) is nonzero; else 0.
char TESDataHandler::IsFormIDInUse(unsigned int formID /* src: GUESS (medium) */) {
    SKD_FN(1401c5050);
    s64 unusedArg /* src: GUESS (low) */ = (s64)this;
    // TESForm::LookupByID(formID) first
    if (TESForm_GetFormByNumericID(formID))
        return 1;
    // BGSSaveLoadGame::IsFormIDInUse(global, formID) fallback check
    char isInUse = ((char (*)(void*, unsigned int))BGSSaveLoadGame_IsFormIDInUse)(pSaveLoadGame, formID);  // src: GUESS (low)
    if (isInUse)
        return 1;
    return isInUse;  // src: GUESS (low)
}

// sub_14031edf0  name: TESDataHandler::ForEachMatch  // src: GUESS (confidence: low) (walks per-slot list, hashes keys, calls sub_14031ef90 on matches)
long long TESDataHandler::ForEachMatch(unsigned char slotIndex /* src: GUESS (medium) */, s64* ctx /* src: GUESS (low) */) {
    SKD_FN(14031edf0);
    char* table /* src: GUESS (medium) */ = (char*)this;
    // Each slot is 0x18 bytes: list begin at +0x10, count at +0x20.
    Struct_14031edf0_slot* slot = (Struct_14031edf0_slot*)&((Struct_g_TESDataHandler_el*)table)[(unsigned long long)slotIndex];  // src: GUESS (medium)
    long long* cursor;  // src: GUESS (medium)
    long long endPtr;  // src: GUESS (medium)
    long long node, chainNode, bucketEntry, nextNode, chainTail, matchNode, nodeNext, matchHead;  // src: GUESS (low)
    long long nodeKey;  // src: GUESS (low)
    Struct_14031edf0_bucketWalk* bucketWalk;  // src: GUESS (low)
    Opaque_14031edf0_matchWalk* matchWalk;  // src: GUESS (low)
    Struct_14031edf0_matchEntry* matchEntry;  // src: GUESS (low)
    long long bucketArr;  // src: GUESS (low)
    Struct_14031edf0_ctxHead* ctxHead;  // src: GUESS (low)
    long long matchValue;  // src: GUESS (low)
    unsigned hashA;  // src: GUESS (low)
    unsigned hashB;  // src: GUESS (low)
    char flag;  // src: GUESS (low)
    long long keyTmp, valTmp;  // src: GUESS (low)
    if (slot->count)
        cursor = (long long*)slot->entries;
    else
        cursor = 0;
LABEL_4:
    // Visit each entry in the slot list; keys with a chain are checked against the context hash table.
    for (;;) {
        unsigned long long count = slot->count;  // src: GUESS (medium)
        endPtr = (unsigned)count ? (long long)slot->entries + 8 * count : 0;
        if (cursor == (long long*)endPtr)
            return endPtr;  // src: GUESS (low)
        node = *cursor;
        nodeKey = node;
        chainNode = (long long)((BGSMaterialType*)node)->parentType;
        if (chainNode) {
            ctxHead = (Struct_14031edf0_ctxHead*)*ctx;
            BSCRC32_CRC_8Bytes(&hashA, node);
            bucketArr = ctxHead->entries;
            if (bucketArr && (bucketWalk = &((Struct_14031edf0_bucketWalk*)bucketArr)[(hashA & (unsigned long long)(ctxHead->capacity - 1))], bucketWalk->next)) {
                while (bucketWalk->key != node) {
                    bucketWalk = (Struct_14031edf0_bucketWalk*)bucketWalk->next;
                    if ((long long*)bucketWalk == (long long*)ctxHead->sentinel)
                        goto LABEL_13;
                }
            } else {
            LABEL_13:
                for (;;) {
                    bucketEntry = *ctx;
                    BSCRC32_CRC_8Bytes(&hashB, chainNode);
                    ctxHead = (Struct_14031edf0_ctxHead*)((Struct_14031edf0_bucketEntry*)bucketEntry)->entries;
                    if (ctxHead) {
                        matchEntry = &((Struct_14031edf0_matchEntry*)ctxHead)[(hashB & (unsigned long long)(((Struct_14031edf0_bucketEntry*)bucketEntry)->capacity - 1))];
                        if (matchEntry->next)
                            break;
                    }
                LABEL_17:
                    chainNode = ((Struct_14031edf0_chainNode*)chainNode)->parentType;
                    if (!chainNode) {
                        ++cursor;
                        goto LABEL_4;
                    }
                }
                while (matchEntry->key != chainNode) {
                    matchEntry = (Struct_14031edf0_matchEntry*)matchEntry->next;
                    if ((long long*)matchEntry == (long long*)((Struct_14031edf0_bucketEntry*)bucketEntry)->sentinel)
                        goto LABEL_17;
                }
                matchValue = matchEntry->matchValue;
                valTmp = matchValue;
                if (matchValue) {
                    BSTScatterTable_Insert_1ef90((void*)(*ctx + 8), &nodeKey, &valTmp, &flag);
                    nodeNext = (long long)((BGSMaterialType*)node)->parentType;
                    nodeKey = nodeNext;
                    if (nodeNext) {
                        matchHead = nodeNext;
                        do {
                            if (matchHead == chainNode)
                                break;
                            BSTScatterTable_Insert_1ef90((void*)(*ctx + 8), &nodeKey, &valTmp, &flag);
                            matchHead = ((Struct_14031edf0_chainNode*)nodeNext)->parentType;
                            nodeKey = matchHead;
                            nodeNext = matchHead;
                        } while (matchHead);
                    }
                }
            }
        }
        ++cursor;
    }
}

// sub_1403dc110  name: TESDataHandler::ResumeWorldSpaceRefSearch  // src: GUESS (confidence: medium) (walks the world spaces of the data handler's form arrays and runs the reference check of 1403dbb10 / 1403dbec0 on each)
// Continues a search for references through all forms of one type (world spaces): for each it checks the references that
// can move, then the fixed ones. The search stops when a check says so, and can go on later where it stopped.
void TESDataHandler::TESDataHandler_ResumeWorldSpaceRefSearch(unsigned char formType, void* search__p) {
    SKD_FN(1403dc110);
    const FormArrays* forms = (const FormArrays*)this;
    RefSearch* search = (RefSearch*)search__p;
    const WorldSpaceArray* worlds = &forms->arrays[formType];
    for (TESWorldSpace** world = worlds->Begin(); world != worlds->End(); ++world) {
        if (!search->resumed && (!search->resumeWorld || search->resumeWorld == *world))
            search->resumed = true;
        if (search->resumed)
            SearchWorld(search, *world);
        if (search->result != kContinueSearch)
            return;
    }
}

// sub_1403dc300  name: TESDataHandler::ProcessFormBucketWithTimeBudget  // src: GUESS (confidence: medium) (iterates a bucket array, calls AppendUniqueNPCRecords per form, saves a resume item when the GetPerf)
// sub_1403dc300: processes bucket forms via sub_1403dd210 with time-budget interruption
void TESDataHandler::TESDataHandler_ProcessFormBucketWithTimeBudget(unsigned char bucketIndex /* src: GUESS (medium) */, void* ctxSlots__p) {
    SKD_FN(1403dc300);
    char* bucketArray /* src: GUESS (medium) */ = (char*)this;
    Struct_1403dc300_ctxSlots* ctxSlots /* src: GUESS (medium) */ = (Struct_1403dc300_ctxSlots*)ctxSlots__p;
    Struct_1403dc300_bucket* bucket = (Struct_1403dc300_bucket*)&((Struct_g_TESDataHandler_el*)bucketArray)[(size_t)bucketIndex];  // src: GUESS (medium)
    unsigned int count = bucket->count;  // src: GUESS (medium)
    char** it = count ? (char**)bucket->forms : nullptr;  // src: GUESS (medium)

    for (;;) {
        char** end = count ? ((char**)bucket->forms + count) : nullptr;  // src: GUESS (medium)
        if (it == end)
            return;

        TESForm* item = (TESForm*)(*it);  // src: GUESS (medium)
        int cont = 1;  // src: GUESS (medium)
        Struct_1403dc300_state* state = ctxSlots->state;  // src: GUESS (medium)
        char* resumeItem = (char*)state->resumeForm;  // src: GUESS (medium)
        if (resumeItem) {
            // Resume point saved by an earlier interrupted pass: clear it once reached.
            if (resumeItem == (char*)item)
                state->resumeForm = nullptr;
        } else if ((item->formFlags & 0x20) == 0) {
            ContextData ctx(((char*)&state->searchData), (char*)ctxSlots->firstParameter, (char*)ctxSlots->secondParameter, (char*)item);  // src: GUESS (medium)
            FindUnloadedUniqueNPCRefsForAliasVisitor_call((BGSLocation*)item, &ctx);
            Struct_1403dc300_timer* timer = ctxSlots->timer;  // src: GUESS (medium)
            // Time budget exceeded: remember this item and stop the pass.
            if (timer && BSPrecisionTimer_GetTimer() - timer->startTime > timer->timeBudget) {
                ctxSlots->state->resumeForm = item;  // src: GUESS (confidence: low) (read off the code: member Struct_1403dc300_state)
                cont = 0;
            }
        }

        if (cont == 1) {
            ++it;
            count = bucket->count;
        } else {
            count = bucket->count;
            it = count ? ((char**)bucket->forms + count) : nullptr;
        }
    }
}

// sub_1403dc700  name: TESDataHandler::MatchContainerEntries  // src: GUESS (confidence: low) (scans a 0x18-byte table of pointer-sized records, matches item form types and flags, returns end cur)
// sub_1403dc700: scan 0x18-byte table entry a2 of a1, match 8-byte item records against a3's state, return end cursor.
long long TESDataHandler::MatchContainerEntries(unsigned char entryIndex /* src: GUESS (high) */, void* matchState__p) {
    SKD_FN(1403dc700);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Struct_1403dc700_matchState* matchState /* src: GUESS (low) */ = (Struct_1403dc700_matchState*)matchState__p;
    Struct_1403dc700_matchState* savedMatchState;  // src: GUESS (medium)
    Struct_1403dc700_tableEntry* tableEntry;  // src: GUESS (medium)
    unsigned entryCount;  // src: GUESS (medium)
    char* cursor;  // src: GUESS (medium)
    char* endCursor;  // src: GUESS (medium)
    Struct_1403dc700_formRecord* formRecord;  // src: GUESS (medium)
    Struct_1403dc700_matchRecord* matchRecord;  // src: GUESS (medium)
    unsigned itemIndex;  // src: GUESS (medium)
    bool keepMatching;  // src: GUESS (medium)
    unsigned recordItemCount;  // src: GUESS (medium)
    s64 byteOffset;  // src: GUESS (medium)
    Struct_1403dc700_item* item;  // src: GUESS (medium)
    Struct_1403dc700_slot* slot;  // src: GUESS (medium)
    unsigned long long expectedKey;  // src: GUESS (medium)
    unsigned char matchFlag;  // src: GUESS (medium)

    savedMatchState = matchState;
    tableEntry = (Struct_1403dc700_tableEntry*)&((Struct_g_TESDataHandler_el*)self)[entryIndex];
    entryCount = tableEntry->entryCount;
    if (entryCount)
        cursor = (char*)tableEntry->entries;
    else
        cursor = 0;
    for (;;) {
        endCursor = entryCount ? (char*)&((unsigned long long*)tableEntry->entries)[(unsigned)entryCount] : 0;
        if (cursor == endCursor)
            break;
        formRecord = (Struct_1403dc700_formRecord*)*(char**)cursor;
        matchRecord = (Struct_1403dc700_matchRecord*)matchState->matchRecord;
        itemIndex = 0;
        keepMatching = true;
        recordItemCount = formRecord->slotCount;
        if (recordItemCount) {
            byteOffset = 0;
            do {
                if (!keepMatching)
                    break;
                item = (Struct_1403dc700_item*)matchRecord->item;
                slot = (Struct_1403dc700_slot*)((char*)formRecord->slots + byteOffset);
                expectedKey = (item->kind == 6) ? item->targetKey : 0;
                if (slot->actorBase == expectedKey) {
                    // Only commit the match when the item passes all three checks.
                    if (((item->flags & 0x10) != 0 || !TES_GetDeadCount(g_tes, slot->actorBase)) && ((matchRecord->item->unk1C & 0x80) != 0 || !BGSLocation_IsRefDisabled(slot->formId)) && ((matchRecord->item->unk1C & 0x200) != 0 || !TESQuest_IsFormReserved(slot->formId))) {
                        *(unsigned int*)matchRecord->result = slot->formId;
                        matchRecord->result->unk18 = slot->unk10;
                    }
                    matchRecord->matchFlag = 1;
                    matchFlag = 1;
                } else {
                    matchFlag = matchRecord->matchFlag;
                }
                keepMatching = (matchFlag == 0);
                ++itemIndex;
                byteOffset += 0x18;
            } while (itemIndex < recordItemCount);
            matchState = savedMatchState;
        }
        if (*(char*)&matchState->matchRecord->unk10) {
            matchState->formRecord = formRecord;
            entryCount = tableEntry->entryCount;
            if (entryCount)
                cursor = (char*)&((unsigned long long*)tableEntry->entries)[entryCount];
            else
                cursor = 0;
        } else {
            entryCount = tableEntry->entryCount;
            cursor += 8;
        }
    }
    return (long long)endCursor;
}

// sub_1406b83b0  name: TESDataHandler::FindCrimeWitness  // src: GUESS (confidence: medium) (scans a bucket of '+' type actors with flag bit5, resolves TESNPC::GetUniqueActor, filters via vtbl )
// sub_1406b83b0 -- scan bucket `idx` (0x18-byte records at self; pointer array at rec+0x10, count at rec+0x20) for objects of type '+' with flag bit5 (+0x38);
// for each, if *cur==0 and sub_1401ddf00(obj+0x30, cur[2]) set *cur=obj; cur[1] = sub_1403bf0f0(obj); if that object accepts (vtbl[0xf9](cur[2])) set *cur = obj
// and restart the scan; else clear cur[1] and continue.
void TESDataHandler::FindCrimeWitness(unsigned char idx, void* cur__p) {
    SKD_FN(1406b83b0);
    long long self = (long long)this;
    Struct_1406b83b0_cur* cur = (Struct_1406b83b0_cur*)cur__p;
    long long* nullPtr = 0;  // src: GUESS (high) null constant used as sentinel
    Struct_1406b83b0_bucket* bucket = (Struct_1406b83b0_bucket*)(self + (unsigned long long)idx * 0x18);  // src: GUESS (medium) 0x18-byte bucket record
    unsigned count = *(unsigned*)(self + 0x20 + (unsigned long long)idx * 0x18);  // src: GUESS (high) record count at +0x20
    unsigned long long remaining = count;  // src: GUESS (medium) loop counter reloaded from count
    long long* cursor = nullPtr;  // src: GUESS (medium) walks the pointer array
    long long* end;  // src: GUESS (medium) one past the last pointer
    Struct_1406b83b0_candidate* candidate;  // src: GUESS (medium) object with type '+' and flag bit5
    long long* uniqueActor;  // src: GUESS (medium) result of sub_1403bf0f0(candidate)
    if (count != 0) cursor = (long long*)bucket->forms;
    do {
        for (;;) {
            end = nullPtr;
            if ((int)remaining != 0) end = (long long*)((long long)bucket->forms + remaining * 8);
            if (cursor == end) return;
            candidate = (Struct_1406b83b0_candidate*)nullPtr;
            if (*(char*)(*cursor + 0x1a) == '+') candidate = (Struct_1406b83b0_candidate*)*cursor;
            if (candidate != 0 && ((candidate->actorFlags >> 5) & 1) != 0) break;
        next:
            remaining = bucket->formCount;
            cursor = cursor + 1;
        }
        if (cur->witnessBase == 0 && sub_1401ddf00((TESActorBaseData*)((long long*)candidate + 6), (TESFaction*)cur->crimeFaction) != 0) cur->witnessBase = (long long)candidate;
        uniqueActor = (long long*)TESNPC_GetUniqueActor(candidate);
        cur->uniqueActor = (long long)uniqueActor;
        if (uniqueActor == 0 || ((Actor*)uniqueActor)->IsInFaction((TESFaction*)cur->crimeFaction) == 0) {
            cur->uniqueActor = 0;
            goto next;
        }
        cur->witnessBase = (long long)candidate;
        remaining = bucket->formCount;
        cursor = nullPtr;
        if (bucket->formCount != 0) cursor = (long long*)((long long)bucket->forms + remaining * 8);
    } while (true);
}

// sub_14094c5d0  name: TESDataHandler::CollectLiveRecords  // src: GUESS (confidence: low) (walks record array, filters by live flag or Main::resetGame, pushes survivors into sink arrays via R)
// Walks the record list at a1 + 0x18*a2 (+0x10 data, +0x20 count); for each live entry pushes it
// onto the scrap array at a3+0x10 (and counters a3+8 / a3+0x20) and the heap array at a3+0x18.
void TESDataHandler::CollectLiveRecords(unsigned char index /* src: GUESS (medium) */, void* sink__p) {
    SKD_FN(14094c5d0);
    char* recs /* src: GUESS (medium) */ = (char*)this;
    Struct_14094c5d0_sink* sink /* src: GUESS (medium) */ = (Struct_14094c5d0_sink*)sink__p;
    Struct_14094c5d0_rec* rec = (Struct_14094c5d0_rec*)&((Struct_g_TESDataHandler_el*)recs)[(unsigned long long)index];  // src: GUESS (medium) record slot
    char** it = rec->formCount ? (char**)rec->forms : 0;  // src: GUESS (medium) cursor
    for (;;) {
        unsigned n = rec->formCount;  // src: GUESS (medium) entry count
        char** end = n ? (char**)(&((unsigned long long*)rec->forms)[n]) : 0;  // src: GUESS (medium) end cursor
        if (it == end)
            break;
        Struct_14094c5d0_entry* entry = (Struct_14094c5d0_entry*)*it;  // src: GUESS (medium) current record
        bool live;  // src: GUESS (high)
        Main* gameMain = appMain;  // src: GUESS (medium) global Main instance
        if (*(char*)&gameMain->resetGame)
            live = ((entry->formFlags >> 10) & 1) != 0;
        else
            live = TESLoadScreen_CanDisplay((char*)entry) != 0;
        if (live) {
            if (TESLoadScreen_IsDefaultLoadScreen((char*)entry)) {
                char* entryData = entry->entryData;  // src: GUESS (low)
                if (entryData && *(void**)entryData) {
                    Struct_14094c5d0_scrapArr* scrapArr = (Struct_14094c5d0_scrapArr*)sink->scrapArr;  // src: GUESS (medium) scrap array
                    Functor functor;  // src: GUESS (medium) allocator functor
                    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    functor.owner = scrapArr;
                    unsigned scrapIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&((Struct_14094c5d0_scrapArr_2*)scrapArr)->count, &functor, scrapArr->capacity, 8);  // src: GUESS (medium) slot index
                    *(void* volatile*)&functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (scrapIdx != 0xFFFFFFFFu)
                        ((char**)scrapArr->entries)[scrapIdx] = (char*)entry;
                }
            } else {
                ++*(unsigned int*)sink->totalCount;
                char* entryData = entry->entryData;  // src: GUESS (low)
                if (entryData && *(void**)entryData) {
                    Struct_14094c5d0_scrapArr* scrapArr = (Struct_14094c5d0_scrapArr*)sink->scrapArr;  // src: GUESS (medium) scrap array
                    Functor functor;  // src: GUESS (medium) allocator functor
                    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    functor.owner = scrapArr;
                    unsigned scrapIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&((Struct_14094c5d0_scrapArr_2*)scrapArr)->count, &functor, scrapArr->capacity, 8);  // src: GUESS (medium) slot index
                    *(void* volatile*)&functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (scrapIdx != 0xFFFFFFFFu)
                        ((char**)scrapArr->entries)[scrapIdx] = (char*)entry;
                    ++sink->listedCount;
                }
            }
            Struct_14094c5d0_heapArr* heapArr = (Struct_14094c5d0_heapArr*)sink->heapArr;  // src: GUESS (medium) heap array
            Functor heapFunctor;  // src: GUESS (medium) allocator functor
            heapFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            heapFunctor.owner = heapArr;
            unsigned heapIdx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&heapArr->count, &heapFunctor, heapArr->capacity, 8);  // src: GUESS (medium) slot index
            heapFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (heapIdx != 0xFFFFFFFFu)
                ((char**)heapArr->entries)[heapIdx] = (char*)entry;
        }
        ++it;
    }
}
