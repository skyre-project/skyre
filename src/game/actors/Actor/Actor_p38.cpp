// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 38: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/Struct_140218000.h"
#include "types/Struct_14021eab0.h"
#include "types/NiAVObject.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "types/FixedStrings.h"
#include "types/Struct_14069e080.h"
#include "types/BGSTextureSet.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSImpactData.h"
#include "types/BGSMaterialType.h"
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "types/MiddleHighProcessData.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/InventoryEntryData.h"
#include "types/PlayerCharacter.h"
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
extern "C" char DAT_14209ed98[];
extern "C" char DAT_14209eb70[];
extern "C" char DAT_14209edb0[];
namespace {
// Struct_140671c80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_node {
    unsigned char _pad_0[0x80];
    unsigned long long unk80;  // 80
};
static_assert(sizeof(Struct_140671c80_node) == 0x88, "Struct_140671c80_node layout");
}
namespace {
// Struct_140671c80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_obj {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk58;                 // 58
};
static_assert(sizeof(Struct_140671c80_obj) == 0x5C, "Struct_140671c80_obj layout");
}
namespace {
// Struct_140671c80_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_handle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140671c80_handle) == 0x8, "Struct_140671c80_handle layout");
}
extern "C" void TransferQueueItems(void* srcListPtr, void* dstListPtr);  // 1406b77a0
extern "C" void Free_e3eb0(Struct_14021eab0* unused, Struct_140218000* p);  // 140ce3eb0
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
namespace {
// Struct_140671ed0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140671ed0_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140671ed0_unk00) == 0x90, "Struct_140671ed0_unk00 layout");
}
// Opaque_140671ed0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140671ed0_child;
// Opaque_140671ed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140671ed0_ctx;
namespace {
// Struct_140671ed0_nodeData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671ed0_nodeData {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140671ed0_nodeData) == 0x128, "Struct_140671ed0_nodeData layout");
}
namespace {
// Struct_140671ed0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140671ed0_obj {
    Struct_140671ed0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    void* nextObj;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140671ed0_obj) == 0x130, "Struct_140671ed0_obj layout");
}
extern "C" unsigned long long Actor_FadeSkins(Opaque_140671ed0_ctx* ctx, void* node, float delta);
extern "C" void TESDataHandler_FindCrimeWitness(long long self, unsigned char idx, long long* cur);  // 1406b83b0
extern "C" long long DAT_14219ded8;
struct NiNode;
struct Actor;
struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void VerletSimulation_AddGeometry(void* self, NiNode* node, unsigned int pinCount);  // 140601320
extern "C" unsigned int VerletSimulation_AddCapsule(void* a1, NiNode* a2, float a3, const void* a4, const void* a5);  // 140602010
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" bool Actor_GetCollisionBoxBounds(void* obj, void* a2, void* a3, void* a4, void* a5);  // 1406bd990
extern "C" void AIProcess_SetMiddleHigh_FaceTargetSourceNode(void* a, void* b);  // 140728e50
extern "C" void sub_140728ea0(void* a, void* b, void* c);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" const char* DAT_142079d98;
extern "C" unsigned int DAT_1420b6e08;
extern "C" void* DAT_143211b68;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct Vec3 {
    float x, y, z;
};

__forceinline Obj* call_vfunc_378(Actor* self) {
    return (Obj*)self->Get3D1(false);
}

__forceinline float get_radius(Actor* self) {
    char* p1 = *(char**)((char*)self + 0xF8);
    if (p1) {
        char* p2 = *(char**)(p1 + 0x50);
        if (p2 && !((~*(unsigned char*)(p2 + 0x2C)) & 1)) {
            return *(float*)p2;
        }
    }
    return self->CalculateCachedRadius();
}

}
namespace {
// Struct_1406738f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406738f0_self {
    unsigned char _pad_0[0x1F8];
    long long race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406738f0_self) == 0x200, "Struct_1406738f0_self layout");
}
namespace {
// Struct_1406738f0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406738f0_record {
    unsigned char _pad_0[0x108];
    unsigned int decalFlags;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x1DC];
    long long materialType;  // 2E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406738f0_record) == 0x2F0, "Struct_1406738f0_record layout");
}
namespace {
struct SubObj50 {
    char pad00[0x1C];
    float val1C;
    char pad20[0x0C];
    uint32_t flags2C;
};

struct ObjF8 {
    char pad00[0x50];
    SubObj50* sub50;
};
}
extern "C" bool AIProcess_IsRunningRunOnce(void*);  // 1407231e0
extern "C" void sub_140701460(void*, void*);
namespace {
// Struct_14069c5f0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c5f0_found {
    unsigned char _pad_0[0x10];
    long long factionChanges;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c5f0_found) == 0x18, "Struct_14069c5f0_found layout");
}
namespace {
// Struct_14069c5f0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c5f0_list {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c5f0_list) == 0x78, "Struct_14069c5f0_list layout");
}
namespace {
// Struct_14069c5f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c5f0_self {
    unsigned char _pad_0[0x40];
    char* list;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069c5f0_self) == 0x78, "Struct_14069c5f0_self layout");
}
namespace {
// Struct_14069c5f0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c5f0_elem {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14069c5f0_elem) == 0xF8, "Struct_14069c5f0_elem layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void ExtraDataList_GetFactionChangesExtra(void* a);  // 140171100
extern "C" void FactionUtil_IntegrateFactionArrays(void* param_1, void* param_2, void* param_3);  // 1401dc190
extern "C" void FactionUtil_CopyFactionArray(void* self, void* src);  // 1401dc3e0
// 1401dc3e0
namespace {
struct ScrapAlloc {
    char buf[8];
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor(buf);
    }
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct TempArray {
    int cap;
    int pad0;
    char** data;
    char storage[127 * 8];
    ScrapAlloc alloc;
    unsigned int size;

    __forceinline TempArray() : cap((int)0x80000000u), alloc() {}
    __forceinline ~TempArray() {
        if (cap >= 0) {
            if (!data) return;
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
    }
    __forceinline char** begin() {
        if (!size) return nullptr;
        return (cap >= 0) ? data : (char**)&data;
    }
    __forceinline char** end() {
        if (!size) return nullptr;
        char** b = (cap >= 0) ? data : (char**)&data;
        return b + size;
    }
};
}
namespace {
// Struct_14069c700_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c700_found {
    unsigned char _pad_0[0x10];
    long long factionChanges;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c700_found) == 0x18, "Struct_14069c700_found layout");
}
namespace {
// Struct_14069c700_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c700_refData {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069c700_refData) == 0x78, "Struct_14069c700_refData layout");
}
namespace {
// Struct_14069c700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c700_self {
    unsigned char _pad_0[0x40];
    char* refData;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x28];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14069c700_self) == 0x78, "Struct_14069c700_self layout");
}
namespace {
// Struct_14069c700_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069c700_entry {
    unsigned char _pad_0[0xF0];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_14069c700_entry) == 0xF8, "Struct_14069c700_entry layout");
}
namespace {
// Struct_14069d190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14069d190_a1 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14069d190_a1) == 0xC0, "Struct_14069d190_a1 layout");
}
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
namespace {
// Struct_1406a6cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6cb0_self {
    unsigned char _pad_0[0x38];
    unsigned char graphManagerHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a6cb0_self) == 0x40, "Struct_1406a6cb0_self layout");
}
// Opaque_1406a6cb0_visitorArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a6cb0_visitorArg;
namespace {
// Struct_1406a6cb0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a6cb0_refData {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int size;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned char lock[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int index;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1406a6cb0_refData) == 0xB8, "Struct_1406a6cb0_refData layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void AnimationSystemUtils_GetMotionStateFunctor_call(void* self, void* a2);  // 140549320
// 140549320
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            (*(void (**)(char*, uint32_t))(*(char**)p))(p, 1);
        }
    }
};
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct LockGuard {
    volatile uint32_t* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        volatile uint32_t* lockWord = lock;  // src: GUESS (medium)
        if (lockWord) {
            _mm_lfence();
            if (lockWord[0] == GetCurrentThreadId()) {
                if (lockWord[1] == 1) {
                    lockWord[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockWord + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockWord + 1));
                }
            }
        }
    }
};
struct Visitor {
    void* arg;
    uint8_t res;
};
}
namespace {
// Struct_1406adbd0_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406adbd0_unk38 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406adbd0_unk38) == 0x88, "Struct_1406adbd0_unk38 layout");
}
namespace {
// Struct_1406adbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406adbd0_self {
    unsigned char _pad_0[0x38];
    Struct_1406adbd0_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_1406adbd0_self) == 0x40, "Struct_1406adbd0_self layout");
}
namespace {
// Struct_1406adc80_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406adc80_unk38 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406adc80_unk38) == 0x88, "Struct_1406adc80_unk38 layout");
}
namespace {
// Struct_1406adc80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406adc80_self {
    unsigned char _pad_0[0x38];
    Struct_1406adc80_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_1406adc80_self) == 0x40, "Struct_1406adc80_self layout");
}
#pragma optimize("t", on)
namespace {
// Struct_1406bcea0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bcea0_vtbl {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406bcea0_vtbl) == 0x80, "Struct_1406bcea0_vtbl layout");
}
namespace {
// Struct_1406bcea0_ctrlObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bcea0_ctrlObj {
    unsigned char _pad_0[0x430];
    char* worldLock;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bcea0_ctrlObj) == 0x438, "Struct_1406bcea0_ctrlObj layout");
}
namespace {
// Struct_1406bcea0_smallArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bcea0_smallArr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* items;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bcea0_smallArr) == 0x10, "Struct_1406bcea0_smallArr layout");
}
// Opaque_1406bcea0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bcea0_c;
// Opaque_1406bcea0_ctrlObj3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bcea0_ctrlObj3;
namespace {
// Struct_1406bcea0_ctrlObj2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406bcea0_ctrlObj2 {
    unsigned char _pad_0[0x208];
    void* listeners;                       // 208  src: GUESS (medium)
    int listCount;                         // 210  src: GUESS (low)
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_1406bcea0_ctrlObj2) == 0x218, "Struct_1406bcea0_ctrlObj2 layout");
}
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" void hkpWorld_addWorldPostSimulationListener(char* self, void* v);  // 140b59140
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14191c780[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefArg {
    RefObj* p;
    __forceinline ~RefArg() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct SpinLockGuard {
    void* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = (volatile long*)lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct SmallAllocFunctor {
    IAllocatorFunctor base;
    __forceinline SmallAllocFunctor(void* a) {
        base.vtbl = vtbl_14191c780;
        base.alloc = a;
    }
    __forceinline ~SmallAllocFunctor() {
        base.vtbl = vtbl_1417e1408;
    }
};

struct InnerLockGuard {
    char* obj;
    int flag;
    __forceinline ~InnerLockGuard() {
        if (obj) {
            char* c = *(char**)(obj + 0x430);
            if (c)
                bhkWorld_UnlockForWrite(c);
        }
    }
};

}
namespace {
// Struct_1406c17f0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c17f0_a1_3 {
    unsigned char _pad_0[0x50];
    unsigned char isIterating;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1406c17f0_a1_3) == 0x51, "Struct_1406c17f0_a1_3 layout");
}
namespace {
// Struct_1406c17f0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c17f0_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c17f0_a1_2) == 0x50, "Struct_1406c17f0_a1_2 layout");
}
namespace {
// Struct_1406c17f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c17f0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
};
static_assert(sizeof(Struct_1406c17f0_a1) == 0x51, "Struct_1406c17f0_a1 layout");
}
extern "C" unsigned long long BSTArray_PushBack_bcab0(void* arr, void* value);  // 1406bcab0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {

