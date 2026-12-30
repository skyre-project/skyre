// FleePackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FleePackage.h
#include "types/TESForm.h"
#include "polymorphic_object.h"
#include "types/Struct_1407bb190.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/FleePackage.h"
#include <new>
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/Actor.h"
#include "types/DetectionState.h"
#include "types/Struct_1407ba6b0.h"
#include "types/PackageTargetCriteria.h"
#include "global_names.h"  // global names
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/Pathing.h"
#include "types/TESWorldSpace.h"
#include "types/TESDataHandler.h"
#include "types/Struct_1407bacf0.h"
#include "array_element.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_release_ref_a0_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_6 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_release_ref_1407ba7e0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_1407ba7e0_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407bb190_d: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_1407bb190_d {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    float positionZ;                        // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    float radius;                        // 18  src: GUESS (medium)
    float radiusSquared;                        // 1C  src: GUESS (medium)
    unsigned int unk20;                 // 20
};
}

namespace {
// Struct_1407bb4b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bb4b0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bb4b0_unk20) == 0x10, "Struct_1407bb4b0_unk20 layout");
}

// Opaque_1407b9ad0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b9ad0_arg3;

// Opaque_1407b9ad0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b9ad0_arg4;

namespace {
// Struct_1407bb4b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bb4b0_entry {
    unsigned char _pad_0[0x20];
    Struct_1407bb4b0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bb4b0_entry) == 0x30, "Struct_1407bb4b0_entry layout");
}

