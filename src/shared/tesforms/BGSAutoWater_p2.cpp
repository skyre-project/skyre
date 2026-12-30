// BGSAutoWater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAutoWater.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSAutoWater.cpp.
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BGSAutoWater.h"
#include "types/TESObjectACTI.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/BSMultiBound.h"
#include "types/TESForm.h"
#include "types/BSMultiBoundAABB.h"
#include "types/TESObjectLAND.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BSMultiBoundShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405220c0_shape_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405220c0_shape_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405220c0_shape_2) == 0x10, "Struct_1405220c0_shape_2 layout");
}

namespace {
// Struct_1405220c0_vtbl8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405220c0_vtbl8 {
    unsigned char _pad_0[0x420];
    unsigned char unk420[0x8];  // 420  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405220c0_vtbl8) == 0x428, "Struct_1405220c0_vtbl8 layout");
}

namespace {
// Struct_1405220c0_tmpNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405220c0_tmpNode {
    unsigned char _pad_0[0x130];
    unsigned int lodFadeAmount;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1405220c0_tmpNode) == 0x134, "Struct_1405220c0_tmpNode layout");
}

namespace {
// Struct_1405220c0_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405220c0_shape {
    unsigned char _pad_0[0x2C];
    unsigned int halfExtentX;                 // 2C  src: GUESS (low)
    unsigned long long halfExtentsYZ;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405220c0_shape) == 0x38, "Struct_1405220c0_shape layout");
}

namespace {
// Struct_1405220c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405220c0_p1 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405220c0_p1) == 0x8, "Struct_1405220c0_p1 layout");
}

namespace {
// Struct_1405220c0_lodNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405220c0_lodNode {
    void* unk00;  // 00
    unsigned char _pad_8[0x120];
    void* bound;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1405220c0_lodNode) == 0x130, "Struct_1405220c0_lodNode layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_143242650;
extern "C" char DAT_14331c458[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* TESObjectLAND_GetWorldOffsetForBlock(char* self, char* out);  // 1402b2960
extern "C" float TESObjectCELL_GetExteriorWaterHeight(TESObjectCELL* cell);  // 1402bee00
extern "C" void* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0
extern "C" TESObjectACTI* TESWaterForm_GetProceduralWater(char* self);  // 140307300
extern "C" void TaskQueueInterface_QueueInitHavok(void* a, long long obj);  // 1406683b0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" BSMultiBound* BSMultiBound_ctor(char* self);  // 140fcd890
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(char* self);  // 140fcea20
extern "C" void* BSMultiBoundNode_ctor_f2c90(long long* self);  // 140ff2c90
extern "C" BSFadeNode* BSFadeNode_ctor_e5a20(void* self);  // 1414e5a20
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

struct MMObj {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
};

struct ObjA0 : MMObj {
    char pad[0xa0];
    __forceinline ObjA0() { TESObjectREFR_ctor(this, nullptr, nullptr, nullptr); }
};

struct Obj158 : MMObj {
    char pad[0x158];
    __forceinline Obj158() { BSFadeNode_ctor_e5a20(this); }
};

struct Obj40 : MMObj {
    char pad[0x40];
    __forceinline Obj40() { BSMultiBoundAABB_ctor_cea20((char*)this); }
};

struct Obj20 : MMObj {
    char pad[0x20];
    __forceinline Obj20() { BSMultiBound_ctor((char*)this); }
};

struct Obj138 : MMObj {
    char pad[0x138];
    __forceinline Obj138() { BSMultiBoundNode_ctor_f2c90((long long*)this); }
};

struct Vec3 {
    float x, y, z;
};

struct UpdateArg {
    float time;
    unsigned int flags;
};

}