struct Arr {
    unsigned long long* data;
    unsigned long long alloc;
    unsigned int size;
    unsigned int pad;
};

struct LockGuard_1406c17f0 {
    volatile long* p;
    __forceinline LockGuard_1406c17f0(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, (void*)lock);
    }
    __forceinline ~LockGuard_1406c17f0() {
        volatile long* b = p;
        if (b) {
            _mm_lfence();
            if (*(unsigned long*)b == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    *b = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(b + 1, 0, 1);
                } else {
                    _InterlockedDecrement(b + 1);
                }
            }
        }
    }
};

__forceinline unsigned int Find(Arr* a, unsigned long long* pv) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = a->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (a->data[i] == *pv)
                idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

__forceinline void AddUnique(Arr* a, unsigned long long* pv) {
    if (Find(a, pv) == 0xFFFFFFFF)
        BSTArray_PushBack_bcab0(a, pv);
}

}
// Opaque_1406c1df0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c1df0_guard;
namespace {
// Struct_1406c1df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c1df0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    unsigned long unk48;  // 48
    unsigned char _pad_4C[0x4];
    char unk50;  // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1406c1df0_self) == 0x58, "Struct_1406c1df0_self layout");
}
extern "C" void BSTArray_PushBack_bcdc0(void* arr, void* val);  // 1406bcdc0
// 140ce0980
namespace {

// Releases the spin lock taken by sub_140199fa0; the token holds the owner thread id and recursion count.
struct LockRel {
    void* lockToken;  // src: GUESS (medium) guard token filled by sub_140199fa0
    ~LockRel() {
        char* lockState = (char*)lockToken;  // src: GUESS (medium) lock owner/count block
        if (lockState) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockState)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockState)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockState)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockState)->lockCount);
                }
            }
        }
    }
};