namespace {
// Struct_1407bb190_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bb190_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char refCounter[0x34];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bb190_ref) == 0x60, "Struct_1407bb190_ref layout");
}
extern "C" void TESPackage_ctor(void*);  // 140496ca0
extern "C" void** TESPackage_dtor_96dd0(TESPackage* self);  // 140496dd0
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void sub_14029c850(void*);
extern "C" void* PackageLocation_ctor_a3370(void*);  // 1404a3370
extern "C" void PackageLocation_SetLocReference(void*, void*);  // 1404a36b0
extern "C" void PackageLocation_SetLocCell(void*, void*);  // 1404a3710
extern "C" void* PackageTarget_ctor(void*);  // 1404a5820
extern "C" void PackageTarget_dtor(void*);  // 1404a5a20
extern "C" void PackageTarget_SetTargType(void*, int);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReference(void*, void*);  // 1404a5c40
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141936128[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Base0 {
    char d[0xe0];
    __forceinline Base0() { TESPackage_ctor(this); }
    __forceinline ~Base0() { TESPackage_dtor_96dd0((TESPackage*)this); }
};
struct Mid : Base0 {
    __forceinline Mid() { *(void**)this = FleePackage_vftable; }
};
struct A {
    char d[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    char d[0x10];
    __forceinline B() { BSTArrayBase_ctor((char*)this); }
};
struct Pk : A {
    B b;
    __forceinline Pk() {}
    __forceinline ~Pk() { sub_14029c850(this); }
};
struct Obj1 {
    char d[0x18];
    __forceinline Obj1() { PackageLocation_ctor_a3370(this); }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
struct Obj2 {
    char d[0x18];
    __forceinline Obj2() { PackageTarget_ctor(this); }
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
struct Flee : Mid {
    Pk pk;
    __forceinline Flee(void* target /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */) {
        FleePackage* self = (FleePackage*)this;  // src: GUESS (high) (package base pointer used by all field writes)
        self->fleePointX = 0;
        self->unk100 = 0;
        *(void**)&self->teleportDoorHandle = 0;
        ((TESPackage*)self)->SetPackType(0x16);
        self->packData.packFlags |= 6;
        self->evaluatePoint = 1;
        if (target) {
            Obj1* o = new Obj1();
            if (arg3) {
                if (!arg4) {
                    PackageLocation_SetLocCell(o, arg3);
                    goto L13;
                }
            L11:
                PackageLocation_SetLocReference(o, arg4);
            L13:
                self->evaluatePoint = 0;
            } else {
                if (arg4) goto L11;
                PackageLocation_SetLocReference(o, target);
                self->evaluatePoint = 1;
            }
            ((TESPackage*)self)->SetPackageLocation((PackageLocation*)o);
            if (o) ((PolymorphicObject*)o)->DeletingDtor(1);
            Obj2* p = new Obj2();
            ((TESPackage*)self)->SetPackageTarget((Struct_1404a5840*)p);
            if (p) {
                PackageTarget_dtor(p);
                operator_delete_sized(p, 0x18);
            }
            self->procedureType = 0x11;
            PackageTarget_SetTargType(self->packTarg, 0);
            PackageTarget_SetTargReference(self->packTarg, target);
        }
        ((TESPackage*)self)->SetIsCreated(true);
        *(float*)&self->fleePointX = NiPoint3_ZERO;
        ((float*)&self->fleePointX)[1] = g_HighProcessData_ctor_float;
        *(float*)&self->unk100 = g_HighProcessData_ctor_float_2;
        *(unsigned*)&self->fleeTimer[0] = 0xBF800000u;
        *(unsigned short*)&self->fleeSucceeded[0] = 0;
        *(void**)&self->teleportDoorHandle = 0;
        self->busehorse[0] = 0;
        self->combatMode = 1;
    }
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" void BSTArray_ConstructDefaultItems_bb900(char** recordsBase, int index, unsigned int count);  // 1407bb900
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* buf, int* v, unsigned z);  // 14017ad80
extern "C" void TESPackage_LoadGame(void* self, void* s);  // 14049d600
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* vtbl_141936128[];
namespace {
struct BasePkg {
    void* vt;
    char pad[0xD8];
    __forceinline ~BasePkg() {
        ((TESPackage*)&vt)->Destruct();
    }
};

struct ArrMember {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~ArrMember() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        ((void (*)())BSTArrayHeapAllocator_dtor)();
    }
};

struct FleePackage_1407bb850 : BasePkg {
    ArrMember arr;
    uint64_t unkF8;
    uint64_t unk100;
    uint64_t unk108;
    uint64_t unk110;

    __forceinline ~FleePackage_1407bb850() {
        vt = vtbl_141936128;
        if (arr.data) {
            BSTArrayHeapAllocator_Deallocate(&arr.data);
            arr.size = 0;
        }
        unk108 = 0;
    }

    static void operator delete(void* p, size_t) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
};
}
extern "C" float DAT_1420a04d8;
extern "C" float DAT_14324430c;
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1;
            if ((r & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" char* DAT_1431df300;
namespace {
__forceinline void release_ref(char* p) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_release_ref_a0_6*)p)->unk28[0]) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
}
struct Holder {
    char* p;
    Holder() : p(0) {}
    ~Holder() {
        if (p) release_ref(p);
    }
};
}
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" unsigned* PackageTarget_GetTargReference(PackageTargetCriteria* self, unsigned* out);  // 1404a6610
extern "C" float DAT_1417ed6a8;
namespace {
__forceinline void release_ref_1407ba7e0(char* obj /* src: GUESS (medium) */) {
    if ((_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_1407ba7e0_a0*)obj)->unk28[0], -1) - 1 & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_release_ref_1407ba7e0_a0*)obj)->unk20[0])->DeleteThis();
}
}
struct TESDataHandler;
namespace {
// Struct_1407ba090_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ba090_state {
    unsigned char _pad_0[0xF8];
    unsigned int fleePointX;                 // F8  src: GUESS (low) (field of FleePackage)
    unsigned int fleePointY;                 // FC  src: GUESS (low)
    unsigned int fleePointZ;                // 100  src: GUESS (low)
    unsigned char _pad_104[0x4];
    unsigned int teleportDoorHandle;  // 108  src: GUESS (low) (field of FleePackage)
    unsigned char _pad_10C[0x4];
    unsigned char evaluatePoint;  // 110  src: GUESS (low) (field of FleePackage)
    unsigned char _pad_111[0x7];
};
static_assert(sizeof(Struct_1407ba090_state) == 0x118, "Struct_1407ba090_state layout");
}
namespace {
// Struct_1407ba090_otherRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ba090_otherRef {
    unsigned char _pad_0[0x54];
    float locationX;                        // 54  src: GUESS (medium)
    float locationY;                        // 58  src: GUESS (medium)
    float locationZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ba090_otherRef) == 0x60, "Struct_1407ba090_otherRef layout");
}
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* rcx, void* rdx, void* r8, float xmm3, void* s20, float s28, void* s30, void* s38);  // 1401ba6c0
extern "C" void NiPoint3_Unitize(float* vec);  // 1402b6540
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(char* s);  // 1403010a0
extern "C" unsigned* TESPackage_GetLocationCoord(long long self, unsigned* outPos, long long* target, void* param_4);  // 14049a190
extern "C" char FleePackage_EvaluateReferenceforTeleportDoor(long long a1, long long a2);  // 1407badc0
extern "C" float DAT_141835a28;
extern "C" float DAT_141b5bf54;
extern "C" float DAT_1420a5e10;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_143250790;
extern "C" void* DAT_1432507a0;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
struct TESObjectREFR;
extern "C" void* DAT_143250798;
extern "C" unsigned char FleePackage_EvaluateReferenceforGuardorFriend(TESForm* self, Actor* a2);  // 1407bafd0

// sub_1407b9ad0  name: FleePackage::FleePackage  // src: LE_MAP (??0FleePackage@@QAE@PAVTESObjectREFR@@PAVTESObjectCELL@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b9ad0 -- FleePackage constructor (this, target form, a3, a4): base ctor, member containers at +0xe0/+0xf0, then
// (when a target is given) builds the package's two data helper objects from the target / a3 / a4 and attaches them, finally sets
// the default flee parameters.
FleePackage* FleePackage::Construct(TESForm* target /* src: GUESS (high) */, Opaque_1407b9ad0_arg3* cell /* src: GUESS (low) */, Opaque_1407b9ad0_arg4* destinationCell /* src: GUESS (low) */) {
    SKD_FN(1407b9ad0);
    __assume((void*)this);
    new ((void*)this) Flee(target, (void*)cell, (void*)destinationCell);
    return this;
}