// sub_1405220c0  name: BGSAutoWater::GeneratePlaceableWater  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405220c0: creates and attaches a cell multi-bound /lod node hierarchy and queues it on the cell
void BGSAutoWater::GeneratePlaceableWater(TESObjectCELL* cell /* src: GUESS (high) */, NiAVObject* rootNode /* src: GUESS (medium) */) {
    SKD_FN(1405220c0);
    TagScope tag(0x24);

    rootNode->flags |= 0x800000u;

    TESObjectREFR* placeable = (TESObjectREFR*)((new ObjA0()));  // src: GUESS (medium)

    float z = TESObjectCELL_GetExteriorWaterHeight(cell);
    Vec3 tmp1;
    Struct_1405220c0_p1* blockOffsetY = (Struct_1405220c0_p1*)TESObjectLAND_GetWorldOffsetForBlock((char*)cell->GetLand(), (char*)&tmp1);
    float y = blockOffsetY->y;
    Vec3 tmp2;
    Struct_1405220c0_p1* blockOffsetX = (Struct_1405220c0_p1*)TESObjectLAND_GetWorldOffsetForBlock((char*)cell->GetLand(), (char*)&tmp2);
    float x = blockOffsetX->x;

    Struct_1405220c0_vtbl8* vtbl8 = (Struct_1405220c0_vtbl8*)*(void**)placeable;
    TESObjectACTI* name = TESWaterForm_GetProceduralWater((char*)cell->GetWaterType());
    ((void (*)(char*, void*))((const TESObjectREFR_vtbl*)vtbl8)->SetObjectReference)((char*)placeable, name);

    NiAVObject* tmpNode = (NiAVObject*)(new Obj158());  // src: GUESS (medium)
    tmpNode->flags |= 0x8000u;
    ((Struct_1405220c0_tmpNode*)tmpNode)->lodFadeAmount = 0x3f800000u;

    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    if (*(volatile DWORD*)&placeable->referenceLock.owningThread == tid) {
        _InterlockedIncrement((volatile long*)&placeable->referenceLock.lockCount);
    } else {
        if (_InterlockedCompareExchange((volatile long*)&placeable->referenceLock.lockCount, 1, 0) != 0)
            goto after_lock;
        placeable->referenceLock.owningThread = tid;
        _mm_sfence();
    }

    ((void (*)(char*, char*, bool))(*(const TESObjectREFR_vtbl**)placeable)->Set3D)((char*)placeable, (char*)tmpNode, true);

    _mm_lfence();
    if (*(volatile DWORD*)&placeable->referenceLock.owningThread == GetCurrentThreadId()) {
        if (*(volatile long*)&placeable->referenceLock.lockCount == 1) {
            placeable->referenceLock.owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&placeable->referenceLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&placeable->referenceLock.lockCount);
        }
    }

after_lock:
    tmpNode->local.translate.x = x;
    tmpNode->local.translate.y = y;
    tmpNode->local.translate.z = z;
    placeable->data.location.x = x;
    placeable->data.location.y = y;
    placeable->data.location.z = z;

    Struct_1405220c0_shape* shape = (Struct_1405220c0_shape*)(new Obj40());  // src: GUESS (medium)
    ((BSMultiBoundShape*)shape)->SetCenter(NiPoint3_ZERO);
    shape->halfExtentX = 0x45000000u;
    shape->halfExtentsYZ = 0x45000000ull;

    BSMultiBound* holder = (BSMultiBound*)(new Obj20());  // src: GUESS (medium)
    BSMultiBoundShape* oldShape = holder->data;
    if ((char*)oldShape != (char*)shape) {
        _InterlockedIncrement((volatile long*)((Struct_1405220c0_shape_2*)shape)->refCount);
        *(char**)&holder->data = (char*)shape;
        if (oldShape) {
            if (_InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                ((NiRefObject*)oldShape)->DeleteThis();
        }
    }

    Struct_1405220c0_lodNode* lodNode = (Struct_1405220c0_lodNode*)(new Obj138());  // src: GUESS (medium)
    NiRefObject* oldBound = (NiRefObject*)lodNode->bound;
    if ((char*)oldBound != (char*)holder) {
        if (holder)
            _InterlockedIncrement((volatile long*)&holder->_refCount);
        lodNode->bound = holder;
        if (oldBound) {
            if (_InterlockedExchangeAdd((volatile long*)&oldBound->_refCount, -1) == 1)
                oldBound->DeleteThis();
        }
    }

    ((NiNode*)tmpNode)->AttachChild((NiAVObject*)lodNode, true);
    ((NiNode*)lodNode)->AttachChild(rootNode, true);

    UpdateArg uarg;
    uarg.time = 0.0f;
    uarg.flags = 0;
    NiAVObject_Update((void**)tmpNode, &uarg);

    cell->AddReference(placeable, 0);
    ((TESForm*)placeable)->SetTemporary();
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueInitHavok(TaskQueueInterface_pInstance, (long long)placeable);
    else
        placeable->InitHavokForPlaceableWater();
}