// Linear search of a pointer array (data at +0, count at +0x10); returns index or 0xFFFFFFFF.
__forceinline unsigned FindIdx(clib::BSTArray<void>* arr /* src: GUESS (medium) array header */, long long v /* src: GUESS (medium) value searched for */) {
    unsigned cnt = arr->size;  // src: GUESS (medium) element count
    unsigned r = 0xFFFFFFFF;  // src: GUESS (medium) result index, not found = -1
    if (cnt) {
        char* d = *(char**)arr;  // src: GUESS (medium) element data pointer
        for (unsigned i = 0; i < cnt; ++i) {  // src: GUESS (high) loop index
            if (((long long*)d)[i] == v) {
                r = i;
                break;
            }
        }
    }
    return r;
}

}
extern "C" char* ActorValueStorage_GetModifiers(void* self, char key);  // 1406e3500
// sub_1406c61b0: vtable-scaled lookup of a key-selected subobject, returns float sum
namespace {
// Struct_1406c61b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c61b0_self {
    unsigned char _pad_0[0xB8];
    char* actorValueOwner;  // B8  src: GUESS (medium)
    unsigned char _pad_C0[0x148];
    unsigned char avStorage[0x28];         // 208  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
    unsigned char healthModifiers[0xC];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
    unsigned char magickaModifiers[0xC];          // 23C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
    unsigned char staminaModifiers[0xC];          // 248  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
    unsigned char voicePointsModifiers[0x4];          // 254  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406c61b0_self) == 0x258, "Struct_1406c61b0_self layout");
}
extern "C" float sub_1406e29f0(void* a);
// Opaque_1406c6f20_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6f20_arg2;
// Opaque_1406c6f20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c6f20_arg3;
extern "C" void AIProcess_SetRegenDelay(AIProcess* self, int regenKind, float delaySeconds);  // 1407001c0
namespace {
// Struct_1406c8690_root3D: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406c8690_root3D {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (low)
};
}
struct MemoryManager;
extern "C" extern int DAT_14207a958;
extern "C" extern int DAT_14369ac98;
extern "C" extern MemoryManager DAT_14369a810;
extern "C" extern char DAT_1418100a8[];  // "Arrow%d"
extern "C" extern char DAT_141b58020[];  // ""
extern "C" void** AIProcess_GetBothHands(void*);  // 1407206a0
extern "C" int Actor_GetAmmoCount(void*, void*);  // 14068ab20
extern "C" void FormatString_27190(void*, const char*, ...);  // 140127190
namespace {
struct FixedStr_1406c8690 {
    void* s;
    __forceinline FixedStr_1406c8690(const char* n) { BSFixedString_ctor_b0f90(this, n); }
    __forceinline ~FixedStr_1406c8690() { BSFixedString_Release(this); }
};
struct Str {
    char* data;
    unsigned len;
    __forceinline Str() : data(0), len(0) {}
    __forceinline ~Str() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, 0);
            data = 0;
        }
    }
    __forceinline const char* c_str() const { return data ? data : str_Empty_19; }
};
struct FixedStrD {
    void* s;
    __forceinline ~FixedStrD() { BSFixedString_Release(this); }
};
static __forceinline FixedStr_1406c8690* Addr(FixedStr_1406c8690&& f) { return &f; }
}
// sub_1406cb820 -- the pointer at +0x190 of (*(a1+0xf8))->+0x8, 0 when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727970).
namespace {
// Struct_1406cb820_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cb820_self {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cb820_self) == 0x100, "Struct_1406cb820_self layout");
}
namespace {
struct Struct_1406cb820_second;
}
namespace {
// Struct_1406cb820_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cb820_first {
    unsigned char _pad_0[0x8];
    Struct_1406cb820_second* unk08;  // 08
};
static_assert(sizeof(Struct_1406cb820_first) == 0x10, "Struct_1406cb820_first layout");
}
namespace {
// Struct_1406cb820_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cb820_second {
    unsigned char _pad_0[0x190];
    void* lastHitData;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cb820_second) == 0x198, "Struct_1406cb820_second layout");
}
namespace {
// Struct_1406ccbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ccbd0_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406ccbd0_self) == 0x40, "Struct_1406ccbd0_self layout");
}
// Opaque_1406cf450_subObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cf450_subObject;
extern "C" unsigned int* AIProcess_GetBleedoutAttacker(void* rcx, void* rdx);  // 140727eb0
extern "C" unsigned int DAT_14219e55c;
namespace {
// Struct_1406d4d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d4d40_self {
    unsigned char _pad_0[0x188];
    void* next;  // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d4d40_self) == 0x190, "Struct_1406d4d40_self layout");
}
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
namespace {
struct Node {
    uint64_t key;
    uint64_t val;
    Node* next;
};
}
// sub_1406d84d0 -- the dword at +0xf0 of (*(a1+0xf8))->+0x8, 0 when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727f80).
namespace {
// Struct_1406d84d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d84d0_self {
    unsigned char _pad_0[0xF8];
    char* link;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406d84d0_self) == 0x100, "Struct_1406d84d0_self layout");
}
namespace {
struct Struct_1406d84d0_inner;
}
namespace {
// Struct_1406d84d0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d84d0_inner {
    unsigned char _pad_0[0xF0];
    int wardState;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1406d84d0_inner) == 0xF8, "Struct_1406d84d0_inner layout");
}
namespace {
// Struct_1406d84d0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d84d0_link {
    unsigned char _pad_0[0x8];
    Struct_1406d84d0_inner* unk08;  // 08
};
static_assert(sizeof(Struct_1406d84d0_link) == 0x10, "Struct_1406d84d0_link layout");
}
extern "C" float DAT_1420ab918;
extern "C" float DAT_1420ab930;
extern "C" void Actor_DoReset3D(void* actor, bool update);  // 140739a40
extern "C" void* DAT_1432113e8;
extern "C" void EmptyFunction_66fd0(void*);  // 140a66fd0
extern "C" void Actor_SetInjured(Actor* self, unsigned char flag);  // 140673cc0
extern "C" bool Actor_GetMount(Actor* self, void* out);  // 1406d32c0
extern "C" char* DAT_143230778;
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    // release the ref taken by GetMount: refcount lives at p+0x28, object at p+0x20
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct IAnimationGraphManagerHolder;
namespace {
// Struct_1407dc760_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dc760_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407dc760_refObj) == 0x10, "Struct_1407dc760_refObj layout");
}
namespace {
// Struct_1407dc760_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407dc760_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int size;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char lock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dc760_owner) == 0xA8, "Struct_1407dc760_owner layout");
}
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" unsigned long long RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(void* flag, void* pobj);  // 140555f80
extern "C" void IAnimationGraphManagerHolder_HasRagdoll(IAnimationGraphManagerHolder* self, void* arg);  // 1406b7c40
extern "C" void IAnimationGraphManagerHolder_InitRagdoll(IAnimationGraphManagerHolder* self, void* arg);  // 1406b8190
extern "C" unsigned int DAT_14369a278;
namespace {
struct LockHold {
    void* rec[5];  // src: GUESS (low) lock record storage
    LockHold(char* lk /* src: GUESS (medium) lock object */) { BSAutoLock_BSSpinLock_ctor(rec, lk); }
    ~LockHold() {
        void* owner = rec[0];  // src: GUESS (medium) lock record pointer
        if (owner) {
            _mm_lfence();
            if (*(unsigned int*)owner == (unsigned int)GetCurrentThreadId()) {
                if (*((unsigned int*)owner + 1) == 1) {
                    *(unsigned int*)owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)owner + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((char*)owner + 4));
                }
            }
        }
    }
};
}

// sub_14041cd30  name: Actor::GetRefPairScaleFactor  // src: GUESS (confidence: low) (takes two refs, checks flag bits 0x1c0000 at +0xc8 on each, returns a scaled float)
// sub_14041cd30
float Actor::GetRefPairScaleFactor(Actor* refB /* src: GUESS (low) */, bool useScale /* src: GUESS (medium) */) {
    SKD_FN(14041cd30);
    float result;  // src: GUESS (medium)
    if (useScale)
        result = *(float*)fSneakExteriorDistanceMult * *(float*)fSneakMaxDistance;
    else
        result = *(float*)fSneakMaxDistance;
    // flag bits 0x1c0000 at +0xc8; 0 and 0x140000 mean no scaling
    uint32_t flagsA = this->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (flagsA != 0 && flagsA != 0x140000) return result * *(float*)fSneakFlyingDistanceMult;
    uint32_t flagsB = refB->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    if (flagsB != 0 && flagsB != 0x140000) return result * *(float*)fSneakFlyingDistanceMult;
    return result;
}

// sub_140671ed0  name: Actor::FadeSkins  // src: FO4_PDB (order: between 140671bf0 and 140672610; same size, bytes alike, no other candidate close; FO4 size 189, here 189)
// Recursive walker: visits a2's children (array at +0x118, count at +0x122) and applies float f via vfunc +0x188.
unsigned long long Actor::FadeSkins(void* node /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(140671ed0);
    Opaque_140671ed0_ctx* ctx /* src: GUESS (low) */ = (Opaque_140671ed0_ctx*)this;
    Struct_140671ed0_obj* obj = (Struct_140671ed0_obj*)((NiAVObject*)node)->AsGeometry();  // src: GUESS (low)
    if (obj) {
        if (!(*(long long (**)(void*))(obj->vtbl)->unk88)(obj)) {
            BSShaderProperty* nextObj = (BSShaderProperty*)obj->nextObj;  // src: GUESS (low)
            if (nextObj)
                nextObj->SetMaterialAlpha(delta);
        }
    }
    unsigned long long result = (unsigned long long)((NiAVObject*)node)->AsNode();  // src: GUESS (low)
    Struct_140671ed0_nodeData* nodeData = (Struct_140671ed0_nodeData*)result;  // src: GUESS (low)
    if (result) {
        unsigned int index = 0;  // src: GUESS (medium)
        if (nodeData->childCount) {
            do {
                Opaque_140671ed0_child* child = (Opaque_140671ed0_child*)((void**)nodeData->children)[index];  // src: GUESS (medium)
                if (child)
                    Actor_FadeSkins(ctx, child, delta);
                result = nodeData->childCount;
                index = index + 1;
            } while (index < (unsigned int)result);
        }
    }
    return result;
}