// sub_1407bad70  name: FleePackage::SetRefFleeTo  // src: FO4_PDB (order: between 1407bacf0 and 1407badc0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 67)
// sub_1407bad70: if a2 is null or (a2->+0x28 & 0x3ff) != 0, fetch via sub_14017e640; else use global. Store to a1+0x10c.
unsigned int FleePackage::SetRefFleeTo(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1407bad70);
    unsigned int refHandle;  // src: GUESS (medium) out-param of sub_14017e640
    if (!refr || (refr->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&refHandle, refr);
        unsigned int handle = refHandle;  // src: GUESS (medium)
        this->refFleeToHandle = handle;
        return handle;  // src: GUESS (low)
    }
    // Null or flagged ref: fall back to the global default handle.
    unsigned int globalRef = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    this->refFleeToHandle = globalRef;
    return globalRef;  // src: GUESS (low)
}

// sub_1407bb140  name: FleePackage::SetTeleportDoor  // src: FO4_PDB (order: between 1407bafd0 and 1407bb690; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 67)
// sub_1407bb140: select a 32-bit value (via sub_14017e640 or a global default) and store it at this+0x108; returns it.
long long FleePackage::SetTeleportDoor(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1407bb140);
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned handle;  // src: GUESS (medium) (out-param filled by CreateRefHandle)
        CreateRefHandle(&handle, ref);
        unsigned value = handle;  // src: GUESS (medium)
        this->teleportDoorHandle = handle;
        return value;  // src: GUESS (low)
    }
    unsigned value = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) (global default)
    this->teleportDoorHandle = value;
    return value;  // src: GUESS (low)
}

