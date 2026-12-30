// BSTempEffectParticle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectParticle.h
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include "types/BSTempEffectParticle.h"
#include "types/BSTempEffect.h"
#include <windows.h>
#include "types/BGSParticleObjectCloneTask.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TES.h"
#include <stddef.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include "types/BGSImpactData.h"
#include "types/BGSImpactManager.h"
#include "global_names.h"  // global names
#include "types/NiControllerSequence.h"
struct BSTempEffect;

namespace {
// Struct_1404af5c0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404af5c0_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404af5c0_newRef) == 0xC, "Struct_1404af5c0_newRef layout");
}

namespace {
// Struct_1404af5c0_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404af5c0_DAT_14219e5e8 {
    unsigned char _pad_0[0xB0];
    void* backgroundProcessThread;  // B0  src: GUESS (low) (field of ModelLoader)
};
static_assert(sizeof(Struct_1404af5c0_DAT_14219e5e8) == 0xB8, "Struct_1404af5c0_DAT_14219e5e8 layout");
}
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" char DAT_1418d7570[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* DAT_14219e5e8;
extern "C" void BackgroundProcessThread_QueueObjectToBucket(void*, void*);  // 1401951d0
extern "C" void BSTempEffectParticle_Init(BSTempEffectParticle*);  // 1404aee40
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);  // 1402e5f10
extern "C" float* NiTransform_times(void* A, void* out, void* B);  // 1403059a0
extern "C" bool BSTempEffect_Update(BSTempEffect* self, float f);  // 1404a9910
extern "C" void BSTempEffect_dtor_a98e0(BSTempEffect*);  // 1404a98e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Drops one reference on obj; calls its slot-1 virtual (DeleteThis) when the count hits zero.
__forceinline void rel8(char* obj /* src: GUESS (high) */) {
    volatile long* rc = (volatile long*)&((NiRefObject*)obj)->_refCount;  // src: GUESS (high)
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
namespace {
// Struct_1404aee40_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404aee40_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404aee40_vtbl) == 0x10, "Struct_1404aee40_vtbl layout");
}
namespace {
// Struct_1404aee40_resTr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404aee40_resTr {
    unsigned char _pad_0[0x20];
    unsigned int rotateZZ;                 // 20  src: GUESS (low)
    unsigned int translateX;                 // 24  src: GUESS (low)
    unsigned int translateY;                 // 28  src: GUESS (low)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
    unsigned int scale;                 // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404aee40_resTr) == 0x34, "Struct_1404aee40_resTr layout");
}
namespace {
// Struct_1404aee40_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404aee40_elem {
    unsigned char _pad_0[0x30];
    char* transform;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    float biasZ;                        // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1404aee40_elem) == 0x70, "Struct_1404aee40_elem layout");
}
// Opaque_1404aee40_curObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404aee40_curObj;
// Opaque_1404aee40_n6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404aee40_n6;
namespace {
// Struct_1404aee40_tr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404aee40_tr {
    unsigned char _pad_0[0x7C];
    float rotXX;                        // 7C  src: GUESS (low)
    float rotXY;                        // 80  src: GUESS (low)
    float rotXZ;                        // 84  src: GUESS (low)
    float rotYX;                        // 88  src: GUESS (low)
    float rotYY;                        // 8C  src: GUESS (low)
    float rotYZ;                        // 90  src: GUESS (low)
    float rotZX;                        // 94  src: GUESS (low)
    float rotZY;                        // 98  src: GUESS (low)
    float rotZZ;                        // 9C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404aee40_tr) == 0xA0, "Struct_1404aee40_tr layout");
}
extern "C" void** NiPointer_NiAVObject_assign(void** self, NiAVObject* p);  // 14019b940
extern "C" int TES_GetUnusedCachedParticleObject(TES* self, long long key, long long** pp);  // 1401a9080
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(char* p1);  // 1402e5e10
extern "C" float BSTempEffectParticle_GetControllerLifetime(BSTempEffectParticle* a, void* obj);  // 1404af850
extern "C" void sub_1404afc70(BSTempEffectParticle* self, long long* node, long long table, unsigned int* outCount);
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, NiAVObject* p1, NiNode* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920
extern "C" void NiTimeController_StartAnimations(char* self);  // 140ef84e0
// 140ef84e0
namespace {
typedef int (*fn_140fc92c0_t)(void*, char**, void*);
}
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out);  // 140fc92c0
extern "C" float DAT_1417e2820;
extern "C" __m128 DAT_1417ed6c0;
extern "C" char vtbl_1418d7550[];
extern "C" char vtbl_1418d7560[];
extern "C" float DAT_1418d7770;
extern "C" float DAT_1418d7774;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_142079514[];
extern "C" char DAT_142079518[];
extern "C" unsigned char DAT_1420cedf4;
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;
extern "C" unsigned int DAT_14331c600;
namespace {

struct RefObject {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObject* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

struct RefGuard {
    RefObject* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() { ReleaseRef(p); }
};

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct MapA {
    unsigned int pad0;
    unsigned long long f4;
    unsigned int fC;
    void* f10;
    unsigned long long pad18;
    unsigned long long f20;
    unsigned long long pad28;
    __forceinline MapA() : f4(0), fC(0), f10(g_TESBoundObject_Clone3D_77e20_data_2), f20(0) {}
    __forceinline ~MapA() noexcept { NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this); }
};
#pragma pack(pop)
static_assert(sizeof(MapA) == 0x30, "MapA layout");
static_assert(offsetof(MapA, f4) == 0x4, "MapA layout");
static_assert(offsetof(MapA, pad18) == 0x18, "MapA layout");
static_assert(offsetof(MapA, pad28) == 0x28, "MapA layout");

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct MapB {
    unsigned int pad0;
    unsigned long long f4;
    unsigned int fC;
    void* f10;
    unsigned long long pad18;
    unsigned long long f20;
    __forceinline MapB() : f4(0), fC(0), f10(g_TESBoundObject_Clone3D_77e20_data), f20(0) {}
    __forceinline ~MapB() { BSTArrayBase_ClearAndDeallocate((char*)this); }
};
#pragma pack(pop)
static_assert(sizeof(MapB) == 0x28, "MapB layout");
static_assert(offsetof(MapB, f4) == 0x4, "MapB layout");
static_assert(offsetof(MapB, pad18) == 0x18, "MapB layout");
static_assert(offsetof(MapB, f20) == 0x20, "MapB layout");

struct CloneProcess {
    unsigned long long unk0;
    MapA mapA;
    MapB mapB;
    unsigned int copyType;
    unsigned char appendChar;
    unsigned char pad[3];
    float scaleX;
    float scaleY;
    float scaleZ;
    __forceinline CloneProcess() {
        copyType = g_TES_ctor_int_3;
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scaleZ = 1.0f;
        scaleY = 1.0f;
        scaleX = 1.0f;
    }
};
// NiCloningProcess: retail map tables at +0x18 / +0x48, copyType at +0x60 (MapA's pad28 is the second map's
// leading qword, so MapB ends at its own +0x28)
static_assert(offsetof(CloneProcess, mapB) == 0x38, "CloneProcess layout");
static_assert(offsetof(CloneProcess, copyType) == 0x60, "CloneProcess layout");
static_assert(offsetof(CloneProcess, scaleX) == 0x68, "CloneProcess layout");

struct TagScope_1404aee40 {
    unsigned int oldTag;
    __forceinline TagScope_1404aee40(unsigned int newTag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = newTag;
    }
    __forceinline ~TagScope_1404aee40() {
        core1_tlsAllocTag = oldTag;
    }
};

struct NiAVObjectArray {
    void* vtbl;
    char** data;
    unsigned short capacity;
    unsigned short firstFreeEntry;
    unsigned short size;
    unsigned short growBy;