// sub_140671fe0  name: Actor::InitRagdollShapes  // src: GUESS (confidence: low) (vtable slot 103 of Actor; uses currentProcess, node lookup, and shape-builder callees; CommonLib slot InitRagdollShapes, vtable slot 0x67: void Unk_67void override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140671fe0 — initializes actor ragdoll/Havok controller capsule and bone shapes
void Actor::InitRagdollShapes_140671fe0() {
    SKD_FN(140671fe0);
    if (!call_vfunc_378(this))
        return;
    if (!this->currentProcess)
        return;

    NiNode* node;  // src: GUESS (confidence: low) (read off the code: node -> NiNode)
    {
        // retail passes the BSFixedString* that sub_140eb0f90 returns (rdx = rbx = &tmp): the lookup
        // (sub_140eb1380) dereferences it. Passing .data made it read the name's characters as the
        // string pointer (crash sub_140eb1380+0x8, DLC1VampireCastle* with the vampire lord skeleton).
        FixedStr key(sVerletCape);
        node = BSUtilities_GetObjectByName(call_vfunc_378(this), &key.data, true);
    }
    if (!node)
        return;

    AIProcess_SetMiddleHigh_FaceTargetSourceNode(this->currentProcess, node);
    VerletSimulation_AddGeometry(g_ActorProcessManager_ctor_ptr, node, uCapeClothNumPin_Verlet);

    Vec3 pA;
    Vec3 pB;
    pA.x = this->data.location.x;
    pA.y = this->data.location.y;
    pA.z = this->data.location.z;
    pB = pA;

    pA.z += get_radius(this);
    float r = get_radius(this);
    pB.z += Actor_GetHeight(this) - r;

    unsigned short capeShape = VerletSimulation_AddCapsule(g_ActorProcessManager_ctor_ptr, node, get_radius(this), &pA.x, &pB.x);
    sub_140728ea0(this->currentProcess, 0, (char*)(uintptr_t)capeShape);

    float outVal;
    Struct_14069e080* leftCalfKey = (Struct_14069e080*)(&FixedStrings_GetSingleton()->npcLCalf);
    if (Actor_GetCollisionBoxBounds(call_vfunc_378(this), leftCalfKey, &pA.x, &pB.x, &outVal)) {
        unsigned short calfLeftShape = VerletSimulation_AddCapsule(g_ActorProcessManager_ctor_ptr, node, outVal * 2.0f, &pA.x, &pB.x);
        sub_140728ea0(this->currentProcess, (char*)1, (char*)(uintptr_t)calfLeftShape);
    }

    Struct_14069e080* rightCalfKey = (Struct_14069e080*)(&FixedStrings_GetSingleton()->npcRCalf);
    if (Actor_GetCollisionBoxBounds(call_vfunc_378(this), rightCalfKey, &pA.x, &pB.x, &outVal)) {
        unsigned short calfRightShape = VerletSimulation_AddCapsule(g_ActorProcessManager_ctor_ptr, node, outVal * 2.0f, &pA.x, &pB.x);
        sub_140728ea0(this->currentProcess, (char*)2, (char*)(uintptr_t)calfRightShape);
    }
}

// sub_1406738f0  name: Actor::GetBloodDecalTexture  // src: FO4_PDB (order: between 140673820 and 140673940; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 124, here 73)
// sub_1406738f0: lookup via a1->+0x1F8 record; returns callee result's +0x60 field, else 0
// sub_14031e680 is BGSImpactDataSet::GetImpactData (known name, comment only)
BGSTextureSet* Actor::GetBloodDecalTexture(BGSImpactDataSet* key /* src: GUESS (high) */) {
    SKD_FN(1406738f0);
    Struct_1406738f0_self* self /* src: GUESS (high) */ = (Struct_1406738f0_self*)this;
    if (key) {
        Struct_1406738f0_record* record = (Struct_1406738f0_record*)self->race;  // src: GUESS (medium)
        if ((record->decalFlags & 0x4000) == 0) {  // src: GUESS (low)
            BGSMaterialType* target = (BGSMaterialType*)record->materialType;  // src: GUESS (medium)
            if (target) {
                BGSImpactData* result = key->GetImpactData(target);  // src: GUESS (medium)
                if (result)
                    return (BGSTextureSet*)(*(long long*)&result->decalTextureSet);
            }
        }
    }
    return nullptr;
}

// sub_140692620  name: Actor::SetCurrentProcessValue  // src: GUESS (confidence: low) (walks currentProcess->sub50, stores float at +0x1C, ORs flag 0x2000 at +0x2C)
// sub_140692620: sets float at sub-object +0x1C and sets 0x2000 flag at +0x2C
void Actor::SetCurrentProcessValue(float processValue /* src: GUESS (high) */) {
    SKD_FN(140692620);
    AIProcess* p = this->currentProcess;
    if (p) {
        SubObj50* s = (SubObj50*)p->cachedValues;
        if (s) {
            s->val1C = processValue;
            _ReadWriteBarrier();
            ((SubObj50*)p->cachedValues)->flags2C |= 0x2000u;
        }
    }
}

// sub_140696a40  name: Actor::IsRunningRunOnce  // src: FO4_PDB (Actor::IsRunningRunOnce, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
bool Actor::IsRunningRunOnce() {
    SKD_FN(140696a40);
    return AIProcess_IsRunningRunOnce(this->currentProcess);
}

// sub_140696ba0  name: Actor::CallCurrentProcess  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
void Actor::CallCurrentProcess(void* b) {
    SKD_FN(140696ba0);
    sub_140701460(this->currentProcess, b);
}

// sub_14069c5f0  name: Actor::SumCollectedElementCounts  // src: GUESS (confidence: low) (gathers a temp array from a1+0x40 list, then sums uint at elem+0xF4)
// sub_14069c5f0: sums field +0xF4 over collected array elements
unsigned int Actor::SumCollectedElementCounts() {
    SKD_FN(14069c5f0);
    Struct_14069c5f0_self* self /* src: GUESS (medium) */ = (Struct_14069c5f0_self*)this;
    unsigned int sum = 0;  // src: GUESS (high)
    TempArray arr;  // src: GUESS (medium)

    Struct_14069c5f0_list* list = (Struct_14069c5f0_list*)self->list;  // src: GUESS (low)
    typedef char* (*Fn171100)(char*);
    Struct_14069c5f0_found* found = (Struct_14069c5f0_found*)((Fn171100)(uintptr_t)&ExtraDataList_GetFactionChangesExtra)((char*)&self->extraList);  // src: GUESS (low)
    if (found) {
        FactionUtil_IntegrateFactionArrays(&arr.cap, &list->factions, &found->factionChanges);
    } else {
        FactionUtil_CopyFactionArray(&arr.cap, &list->factions);
    }

    for (char** it = arr.begin(); it != arr.end(); ++it) {  // src: GUESS (high)
        Struct_14069c5f0_elem* elem = (Struct_14069c5f0_elem*)*it;  // src: GUESS (medium)
        if (elem) {
            sum += elem->unkF4;
        }
    }

    return sum;
}