// sub_1407bb190  name: FleePackage::CreateAvoidNodeArray  // src: LE_MAP (?CreateAvoidNodeArray@FleePackage@@QAEPAVBSPathingAvoidNodeArray@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
char* FleePackage::CreateAvoidNodeArray() {
    SKD_FN(1407bb190);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_1407bb190* recArr = (Struct_1407bb190*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (recArr) {
        BSTArrayHeapAllocator_ctor((char*)recArr);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&recArr->avoidNodeCount);  // src: GUESS (low)
        recArr->refCount = 0;
    } else {
        recArr = 0;
    }

    float radius;  // src: GUESS (high)
    char* anchor = (char*)this->packTarg;  // src: GUESS (medium)
    if (anchor) {
        radius = (float)(int)PackageTarget_GetTargValue(anchor);
        if (!(radius > 256.0f)) radius = 256.0f;
    } else {
        radius = 512.0f;
    }

    unsigned count = this->avoidRefs.size;
    unsigned* cur = 0;  // src: GUESS (medium)
    unsigned* end = 0;  // src: GUESS (medium)
    if (count) {
        cur = (unsigned*)this->avoidRefs.data;
        end = cur + count;
    }
    while (cur != end) {
        Struct_1407bb190_ref* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(cur, (char**)&ref);
        if (!ref || ((ref->formFlags >> 0xB) & 1) ||
            ((TESObjectREFR*)ref)->IsDead(0)) {
            char* base = (char*)this->avoidRefs.data;
            long long handleIdx = ((long long)cur - (long long)base) >> 2;  // src: GUESS (medium)
            unsigned* countPtr = &this->avoidRefs.size;  // src: GUESS (medium)
            unsigned c = *countPtr;
            unsigned remaining;  // src: GUESS (medium)
            if (c == 1) {
                remaining = 1;
                if (base) {
                    *countPtr = 0;
                    remaining = 0;
                }
            } else {
                BSTArrayBase_MoveItems(countPtr, base, handleIdx, (int)handleIdx + 1, (int)c - (int)handleIdx - 1, 4);
                remaining = --*countPtr;
            }
            if (remaining) {
                char* avoidArray = (char*)this->avoidRefs.data;
                cur = &((unsigned*)avoidArray)[(unsigned)handleIdx];
                end = &((unsigned*)avoidArray)[remaining];
            } else {
                cur = 0;
                end = 0;
            }
        } else {
            ++cur;
            unsigned long long recIndex = recArr->avoidNodeCount;  // src: GUESS (medium)
            unsigned newCount = (unsigned)recIndex + 1;  // src: GUESS (medium)
            bool store = true;
            if ((unsigned)recIndex != 0xFFFFFFFFu && newCount != (unsigned)recIndex) {
                unsigned cap = recArr->unk08;  // src: GUESS (low)
                if (newCount <= cap) {
                    if (newCount >= (unsigned)recIndex) {
                        char* d = (char*)recArr->avoidNodes;  // src: GUESS (low)
                        unsigned long long o = 9 * recIndex;
                        *(unsigned long long*)&((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->positionX = 0;
                        *(unsigned long long*)&((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->positionZ = 0;
                        *(unsigned long long*)&((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->unk10 = 0;
                    }
                } else {
                    bool ok;
                    if (cap)
                        ok = BSTArrayHeapAllocator_Reallocate((void**)recArr, newCount, recIndex, 0, 0, 0x24);  // src: GUESS (low)
                    else
                        ok = BSTArrayHeapAllocator_Allocate((void**)recArr, newCount, 0x24);  // src: GUESS (low)
                    if (!ok)
                        store = false;
                    else
                        BSTArray_ConstructDefaultItems_bb900((char**)recArr, recArr->avoidNodeCount, newCount - recArr->avoidNodeCount);  // src: GUESS (low)
                }
            }
            if (store) recArr->avoidNodeCount = newCount;
            float x = ref->positionX;
            float y = ref->positionY;
            float z = ref->positionZ;
            float radiusSq = radius * radius;  // src: GUESS (high)
            float maxR2 = (radiusSq > 100.0f) ? radiusSq : 100.0f;  // src: GUESS (medium)
            char* d = (char*)recArr->avoidNodes;  // src: GUESS (low)
            unsigned long long o = 9 * recIndex;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->positionX = x;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->positionY = y;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->positionZ = z;
            *(unsigned long long*)&((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->unk0C = 0;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->unk14 = 0;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->radius = radius;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->radiusSquared = maxR2;
            ((Struct_1407bb190_d*)(&((unsigned int*)d)[o]))->unk20 = 0;
        }
        if (ref) {
            NiRefObject* refCtrl = (NiRefObject*)&ref->refCounter;  // src: GUESS (low)
            if ((_InterlockedExchangeAdd((volatile long*)&refCtrl->_refCount, -1) - 1 & 0x3FF) == 0)
                refCtrl->DeleteThis();
        }
    }
    return (char*)recArr;  // src: GUESS (low)
}

// sub_1407bb4b0  name: FleePackage::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of TESForm; 41 of 41 other sourced functions in this slot have the name)
// sub_1407bb4b0: serialize fixed fields of a record, then iterate a ref-counted pointer array and release each entry.
long long FleePackage::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1407bb4b0);
    s64 lastRefCount = 0;  // src: GUESS (low) -- last decremented count, returned
    this->TESPackage::SaveGame((BGSSaveFormBuffer*)buf);
    // fixed-size fields written in order: two 1-byte flags, a 12-byte block, a 4-byte value, three 1-byte flags
    buf->SaveDataEndian(&this->evaluatePoint, 1);
    buf->SaveDataEndian(&this->combatMode, 1);
    buf->SaveDataEndian(&this->fleePointX, 12);
    buf->SaveDataEndian(&this->fleeTimer[0], 4);
    buf->SaveDataEndian(&this->fleeSucceeded[0], 1);
    buf->SaveDataEndian(&this->bknowstarget[0], 1);
    buf->SaveDataEndian(&this->busehorse[0], 1);
    unsigned unk108Value = this->teleportDoorHandle;  // src: GUESS (medium)
    BGSSaveGameBuffer_WriteRefHandle(buf, (int*)&unk108Value, 0);
    unsigned unk10CValue = this->refFleeToHandle;  // src: GUESS (medium)
    BGSSaveGameBuffer_WriteRefHandle(buf, (int*)&unk10CValue, 0);
    char** entryPtrs = (char**)&this->avoidRefs;  // src: GUESS (medium) -- pointer array at 0xE0
    unsigned count = (entryPtrs != 0) ? this->avoidRefs.size : 0;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count);
    if (count) {
        long long byteOffset = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            unsigned entryId = *(unsigned*)(*entryPtrs + byteOffset);  // src: GUESS (medium)
            Struct_1407bb4b0_entry* entry = 0;  // src: GUESS (medium) -- ref-counted object
            BSPointerHandleManagerInterface_GetSmartPointer(&entryId, (char**)&entry);
            buf->WriteTag3((unsigned long long)entry);
            if (entry) {
                // release one reference; destroy via vtable slot 1 when the count hits a boundary
                unsigned newCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1;  // src: GUESS (medium)
                lastRefCount = newCount;
                if ((newCount & 0x3FF) == 0)
                    ((NiRefObject*)&entry->handleRefObject)->DeleteThis();
            }
            byteOffset += 4;
            --remaining;
        } while (remaining);
    }
    return lastRefCount;  // src: GUESS (low)
}

// sub_1407bb690  name: FleePackage::LoadGame  // src: LE_MAP (?LoadGame@FleePackage@@UAEXPAVBGSLoadFormBuffer@@@Z, LE matcher vtalign candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1407bb690: serialize-field sequence then resize/clear a dword array at this+0xe0 and emit each element.
__int64 FleePackage::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407bb690);
    FleePackage* self /* src: GUESS (medium) */ = (FleePackage*)this;
    __int64 ret;  // src: GUESS (medium)
    ptrdiff_t i;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int* arr;  // src: GUESS (medium)
    unsigned int cap;  // src: GUESS (medium)
    unsigned int* arrPtr;  // src: GUESS (low)
    unsigned int size;  // src: GUESS (medium)
    bool sameCount;  // src: GUESS (low)
    unsigned int diff;  // src: GUESS (low)
    unsigned int* dst;  // src: GUESS (low)
    unsigned int remaining;  // src: GUESS (low)

    // TESPackage::LoadGame, then the AIProcess fields in serialized order
    TESPackage_LoadGame(self, apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian((unsigned int*)self + 0x44, 1u);  // BGSLoadGameBuffer::LoadDataEndian
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&self->combatMode), 1u);
    apLoadGameBuffer->LoadDataEndian((unsigned int*)self + 0x3E, 12u);
    apLoadGameBuffer->LoadDataEndian((unsigned int*)self + 0x41, 4u);
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&self->fleeSucceeded), 1u);
    apLoadGameBuffer->LoadDataEndian(((unsigned char*)&self->bknowstarget), 1u);
    apLoadGameBuffer->LoadDataEndian((unsigned int*)self + 0x45, 1u);
    apLoadGameBuffer->LoadFormID_14017a940((unsigned int*)self + 0x42);  // LoadGame_ReadRefHandle
    apLoadGameBuffer->LoadFormID_14017a940((unsigned int*)self + 0x43);
    ret = apLoadGameBuffer->ReadVarCount();  // src: GUESS (low)
    i = 0;
    count = ret;
    arr = (unsigned int*)self + 0x38;
    if (count) {
        ret = arr[4];
        if (count != (unsigned int)ret) {
            cap = arr[2];
            if (count > cap) {
                sameCount = cap == 0;
                arrPtr = arr;
                // grow the array: allocate if empty, otherwise grow with gap
                if (sameCount)
                    ret = BSTArrayHeapAllocator_Allocate((void**)arrPtr, count, 4);  // BSTArray::AllocateData
                else
                    ret = BSTArrayHeapAllocator_Reallocate((void**)arrPtr, count, ret, 0, 0, 4);  // BSTArray::GrowWithGap
                if (!(char)ret)
                    goto LABEL_16;
                size = arr[4];
                sameCount = (count == size);
                diff = count - size;
                goto LABEL_11;
            }
            if (count >= (unsigned int)ret) {
                size = arr[4];
                sameCount = (count == (unsigned int)ret);
                diff = count - (unsigned int)ret;
            LABEL_11:
                ret = *(__int64*)arr;
                dst = (unsigned int*)(*(char**)arr) + size;
                // zero the newly exposed tail entries
                if (!sameCount) {
                    remaining = diff;
                    ret = 0;
                    while (remaining) {
                        *dst++ = 0;
                        --remaining;
                    }
                }
            }
        }
    }
    arr[4] = count;