    __forceinline NiAVObjectArray() {
        vtbl = vtbl_1418d7550;
        capacity = 10;
        firstFreeEntry = 0;
        size = 0;
        growBy = 1;
        data = (char**)crt_NiMalloc(0x50);
        vtbl = vtbl_1418d7560;
    }
    __forceinline ~NiAVObjectArray() {
        vtbl = vtbl_1418d7550;
        crt_NiFree((char*)data);
    }
};

struct NiTransform {
    __m128 rot0;
    __m128 rot1;
    float rot2;
    float posX;
    float posY;
    float posZ;
    float scale;
};

}
namespace {
// Struct_1404af850_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404af850_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    long long controllers;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404af850_obj) == 0x20, "Struct_1404af850_obj layout");
}
namespace {
// Struct_1404af850_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404af850_childList {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404af850_childList) == 0x128, "Struct_1404af850_childList layout");
}
namespace {
// Struct_1404af850_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404af850_cur {
    unsigned char _pad_0[0x1C];
    float startTime;                        // 1C  src: GUESS (medium)
    float endTime;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    long long next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404af850_cur) == 0x48, "Struct_1404af850_cur layout");
}
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
struct BGSImpactManager;
extern "C" long long BSTempEffectParticle_StopSounds(BSTempEffectParticle* p);  // 1404afa60
extern "C" char BGSImpactManager_PlayImpactDataSounds(BGSImpactManager*, void*, void*);  // 140642610
extern "C" BGSImpactManager* DAT_1431dfd70;
namespace {
struct Arg940 {
    long long f[5];
    unsigned short w;
    unsigned char b;
    long long z;
};
}
namespace {
struct Packet {
    void* impactData;  // src: GUESS (medium)
    void* parentA0;  // src: GUESS (low)
    void* parent;  // src: GUESS (medium)
    void* sound1;  // src: GUESS (medium)
    void* sound2;  // src: GUESS (medium)
    uint16_t flags;  // src: GUESS (low)
    uint8_t unk2A;  // src: GUESS (low)
    uint64_t unk30;  // src: GUESS (low)
};
}
namespace {
// Struct_1404af6e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404af6e0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404af6e0_node) == 0x10, "Struct_1404af6e0_node layout");
}
namespace {
// Struct_1404af6e0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404af6e0_parent {
    unsigned char _pad_0[0x18];
    void* list;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404af6e0_parent) == 0x20, "Struct_1404af6e0_parent layout");
}
namespace {
// Struct_1404af6e0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404af6e0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long sequence;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404af6e0_bucket) == 0x18, "Struct_1404af6e0_bucket layout");
}
namespace {
// Struct_1404af6e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404af6e0_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x74];
    unsigned int bucketCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1404af6e0_target) == 0xA0, "Struct_1404af6e0_target layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
// 140eb0f90: detail::BSFixedString::ctor8
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_14331dd58[];
namespace {
// Struct_1404afc70_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404afc70_cur {
    unsigned char _pad_0[0x8];
    char* baseType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404afc70_cur) == 0x10, "Struct_1404afc70_cur layout");
}
namespace {
// Struct_1404afc70_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404afc70_table {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short endIndex;               // 12  src: GUESS (medium)
    short liveCount;                        // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_1404afc70_table) == 0x18, "Struct_1404afc70_table layout");
}
namespace {
// Struct_1404afc70_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404afc70_inner {
    long long unk00;  // 00
    unsigned char _pad_8[0x28];
    long long gravityObj;  // 30  src: GUESS (low) (field of NiPSysGravityModifier)
};
static_assert(sizeof(Struct_1404afc70_inner) == 0x38, "Struct_1404afc70_inner layout");
}
namespace {
// Struct_1404afc70_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404afc70_children {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404afc70_children) == 0x128, "Struct_1404afc70_children layout");
}
namespace {
// Struct_1404afc70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404afc70_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404afc70_entry) == 0x18, "Struct_1404afc70_entry layout");
}
namespace {
// Struct_1404afc70_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404afc70_owner {
    long long unk00;  // 00
    unsigned char _pad_8[0x160];
    void* modifierList;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x8];
    int childCount;  // 178  src: GUESS (low)
    unsigned char _pad_17C[0x4];
};
static_assert(sizeof(Struct_1404afc70_owner) == 0x180, "Struct_1404afc70_owner layout");
}
extern "C" char DAT_14331f120[];
extern "C" char DAT_14331f140[];

