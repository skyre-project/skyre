// BGSWaterCollisionManager__BGSWaterUpdateI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager__BGSWaterUpdateI.h
#include "types/hkMemoryAllocator.h"
#include "types/ahkpWorld.h"
#include "types/NiRefObject.h"
#include "types/hkpWorldObject.h"
#include "types/hkpCdBody.h"
#include "types/Struct_140fcca40.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include <windows.h>
#include <intrin.h>
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/bhkCharacterController.h"
#include "types/bhkWorldObject.h"
#include "types/hkpCollidable.h"
#include "types/hkpEntity.h"
#include "skd_ints.h"
#include "types/hkpCollisionInput.h"
#include "types/bhkRefObject.h"
#include "types/hkpWorld.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_NodeRelease_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NodeRelease_node {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140525280_shapeArray_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140525280_shapeArray_el {
    char* collidable;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140524ee0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524ee0_entry {
    unsigned char _pad_0[0x20];
    unsigned int refHandle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140524ee0_entry) == 0x24, "Struct_140524ee0_entry layout");
}

namespace {
// Struct_140525740_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525740_obj {
    unsigned char _pad_0[0x20];
    unsigned int refHandle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140525740_obj) == 0x24, "Struct_140525740_obj layout");
}

namespace {
// Struct_140524ee0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524ee0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140524ee0_unk20) == 0x10, "Struct_140524ee0_unk20 layout");
}

namespace {
// Struct_140524ee0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524ee0_node {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140524ee0_node) == 0x30, "Struct_140524ee0_node layout");
}

namespace {
// Struct_140525040_curNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525040_curNode {
    unsigned char _pad_0[0x28];
    char* nextNode;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140525040_curNode) == 0x30, "Struct_140525040_curNode layout");
}

namespace {
// Struct_140525b10_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525b10_record {
    unsigned char _pad_0[0x18];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140525b10_record) == 0x20, "Struct_140525b10_record layout");
}

namespace {
struct Struct_140525b10_globalSub;
}
namespace {
// Struct_140525b10_qword_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525b10_qword_143230778 {
    unsigned char _pad_0[0x68];
    Struct_140525b10_globalSub* waterState;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140525b10_qword_143230778) == 0x70, "Struct_140525b10_qword_143230778 layout");
}

namespace {
// Struct_140525b10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525b10_node {
    unsigned char _pad_0[0x18];
    Struct_140525b10_node* parent;       // 18  src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140525b10_node) == 0x30, "Struct_140525b10_node layout");
}

namespace {
struct Struct_140527440_node;
}
namespace {
// Struct_140527440_prim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527440_prim {
    unsigned char _pad_0[0x18];
    Struct_140527440_node* world;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140527440_prim) == 0x20, "Struct_140527440_prim layout");
}
struct ImageSpaceManager;
struct PlayerCharacter;
struct TESWaterSystem;

namespace {
// Struct_140525b10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525b10_slot {
    unsigned char _pad_0[0x8];
    void* payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140525b10_slot) == 0x10, "Struct_140525b10_slot layout");
}

namespace {
struct Struct_140524ee0_inner;
struct Struct_140524ee0_inner;
struct Struct_140525b10_globalSub;
struct Struct_140527440_inner;
}

// Opaque_140525280_collidable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525280_collidable;

// Opaque_140525b10_notifyArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525b10_notifyArg;

// Opaque_140525b10_notifyMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525b10_notifyMgr;

// Opaque_140525b10_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140525b10_payload;

namespace {
// Struct_140524ee0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524ee0_inner {
    unsigned char _pad_0[0x18];
    char* waterType;                        // 18  src: GUESS (low)
    unsigned int waterHeight;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140524ee0_inner) == 0x28, "Struct_140524ee0_inner layout");
}

namespace {
// Struct_140524ee0_smartObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140524ee0_smartObj {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (medium)
    int handleRefCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x3C];
    Struct_140524ee0_inner* loadedData;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140524ee0_smartObj) == 0x70, "Struct_140524ee0_smartObj layout");
}

namespace {
// Struct_140525280_unk30Val_unk240: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140525280_unk30Val::unk240; class not known)
struct Struct_140525280_unk30Val_unk240 {
    unsigned char _pad_0[0x20];
    unsigned char data[0x8];  // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESImageSpace::Data)
};
static_assert(sizeof(Struct_140525280_unk30Val_unk240) == 0x28, "Struct_140525280_unk30Val_unk240 layout");
}

namespace {
// Struct_140525280_unk30Val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525280_unk30Val {
    unsigned char _pad_0[0x240];
    Struct_140525280_unk30Val_unk240* imageSpace;  // 240  // src: FO4_PDB (confidence: medium) (TESWaterForm::pImageSpace)
};
static_assert(sizeof(Struct_140525280_unk30Val) == 0x248, "Struct_140525280_unk30Val layout");
}

namespace {
// Struct_140525740_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525740_resolved {
    unsigned char _pad_0[0x68];
    Struct_140524ee0_inner* loadedData;  // 68  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140525740_resolved) == 0x70, "Struct_140525740_resolved layout");
}

namespace {
// Struct_1405257f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405257f0_v10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1405257f0_v10) == 0x20, "Struct_1405257f0_v10 layout");
}

namespace {
// Struct_140525b10_globalSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525b10_globalSub {
    unsigned char _pad_0[0x18];
    unsigned long long waterObject;           // 18  src: GUESS (low)
    int waterHeight;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140525b10_globalSub) == 0x28, "Struct_140525b10_globalSub layout");
}

namespace {
// Struct_140525b10_globals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140525b10_globals {
    unsigned char _pad_0[0x68];
    Struct_140525b10_globalSub* waterState;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140525b10_globals) == 0x70, "Struct_140525b10_globals layout");
}

namespace {
// Struct_140527440_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527440_inner {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140527440_inner) == 0x18, "Struct_140527440_inner layout");
}