LABEL_16:
    // emit each element of the array
    if (count) {
        u64 n = count;  // src: GUESS (low)
        do {
            apLoadGameBuffer->LoadFormID_14017a940((unsigned*)((char*)(*(char**)arr) + i));  // LoadGame_ReadRefHandle
            i += 4;
            --n;
        } while (n);
    }
    return ret;  // src: GUESS (low)
}

// sub_1407bb850  name: FleePackage::`scalar deleting destructor'  // src: LE_MAP (??_GFleePackage@@UAEPAXI@Z, matched by vtable slot 0x0 of FleePackage)
// sub_1407bb850: FleePackage scalar deleting destructor.
FleePackage* FleePackage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407bb850);
    FleePackage_1407bb850* self = (FleePackage_1407bb850*)this;
    self->FleePackage_1407bb850::~FleePackage_1407bb850();
    // bit 0 set: the caller wants the storage freed
    if (flags & 1) {
        FleePackage_1407bb850::operator delete(self, sizeof(FleePackage_1407bb850));
    }
    return (FleePackage*)self;
}

// sub_1407ba500  name: FleePackage::UpdateAvoidedRefList  // src: FO4_PDB (order: between 1407b9ad0 and 1407ba6b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 497, here 424)
// sub_1407ba500: scan handle array at a1+0xe0 (count at +0xf0), filter/remove entries, release refs.
char FleePackage::UpdateAvoidedRefList(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1407ba500);
    float threshold = fFleeIsSafeTimer;  // src: GUESS (medium)
    unsigned count = this->avoidRefs.size;  // src: GUESS (medium)
    int* handle;  // src: GUESS (medium)  // current entry in handle array
    int* handleEnd;  // src: GUESS (medium)  // one past last handle
    if (count) {
        handle = (int*)this->avoidRefs.data;
        handleEnd = &handle[count];
    } else {
        handle = 0;
        handleEnd = 0;
    }
    while (handle != handleEnd) {
        char* outRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handle, &outRef);
        RefRel g = {outRef};  // releases the resolved ref on scope exit
        TESObjectREFR* refObj = (TESObjectREFR*)outRef;  // src: GUESS (medium)
        bool remove;  // src: GUESS (medium)
        if (!refObj) {
            remove = true;
        } else if (refObj->IsDead(0)) {
            remove = true;
        } else {
            unsigned flags = refObj->formFlags;  // src: GUESS (medium)
            count = flags >> 5;
            if (flags & 0x20) {
                remove = true;
            } else if (!((this->combatMode))) {
                remove = false;
            } else {
                Actor* target = 0;  // src: GUESS (medium)
                if (refObj->formType == 0x3E) target = (Actor*)refObj;
                if (!target) {
                    remove = true;
                } else {
                    DetectionState* state = ctx->RequestDetectionState(target, 3);  // src: GUESS (medium)
                    if (!state) {
                        remove = false;
                    } else {
                        float dist = AITimer_fTimer - state->lastDetectedTimeStamp;  // src: GUESS (medium)
                        remove = dist > threshold;
                    }
                }
            }
        }
        if (remove) {
            char* base = (char*)this->avoidRefs.data;
            long long idx = ((long long)handle - (long long)base) >> 2;  // src: GUESS (medium)
            unsigned* countPtr = &this->avoidRefs.size;  // src: GUESS (medium)
            count = *countPtr;
            unsigned newCount;  // src: GUESS (medium)
            if (count == 1) {
                newCount = 1;
                if (base) {
                    *countPtr = 0;
                    newCount = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&this->avoidRefs.size, base, idx, (int)idx + 1, (int)count - (int)idx - 1, 4);
                newCount = --*countPtr;
            }
            if (newCount) {
                base = (char*)this->avoidRefs.data;
                handle = ARRAY_ELEMENT(int, base, (unsigned)idx);
                handleEnd = ARRAY_ELEMENT(int, base, newCount);
            } else {
                handle = 0;
                handleEnd = 0;
            }
        } else {
            ++handle;
        }
    }
    return count;
}