// sub_1404ae570  name: BSTempEffectParticle::BSTempEffectParticle  // src: GUESS (confidence: high) (calls base init, sets vtable pointer at offset 0, initializes default fields and embedded sub-object)
// sub_1404ae570: BSTempEffectParticle constructor (base init, vtable, default fields, embedded sub-object init)
BSTempEffectParticle* BSTempEffectParticle::Construct() {
    SKD_FN(1404ae570);
    try {
        this->Construct_1404a9860(0, 0.0f);
        *(void**)this = BSTempEffectParticle_vftable;
        this->particleObject = nullptr;
        this->cloneTask = nullptr;
        this->modelName = nullptr;
        this->dynamicCellNode = nullptr;
        this->particleEffectTransform.translate.x = NiPoint3_ZERO;
        this->particleEffectTransform.translate.y = g_HighProcessData_ctor_float;
        this->particleEffectTransform.translate.z = g_HighProcessData_ctor_float_2;
        this->particleEffectTransform.scale = 1.0f;
        this->spawnNode = nullptr;
        *(unsigned long long*)&this->spawnNodeTransform.translate.x = 0;
        *(unsigned int*)&this->spawnNodeTransform.translate.z = 0;
        this->impactData = nullptr;
        this->sound1.soundID = 0xffffffffu;
        *(unsigned char*)&this->sound1.assumeSuccess = 0;
        this->sound1.state = 0;
        this->sound2.soundID = 0xffffffffu;
        *(unsigned char*)&this->sound2.assumeSuccess = 0;
        this->sound2.state = 0;
        this->unkE8 = 0;
        *(unsigned long long*)&this->particleEffectTransform.rotate.entry[0][0] = 0x3f800000;
        *(unsigned long long*)&this->particleEffectTransform.rotate.entry[0][2] = 0;
        *(unsigned long long*)&this->particleEffectTransform.rotate.entry[1][1] = 0x3f800000;
        *(unsigned long long*)&this->particleEffectTransform.rotate.entry[2][0] = 0;
        this->particleEffectTransform.rotate.entry[2][2] = 1.0f;
        NiTransform_MakeIdentity(&this->spawnNodeTransform);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404af5c0  name: BSTempEffectParticle::CheckAttachParticleObject  // src: FO4_PDB (BSTempEffectParticle::CheckAttachParticleObject, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1404af5c0 -- advance a task object's state: when its current job finished (state 5) take over its result ref and release; else queue it
bool BSTempEffectParticle::CheckAttachParticleObject() {
    SKD_FN(1404af5c0);
    BGSParticleObjectCloneTask* task = this->cloneTask;  // src: GUESS (high)
    if (task == 0) return true;
    if ((task->added) == 0) {
        if (task->modelHandle != nullptr && ((((((BSResourceEntry*)task->modelHandle)->refCount & 0x70000000) + 0xd0000000u) & 0xefffffffu) == 0)) {
            this->cloneTask->added = 1;
            BackgroundProcessThread_QueueObjectToBucket(((Struct_1404af5c0_DAT_14219e5e8*)ModelLoader_pInstance)->backgroundProcessThread, this->cloneTask);
        }
    } else if (task->taskState == 5) {
        NiAVObject* old = this->particleObject;  // src: GUESS (medium)
        Struct_1404af5c0_newRef* newRef = (Struct_1404af5c0_newRef*)*(char**)&task->clone;  // src: GUESS (medium)
        if ((char*)old != (char*)newRef) {
            if (newRef) _InterlockedIncrement((volatile long*)&newRef->refCount);
            *(char**)&this->particleObject = (char*)newRef;
            if (old) RelRef8((char*)old);
        }
        BSTempEffectParticle_Init(this);
        this->modelName = nullptr;
        BGSParticleObjectCloneTask* cloneRef = this->cloneTask;  // src: GUESS (medium)
        if (cloneRef) {
            this->cloneTask = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&cloneRef->refCount, -1) == 1) ((PolymorphicObject*)cloneRef)->DeletingDtor(1);
        }
        NiNode* cellNode = this->dynamicCellNode;  // src: GUESS (medium)
        if (cellNode == nullptr) return true;
        this->dynamicCellNode = nullptr;
        RelRef8((char*)cellNode);
        return true;
    }
    return false;
}

// sub_1404afaf0  name: BSTempEffectParticle::Detach  // src: COMMONLIB (vtable slot 0x27: void Detach() override)
// sub_1404afaf0: nested vtable dispatch on this->+0x30, tail-calls sub_1402e5f10 on the result
void BSTempEffectParticle::Detach() {
    SKD_FN(1404afaf0);
    NiAVObject* particle = this->particleObject;  // src: GUESS (medium)
    NiAVObject* target = particle;  // src: GUESS (low)
    if (particle) {
        NiNode* parent = particle->parent;
        if (parent) {
            // retail +0x6: rdx = the particle object (NiNode::DetachChild2(child))
            parent->DetachChild2(particle);
            target = this->particleObject;
        }
    }
    if (target) {
        NiNode* node = target->AsNode();  // src: GUESS (medium)
        if (node)
            // tail-call: TESObjectREFR::UpdateAddonNodeFlag
            return (void)(TESObjectREFR_RemoveMasterParticleAddonNodes(node));
    }
}

// sub_1404afb50  name: BSTempEffectParticle::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// sub_1404afb50: gated update of object at +0x88 (refcount release), then copy/fabs record into +0x30.
bool BSTempEffectParticle::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404afb50);
    struct Rec {  // src: GUESS (low)
        __m128 recVec[2];  // src: GUESS (low)
        int recFlags;  // src: GUESS (low)
        float posX, posY, posZ, lastVal;  // src: GUESS (low)
    } rec;  // src: GUESS (medium)
    // early out: when the gate fails the update is skipped and reported as done
    if (!this->CheckAttachParticleObject())
        return 1;
    bool updated = BSTempEffect_Update(this, deltaTime);  // src: GUESS (low)
    // release the reference held in spawnNode when we hold the last one
    NiAVObject* spawnRef = this->spawnNode;  // src: GUESS (medium)
    if (spawnRef) {
        if (spawnRef->_refCount == 1) {
            this->spawnNode = 0;
            if (_InterlockedExchangeAdd((volatile long*)&spawnRef->_refCount, -1) == 1)
                ((NiRefObject*)spawnRef)->DeleteThis();
        }
    }
    if (this->particleObject) {
        NiAVObject* spawnBase = this->spawnNode;  // src: GUESS (low)
        if (spawnBase) {
            NiTransform_times(&spawnBase->world, &rec, &this->spawnNodeTransform);
            NiAVObject* particle = this->particleObject;  // src: GUESS (medium)
            particle->local.translate.x = rec.posX;
            particle->local.translate.y = rec.posY;
            particle->local.translate.z = rec.posZ;
            (*(__m128*)&particle->local.rotate.entry[0][0]) = rec.recVec[0];
            int flagsVal = rec.recFlags;  // src: GUESS (low)
            (*(__m128*)&particle->local.rotate.entry[1][1]) = rec.recVec[1];
            *(int*)&particle->local.rotate.entry[2][2] = flagsVal;
            // clear the sign bit of the last record field before storing it at +0x78
            __m128 absVal = _mm_and_ps(_mm_set_ss(rec.lastVal),  // src: GUESS (low)
                                       _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
            this->particleObject->local.scale = _mm_cvtss_f32(absVal);
        }
    }
    return updated;  // src: GUESS (low)
}