// sub_14069c700  name: Actor::GetTotalInventoryValue  // src: GUESS (confidence: low) (collects elements into a temp array, then sums a uint at elem+0xF0; the name is a guess)
// sub_14069c700: sums field +0xF0 over collected array elements
unsigned int Actor::GetTotalInventoryValue() {
    SKD_FN(14069c700);
    Struct_14069c700_self* self /* src: GUESS (high) */ = (Struct_14069c700_self*)this;
    unsigned int total = 0;  // src: GUESS (medium)
    TempArray collected;  // src: GUESS (medium)

    Struct_14069c700_refData* refData = (Struct_14069c700_refData*)self->refData;  // src: GUESS (low)
    typedef char* (*Fn171100)(char*);
    Struct_14069c700_found* found = (Struct_14069c700_found*)((Fn171100)(uintptr_t)&ExtraDataList_GetFactionChangesExtra)((char*)&self->extraList);  // src: GUESS (low)
    if (found) {
        FactionUtil_IntegrateFactionArrays(&collected.cap, &refData->factions, &found->factionChanges);
    } else {
        FactionUtil_CopyFactionArray(&collected.cap, &refData->factions);
    }

    for (char** it = collected.begin(); it != collected.end(); ++it) {
        Struct_14069c700_entry* entry = (Struct_14069c700_entry*)*it;  // src: GUESS (medium)
        if (entry) {
            total += entry->unkF0;
        }
    }

    return total;  // src: GUESS (low)
}

// sub_14069d190  name: Actor::GetActorAssistance  // src: FO4_PDB (order: between 14069d0d0 and 14069d340; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 40, here 31)
// locals: src: GUESS (confidence: low) (named from their use)
int Actor::GetActorAssistance() {
    SKD_FN(14069d190);
    Struct_14069d190_a1* actorRecord = (Struct_14069d190_a1*)this;
    char* obj = (char*)&actorRecord->actorValueOwner;
    return (*(float (**)(void*, int))(*(char**)obj + 0x8))(obj, 5);
}

// sub_1406a0320  name: Actor::SetPendingCrimeFlag  // src: GUESS (confidence: low) (sets or clears one bit at +0x204; sole caller is ProcessPendingCrime)
// sub_1406a0320: set or clear bit 24 of the flags dword at +0x204.
void Actor::SetPendingCrimeFlag(bool set) {
    SKD_FN(1406a0320);
    uint32_t* p = &this->boolFlags;
    if (set)
        *p |= 0x1000000u;
    else
        *p &= ~0x1000000u;
}

// sub_1406a1fc0  name: Actor::DisplaySubTitleCallback  // src: FO4_PDB (order: between 1406a1ef0 and 1406a2150; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
// sub_1406a1fc0: look up object by key; if its byte at +0x1A == 0x3E, set its byte at +0x278 to 3; return it.
// static
TESForm* Actor::DisplaySubTitleCallback(unsigned key /* src: GUESS (high) */) {
    SKD_FN(1406a1fc0);
    TESForm* r = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) lookup result
    if (r) {
        TESForm* v = 0;  // src: GUESS (medium) candidate, set only when formType matches
        if (r->formType == 0x3e)
            v = r;
        if (v)
            ((char*)v)[0x278] = 3;  // +0x278 is not in the TESForm header, so raw byte write
    }
    return r;
}

// sub_1406a6cb0  name: Actor::VisitActiveSlotLocked  // src: GUESS (confidence: low) (locks a ref-counted table under a BSAutoLock-style guard, then visits the indexed active slot via su)
// Resolves the table owner through the animation-holder subobject, then visits the active slot under lock.
// sub_1406a6cb0: lock entry table on [a1+0x38] target and run sub_140549320 on active slot
uint8_t Actor::VisitActiveSlotLocked(void* visitorArg__p) {
    SKD_FN(1406a6cb0);
    Struct_1406a6cb0_self* self /* src: GUESS (medium) */ = (Struct_1406a6cb0_self*)this;
    Opaque_1406a6cb0_visitorArg* visitorArg /* src: GUESS (medium) */ = (Opaque_1406a6cb0_visitorArg*)visitorArg__p;
    uint8_t res = 0;  // src: GUESS (medium)
    RefGuard ref;  // src: GUESS (medium)
    char* animHolder = (char*)&self->graphManagerHolder;  // src: GUESS (medium)
    if ((*(bool (**)(char*, char**))(*(char**)animHolder + 0x10))(animHolder, &ref.p)) {
        Visitor vis;  // src: GUESS (medium)
        vis.arg = visitorArg;
        vis.res = 0;
        Struct_1406a6cb0_refData* refData = (Struct_1406a6cb0_refData*)ref.p;  // src: GUESS (medium)
        {
            TagScope tag(0x3A);  // src: GUESS (low)
            {
                LockGuard lg((volatile unsigned long*)&refData->lock);  // src: GUESS (low)
                uint32_t idx = refData->index;  // src: GUESS (medium)
                if (idx < refData->size) {
                    void** base = (refData->capacity < 0) ? (void**)&refData->graphs : (void**)refData->graphs;  // src: GUESS (low)
                    AnimationSystemUtils_GetMotionStateFunctor_call(&vis, base + idx);
                }
            }
        }
        res = vis.res;
    }
    return res;
}

// sub_1406af190  name: Actor::GetProcessSpeedMult  // src: GUESS (confidence: low) (chains currentProcess->middleHigh and returns raw float at +0x2ac, 0 if null; field meaning unknown)
// sub_1406af190 -- the float at +0x2ac of (*(a1+0xf8))->+0x8, 0.0f when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140723370).
float Actor::GetProcessSpeedMult() {
    SKD_FN(1406af190);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return 0.0f;
    MiddleHighProcessData* middleHigh = process->middleHigh;
    if (!middleHigh) return 0.0f;
    // MiddleHighProcessData layout is not typed here; +0x2ac is read as a raw float.
    return middleHigh->animationSpeed;
}

// sub_1406af1f0  name: Actor::GetLinkedObjectFloat  // src: GUESS (confidence: low) (two null-checked pointer hops +0xf8, then +0x8 ending in a float read at +0xb4; owner class unknown)
// sub_1406af1f0 -- the float at +0xb4 of (*(a1+0xf8))->+0x8, 0.0f when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140723450).
float Actor::GetLinkedObjectFloat() {
    SKD_FN(1406af1f0);
    AIProcess* link1 = this->currentProcess;  // src: GUESS (medium)
    if (!link1) return 0.0f;
    MiddleHighProcessData* link2 = link1->middleHigh;  // src: GUESS (medium)
    if (!link2) return 0.0f;
    return link2->rotation.y;
}

// sub_1406af210  name: Actor::GetMiddleHighProcessFloat  // src: GUESS (confidence: low) (walks currentProcess->middleHigh and returns the float at +0xbc, else 0)
// sub_1406af210 -- the float at +0xbc of (*(a1+0xf8))->+0x8, 0.0f when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x1407234d0).
float Actor::GetMiddleHighProcessFloat() {
    SKD_FN(1406af210);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return 0.0f;
    MiddleHighProcessData* middleHigh = process->middleHigh;  // src: GUESS (medium)
    if (!middleHigh) return 0.0f;
    return middleHigh->rotationSpeed.x;
}

// sub_1406af630  name: Actor::TestField27B  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
bool Actor::TestField27B() {
    SKD_FN(1406af630);
    return ((this->raceSwitchFlags >> 2) & 1) != 0;
}