// sub_1407ba6b0  name: FleePackage::ShouldShutDown  // src: FO4_PDB (order: between 1407b9a00 and 1407bb690; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 280, here 284)
// sub_1407ba6b0: returns whether this(+0xE0/+0x10C) handle resolves to the expected object; releases refs.
bool FleePackage::ShouldShutDown() {
    SKD_FN(1407ba6b0);
    Holder ref_guard;  // src: GUESS (medium) RAII release of resolved handle
    int mode = this->avoidRefs.size;  // src: GUESS (medium) compared against 0 and 1
    bool modeIsZero = (mode == 0);  // src: GUESS (medium)
    if (mode != 1)
        return modeIsZero;  // src: GUESS (low)
    char* target = 0;  // src: GUESS (medium) candidate object of the expected type
    char* resolved = 0;  // src: GUESS (medium) object resolved from handle at +0xE0
    bool result;  // src: GUESS (medium)
    // resolve the +0xE0 handle (BSPointerHandle::GetAndInvalidate)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned int*)(this->avoidRefs.data), &resolved);
    ref_guard.p = resolved;
    if ((this->combatMode)) {
        if (resolved) {
            if (((TESForm*)resolved)->formType == 0x3E)
                target = resolved;
            if (target != TESObjectREFR_pPlayerRefr)
                result = false;
            else
                result = !((Actor*)target)->IsInCombat();
        } else {
            result = true;
        }
    } else {
        char* otherRef = 0;  // src: GUESS (medium) handle resolved from +0x10C
        BSPointerHandleManagerInterface_GetSmartPointer(&(this->refFleeToHandle), &otherRef);
        result = (resolved == otherRef);
        if (otherRef)
            release_ref(otherRef);
    }
    return result;
}