// sub_1404b03b0  name: BSTempEffectParticle::~BSTempEffectParticle  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectParticle() override)
BSTempEffectParticle* BSTempEffectParticle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404b03b0);
    (*(void**)this) = BSTempEffectParticle_vftable;
    this->StopSounds();
    NiAVObject* particle = this->particleObject;  // src: GUESS (medium)
    if (particle) {
        // Parent is read from the particle's own NiAVObject::parent; its slot 0x1C0 is called on it.
        NiNode* child = particle->parent;  // src: GUESS (low)
        if (child)
            child->DetachChild2(particle);  // retail +0x2e: rdx = the particle
    }
    NiAVObject* particleRef = this->particleObject;  // src: GUESS (medium)
    if (particleRef) {
        this->particleObject = 0;
        rel8((char*)particleRef);
    }
    NiAVObject* spawnNode = this->spawnNode;  // src: GUESS (medium)
    if (spawnNode)
        rel8((char*)spawnNode);
    NiNode* dynamicCellNode = this->dynamicCellNode;  // src: GUESS (medium)
    if (dynamicCellNode)
        rel8((char*)dynamicCellNode);
    BGSParticleObjectCloneTask* cloneTask = this->cloneTask;
    if (cloneTask) {
        volatile long* rc = (volatile long*)&cloneTask->refCount;  // src: GUESS (high)
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            ((void (*)(void*, int))(*(BGSParticleObjectCloneTask_vtbl**)(cloneTask))->__vecDelDtor)(cloneTask, 1);
    }
    NiAVObject* particleLast = this->particleObject;  // src: GUESS (medium)
    if (particleLast)
        rel8((char*)particleLast);
    BSTempEffect_dtor_a98e0(this);
    if (flags & 1)
        operator_delete_sized(this, 0xf0);
    return this;
}

// sub_1404ae770  name: BSTempEffectParticle::~BSTempEffectParticle  // src: EXE (RTTI BSTempEffectParticle; destructor stores vtbl_1418d7570)
void** BSTempEffectParticle::Destruct_1404ae770() {
    SKD_FN(1404ae770);
    (*(const BSTempEffectParticle_vtbl**)(this)) = (const BSTempEffectParticle_vtbl*)BSTempEffectParticle_vftable;
    // releases sound handles (sub_1404afa60 = ReleaseSoundHandles)
    this->StopSounds();
    NiAVObject* particle = this->particleObject;  // src: GUESS (medium) (particleObject at 0x30)
    if (particle) {
        NiNode* particleChild = particle->parent;  // src: GUESS (low) (inner object at +0x30)
        if (particleChild)
            particleChild->DetachChild2(particle);
    }
    NiAVObject* particleRef = this->particleObject;  // src: GUESS (medium) (refcounted ((char*)particle) object)
    if (particleRef) {
        this->particleObject = 0;
        if (_InterlockedExchangeAdd((volatile long*)particleRef + 2, -1) == 1)
            particleRef->DeleteThis();
    }
    NiAVObject* spawnRef = this->spawnNode;  // src: GUESS (medium) (refcounted spawn node)
    if (spawnRef && _InterlockedExchangeAdd((volatile long*)spawnRef + 2, -1) == 1)
        spawnRef->DeleteThis();
    NiNode* cellNodeRef = this->dynamicCellNode;  // src: GUESS (medium) (refcounted cell node)
    if (cellNodeRef && _InterlockedExchangeAdd((volatile long*)cellNodeRef + 2, -1) == 1)
        cellNodeRef->DeleteThis();
    BGSParticleObjectCloneTask* cloneTaskObj = this->cloneTask;  // src: GUESS (medium) (clone task smart pointer)
    if (cloneTaskObj && _InterlockedExchangeAdd((volatile long*)&cloneTaskObj->refCount, -1) == 1)
        ((void (*)(void*, int))(*(BGSParticleObjectCloneTask_vtbl**)(cloneTaskObj))->__vecDelDtor)(cloneTaskObj, 1);
    NiAVObject* particleRef2 = this->particleObject;  // src: GUESS (medium) (((char*)particle) object re-read after release)
    if (particleRef2 && _InterlockedExchangeAdd((volatile long*)particleRef2 + 2, -1) == 1)
        particleRef2->DeleteThis();
    return ((void** (*)(void* self))BSTempEffect_dtor_a98e0)(this);
}