// sub_1406bcea0  name: Actor::AddTrackedRef  // src: GUESS (confidence: low) (locks self's ref array, appends ref with refcount bump, then registers self on ref's controller list)
// sub_1406bcea0: adds a ref-counted target to self's small-array and registers self on the target's controller
void Actor::AddTrackedRef(void* ref__p) {
    SKD_FN(1406bcea0);
    Actor* self /* src: GUESS (high) */ = (Actor*)this;
    RefObj* ref /* src: GUESS (medium) */ = (RefObj*)ref__p;
    RefArg arg;
    arg.p = ref;
    if (ref)
        _InterlockedIncrement(&ref->refCount);

    {
        SpinLockGuard lockGuard((volatile unsigned long*)&self->myKiller);  // src: GUESS (medium) lock guard over the list
        Struct_1406bcea0_smallArr* smallArr = (Struct_1406bcea0_smallArr*)&self->sourceFiles;  // src: GUESS (medium) inline/heap small-array header
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of ref in the list, or -1
        unsigned int count = self->dialogueItemTarget;  // src: GUESS (medium) element count
        unsigned int i = 0;  // src: GUESS (high) loop index
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                RefObj** items = (RefObj**)&smallArr->items;  // src: GUESS (medium) inline storage
                if (smallArr->capacity >= 0)
                    items = (RefObj**)smallArr->items;
                foundIdx = i;
                if (items[i] != ref)
                    foundIdx = 0xFFFFFFFF;
                ++i;
            } while (i < count);
        }
        if (foundIdx == 0xFFFFFFFF) {
            unsigned int allocIdx;  // src: GUESS (medium) slot index returned by the grow call
            {
                SmallAllocFunctor allocFunc((&smallArr->capacity));  // src: GUESS (medium) allocator for the grow call
                unsigned int capacity = (unsigned int)smallArr->capacity & 0x7FFFFFFFu;  // src: GUESS (medium) current capacity
                allocIdx = BSTArrayBase_AddUninitialized(&self->dialogueItemTarget, &allocFunc.base, capacity, 8);
            }
            if (allocIdx != 0xFFFFFFFF) {
                RefObj** items;  // src: GUESS (medium) element storage
                if (smallArr->capacity < 0)
                    items = (RefObj**)&smallArr->items;
                else
                    items = (RefObj**)smallArr->items;
                items[allocIdx] = ref;
                if (ref)
                    _InterlockedIncrement(&ref->refCount);
                items[allocIdx] = ref;
            }
        }
    }

    char* ctrl = (*(char* (**)(RefObj*))((Struct_1406bcea0_vtbl*)ref->vtbl)->unk78)(ref);  // src: GUESS (medium) controller of ref
    InnerLockGuard innerGuard;
    innerGuard.flag = 1;
    Struct_1406bcea0_ctrlObj* ctrlObj;  // src: GUESS (medium) object owned by the controller
    if (ctrl) {
        ctrlObj = (Struct_1406bcea0_ctrlObj*)(*(char* (**)(char*))(*(char**)ctrl + 0x140))(ctrl);
        innerGuard.obj = (char*)ctrlObj;
        if (ctrlObj) {
            Opaque_1406bcea0_c* c = (Opaque_1406bcea0_c*)ctrlObj->worldLock;
            if (c)
                bhkWorld_LockForWrite((char*)c);
        }
    } else {
        ctrlObj = nullptr;
        innerGuard.obj = nullptr;
    }

    char* ctrl2 = (*(char* (**)(RefObj*))((Struct_1406bcea0_vtbl*)ref->vtbl)->unk78)(ref);  // src: GUESS (medium) controller of ref
    Struct_1406bcea0_ctrlObj2* ctrlObj2 = (Struct_1406bcea0_ctrlObj2*)(*(char* (**)(char*))(*(char**)ctrl2 + 0x140))(ctrl2);  // src: GUESS (medium) object owned by the controller
    intptr_t listCount = ctrlObj2->listCount;  // src: GUESS (medium) registered-entry count
    int matchIdx = 0;  // src: GUESS (medium) scan position of self in the list
    if (listCount > 0) {
        s64 k = 0;  // src: GUESS (high) loop index
        char** entry = (char**)ctrlObj2->listeners;  // src: GUESS (medium) registered-entry array
        while (*entry != (char*)self) {
            ++matchIdx;
            ++k;
            ++entry;
            if (k >= listCount)
                goto add_self;
        }
        if (matchIdx != -1)
            goto done;
    }
add_self: {
    char* ctrl3 = (*(char* (**)(RefObj*))((Struct_1406bcea0_vtbl*)ref->vtbl)->unk78)(ref);  // src: GUESS (medium) controller of ref
    Opaque_1406bcea0_ctrlObj3* ctrlObj3 = (Opaque_1406bcea0_ctrlObj3*)(*(char* (**)(char*))(*(char**)ctrl3 + 0x140))(ctrl3);  // src: GUESS (medium) object owned by the controller
    hkpWorld_addWorldPostSimulationListener((char*)ctrlObj3, self);
}
done:;
}

// sub_1406c17f0  name: Actor::RegisterHandle  // src: GUESS (confidence: low) (adds handle to one of two arrays under spin lock, then removes it from a removal array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406c17f0: registers item into active/pending array and removes it from removal array under spin lock
void Actor::RegisterHandle(unsigned long long newHandle /* src: GUESS (medium) */) {
    SKD_FN(1406c17f0);
    Struct_1406c17f0_a1_2* owner = (Struct_1406c17f0_a1_2*)this;
    if (!newHandle)
        return;

    LockGuard_1406c17f0 guard((volatile unsigned long*)owner->lock);

    if ((((Struct_1406c17f0_a1_3*)owner)->isIterating)) {
        AddUnique((Arr*)owner->pendingAdds, &newHandle);
    } else {
        AddUnique((Arr*)owner, &newHandle);
    }

    Arr* rem = (Arr*)owner->pendingRemovals;
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = rem->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (rem->data[i] == newHandle)
                idx = i;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            unsigned int remAfter = n - idx - 1;
            unsigned int count = 1;
            if (remAfter < 1)
                count = remAfter;
            BSTArrayBase_MoveItems(&rem->size, rem->data, idx, n - count, count, 8);
            --rem->size;
        }
    }
}

// sub_1406c55e0  name: Actor::FaceGen_GetKeyedSubBlock  // src: GUESS (confidence: low) (switch maps fixed key values to fixed member offsets, default forwards to a nested lookup at self+0x)
// sub_1406c55e0: dispatches key (0x18..0x1A, 0x25) to member offsets, else delegates to sub_1406e3500(self + 0x208, key).
char* Actor::FaceGen_GetKeyedSubBlock(int key) {
    SKD_FN(1406c55e0);
    switch (key) {
    case 0x18:
        return (char*)&this->healthModifiers;
    case 0x19:
        return (char*)&this->magickaModifiers;
    case 0x1A:
        return (char*)&this->staminaModifiers;
    case 0x25:
        return (char*)&this->voicePointsModifiers;
    default:
        return ActorValueStorage_GetModifiers(&this->avStorage, key);
    }
}

// sub_1406c61b0  name: Actor::GetKeyedSubobjectValueSum  // src: GUESS (confidence: low) (vtable-scaled lookup, float sum with key-selected subobject)
// sub_1406c61b0: vtable-scaled lookup of a key-selected subobject, returns float sum
float Actor::GetKeyedSubobjectValueSum(unsigned int key) {
    SKD_FN(1406c61b0);
    Struct_1406c61b0_self* self = (Struct_1406c61b0_self*)this;
    float base = (*(float (**)(char*))(self->actorValueOwner + 0x18))((char*)&self->actorValueOwner);
    char* p;
    switch (key) {
    case 0x18u:
        p = (char*)&self->healthModifiers;
        break;
    case 0x19u:
        p = (char*)&self->magickaModifiers;
        break;
    case 0x1Au:
        p = (char*)&self->staminaModifiers;
        break;
    case 0x25u:
        p = (char*)&self->voicePointsModifiers;
        break;
    default:
        p = ActorValueStorage_GetModifiers(&self->avStorage, key);
        break;
    }
    float r = p ? sub_1406e29f0(p) : 0.0f;
    return r + base;
}