namespace {
// Struct_140527440_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527440_node {
    unsigned char _pad_0[0x10];
    Struct_140527440_inner* unk10;  // 10
};
static_assert(sizeof(Struct_140527440_node) == 0x18, "Struct_140527440_node layout");
}

namespace {
// Struct_140524ee0_refObj_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140524ee0_refObj::unk68; class not known)
struct Struct_140524ee0_refObj_unk68 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140524ee0_refObj_unk68) == 0x20, "Struct_140524ee0_refObj_unk68 layout");
}

namespace {
// Struct_140524ee0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140524ee0_refObj {
    unsigned char _pad_0[0x20];
    Struct_140524ee0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    long handleRefCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x3C];
    Struct_140524ee0_refObj_unk68* loadedData;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140524ee0_refObj) == 0x70, "Struct_140524ee0_refObj layout");
}

namespace {
// Struct_1405257f0_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405257f0_v23 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405257f0_v23) == 0x20, "Struct_1405257f0_v23 layout");
}

namespace {
// Struct_1405257f0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405257f0_v9 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x140];
    char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_1405257f0_v9) == 0x168, "Struct_1405257f0_v9 layout");
}

namespace {
// Struct_140525280_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140525280_entry {
    int capacityBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* shapeArray;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int shapeCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned refHandle;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140525280_entry) == 0x28, "Struct_140525280_entry layout");
}
extern "C" char vtbl_141827600[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_AddToList(BGSWaterCollisionManager__BGSWaterUpdateI* node);  // 140525240
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_dtor(BGSWaterCollisionManager__BGSWaterUpdateI*);  // 140524ee0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141827600[];
extern "C" void* DAT_143203ff8;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned int sub_1402f5930(char* obj /* src: GUESS (low) */);
extern "C" unsigned long long Actor_GetCharController(char* actor /* src: GUESS (medium) */);  // 140675310
extern "C" unsigned int hkpCharacterContext_getState(char* ctrlState /* src: GUESS (low) */);  // 140b97880
extern "C" void TESObjectREFR_SetUnderwater(TESObjectREFR* target /* src: GUESS (low) */, unsigned int flag /* src: GUESS (low) */);  // 1402f5950
extern "C" void BGSWaterCollisionManager_ApplyCurrent(float dt, TESObjectREFR* ref, char* collidable, Struct_140fcca40* callbackCtx);  // 140526fb0
namespace {
struct NodeRelease {
    char* node;  // src: GUESS (medium)
    ~NodeRelease() {
        if (node) {
            char* rc = (char*)&((Struct_NodeRelease_node*)node)->unk20[0];  // src: GUESS (medium)
            if ((_InterlockedExchangeAdd((volatile long*)&((Struct_NodeRelease_node*)node)->unk28[0], -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
}
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) (refcounted object to release on scope exit)
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);
            if (((unsigned)(old - 1) & 0x3FFu) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void TESWaterSystem_SetCurrentWaterType(void* a, void* b);  // 14052c660
extern "C" char sub_140527260(void* node, unsigned* key);
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(void* form);  // 140404740
extern "C" void sub_140527b60(void* node, void* form);
extern "C" void ImageSpaceManager_SetUnderwaterBaseData(void* a, void* b);  // 1414eeb10
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
extern "C" unsigned char BGSWaterCollisionManager_FindByBodyId(void* rec, void* key);  // 140527270
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, unsigned dst, unsigned src, unsigned count, unsigned elemSize);  // 140ce0980
extern "C" void TESWaterSystem_SetUnderwaterVariables(void* obj, int a, float b);  // 14052d3a0
extern "C" void TaskQueueInterface_QueueUpdateActorInWater(void* mgr, void* a, int b);  // 140669590
extern "C" void ReleaseRefObjArray(void* rec);  // 1405278b0
extern "C" void bhkWorldObject_SetUnderwater(bhkWorldObject* a, int b, void* c);  // 141048380
extern "C" void* qword_1421a05e8;
extern "C" char* qword_143230778;
extern "C" void* DAT_143242650;
extern "C" const float DAT_1417ed6a8;
namespace {
// Struct_1405254b0_hkObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405254b0_hkObj_2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405254b0_hkObj_2) == 0x28, "Struct_1405254b0_hkObj_2 layout");
}
namespace {
// Struct_1405254b0_hkObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405254b0_hkObj {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405254b0_hkObj) == 0x18, "Struct_1405254b0_hkObj layout");
}
namespace {
struct ScrapArray {  // BSScrapArray: retail reads data at +8 and the size at +0x18 (rsp+0x28 / rsp+0x38)
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
    char tail[8];  // +0x20: ctor sub_140527820 writes the byte at +0x21 (retail object 0x28)

    __forceinline ScrapArray(unsigned int cap);
    __forceinline ~ScrapArray();
};
}
extern "C" char vtbl_141867f78[];
extern "C" void* DAT_1420bce00;
extern "C" unsigned char BGSWaterCollisionManager_BGSWaterUpdateI_Add(BGSWaterCollisionManager__BGSWaterUpdateI* self, char* collidablePointer);  // 1405257f0
extern "C" unsigned char BGSWaterCollisionManager_BGSWaterUpdateI_Remove(BGSWaterCollisionManager__BGSWaterUpdateI* self, char* entry);  // 140525b10
extern "C" void sub_1405276f0(void* a1, void* a2);
extern "C" void BSScrapArray_ctor_27820(void* self, unsigned int count, void* flag);  // 140527820
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkpWorld_getPenetrations(hkpWorld* self, char* a2, hkpCollisionInput* cdInput, void* a4);  // 140b5a960
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
namespace {

struct CdPairEntry {
    void* a;
    void* b;
    char* body;
    void* d;
};

struct TempCollector {
    void* vftable;
    unsigned char earlyOut;
    char pad09[7];
    CdPairEntry* data;
    int size;
    int capacityAndFlags;
    CdPairEntry inplaceStorage[16];

    __forceinline TempCollector() {
        vftable = vtbl_141867f78;
        data = inplaceStorage;
        capacityAndFlags = 0x80000010;
        size = 0;
        earlyOut = 0;
    }

    __forceinline ~TempCollector() {
        vftable = vtbl_141867f78;
        size = 0;
        if (capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)&hkContainerTempAllocator_s_alloc)->bufFree((void*)data, (capacityAndFlags & 0x3FFFFFFF) << 5);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct WorldLockGuard {
    char* world;
    int pad;

    __forceinline WorldLockGuard(char* w) : world(w), pad(0) {
        char* lock = (char*)((ahkpWorld*)w)->userData;
        if (lock)
            bhkWorld_LockForRead(lock);
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

__forceinline ScrapArray::ScrapArray(unsigned int cap) {
    BSScrapArray_ctor_27820(this, cap, 0);
}

__forceinline ScrapArray::~ScrapArray() {
    if (data) {
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&size);
}

static_assert(offsetof(ScrapArray, size) == 0x18, "retail size slot");

}
namespace {
// Struct_140525090_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140525090_node {
    unsigned char _pad_0[0x8];
    unsigned int flags;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x1C];
    char* next;  // 28  src: GUESS (low) (field of BGSWaterCollisionManager__BGSWaterUpdateI)
};
static_assert(sizeof(Struct_140525090_node) == 0x30, "Struct_140525090_node layout");
}

// sub_1402f7af0  name: BGSWaterCollisionManager::BGSWaterCollisionManager  // src: GUESS (confidence: medium) (sets vtable, zeroes flags and member arrays, registers self in water list; called from waterfall pha)
// sub_1402f7af0: BGSWaterUpdateI-style constructor: vtable vtbl_141827600, flags (+8) = 0, members at +0x10 and +0x20
// (BSTArrayBase-style inits), +0x28/+0x30/+0x38 = 0, then registers in the water list via sub_140525240. Returns this.
BGSWaterCollisionManager__BGSWaterUpdateI* BGSWaterCollisionManager__BGSWaterUpdateI::BGSWaterCollisionManager() {
    SKD_FN(1402f7af0);
    (*(void**)this) = vtbl_141827600;
    this->updateFlags = 0;
    BSTArrayHeapAllocator_ctor((char*)&this->collisionEntries);
    BSTArrayBase_ctor((char*)&this->collisionEntries.size);
    this->next = 0;
    this->waterType = nullptr;
    this->currentActions = nullptr;
    BGSWaterCollisionManager_BGSWaterUpdateI_AddToList(this);
    return this;
}

// sub_1402f8e60  name: BGSWaterCollisionManager::BGSWaterUpdateI::`scalar deleting destructor'  // src: FO4_PDB (BGSWaterCollisionManager::BGSWaterUpdateI::`scalar deleting destructor', vtable sim 0.74)
// sub_1402f8e60: call sub_140524ee0; if (flags & 1) sub_1415a743c(obj, 0x40); return obj.
BGSWaterCollisionManager__BGSWaterUpdateI* BGSWaterCollisionManager__BGSWaterUpdateI::Destruct_1402f8e60(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f8e60);
    BGSWaterCollisionManager_BGSWaterUpdateI_dtor(this);
    // bit 0 of flags requests the 0x40 follow-up call on this
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140524ee0  name: BGSWaterCollisionManager::BGSWaterUpdateI::~BGSWaterUpdateI  // src: FO4_PDB (??1BGSWaterUpdateI@BGSWaterCollisionManager@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 14.3)
// BGSWaterUpdateI-like dtor: vtable set, per-entry release, global list unlink, member teardown.
void BGSWaterCollisionManager__BGSWaterUpdateI::Destruct_140524ee0() {
    SKD_FN(140524ee0);
    unsigned index;  // src: GUESS (medium) loop index over the entry array
    Struct_140524ee0_entry* entry;  // src: GUESS (medium) current entry, holds a smart pointer at +0x20
    Struct_140524ee0_refObj* refObj;  // src: GUESS (medium) resolved object whose refcount is dropped
    Struct_140524ee0_inner* inner;  // src: GUESS (low)
    Struct_140524ee0_smartObj* smartObj;  // src: GUESS (low) out-param of GetSmartPointer
    Struct_140524ee0_node* node;  // src: GUESS (medium) walks the global list
    Struct_140524ee0_node* prev;  // src: GUESS (medium) previous node while unlinking

    *(void**)this = BGSWaterCollisionManager_BGSWaterUpdateI_vftable;
    for (index = 0; index < this->collisionEntries.size; ++index) {
        entry = (Struct_140524ee0_entry*)((char**)(*(void**)&this->collisionEntries))[index];
        smartObj = 0;
        // resolve the smart pointer held by this entry
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&entry->refHandle, (char**)&smartObj);
        refObj = (Struct_140524ee0_refObj*)smartObj;
        if (refObj) {
            inner = (Struct_140524ee0_inner*)refObj->loadedData;
            if (inner) {
                inner->waterHeight = 0xFF7FFFFF;
                refObj->loadedData->unk18 = 0;
            }
        }
        if (refObj) {
            // drop one reference; destroy when the count reaches zero
            long old = _InterlockedExchangeAdd(&refObj->handleRefCount, -1);  // src: GUESS (medium) previous refcount
            if ((((unsigned)(old - 1)) & 0x3FF) == 0)
                ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
        }
    }
    node = (Struct_140524ee0_node*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead;
    prev = 0;
    if (node) {
        // unlink this from the global list
        while (node != (void*)this) {
            prev = node;
            node = (Struct_140524ee0_node*)node->next;
            if (!node)
                goto LABEL_17;
        }
        if (prev)
            prev->next = (void*)this->next;
        else
            BGSWaterCollisionManager_BGSWaterUpdateI_pHead = (void*)this->next;
        *(void**)&this->next = 0;
    }
LABEL_17:
    if (*(void**)&this->collisionEntries) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->collisionEntries);
        this->collisionEntries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}

// sub_140525010  name: BGSWaterCollisionManager::BGSWaterUpdateI::SetDisabled  // src: LE_MAP (?SetDisabled@BGSWaterUpdateI@BGSWaterCollisionManager@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140525010: set/clear bit 0 of flags at +8; when set, tail-call vfunc[5].
void BGSWaterCollisionManager__BGSWaterUpdateI::SetDisabledInternal(char set /* src: GUESS (medium) */) {
    SKD_FN(140525010);
    unsigned flags = this->updateFlags;  // src: GUESS (high)
    if (set) {
        this->updateFlags = flags | 1;
        this->ResetPendingWaterUpdates();
    } else {
        this->updateFlags = flags & 0xFFFFFFFEu;
    }
}

// sub_140525040  name: BGSWaterCollisionManager::RemoveNodeFromList  // src: GUESS (confidence: medium) (walks global list head at DAT_143203ff8 via +0x28 links, unlinks matching node, clears its next poin)
// sub_140525040: unlink node from the singly-linked list headed at DAT_143203ff8 (next at +0x28).
void BGSWaterCollisionManager__BGSWaterUpdateI::RemoveNodeFromList() {
    SKD_FN(140525040);
    Struct_140525040_curNode* prevNode = 0;  // src: GUESS (high)
    for (Struct_140525040_curNode* curNode = (Struct_140525040_curNode*)(*(char**)&BGSWaterCollisionManager_BGSWaterUpdateI_pHead); curNode; curNode = (Struct_140525040_curNode*)curNode->nextNode) {  // src: GUESS (high)
        if ((char*)curNode == (char*)this) {
            char* nextNode = (char*)this->next;  // src: GUESS (high)
            // Splice the matched node out: patch the predecessor or the list head.
            if (prevNode)
                prevNode->nextNode = nextNode;
            else
                BGSWaterCollisionManager_BGSWaterUpdateI_pHead = nextNode;
            *(char**)&this->next = 0;
            return;
        }
        prevNode = curNode;
    }
}

// sub_140525240  name: BGSWaterCollisionManager::BGSWaterUpdateI::AddToList  // src: FO4_PDB (?AddToList@BGSWaterUpdateI@BGSWaterCollisionManager@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.9 above the next one)
// sub_140525240: push node onto the head of the list at DAT_143203ff8 (next at +0x28) unless already present.
void BGSWaterCollisionManager__BGSWaterUpdateI::RegisterCollisionNode() {
    SKD_FN(140525240);
    // Walk the list first so a node is never linked in twice.
    for (Struct_140525040_curNode* cur = (Struct_140525040_curNode*)(*(char**)&BGSWaterCollisionManager_BGSWaterUpdateI_pHead); cur; cur = (Struct_140525040_curNode*)cur->nextNode) {  // src: GUESS (medium)
        if ((char*)cur == (char*)this)
            return;
    }
    *(char**)&this->next = ((char*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead);
    BGSWaterCollisionManager_BGSWaterUpdateI_pHead = this;
}

// sub_140525280  name: BGSWaterCollisionManager::ProcessWaterCollisions  // src: GUESS (confidence: medium) (loops entries, updates ref water level, calls ProcessInWater per shape, sets water flag)
// Walks an object's child entries, updates float fields on matching nodes, and dispatches per-node hooks.
void BGSWaterCollisionManager__BGSWaterUpdateI::ProcessWaterCollisions(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(140525280);
    float levelValue = ((float (*)(char*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)this)->GetWaterHeight)((char*)this);  // src: GUESS (low)
    u64 count = this->collisionEntries.size;  // src: GUESS (medium)
    if (count) {
        u64 entryOffset = 0;  // src: GUESS (medium)
        do {
            char* entryTable = (char*)(*(void**)&this->collisionEntries);  // src: GUESS (low)
            Struct_140525280_entry* entry = (Struct_140525280_entry*)*(char**)(entryTable + entryOffset);  // src: GUESS (medium)
            char* unk30Val = (char*)this->waterType;  // src: GUESS (low)
            unsigned char isWaterUpdate = ((unsigned char (*)(char*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)this)->vf6)((char*)this);  // src: GUESS (low)
            Struct_140fcca40* callbackCtx = (Struct_140fcca40*)this->currentActions;  // src: GUESS (low)
            TESObjectREFR* refRaw = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&entry->refHandle, (char**)&refRaw);
            unsigned char anyHit = 0;  // src: GUESS (medium)
            TESObjectREFR* ref = refRaw;  // src: GUESS (medium)
            NodeRelease nodeGuard = {((char*)ref)};  // src: GUESS (medium)
            if (ref) {
                if (isWaterUpdate) {
                    float scaled = levelValue * 69.991249f;  // src: GUESS (low)
                    LOADED_REF_DATA* loaded = ref->loadedData;  // src: GUESS (medium)
                    if (loaded) {
                        if (scaled > loaded->relevantWaterHeight) {
                            loaded->relevantWaterHeight = scaled;
                            loaded = ref->loadedData;
                        }
                        if (loaded)
                            *(char**)&loaded->currentWaterType = unk30Val;
                    }
                    TESObjectREFR* actorRef = 0;  // src: GUESS (medium)
                    if (ref->formType == FormType::kActorCharacter)
                        actorRef = ref;
                    if (actorRef) {
                        bhkCharacterController* controller = (bhkCharacterController*)Actor_GetCharController((char*)actorRef);  // src: GUESS (medium)
                        if (controller) {
                            if (hkpCharacterContext_getState((char*)&controller->context) == 5) {
                                controller->waterHeight = ref->GetRelevantWaterHeight() * 0.0142875f;
                            }
                        }
                    }
                }
                unsigned int i = 0;  // src: GUESS (medium)
                if (entry->shapeCount) {
                    do {
                        char* shapeArray = (char*)&entry->shapeArray;  // src: GUESS (low)
                        if (entry->capacityBits >= 0)
                            shapeArray = (char*)entry->shapeArray;
                        Opaque_140525280_collidable* collidable = (Opaque_140525280_collidable*)((Struct_140525280_shapeArray_el*)shapeArray)[(size_t)i].collidable;  // src: GUESS (medium)
                        if (ref->ProcessInWater((char*)collidable, levelValue, deltaTime)) {
                            anyHit = 1;
                            if (callbackCtx)
                                BGSWaterCollisionManager_ApplyCurrent(deltaTime, ref, (char*)collidable, callbackCtx);
                        }
                        ++i;
                    } while (i < entry->shapeCount);
                }
                if ((unsigned char)sub_1402f5930((char*)ref) != anyHit)
                    TESObjectREFR_SetUnderwater(ref, anyHit);
            }
            entryOffset += 8;
            --count;
        } while (count);
    }
}

// sub_140525740  name: BGSWaterCollisionManager::BGSWaterUpdateI::ResetAllWaterRefData  // src: FO4_PDB (?ResetAllWaterRefData@BGSWaterUpdateI@BGSWaterCollisionManager@@MEBAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.2)
// sub_140525740: per entry of array at +0x10 (count +0x20), resolve via sub_14017ed00, clear flag, release refcounted object.
void BGSWaterCollisionManager__BGSWaterUpdateI::ResetPendingWaterUpdates_140525740() {
    SKD_FN(140525740);
    unsigned i = 0;  // src: GUESS (high) (loop index over pending entries)
    for (i = 0; i < this->collisionEntries.size; ++i) {
        Struct_140525740_obj* obj = (Struct_140525740_obj*)((char**)(*(void**)&this->collisionEntries))[(size_t)i];  // src: GUESS (medium) (array element pointer)
        Struct_140525740_resolved* resolved = 0;  // src: GUESS (medium) (out param of sub_14017ed00, the smart-pointer target)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&obj->refHandle, (char**)&resolved);
        RefGuard g;  // src: GUESS (medium) (scope guard releasing resolved)
        g.p = (char*)resolved;
        if (resolved) {
            Struct_140524ee0_inner* refObj = resolved->loadedData;  // src: GUESS (low) (sub-object at +0x68)
            if (refObj) {
                refObj->waterHeight = 0xFF7FFFFFu;  // clears a float field to -FLT_MAX
                resolved->loadedData->waterType = 0;
            }
        }
    }
}

namespace {
// Everything one object has in the water: its collidables, with a reference to the body of each.
struct WaterEntry {
    struct Collidable {
        const hkpCollidable* collidable;  // 00
        void* owner;                      // 08
    };
    clib::BSTSmallArray<0x10> collidables;  // 00
    unsigned int reference;                 // 20  handle of the object
    int kind;                               // 24

    __forceinline bool Contains(const hkpCollidable* collidable) const {
        const bool isLocal = (int)collidables.capacity < 0;
        const Collidable* items = (const Collidable*)(isLocal ? collidables.local : collidables.data);
        for (unsigned int i = 0; i < collidables.size; ++i)
            if (items[i].collidable == collidable)
                return true;
        return false;
    }
};
static_assert(sizeof(WaterEntry) == 0x28, "WaterEntry layout");
enum WaterEntryKind { kObject = 0,
                      kCharacterController = 1,
                      kCamera = 2 };

// Layer names src: COMMONLIB (COL_LAYER)
enum CollisionLayer {
    kClutterLayer = 4,
    kWeaponLayer = 5,
    kProjectileLayer = 6,
    kBipedLayer = 8,
    kPropsLayer = 10,
    kTriggerLayer = 12,
    kTerrainLayer = 13,
    kTrapLayer = 14,
    kCharControllerLayer = 30,
    kDeadBipLayer = 32,
    kBipedNoCCLayer = 33,
    kCameraSphereLayer = 36
};

__forceinline const hkpEntity* OwnerOf(const hkpCollidable* collidable) {
    return (const hkpEntity*)((const char*)collidable + collidable->ownerOffset);
}

__forceinline WaterEntry* NewEntry(unsigned int reference, int kind, const hkpCollidable* collidable) {
    WaterEntry* entry = (WaterEntry*)MemoryManager_Allocate_0b9f0(sizeof(WaterEntry));
    if (!entry)
        return nullptr;
    entry->collidables.capacity = 0x80000000;  // the one element is inside the array object
    BSTArrayBase_ctor((char*)&entry->collidables.size);
    entry->reference = reference;
    entry->kind = kind;
    sub_140527b60(entry, (void*)collidable);
    return entry;
}

__forceinline WaterEntry* FindEntry(const clib::BSTArray<void>& entries, unsigned int reference) {
    for (unsigned int i = 0; i < entries.size; ++i) {
        unsigned int wanted = reference;
        WaterEntry* entry = ((WaterEntry**)entries.data)[i];
        if (sub_140527260(entry, &wanted))  // entry->reference == wanted
            return entry;
    }
    return nullptr;
}
}

// sub_1405257f0  name: BGSWaterCollisionManager::BGSWaterUpdateI::Add  // src: LE_MAP (?Add@BGSWaterUpdateI@BGSWaterCollisionManager@@IAE_NPBVhkpCollidable@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Adds a collidable that came into the water to the entry of its object. False if it is there already, or if things of
// its kind do not make waves.
unsigned int BGSWaterCollisionManager__BGSWaterUpdateI::RegisterCollisionRef(char* collidablePointer) {
    SKD_FN(1405257f0);
    const hkpCollidable* collidable = (const hkpCollidable*)collidablePointer;
    if (!collidable)
        return false;
    while (collidable->parent)
        collidable = (const hkpCollidable*)collidable->parent;

    const int kEntity = 1;  // src: HAVOK_SDK (hkpWorldObject::BroadPhaseType)
    const int kFixedMotion = 5;  // src: HAVOK_SDK (hkpMotion::MOTION_FIXED)
    const unsigned int kLayerMask = 0x7F;
    const hkpEntity* owner = OwnerOf(collidable);
    unsigned long long bodyObject = 0;  // the game's object for the body
    TESObjectREFR* reference = nullptr;
    int kind = kObject;
    switch (collidable->broadPhaseHandle.collisionFilterInfo & kLayerMask) {
    case kClutterLayer:
    case kWeaponLayer:
    case kProjectileLayer:
    case kBipedLayer:
    case kPropsLayer:
    case kTriggerLayer:
    case kTerrainLayer:
    case kTrapLayer:
    case kDeadBipLayer:
    case kBipedNoCCLayer:
        if (collidable->broadPhaseHandle.type != kEntity || !owner || owner->motion.type == kFixedMotion)
            return false;
        bodyObject = owner->userData;
        break;
    case kCharControllerLayer:
        kind = kCharacterController;
        if (owner)
            bodyObject = owner->userData;
        break;
    case kCameraSphereLayer: {
        typedef bool IsCameraTracked(BGSWaterCollisionManager__BGSWaterUpdateI * self);
        if (!((bool (*)(BGSWaterCollisionManager__BGSWaterUpdateI*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)this)->vf6)(this))
            return false;
        kind = kCamera;
        reference = (TESObjectREFR*)g_pPlayer;  // the player
        if (owner)
            bodyObject = owner->userData;
        Struct_140525280_unk30Val* underwater = (Struct_140525280_unk30Val*)this->waterType;
        TESWaterSystem_SetCurrentWaterType(TESWaterSystem_pInstance, underwater);
        if (underwater->imageSpace)
            ImageSpaceManager_SetUnderwaterBaseData(ImageSpaceManager_pInstance, &underwater->imageSpace->data);
        break;
    }
    default:
        return false;
    }
    if (!bodyObject)
        return false;
    if (!reference)
        reference = TESHavokUtilities_FindCollidableRef((void*)collidable);  // TESHavokUtilities::FindCollidableRef
    if (!reference)
        return false;

    int handle;
    reference->GetHandle((unsigned*)&handle);
    if (WaterEntry* entry = FindEntry(this->collisionEntries, handle)) {
        if (entry->Contains(collidable))
            return false;
        sub_140527b60(entry, (void*)collidable);
        return true;
    }
    WaterEntry* entry = NewEntry(handle, kind, collidable);
    AllocFunctor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, &this->collisionEntries};
    const unsigned int index = BSTArrayBase_AddUninitialized(&this->collisionEntries.size, &functor, this->collisionEntries.capacity, sizeof(WaterEntry*));
    if (index != 0xFFFFFFFF)
        ((WaterEntry**)this->collisionEntries.data)[index] = entry;
    return true;
}

// sub_140525b10  name: BGSWaterCollisionManager::BGSWaterUpdateI::Remove  // src: LE_MAP (?Remove@BGSWaterUpdateI@BGSWaterCollisionManager@@IAE_NPBVhkpCollidable@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140525b10: remove the tracked entry a2 (walked up its +0x18 parent chain to the root) from the manager a1: find the owning
// record in a1's array (+0x10/+0x20), erase the matching 16-byte slot (releasing its payload via sub_140aa2770), and when the record
// becomes empty tear it down (reset the owner's timing fields, notify, free the 0x28-byte record) and drop the array entry.
unsigned int BGSWaterCollisionManager__BGSWaterUpdateI::RemoveCollisionEntry(char* entry /* src: GUESS (high) */) {
    SKD_FN(140525b10);
    try {
        char* root = entry;  // src: GUESS (high) (topmost node of the +0x18 parent chain)
        unsigned char result = 0;  // src: GUESS (medium) (set once an entry was removed)
        if (entry) {
            for (Struct_140525b10_node* node = (Struct_140525b10_node*)*(char**)&((hkpCdBody*)entry)->parent; node; node = node->parent)
                root = (char*)node;
            unsigned slotIdx = 0xFFFFFFFF;  // src: GUESS (medium) (index of the record owning root)
            unsigned recCount = this->collisionEntries.size;  // src: GUESS (medium) (record array count)
            TESObjectREFR* actorRef = 0;  // src: GUESS (low) (actor whose state needs notification)
            unsigned scanIdx = 0;  // src: GUESS (medium) (scan index over records)
            if (recCount) {
                unsigned long long byteOff = 0;  // src: GUESS (medium) (offset into record pointer array)
                for (;;) {
                    unsigned prevSlot = slotIdx;  // src: GUESS (medium)
                    if (slotIdx != 0xFFFFFFFF)
                        break;
                    slotIdx = scanIdx;
                    if (!BGSWaterCollisionManager_FindByBodyId(*(void**)(byteOff + *(unsigned long long*)&this->collisionEntries), root))
                        slotIdx = prevSlot;
                    ++scanIdx;
                    byteOff += 8;
                    if (scanIdx >= recCount) {
                        if (slotIdx == 0xFFFFFFFF)
                            goto done;
                        break;
                    }
                }
                Struct_140525b10_record* record = (Struct_140525b10_record*)((int**)(*(unsigned long long*)&this->collisionEntries))[slotIdx];  // src: GUESS (medium) (owning record)
                unsigned payloadIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                void* shiftBase = record->entryCount;  // src: GUESS (low) (base for the slot-erase move)
                unsigned payloadCount = *(int*)&record->entryCount;  // src: GUESS (medium) (count of payload slots)
                unsigned long long scanPos = 0;  // src: GUESS (low)
                int moveCount = 1;  // src: GUESS (low)
                if (payloadCount) {
                    int* payloadRoot = (int*)record + 2;  // src: GUESS (low)
                    while (payloadIdx == 0xFFFFFFFF) {
                        int* slotArr = (int*)record + 2;  // src: GUESS (low)
                        if (*(int*)record >= 0)
                            slotArr = *(int**)payloadRoot;
                        payloadIdx = scanPos;
                        if (*(char**)&slotArr[4 * (unsigned)scanPos] != root)
                            payloadIdx = 0xFFFFFFFF;
                        scanPos = (unsigned)(scanPos + 1);
                        if ((unsigned)scanPos >= payloadCount) {
                            if (payloadIdx == 0xFFFFFFFF)
                                goto L29;
                            break;
                        }
                    }
                    if (payloadCount - payloadIdx == 1)
                        moveCount = 0;
                    int* slotArr2 = (int*)record + 2;  // src: GUESS (low)
                    if (*(int*)record >= 0)
                        slotArr2 = *(int**)payloadRoot;
                    Struct_140525b10_slot* slot = (Struct_140525b10_slot*)&slotArr2[4 * payloadIdx];  // src: GUESS (low)
                    Opaque_140525b10_payload* payload = (Opaque_140525b10_payload*)slot->payload;  // src: GUESS (medium) (owned payload to release)
                    if (payload) {
                        hkReferencedObject_RemoveReference(payload);
                        shiftBase = record->entryCount;
                    }
                    slot->payload = 0;
                    if (*(int*)record >= 0)
                        payloadRoot = *(int**)payloadRoot;
                    BSTArrayBase_MoveItems(shiftBase, payloadRoot, payloadIdx, *(int*)&record->entryCount - moveCount, moveCount, 0x10);
                    payloadCount = --*(int*)&record->entryCount;
                    moveCount = 1;
                }
            L29:
                char resetTiming;  // src: GUESS (medium) (true when the owner's timing fields were reset)
                if (((unsigned char (*)(char*, unsigned long long))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)this)->vf6)((char*)this, scanPos) && ((int*)record)[9] == 2) {
                    resetTiming = 1;
                    TESWaterSystem_SetUnderwaterVariables(qword_1421a05e8, 0, kFloat_Max);
                    Struct_140525b10_globals* globals = (Struct_140525b10_globals*)qword_143230778;  // src: GUESS (low)
                    Struct_140525b10_globalSub* globalSub = ((Struct_140525b10_qword_143230778*)qword_143230778)->waterState;  // src: GUESS (low)
                    if (globalSub) {
                        globalSub->waterHeight = 0xFF7FFFFF;
                        globals->waterState->waterObject = 0;
                    }
                } else {
                    resetTiming = 0;
                }
                if (!payloadCount) {
                    TESObjectREFR* refRaw = 0;  // src: GUESS (medium) (owner reference resolved from the handle)
                    char tmpBuf[8];  // src: GUESS (low) (scratch passed to sub_140687400)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)((int*)record + 8), (char**)&refRaw);
                    TESObjectREFR* ref = refRaw;  // src: GUESS (medium) (owner reference)
                    if (!resetTiming && refRaw) {
                        LOADED_REF_DATA* refSub = refRaw->loadedData;  // src: GUESS (low)
                        if (refSub) {
                            *(int*)&refSub->relevantWaterHeight = 0xFF7FFFFF;
                            ((LOADED_REF_DATA*)ref->loadedData)->currentWaterType = nullptr;
                        }
                        if (ref->formType == FormType::kActorCharacter)
                            actorRef = ref;
                        if (actorRef) {
                            Opaque_140525b10_notifyMgr* notifyMgr = (Opaque_140525b10_notifyMgr*)TaskQueueInterface_pInstance;  // src: GUESS (low)
                            Opaque_140525b10_notifyArg* notifyArg = (Opaque_140525b10_notifyArg*)((Actor*)ref)->GetActorHandle((unsigned*)tmpBuf);  // src: GUESS (low)
                            TaskQueueInterface_QueueUpdateActorInWater(notifyMgr, notifyArg, 0);  // src: GUESS (low)
                        }
                        ((void (*)(TESObjectREFR* ref, int a))TESObjectREFR_SetUnderwater)(ref, 0);
                    }
                    if (this->collisionEntries.size - slotIdx == 1)
                        moveCount = this->collisionEntries.size - slotIdx - 1;
                    BSTArrayBase_MoveItems(&this->collisionEntries.size, *(void**)&this->collisionEntries, slotIdx, this->collisionEntries.size - moveCount, moveCount, 8);
                    --this->collisionEntries.size;
                    ReleaseRefObjArray(record);
                    operator_delete_sized(record, 0x28);
                    if (ref && (_InterlockedDecrement((volatile long*)&ref->_refCount) & 0x3FF) == 0)
                        static_cast<BSHandleRefObject&>(*ref).DeleteThis();
                }
                result = 1;
            }
        done:
            hkpWorldObject* tail = (hkpWorldObject*)(root + ((hkpCollidable*)root)->ownerOffset);  // src: GUESS (low)
            if (tail) {
                bhkWorldObject* tailObj = (bhkWorldObject*)tail->userData;  // src: GUESS (low)
                if (tailObj)
                    bhkWorldObject_SetUnderwater(tailObj, 0, this);
            }
        }
        return (unsigned char)(result);
    } catch (...) { throw; }
}

// sub_140527440  name: BGSWaterCollisionManager::bshkAutoWater::IsActive  // src: COMMUNITY (CrashLogger; the code agrees: virtual on water update interface embedded at bshkAutoWater+0x130)
// sub_140527440: for the secondary base at primary+0x130: true when flag bit 0 (+8) is clear and
// primary->[+0x18]->[+0x10]->[+0x10] is non-null.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int BGSWaterCollisionManager__BGSWaterUpdateI::IsActive() {
    SKD_FN(140527440);
    if ((*(unsigned char*)&this->updateFlags) & 1)
        return (unsigned int)(bool)(false);
    Struct_140527440_prim* prim = (Struct_140527440_prim*)((char*)this - 0x130);  // src: GUESS (medium) (primary object owning this secondary base)
    if (!prim)
        return (unsigned int)(bool)(false);
    Struct_140527440_node* node = prim->world;  // src: GUESS (low) (first link in the pointer chain)
    if (!node)
        return (unsigned int)(bool)(false);
    Struct_140527440_inner* inner = node->unk10;  // src: GUESS (low) (second link in the pointer chain)
    if (!inner)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(inner->unk10 != 0);
}

// sub_1405254b0  name: BGSWaterCollisionManager::BGSWaterUpdateI::CheckCollidablePenetrations  // src: LE_MAP (?CheckCollidablePenetrations@BGSWaterUpdateI@BGSWaterCollisionManager@@IAEXPAVbhkRigidBody@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.2)
// Reconstruct sub_1405254b0: updates collision pair tracking against hkpAllCdBodyPairTempCollector results
void BGSWaterCollisionManager__BGSWaterUpdateI::UpdateCollisionPairs(bhkRefObject* refObj /* src: GUESS (medium) */) {
    SKD_FN(1405254b0);
    if (!refObj)
        return;

    Struct_1405254b0_hkObj* hkObj = (Struct_1405254b0_hkObj*)*(char**)&refObj->referencedObject;  // src: GUESS (low)
    if (!hkObj)
        return;

    hkpWorld* world = (hkpWorld*)hkObj->world;  // src: GUESS (medium)
    if (!world)
        return;

    TempCollector collector;
    {
        WorldLockGuard lockGuard((char*)world);
        hkpWorld_getPenetrations(world, (char*)((Struct_1405254b0_hkObj_2*)hkObj)->collidable, (hkpCollisionInput*)world->collisionInput, &collector);
    }

    unsigned int count = collector.size;
    unsigned int numItems = this->collisionEntries.size;
    ScrapArray arr(numItems);

    if (numItems) {
        size_t offset = 0;
        size_t rem = numItems;
        do {
            sub_1405276f0(*(void**)((char*)(*(void**)&this->collisionEntries) + offset), &arr);
            offset += 8;
            --rem;
        } while (rem);
    }

    int i = 0;
    int cSize = collector.size;
    CdPairEntry* cData = collector.data;
    unsigned int aSize = arr.size;
    char** aData = arr.data;

    if (cSize > 0) {
        size_t cIdx = 0;
        do {
            unsigned int foundIdx = 0xFFFFFFFF;
            unsigned int j = 0;
            if (aSize) {
                do {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    foundIdx = j;
                    if (aData[j] != ((CdPairEntry*)((char*)cData + cIdx))->body)
                        foundIdx = 0xFFFFFFFF;
                    ++j;
                } while (j < aSize);

                if (foundIdx != 0xFFFFFFFF)
                    goto next_c;
            }

            BGSWaterCollisionManager_BGSWaterUpdateI_Add(this, ((CdPairEntry*)((char*)cData + cIdx))->body);
            cSize = collector.size;
            cData = collector.data;
            aSize = arr.size;
            aData = arr.data;

        next_c:
            ++i;
            cIdx += sizeof(CdPairEntry);
        } while (i < cSize);
    }

    for (unsigned int k = 0; k < aSize; ++k) {
        bool found = false;
        unsigned int m = 0;
        while (m < count) {
            if (cData[(int)m].body == aData[k])
                found = true;
            ++m;
            if (found)
                goto next_k;
        }
        if (!found) {
            BGSWaterCollisionManager_BGSWaterUpdateI_Remove(this, aData[k]);
            cData = collector.data;
            aSize = arr.size;
            aData = arr.data;
        }
    next_k:;
    }
}

// sub_140525090  name: BGSWaterCollisionManager::BGSWaterUpdateI::SetAllEnabled  // src: FO4_PDB (?SetAllEnabled@BGSWaterUpdateI@BGSWaterCollisionManager@@SAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.3)
// static
void BGSWaterCollisionManager__BGSWaterUpdateI::SetAllEnabled(char disable /* src: GUESS (medium) */) {
    SKD_FN(140525090);
    Struct_140525090_node* node = (Struct_140525090_node*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (medium) (head of linked list)
    while (node) {
        unsigned flags = node->flags;  // src: GUESS (medium) (bit 0 is a state flag)
        if (disable) {
            node->flags = flags & 0xFFFFFFFEu;
        } else {
            node->flags = flags | 1u;
            // vtable slot 5 is called only when the flag is newly set
            (*(void (**)(void*))(*(char**)node + 0x28))(node);
        }
        node = (Struct_140525090_node*)node->next;  // next node
    }
}

// sub_140525200  name: BGSWaterCollisionManager::BGSWaterUpdateI::UpdateCameraInWater  // src: FO4_PDB (?UpdateCameraInWater@BGSWaterUpdateI@BGSWaterCollisionManager@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.2 above the next one)
// sub_140525200: walk global intrusive list; if node->vt[2] returns true, call node->vt[3]; advance via node+0x28.
// static
void BGSWaterCollisionManager__BGSWaterUpdateI::UpdateCameraInWater() {
    SKD_FN(140525200);
    BGSWaterCollisionManager__BGSWaterUpdateI* pendingNode = (BGSWaterCollisionManager__BGSWaterUpdateI*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (medium) list head taken from global [retyped pendingNode -> BGSWaterCollisionManager__BGSWaterUpdateI: GUESS (confidence: medium), read off the code]
    if (pendingNode) {
        do {
            // vtable slot 2 is a predicate; slot 3 runs only when it returns true
            if ((*(unsigned char (**)(void*))(*(char**)pendingNode + 0x10))(pendingNode))
                pendingNode->vf3();
            pendingNode = (BGSWaterCollisionManager__BGSWaterUpdateI*)pendingNode->next;  // next link within the node
        } while (pendingNode);
    }
}