// sub_1404aee40  name: BSTempEffectParticle::Init  // src: LE_MAP (?Init@BSTempEffectParticle@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 20.6, gap 20.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1404aee40 (NiAVObject loader / clone / transform setup)
void BSTempEffectParticle::Init() {
    SKD_FN(1404aee40);
    unsigned int idx = 0;  // src: GUESS (medium)
    float one = kFloat_1_copy10;  // src: GUESS (low)

    if (this->cloneTask == nullptr) {
        RefGuard loadedObj;  // src: GUESS (medium)
        struct {
            unsigned int a;
            unsigned int b;
            unsigned int c;
        } loadParams = {0, 3, 0x01010001};  // src: GUESS (low)

        int err = ((fn_140fc92c0_t)BSModelDB_Demand_c92c0)(this->modelName, (char**)&loadedObj.p, &loadParams);  // src: GUESS (medium)
        RefObject* obj = loadedObj.p;  // src: GUESS (medium)
        if (err != 0 || obj == nullptr) {
            return;
        }

        NiAVObject* oldObj = this->particleObject;  // src: GUESS (medium)
        if (oldObj != nullptr) {
            this->particleObject = nullptr;
            if (_InterlockedExchangeAdd(&*(volatile long*)&oldObj->_refCount, -1) == 1) {
                oldObj->DeleteThis();
            }
            obj = loadedObj.p;
        }

        bool done = false;  // src: GUESS (medium)
        if ((*(unsigned char*)&this->flags & 1) != 0) {
            TES* mgr = g_tes;  // src: GUESS (low)
            if (mgr != nullptr) {
                int res = TES_GetUnusedCachedParticleObject(mgr, (long long)obj, (long long**)&this->particleObject);  // src: GUESS (low)
                obj = loadedObj.p;
                if (res != 0) {
                    done = true;
                }
            }
        }

        if (!done) {
            // refcount <= 2: the object is not shared, so it is attached directly; otherwise clone it
            if ((unsigned int)obj->refCount <= 2) {
                NiPointer_NiAVObject_assign((void**)&this->particleObject, (NiAVObject*)obj);
            } else if ((*(unsigned char*)&this->flags & 2) != 0) {
                CloneProcess cp;  // src: GUESS (medium)
                NiAVObject* cloned = NiObject_Clone_dc920(obj, &cp);  // src: GUESS (medium)
                NiPointer_NiAVObject_assign((void**)&this->particleObject, cloned);
            }
        }
    }

    Opaque_1404aee40_curObj* curObj = (Opaque_1404aee40_curObj*)this->particleObject;  // src: GUESS (medium)
    if (curObj == nullptr) {
        return;
    }

    if ((*(unsigned char*)&this->flags & 4) != 0) {
        float val = BSTempEffectParticle_GetControllerLifetime(this, (long long*)curObj);  // src: GUESS (medium)
        if (val != kFloat_Neg1) {
            __m128 v = _mm_set_ss(val);  // src: GUESS (low)
            v = _mm_max_ss(v, _mm_set_ss(kFloat_0p1));
            this->lifetime = _mm_cvtss_f32(v);
        }
    }

    NiAVObject* nodeObj = this->particleObject;  // src: GUESS (medium)
    NiNode* controller = nodeObj->AsNode();  // src: GUESS (medium)
    if (controller != nullptr) {
        TESObjectREFR_AddMasterParticleAddonNodes((char*)controller);
    }

    NiAVObject* translateNode = this->particleObject;  // src: GUESS (low)
    translateNode->local.translate.x = this->particleEffectTransform.translate.x;
    translateNode->local.translate.y = this->particleEffectTransform.translate.y;
    translateNode->local.translate.z = this->particleEffectTransform.translate.z;

    NiAVObject* rotateNode = this->particleObject;  // src: GUESS (low)
    _mm_storeu_ps((float*)&rotateNode->local, _mm_loadu_ps((const float*)&this->particleEffectTransform));
    _mm_storeu_ps(&rotateNode->local.rotate.entry[1][1], _mm_loadu_ps(&this->particleEffectTransform.rotate.entry[1][1]));
    rotateNode->local.rotate.entry[2][2] = this->particleEffectTransform.rotate.entry[2][2];

    NiAVObject* scaleNode = this->particleObject;  // src: GUESS (low)
    __m128 sc = _mm_load_ss(&this->particleEffectTransform.scale);  // src: GUESS (low)
    sc = _mm_and_ps(sc, kMask_AllA);
    _mm_store_ss(&scaleNode->local.scale, sc);

    struct {
        float time;
        unsigned int flags;
    } updateData = {0.0f, 0};  // src: GUESS (low)

    NiAVObject* updateNode = this->particleObject;  // src: GUESS (low)
    (*(const NiAVObject_vtbl**)(updateNode))->UpdateTransformAndBounds(updateNode, &updateData);

    bool flag = TaskQueueInterface_ShouldUseTaskQueue();  // src: GUESS (medium)
    NiAVObject* attachNode = this->particleObject;  // src: GUESS (low)
    if (flag) {
        TaskQueueInterface_QueueNodeAttach(TaskQueueInterface_pInstance, attachNode, this->dynamicCellNode, 1, 1);
    } else {
        NiNode* parent = this->dynamicCellNode;  // src: GUESS (medium)
        parent->AttachChild(attachNode, true);
    }

    Opaque_1404aee40_n6* elementNode = (Opaque_1404aee40_n6*)this->particleObject;  // src: GUESS (low)
    {
        TagScope_1404aee40 tagScope(0x42);  // src: GUESS (low)
        NiAVObjectArray arr;  // src: GUESS (medium)
        unsigned int count = 0;  // src: GUESS (low)
        sub_1404afc70(this, (long long*)elementNode, (long long)&arr, &count);

        unsigned short sz = arr.firstFreeEntry;  // src: GUESS (medium)
        if (idx < sz) {
            float epsilonNeg = kFloat_Neg8p742278em8;  // src: GUESS (low)
            float epsilonPos = kFloat_8p742278em8;  // src: GUESS (low)
            do {
                Struct_1404aee40_elem* elem = (Struct_1404aee40_elem*)arr.data[idx];  // src: GUESS (medium)
                if (elem != nullptr) {
                    Struct_1404aee40_tr* tr = (Struct_1404aee40_tr*)elem->transform;  // src: GUESS (medium)
                    float rotXX = tr->rotXX;  // src: GUESS (low)
                    float rotXY = tr->rotXY;  // src: GUESS (low)
                    float rotXZ = tr->rotXZ;  // src: GUESS (low)
                    float rotZX = tr->rotZX;  // src: GUESS (low)
                    float rotZY = tr->rotZY;  // src: GUESS (low)
                    float rotZZ = tr->rotZZ;  // src: GUESS (low)

                    __m128 rowAlpha = _mm_set_ss((rotZX * epsilonNeg) - (rotXX * one));  // src: GUESS (low)
                    float rowBeta = (rotZY * epsilonNeg) - (rotXY * one);  // src: GUESS (low)
                    __m128 rowGamma = _mm_set_ss((rotZZ * epsilonNeg) - (rotXZ * one));  // src: GUESS (low)

                    float rotYX = tr->rotYX;  // src: GUESS (low)
                    float rotYY = tr->rotYY;  // src: GUESS (low)
                    float rotYZ = tr->rotYZ;  // src: GUESS (low)

                    float biasX = (rotXX * epsilonPos) - (rotZX * one);  // src: GUESS (low)
                    float biasY = (rotXY * epsilonPos) - (rotZY * one);  // src: GUESS (low)
                    float biasZ = (rotXZ * epsilonPos) - (rotZZ * one);  // src: GUESS (low)

                    rowAlpha = _mm_shuffle_ps(rowAlpha, rowAlpha, 0x93);
                    rowAlpha = _mm_move_ss(rowAlpha, _mm_set_ss(rowBeta));
                    rowAlpha = _mm_shuffle_ps(rowAlpha, rowAlpha, 0x36);
                    rowAlpha = _mm_move_ss(rowAlpha, _mm_set_ss(rotYX));
                    rowAlpha = _mm_shuffle_ps(rowAlpha, rowAlpha, 0xc6);
                    rowAlpha = _mm_move_ss(rowAlpha, _mm_set_ss(biasX));
                    rowAlpha = _mm_shuffle_ps(rowAlpha, rowAlpha, 0xc9);
                    _mm_storeu_ps((float*)&elem->unk48, rowAlpha);

                    rowGamma = _mm_shuffle_ps(rowGamma, rowGamma, 0x00);
                    rowGamma = _mm_move_ss(rowGamma, _mm_set_ss(rotYY));
                    rowGamma = _mm_shuffle_ps(rowGamma, rowGamma, 0x93);
                    rowGamma = _mm_move_ss(rowGamma, _mm_set_ss(rotYZ));
                    rowGamma = _mm_shuffle_ps(rowGamma, rowGamma, 0x36);
                    rowGamma = _mm_move_ss(rowGamma, _mm_set_ss(biasY));
                    rowGamma = _mm_shuffle_ps(rowGamma, rowGamma, 0xe1);
                    _mm_storeu_ps((float*)&elem->unk58, rowGamma);

                    elem->biasZ = biasZ;
                    sz = arr.firstFreeEntry;
                }
                ++idx;
            } while (idx < sz);
        }
    }

    NiTimeController_StartAnimations((char*)this->particleObject);

    NiAVObject* refNode = this->spawnNode;  // src: GUESS (medium)
    if (refNode != nullptr) {
        NiTransform localTr;  // src: GUESS (medium)
        localTr.scale = this->particleEffectTransform.scale;
        localTr.rot0 = _mm_loadu_ps((const float*)&this->particleEffectTransform);
        localTr.rot1 = _mm_loadu_ps(&this->particleEffectTransform.rotate.entry[1][1]);
        localTr.rot2 = this->particleEffectTransform.rotate.entry[2][2];
        localTr.posX = this->particleEffectTransform.translate.x;
        localTr.posY = this->particleEffectTransform.translate.y;
        localTr.posZ = this->particleEffectTransform.translate.z;

        __m128 worldX = _mm_loadu_ps((const float*)&refNode->world);  // src: GUESS (low)
        __m128 worldY = _mm_loadu_ps(&refNode->world.rotate.entry[1][1]);  // src: GUESS (low)
        float worldZ = refNode->world.rotate.entry[2][2];  // src: GUESS (low)

        __m128 w0_y = _mm_shuffle_ps(worldX, worldX, 0x55);  // src: GUESS (low)
        __m128 w0_z = _mm_shuffle_ps(worldX, worldX, 0xaa);  // src: GUESS (low)
        __m128 w0_w = _mm_shuffle_ps(worldX, worldX, 0xff);  // src: GUESS (low)
        __m128 w1_y = _mm_shuffle_ps(worldY, worldY, 0x55);  // src: GUESS (low)
        __m128 w1_z = _mm_shuffle_ps(worldY, worldY, 0xaa);  // src: GUESS (low)
        __m128 w1_w = _mm_shuffle_ps(worldY, worldY, 0xff);  // src: GUESS (low)

        NiTransform invTr;  // src: GUESS (medium)
        __m128 shuffleLo = _mm_shuffle_ps(worldX, worldX, 0x93);  // src: GUESS (low)
        shuffleLo = _mm_move_ss(shuffleLo, w0_y);
        shuffleLo = _mm_shuffle_ps(shuffleLo, shuffleLo, 0x36);
        shuffleLo = _mm_move_ss(shuffleLo, w0_w);
        shuffleLo = _mm_shuffle_ps(shuffleLo, shuffleLo, 0xc6);
        shuffleLo = _mm_move_ss(shuffleLo, w1_z);
        invTr.rot0 = _mm_shuffle_ps(shuffleLo, shuffleLo, 0xc9);

        __m128 shuffleHi = _mm_shuffle_ps(w0_z, w0_z, 0x00);  // src: GUESS (low)
        shuffleHi = _mm_move_ss(shuffleHi, worldY);
        shuffleHi = _mm_shuffle_ps(shuffleHi, shuffleHi, 0x93);
        shuffleHi = _mm_move_ss(shuffleHi, w1_y);
        shuffleHi = _mm_shuffle_ps(shuffleHi, shuffleHi, 0x36);
        shuffleHi = _mm_move_ss(shuffleHi, w1_w);
        invTr.rot1 = _mm_shuffle_ps(shuffleHi, shuffleHi, 0xe1);

        invTr.rot2 = worldZ;
        float invScale = one / refNode->world.scale;  // src: GUESS (medium)
        invTr.scale = invScale;

        __m128 negMask = kMask_AllS_copy3;  // src: GUESS (medium)
        float nx = _mm_cvtss_f32(_mm_xor_ps(_mm_load_ss((const float*)&refNode->world.translate), negMask));  // src: GUESS (low)
        float ny = _mm_cvtss_f32(_mm_xor_ps(_mm_load_ss(&refNode->world.translate.y), negMask));  // src: GUESS (low)
        float nz = _mm_cvtss_f32(_mm_xor_ps(_mm_load_ss(&refNode->world.translate.z), negMask));  // src: GUESS (low)

        invTr.posX = ((nx * _mm_cvtss_f32(worldX)) + (ny * _mm_cvtss_f32(w0_w)) + (nz * _mm_cvtss_f32(w1_z))) * invScale;
        invTr.posY = ((nx * _mm_cvtss_f32(w0_y)) + (ny * _mm_cvtss_f32(worldY)) + (nz * _mm_cvtss_f32(w1_w))) * invScale;
        invTr.posZ = ((nx * _mm_cvtss_f32(w0_z)) + (ny * _mm_cvtss_f32(w1_y)) + (nz * worldZ)) * invScale;

        NiTransform outTrBuffer;  // src: GUESS (medium)
        Struct_1404aee40_resTr* resTr = (Struct_1404aee40_resTr*)((float* (*)(float* A, float* out, float* B))NiTransform_times)((float*)&invTr, (float*)&outTrBuffer, (float*)&localTr);  // src: GUESS (medium)
        _mm_storeu_ps((float*)&this->spawnNodeTransform, _mm_loadu_ps((float*)resTr));
        _mm_storeu_ps(&this->spawnNodeTransform.rotate.entry[1][1], _mm_loadu_ps((float*)resTr + 4));
        *(unsigned int*)&this->spawnNodeTransform.rotate.entry[2][2] = resTr->rotateZZ;
        *(unsigned int*)&this->spawnNodeTransform.translate.x = resTr->translateX;
        *(unsigned int*)&this->spawnNodeTransform.translate.y = resTr->translateY;
        *(unsigned int*)&this->spawnNodeTransform.translate.z = resTr->translateZ;
        *(unsigned int*)&this->spawnNodeTransform.scale = resTr->scale;
    }
}