// sub_1406c6f20  name: Actor::ResetAIProcessState  // src: GUESS (confidence: low) (guards on self->currentProcess and a4>0, then forwards zero to a process-side helper with index 0x18)
// sub_1406c6f20 -- if the object at self+0xf8 exists and a4 (xmm3) > 0, tail-calls
// sub_1407001c0(obj, 0x18, 0.0f) (xmm2 is zeroed by the compare and passed through).
void Actor::ResetAIProcessState(void* arg2__p, void* arg3__p, float deltaTime /* src: GUESS (low) */) {
    SKD_FN(1406c6f20);
    Opaque_1406c6f20_arg2* arg2 /* src: GUESS (low) */ = (Opaque_1406c6f20_arg2*)arg2__p;
    Opaque_1406c6f20_arg3* arg3 /* src: GUESS (low) */ = (Opaque_1406c6f20_arg3*)arg3__p;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium) -- current AI process
    if (process && deltaTime > 0.0f)
        AIProcess_SetRegenDelay(process, 0x18, 0.0f);
}

// sub_1406c8690  name: Actor::AdjustArrowsInQuiver  // src: FO4_PDB (Actor::AdjustArrowsInQuiver, Diaphora partial match (Local affinity, ratio 0.509) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_1406c8690 -- update the visible arrows in an actor's quiver 3D: count = sub_14068ab20(actor,
//   equipped ammo) (needs a middle-high process with ammo, sub_1407206a0); the quiver node is
//   `quiver` or looked up from the actor's 3D by the shared name +0x118. The "Arrow" root
//   (name +0x180) is always shown; nodes "Arrow1".."Arrow{N-1}" (N = DAT_14207a958) are shown
//   when their index is below the count, hidden (+0xf4 bit0) otherwise.
void Actor::AdjustArrowsInQuiver(char** root3D /* src: GUESS (medium) */, NiNode* quiver /* src: GUESS (high) */) {
    SKD_FN(1406c8690);
    if (!this->currentProcess) return;
    InventoryEntryData* ammo = (InventoryEntryData*)AIProcess_GetBothHands(this->currentProcess);  // src: GUESS (medium) equipped ammo list
    if (!ammo) return;
    int count = Actor_GetAmmoCount(this, ammo->object);  // src: GUESS (medium) number of arrows to show
    if (!quiver) {
        quiver = (NiNode*)((char* (*)(void*, void*, bool))BSUtilities_GetObjectByName)(((Struct_1406c8690_root3D*)(*root3D))->rootNode, &FixedStrings_GetSingleton()->arrowQuiver, true);
        if (!quiver) return;
    }
    NiAVObject* n = quiver->GetObjectByName(&FixedStrings_GetSingleton()->arrow0);  // src: GUESS (low) "Arrow" root node
    if (n) n->flags &= ~1u;
    for (int i = 1; i < iMaxArrowsInQuiver; ++i) {  // src: GUESS (high) loop index
        Str name;  // src: GUESS (medium) arrow node name
        FormatString_27190(&name, str_ArrowD, i);
        NiAVObject* node;  // src: GUESS (medium) arrow node
        {
            FixedStrD tmp;  // src: GUESS (low) temporary fixed string
            void* t = BSFixedString_ctor_b0f90(&tmp, name.c_str());  // src: GUESS (low) fixed-string handle
            node = quiver->GetObjectByName(t);
        }
        if (node) {
            if (i >= count)
                node->flags |= 1u;
            else
                node->flags &= ~1u;
        }
    }
}

// sub_1406cb820  name: Actor::GetLastHitData  // src: FO4_PDB (order: between 1406ca640 and 1406cb980; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 19, here 19)
// sub_1406cb820 -- the pointer at +0x190 of (*(a1+0xf8))->+0x8, 0 when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727970).
void* Actor::GetLastHitData() {
    SKD_FN(1406cb820);
    Struct_1406cb820_self* self /* src: GUESS (medium) */ = (Struct_1406cb820_self*)this;
    Struct_1406cb820_first* first = (Struct_1406cb820_first*)self->currentProcess;  // src: GUESS (low)
    if (!first) return 0;
    Struct_1406cb820_second* second = first->unk08;  // src: GUESS (low)
    if (!second) return 0;
    return second->lastHitData;
}

// sub_1406cf3e0  name: Actor::GetMiddleHighProcessFloat  // src: GUESS (confidence: low) (walks currentProcess->middleHigh and returns a raw float at +0x2b4, else 0; caller is GetRegenRate)
// sub_1406cf3e0 -- the float at +0x2b4 of (*(a1+0xf8))->+0x8, 0.0f when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727dd0).
float Actor::GetMiddleHighProcessFloat_1406cf3e0() {
    SKD_FN(1406cf3e0);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (!process) return 0.0f;
    MiddleHighProcessData* middleHigh = process->middleHigh;
    if (!middleHigh) return 0.0f;
    // +0x2b4 is not covered by the MiddleHighProcessData header, so index it as raw bytes
    return middleHigh->bleedoutRate;
}

// sub_1406cf450  name: Actor::GetBleedoutAttacker  // src: FO4_PDB (order: between 1406cf420 and 1406d2a40; same size, bytes alike, no other candidate close; FO4 size 52, here 52)
// sub_1406cf450: if self->+0xF8 is non-null, forward to sub_140727eb0; else store global dword to *out. Returns out.
unsigned int* Actor::GetBleedoutAttacker(unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(1406cf450);
    Opaque_1406cf450_subObject* subObject = (Opaque_1406cf450_subObject*)this->currentProcess;  // src: GUESS (medium)
    if (subObject) {
        AIProcess_GetBleedoutAttacker(subObject, out);  // src: GUESS (low)
        return out;  // src: GUESS (low)
    }
    *out = BSUntypedPointerHandle_16_10_hNull;
    return out;  // src: GUESS (low)
}

// sub_1406d4d40  name: Actor::RemoveCastPower  // src: FO4_PDB (order: between 1406d4d20 and 1406d4dd0; position, no other candidate close, 2 direct neighbours paired; FO4 size 188, here 138)
// Temporarily swaps the TLS tag to 0x5F and restores it on every exit path.
// sub_1406d4d40: remove matching node from singly-linked list at a1+0x188 under TLS tag 0x5F
void Actor::RemoveCastPower(uint64_t key /* src: GUESS (high) */) {
    SKD_FN(1406d4d40);
    Struct_1406d4d40_self* self /* src: GUESS (medium) */ = (Struct_1406d4d40_self*)this;
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) (address of the TLS tag)
    unsigned old = *slot;  // src: GUESS (medium) (saved tag to restore on exit)
    *slot = 0x5F;

    Node* cur = (Node*)self->next;  // src: GUESS (medium) (head of the node list)
    Node* prev = nullptr;  // src: GUESS (medium) (node preceding cur)
    if (cur) {
        while (true) {
            Node* next = cur->next;  // src: GUESS (medium) (successor of cur)
            if (cur->key == key)
                break;
            prev = cur;
            cur = next;
            if (!next) {
                *slot = old;
                return;
            }
        }
        if (prev)
            prev->next = cur->next;
        else
            self->next = cur->next;
        operator_delete_sized((__int64)cur, 0x18);
    }
    *slot = old;
}