// sub_1407ba7e0  name: FleePackage::GetClosestAvoidedRef  // src: FO4_PDB (order: between 1407ba6b0 and 1407bacf0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 767, here 739)
// sub_1407ba7e0: pick the closest valid handle in the handle array at +0xe0 (count +0xf0), dropping
// stale entries; result handle written to *out, returned.
unsigned* FleePackage::GetClosestAvoidedRef(unsigned* outHandle /* src: GUESS (medium) */, unsigned* ownerHandle /* src: GUESS (low) */) {
    SKD_FN(1407ba7e0);
    *outHandle = (BSUntypedPointerHandle_16_10_hNull);
    TESObjectREFR* targetRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(ownerHandle, (char**)&targetRef);
    if (targetRef && this->evaluatePoint) {
        float bestDist = kFloat_Max;  // src: GUESS (low)
        char mgrMatch = 0;  // src: GUESS (low)
        unsigned handleCount = this->avoidRefs.size;  // src: GUESS (medium)
        unsigned* it = handleCount ? (unsigned int*)this->avoidRefs.data : 0;  // src: GUESS (medium)
        unsigned* last = handleCount ? &((unsigned*)this->avoidRefs.data)[handleCount] : 0;  // src: GUESS (medium)
        if (it != last) {
            do {
                unsigned handle = *it;  // src: GUESS (medium)
                TESObjectREFR* obj = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&obj);
                if (!obj || ((obj->formFlags >> 0xb) & 1) || obj->IsDead(0)) {
                    unsigned tmpHandle;  // src: GUESS (low)
                    unsigned remaining = 1;  // src: GUESS (low)
                    PackageTargetCriteria* mgr = (PackageTargetCriteria*)(*(char**)&this->packTarg);  // src: GUESS (medium)
                    if (mgr) {
                        unsigned* r = PackageTarget_GetTargReference(mgr, &tmpHandle);  // src: GUESS (low)
                        if (*r == handle) mgrMatch = 1;
                    }
                    if (*ownerHandle == this->refFleeToHandle)
                        this->refFleeToHandle = 0;
                    char* arr = (char*)this->avoidRefs.data;  // src: GUESS (medium)
                    long long index = ((long long)it - (long long)arr) >> 2;  // src: GUESS (medium)
                    unsigned* countPtr = &this->avoidRefs.size;  // src: GUESS (medium)
                    int n = *countPtr;  // src: GUESS (medium)
                    if (n == 1) {
                        if (arr) {
                            *countPtr = 0;
                            remaining = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(countPtr, arr, index, (int)index + 1, n - (int)index - 1, 4);
                        remaining = --*countPtr;
                    }
                    if (remaining) {
                        arr = (char*)this->avoidRefs.data;
                        it = &((unsigned*)arr)[(unsigned)index];
                        last = &((unsigned*)arr)[remaining];
                    } else {
                        it = 0;
                        last = 0;
                    }
                } else {
                    float dist = obj->GetDistanceSqFromReference(targetRef, false, false);  // src: GUESS (medium)
                    if (dist < bestDist) {
                        bestDist = dist;
                        *outHandle = handle;
                    }
                    ++it;
                }
                if (obj) release_ref_1407ba7e0((char*)obj);
            } while (it != last);
            if (mgrMatch) {
                if (this->avoidRefs.size) {
                    unsigned firstHandle = *(unsigned int*)this->avoidRefs.data;  // src: GUESS (medium)
                    PackageTarget_SetTargReferenceHandle((char*)this->packTarg, (char*)&firstHandle);
                    TESObjectREFR* firstObj = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer((unsigned int*)this->avoidRefs.data, (char**)&firstObj);
                    PackageLocation_SetLocReference(this->packLoc, firstObj);
                    if (firstObj) release_ref_1407ba7e0((char*)firstObj);
                } else {
                    PackageTarget_SetTargReference(this->packTarg, 0);
                    PackageLocation_SetLocReference(this->packLoc, 0);
                }
            }
        }
    }
    if (targetRef) release_ref_1407ba7e0((char*)targetRef);
    return outHandle;  // src: GUESS (low)
}