// sub_1404af850  name: BSTempEffectParticle::GetControllerLifetime  // src: LE_MAP (?GetControllerLifetime@BSTempEffectParticle@@QAEMPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404af850 -- max over this node's (field20 - field1c) chain and, recursively, over all child nodes
float BSTempEffectParticle::GetControllerLifetime(void* obj__p) {
    SKD_FN(1404af850);
    Struct_1404af850_obj* obj /* src: GUESS (low) (node whose vtable slot 3 yields a child list) */ = (Struct_1404af850_obj*)obj__p;
    float maxSpan = -1.0f;  // src: GUESS (medium) (running max, starts at -1)
    Struct_1404af850_cur* cur = (Struct_1404af850_cur*)obj->controllers;  // src: GUESS (medium) (head of linked chain at obj+0x18)
    while (cur != 0) {
        float span = cur->endTime - cur->startTime;  // src: GUESS (medium) (difference of two floats)
        cur = (Struct_1404af850_cur*)cur->next;
        maxSpan = span > maxSpan ? span : maxSpan;
    }
    Struct_1404af850_childList* childList = (Struct_1404af850_childList*)(long long)((NiObject*)obj)->AsNode();  // src: GUESS (low) (vtable slot 3 result)
    if (childList == 0) return maxSpan;
    unsigned short childCount = childList->childCount;  // src: GUESS (medium) (count field)
    if (childCount != 0) {
        s64 idx = 0;  // src: GUESS (high) (loop index)
        do {
            long long child = ((long long*)childList->children)[idx];  // src: GUESS (medium) (child pointer array entry)
            if (child != 0) {
                float childMax = BSTempEffectParticle_GetControllerLifetime(this, (Struct_1404af850_obj*)child);  // src: GUESS (medium) (recursive result)
                if (!(maxSpan > childMax)) maxSpan = childMax;
            }
            idx = idx + 1;
        } while (idx < (long long)childCount);
    }
    return maxSpan;  // src: GUESS (low)
}