// sub_1406d84d0  name: Actor::GetWardState  // src: FO4_PDB (Actor::GetWardState, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1406d84d0 -- the dword at +0xf0 of (*(a1+0xf8))->+0x8, 0 when either link is null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140727f80).
int Actor::GetWardState() {
    SKD_FN(1406d84d0);
    Struct_1406d84d0_self* self /* src: GUESS (low) */ = (Struct_1406d84d0_self*)this;
    Struct_1406d84d0_link* link = (Struct_1406d84d0_link*)self->link;  // src: GUESS (low)
    if (!link) return 0;
    Struct_1406d84d0_inner* inner = link->unk08;  // src: GUESS (low)
    if (!inner) return 0;
    return inner->wardState;
}

// sub_1406d9310  name: Actor::GetIndexedFloatGlobal  // src: GUESS (confidence: low) (switch on int index returns one of two float globals or 0.0f; first arg unused)
// sub_1406d9310: returns a float global based on an integer index (0, 1/2, or default 0.0f)
float Actor::GetIndexedFloatGlobal(int shoutIndex /* src: GUESS (high) */) {
    SKD_FN(1406d9310);
    switch (shoutIndex) {
    case 0:
        return fShoutTime1;
    case 1:
    case 2:
        return fShoutTime2;
    default:
        return 0.0f;
    }
}

// sub_140741980  name: Actor::SetFlag6AndReset3D  // src: GUESS (confidence: medium) (toggles bit 6 of actor byte +0xBEA, calls DoReset3D only when the bit changes)
// Updates bit 6 of byte +0xBEA on an actor and notifies via sub_140739a40 on change.
void Actor::SetFlag6AndReset3D(bool enable) {
    SKD_FN(140741980);
    void** actor = (void**)this;
    uint8_t flags = *((uint8_t*)actor + 0xBEA);
    if (((flags >> 6) & 1) != (uint8_t)enable) {
        *((uint8_t*)actor + 0xBEA) = (flags & 0xBF) | ((uint8_t)enable << 6);
        Actor_DoReset3D(actor, false);
    }
}

// sub_140756c10  name: Actor::SetMountedFlag  // src: GUESS (confidence: medium) (sets bit 2 of +0xBEA from flag, clears +0xE8 bit 16, then dispatches a vfunc; caller is TryDismountF)
// sub_140756c10: updates bit 2 at +0xBEA, clears +0xE8 bit 16 if set, tail-calls vfunc +0x528
void Actor::SetMountedFlag(bool flag) {
    SKD_FN(140756c10);
    void* self = (void*)this;
    PlayerCharacter* p = (PlayerCharacter*)self;
    uint8_t v = (*(uint8_t*)&p->playerFlags.aiControlledFromPos & 0xFB) | (static_cast<uint8_t>(flag) << 2);
    *(uint8_t*)&p->playerFlags.aiControlledFromPos = v;
    if (flag) {
        p->boolBits &= ~0x10000u;
    }
    typedef void (*VFunc)(void*, bool);
    VFunc fn = *reinterpret_cast<VFunc*>(*reinterpret_cast<uintptr_t*>(self) + 0x528);
    if ((v & 0x0E) != 0) {
        fn(self, false);
    } else {
        fn(self, true);
    }
}

// sub_140757ed0  name: Actor::DecrementCounterAndNotify  // src: GUESS (confidence: low) (decrements int at +0xA18 then tail-calls a global-handle function; only shape known)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140757ed0: decrements counter at +0xA18 and tail-calls sub_140a66fd0(DAT_1432113e8)
void Actor::DecrementCounterAndNotify() {
    SKD_FN(140757ed0);
    PlayerCharacter* playerCharacter = (PlayerCharacter*)this;
    --*reinterpret_cast<int32_t*>(&playerCharacter->teammateCount);
    EmptyFunction_66fd0(g_MainInitializeAfterDataLoad_ptr);
}

// sub_14075e0d0  name: PlayerCharacter::SetMountInjured  // src: GUESS (confidence: medium) (calls SetInjuredfalse on the player's mount when the flag is false; true does nothing)
// sub_14075e0d0: queries active ref from global manager and invokes sub_140673cc0 when flag is false
void Actor::SetMountInjured(bool suppressCall /* src: GUESS (low) */) {
    SKD_FN(14075e0d0);
    RefPtr activeRef;  // src: GUESS (medium) (filled by GetMount out-param)
    if (!suppressCall) {
        if (Actor_GetMount((Actor*)g_pPlayer, &activeRef.p)) {
            Actor_SetInjured((Actor*)activeRef.p, 0);
        }
    }
}

// sub_1407dc760  name: Actor::UpdateRagdollConstraints  // src: GUESS (confidence: low) (checks IsInRagdollState, gets 3D node, calls UpdateRigidConstraints on it; list walk and refcount dr)
// sub_1407dc760: guarded TLS-word toggle around a list walk with lock release and ref drop.
unsigned long long Actor::UpdateRagdollConstraints() {
    SKD_FN(1407dc760);
    unsigned long long returnValue = (unsigned char)this->ShouldBeRagdolled();  // src: GUESS (low) ragdoll check result, then reused as return value
    // Only proceed when not in ragdoll state and the flag bits at +0xC8 are clear.
    if (!(unsigned char)returnValue && (this->actorState1.lifeState & 0x3C000) == 0) {
        char gotFlag = 0;  // src: GUESS (medium) out flag from sub_1406b7c40
        IAnimationGraphManagerHolder_HasRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*this), &gotFlag);
        if (gotFlag) {
            NiAVObject* target = TESObjectREFR_Get3D2(this);  // src: GUESS (medium) node returned by helper
            target->UpdateRigidConstraints(0, 1, 1);
            char releaseFlag = 0;  // src: GUESS (low) passed to release helper
            IAnimationGraphManagerHolder_InitRagdoll(&static_cast<IAnimationGraphManagerHolder&>(*this), &releaseFlag);
            char walkFlag = 0;  // src: GUESS (medium) flag reused by list walk
            Struct_1407dc760_refObj* refObj = 0;  // src: GUESS (medium) refcounted object out param
            returnValue = (unsigned char)static_cast<IAnimationGraphManagerHolder&>(*this).GetAnimationGraphManagerImpl(&refObj);
            if ((unsigned char)returnValue) {
                Struct_1407dc760_owner* owner = (Struct_1407dc760_owner*)refObj;  // src: GUESS (medium) object owning the list at +0x48
                unsigned int* tlsWord = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) per-thread word
                unsigned int savedWord = *tlsWord;  // src: GUESS (medium) saved value restored below
                *tlsWord = 0x3A;
                {
                    LockHold hold((char*)&owner->lock);  // src: GUESS (medium) scoped lock guard
                    int walkResult = 1;  // src: GUESS (medium) result of last step
                    char* entry = 0;  // src: GUESS (medium) current list entry
                    for (unsigned int idx = 0; idx < owner->size; walkResult = RagdollSystemUtils_RemoveRagdollFromWorldFunctor_call(&walkFlag, entry + 8 * (unsigned long long)idx++)) {  // src: GUESS (medium) loop index
                        if (walkResult != 1)
                            break;
                        entry = (char*)&owner->graphs;
                        if (owner->capacity >= 0)
                            entry = (char*)owner->graphs;
                    }
                }
                returnValue = savedWord;
                *tlsWord = savedWord;
            }
            if (refObj) {
                // Drop the reference taken above; release when the count hits zero.
                returnValue = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
                if ((unsigned int)returnValue == 1)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
            }
        }
    }
    return returnValue;  // src: GUESS (low)
}