// sub_1407ba090  name: FleePackage::CalculateFleePointExterior  // src: FO4_PDB (?CalculateFleePointExterior@FleePackage@@QEAA?AVNiPoint3@@PEAVActor@@PEAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 22.8, gap 16.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ba090: computes target 3D position via spatial search or raycast fallback
void* FleePackage::CalculateFleePointExterior(clib::NiPoint3* outPos__p /* src: GUESS (high) */, TESObjectREFR* refr /* src: GUESS (medium) */, void* otherRef__p, bool useSpatialSearch /* src: GUESS (medium) */) {
    SKD_FN(1407ba090);
    Struct_1407ba090_state* state /* src: GUESS (low) */ = (Struct_1407ba090_state*)this;
    Struct_1407ba090_otherRef* otherRef /* src: GUESS (medium) */ = (Struct_1407ba090_otherRef*)otherRef__p;
    NiPoint3* outPos = (NiPoint3*)outPos__p;
    *(unsigned long long*)&outPos->x = 0;
    *(unsigned*)&outPos->z = 0;

    if (state->evaluatePoint == 1) {
        g_pcombatActor = otherRef;
        if (useSpatialSearch && TESObjectREFR_GetRefPersists((char*)refr)) {
            float r = kFloat_4000;
            TESDataHandler_EnumReferencesCloseToPoint(
                g_pTESDataHandler,
                refr->parentCell,
                &refr->data.location,
                r,
                &refr->data.location,
                r,
                (void*)&FleePackage_EvaluateReferenceforTeleportDoor,
                refr);
        }
        g_pcombatActor = nullptr;

        TESObjectREFR* found = (TESObjectREFR*)g_spstaticTeleportDoor;
        if (found) {
            unsigned handle;
            if ((found->_refCount & 0x3FF) != 0) {
                unsigned tmp;
                CreateRefHandle(&tmp, found);
                handle = tmp;
            } else {
                handle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
            }
            state->teleportDoorHandle = handle;

            unsigned* pos = (unsigned*)TESObjectREFR_GetLinkedDoorTeleportPosition(g_spstaticTeleportDoor);
            *(unsigned*)&outPos->x = pos[0];
            *(unsigned*)&outPos->y = pos[1];
            *(unsigned*)&outPos->z = pos[2];

            TESObjectREFR* ref = (TESObjectREFR*)g_spstaticTeleportDoor;
            if (ref) {
                g_spstaticTeleportDoor = nullptr;
                BSHandleRefObject* rcObj = &static_cast<BSHandleRefObject&>(*ref);
                if (((_InterlockedExchangeAdd((volatile long*)&rcObj->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)rcObj)->DeleteThis();
                }
            }
        } else if (otherRef) {
            // Fallback: cast a ray from refr toward otherRef and clamp to the hit point
            NiPoint3 dir1;
            float scale1 = fFleeDistanceExterior;
            dir1.x = refr->data.location.x - otherRef->locationX;
            dir1.y = refr->data.location.y - otherRef->locationY;
            dir1.z = refr->data.location.z - otherRef->locationZ;
            NiPoint3_Unitize(&dir1.x);

            float firstX = dir1.x * scale1 + refr->data.location.x;
            float firstY = dir1.y * scale1 + refr->data.location.y;
            float firstZ = dir1.z * scale1 + refr->data.location.z;
            outPos->x = firstX;
            dir1.x = firstX;
            outPos->y = firstY;
            dir1.y = firstY;
            outPos->z = firstZ;
            TESObjectCELL* cell1 = (TESObjectCELL*)(*(void**)&refr->parentCell);
            Pathing* mgr1 = Pathing_pInstance;
            dir1.z = firstZ;
            TESWorldSpace* arg2_1 = refr->GetWorldSpace();
            float rad = kFloat_200;
            mgr1->FindPointOnNavMesh(arg2_1, cell1, &dir1.x, rad, &outPos->x);  // src: GUESS (low)

            // Ray hit nothing: retry from the opposite side
            if (dir1.x == outPos->x && dir1.y == outPos->y && dir1.z == outPos->z) {
                NiPoint3 dir2;
                float scale2 = fFleeDistanceExterior;
                dir2.x = otherRef->locationX - refr->data.location.x;
                dir2.y = otherRef->locationY - refr->data.location.y;
                dir2.z = otherRef->locationZ - refr->data.location.z;
                NiPoint3_Unitize(&dir2.x);

                TESObjectCELL* cell2 = (TESObjectCELL*)(*(void**)&refr->parentCell);
                float secondX = dir2.x * scale2 + refr->data.location.x;
                float secondY = dir2.y * scale2 + refr->data.location.y;
                float secondZ = dir2.z * scale2 + refr->data.location.z;
                outPos->x = secondX;
                dir2.x = secondX;
                outPos->y = secondY;
                dir2.y = secondY;
                outPos->z = secondZ;
                Pathing* mgr2 = Pathing_pInstance;
                dir2.z = secondZ;
                TESWorldSpace* arg2_2 = refr->GetWorldSpace();
                mgr2->FindPointOnNavMesh(arg2_2, cell2, &dir2.x, rad, &outPos->x);  // src: GUESS (low)
            }
        }
    } else {
        unsigned tmpBuf[3];
        unsigned* res = TESPackage_GetLocationCoord((long long)state, tmpBuf, (long long*)refr, otherRef);
        *(unsigned*)&outPos->x = res[0];
        *(unsigned*)&outPos->y = res[1];
        *(unsigned*)&outPos->z = res[2];
    }

    // Cache the computed position in the state block
    state->fleePointX = *(unsigned*)&outPos->x;
    state->fleePointY = *(unsigned*)&outPos->y;
    state->fleePointZ = *(unsigned*)&outPos->z;
    return outPos;  // src: GUESS (low)
}

// sub_1407bacf0  name: FleePackage::FindGuardFriend  // src: FO4_PDB (order: between 1407b9a00 and 1407bb690; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 125, here 122)
// sub_1407bacf0: calls sub_1401ba750 with a callback, picks a cached result (via sub_14017e640 or a global), stores it at this+0x10C.
unsigned FleePackage::FindGuardFriend(TESObjectREFR* target /* src: GUESS (low) */, long long floatArg /* src: GUESS (low) */) {
    SKD_FN(1407bacf0);
    FleePackage* self /* src: GUESS (high) */ = this;
    unsigned cachedHandle;  // src: GUESS (medium)
    g_pTESDataHandler->EnumReferencesCloseToRef(target, *(float*)&floatArg, &target->data.location, 8000.0f, (void*)FleePackage_EvaluateReferenceforGuardorFriend, target);
    Struct_1407bacf0* cached = (Struct_1407bacf0*)pstaticActor;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (low)
    if (!cached || (cached->unk28 & 0x3FF) != 0) {
        ((unsigned int* (*)(void* outHandle /* src: GUESS (medium) */, TESObjectREFR* refId /* src: GUESS (medium) */))CreateRefHandle)(&cachedHandle, (TESObjectREFR*)pstaticActor);
        result = cachedHandle;
    } else {
        result = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    }
    pstaticActor = 0;
    self->refFleeToHandle = result;
    return result;
}