// sub_1404af940  name: BSTempEffectParticle::StartSounds  // src: FO4_PDB (order: between 1404af5c0 and 1404afa60; bytes alike, several like it, taken in order, callees or strings agree; FO4 size 130, here 137)
// sub_1404af940: store a2 at a1+0xC8, run sub_1404afa60, then dispatch a 0x58-byte arg block to sub_140642610 when a1+0x30 and a2 are non-null.
long long BSTempEffectParticle::StartSounds(BGSImpactData* target /* src: GUESS (medium) */) {
    SKD_FN(1404af940);
    this->impactData = target;
    long long status = BSTempEffectParticle_StopSounds(this);  // src: GUESS (medium)
    long long owner = (long long)this->particleObject;  // src: GUESS (medium)
    if (owner) {
        status = (long long)this->impactData;
        if (status) {
            Arg940 args;  // src: GUESS (medium)
            args.f[0] = status;
            args.f[2] = owner;
            args.f[1] = owner + 0xa0;
            args.f[3] = (long long)(&this->sound1);
            args.f[4] = (long long)(&this->sound2);
            args.w = 0x101;
            args.b = 0;
            args.z = 0;
            char outFlag;  // src: GUESS (low)
            return ((long long (*)(void*, void*, void*))&BGSImpactManager_PlayImpactDataSounds)(BGSImpactManager_pInstance, &args, &outFlag);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1404af9d0  name: BSTempEffectParticle::StartSounds  // src: FO4_PDB (?StartSounds@BSTempEffectParticle@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 3.7)
// sub_1404af9d0: updates state via sub_1404afa60 and dispatches packet to sub_140642610
void BSTempEffectParticle::StartSounds_1404af9d0() {
    SKD_FN(1404af9d0);
    this->StopSounds();
    NiAVObject* parent = this->particleObject;  // src: GUESS (medium)
    if (parent) {
        BGSImpactData* impact = this->impactData;  // src: GUESS (medium)
        if (impact) {
            Packet packet;  // src: GUESS (medium)
            packet.impactData = impact;
            packet.parentA0 = &parent->world.translate;
            packet.parent = parent;
            packet.sound1 = &this->sound1;
            packet.sound2 = &this->sound2;
            packet.flags = 0x101;
            packet.unk2A = 0;
            packet.unk30 = 0;
            BGSImpactManager_pInstance->PlayImpactDataSounds((long long*)&packet);
        }
    }
}

// sub_1404af6e0  name: BSTempEffectParticle::ActivateSequenceByName  // src: GUESS (confidence: low) (hashes name to a sequence in a bucket map, calls NiControllerSequence::Activate, tracks max float at)
// Walks a node list via vtable, resolves a hash-bucket entry, calls sub_140f57d50 and keeps max float at a1+0x10.
void BSTempEffectParticle::ActivateSequenceByName(const char* name /* src: GUESS (medium) */) {
    SKD_FN(1404af6e0);
    BSTempEffectParticle* self /* src: GUESS (medium) */ = this;
    Struct_1404af6e0_parent* parent = (Struct_1404af6e0_parent*)self->particleObject;  // src: GUESS (medium) (holds list owner at +0x30)
    if (!parent) return;
    char* list = (char*)parent->list;  // src: GUESS (medium) (node list head)
    if (!list) return;
    Struct_1404af6e0_node* node = (Struct_1404af6e0_node*)(*(void* (**)(void*))(*(char**)list + 0x10))(list);  // src: GUESS (medium) (first node via vtable)
    char found;  // src: GUESS (medium) (set when sentinel node is reached)
    if (node) {
        while ((char*)node != NiControllerManager_ms_RTTI) {
            node = (Struct_1404af6e0_node*)node->next;
            if (!node) goto l6;
        }
        found = 1;
    } else {
    l6:
        found = 0;
    }
    Struct_1404af6e0_target* target = 0;  // src: GUESS (medium) (list when found)
    if (found) target = (Struct_1404af6e0_target*)list;
    if (target) {
        char* fixedName;  // src: GUESS (medium) (BSFixedString of name)
        void* key;  // src: GUESS (medium) (hash key from fixed string)
        unsigned hash;  // src: GUESS (medium) (hash of key)
        NiControllerSequence* entry = 0;  // src: GUESS (medium) (matching entry payload)
        void* const* strRef = (void* const*)BSFixedString_ctor_b0f90(&fixedName, name);  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&key, (void*)strRef);
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
        char* buckets = (char*)target->buckets;  // src: GUESS (medium) (hash bucket array)
        if (buckets) {
            Struct_1404af6e0_bucket* bucket = (Struct_1404af6e0_bucket*)(buckets + 0x18 * ((unsigned long long)(target->bucketCount - 1) & hash));  // src: GUESS (medium)
            if (bucket->next) {
                while (bucket->key != (unsigned long long)key) {
                    bucket = (Struct_1404af6e0_bucket*)bucket->next;
                    if ((unsigned long long*)bucket == (unsigned long long*)target->sentinel) goto l17;
                }
                entry = (NiControllerSequence*)bucket->sequence;
            }
        }
    l17:
        BSFixedString_Release(&key);
        BSFixedString_Release(&fixedName);
        if (entry) {
            entry->Activate(0, 0, kFloat_1_copy10, 0.0f, 0, 0);
            float candidate = entry->endKeyTime;  // src: GUESS (medium) (float field of entry)
            if (candidate > self->lifetime)  // src: GUESS (medium) (running max at +0x10)
                self->lifetime = candidate;
        }
    }
}

// sub_1404afc70  name: BSTempEffectParticle::CollectUniqueParticleKeysRecursive  // src: GUESS (confidence: low) (recursive child walk, dedups keys from inner-list entries into a capped output table)
// sub_1404afc70: recursive collector. For a node whose own list (via vtbl[2])
// carries sentinel DAT_14331f120 and whose +0x178 count is nonzero, walks each
// indexed entry; when the entry's inner list carries DAT_14331f140 and its key
// (+0x30) is not already in the output table (param_3: {ptr @+8, u16 cap @+0x12,
// u16 live @+0x14}), appends it and bumps *param_4. Then recurses into children.
void BSTempEffectParticle::CollectUniqueParticleKeysRecursive(long long* node /* src: GUESS (medium) */, long long table /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (medium) */) {
    SKD_FN(1404afc70);
    if (node == 0)
        return;

    bool hasSentinel = false;  // src: GUESS (medium)
    {
        char* head = (char*)((NiObject*)node)->GetRTTI();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        for (Struct_1404afc70_cur* cur = (Struct_1404afc70_cur*)head; cur != 0; cur = (Struct_1404afc70_cur*)cur->baseType) {  // src: GUESS (medium)
            if ((char*)cur == NiParticleSystem_ms_RTTI) {
                hasSentinel = true;
                break;
            }
        }
    }

    Struct_1404afc70_owner* owner = (Struct_1404afc70_owner*)(hasSentinel ? node : 0);  // src: GUESS (medium)
    if (owner != 0 && owner->childCount != 0) {
        int childCount = owner->childCount;  // src: GUESS (medium)
        for (int idx = 0; idx < childCount; ++idx) {  // src: GUESS (medium)
            Struct_1404afc70_entry* entry = (Struct_1404afc70_entry*)owner->modifierList;  // src: GUESS (low)
            bool inRange = true;  // src: GUESS (low)
            for (int k = 0; k < idx; ++k) {  // src: GUESS (medium)
                if (entry == 0) {
                    inRange = false;
                    break;
                }
                entry = (Struct_1404afc70_entry*)entry->next;
            }
            if (!inRange || entry == 0)
                continue;

            long long* inner = (long long*)entry->modifier;  // src: GUESS (medium)
            if (inner == 0)
                continue;

            bool innerFound = false;  // src: GUESS (medium)
            {
                char* head2 = (char*)((NiObject*)inner)->GetRTTI();  // src: GUESS (medium)
                for (Struct_1404afc70_cur* cur = (Struct_1404afc70_cur*)head2; cur != 0; cur = (Struct_1404afc70_cur*)cur->baseType) {  // src: GUESS (medium)
                    if ((char*)cur == NiPSysGravityModifier_ms_RTTI) {
                        innerFound = true;
                        break;
                    }
                }
            }
            Struct_1404afc70_inner* target = (Struct_1404afc70_inner*)(innerFound ? inner : 0);  // src: GUESS (medium)
            if (target == 0)
                continue;

            unsigned int outIdx = *outCount;  // src: GUESS (medium)
            long long key = target->gravityObj;  // src: GUESS (medium)
            bool dup = false;  // src: GUESS (medium)
            for (int j = (int)outIdx - 1; j >= 0; --j) {  // src: GUESS (medium)
                if (((long long*)*(long long*)&((Struct_1404afc70_table*)table)->entries)[j] == key) {
                    dup = true;
                    break;
                }
            }
            if (dup)
                continue;

            long long* arr;  // src: GUESS (medium)
            if (outIdx < ((Struct_1404afc70_table*)table)->endIndex) {
                arr = (long long*)((Struct_1404afc70_table*)table)->entries;
                long long cur = arr[outIdx];  // src: GUESS (low)
                if (key == 0) {
                    if (cur != 0)
                        ((Struct_1404afc70_table*)table)->liveCount = ((Struct_1404afc70_table*)table)->liveCount - 1;
                } else if (cur == 0) {
                    ((Struct_1404afc70_table*)table)->liveCount = ((Struct_1404afc70_table*)table)->liveCount + 1;
                }
            } else {
                ((Struct_1404afc70_table*)table)->endIndex = (short)(outIdx + 1);
                if (key != 0)
                    ((Struct_1404afc70_table*)table)->liveCount = ((Struct_1404afc70_table*)table)->liveCount + 1;
                arr = (long long*)((Struct_1404afc70_table*)table)->entries;
            }
            arr[outIdx] = key;
            *outCount = *outCount + 1;
        }
    }

    Struct_1404afc70_children* children = (Struct_1404afc70_children*)(long long)((NiObject*)node)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    if (children != 0) {
        unsigned short n = children->childCount;  // src: GUESS (medium)
        for (unsigned int i = 0; i < n; ++i)  // src: GUESS (high)
            sub_1404afc70(this,
                          ((long long**)children->children)[(long long)i],
                          table, outCount);
    }
}
