// name: Papyrus_ObjectReference_MoveToNode  // src: EXE (Papyrus native registration "ObjectReference"."MoveToNode")
// sub_140a46af0: SkyrimScript ObjectReference MoveToNode functor creation and dispatch
#include "types/TESBoundObject.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "types/_enums.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a46af0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a46af0_vtable {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a46af0_vtable) == 0x160, "Struct_140a46af0_vtable layout");
}

namespace {
// Struct_140a46af0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a46af0_vftable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a46af0_vftable) == 0x18, "Struct_140a46af0_vftable layout");
}

namespace {
struct VObj {
    void** vftable;
    volatile long refCount;
};
}  // namespace

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* SkyrimScript_MoveToFunctor_delete(void* self, char freeSelf);  // 140a4fdd0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30

extern "C" void* vtbl_1419a8008[];
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char* DAT_1431df300;

namespace {

struct Mat3 {
    float m[9];
};

struct Vec3 {
    float x, y, z;
};

struct MoveToFunctor {
    void* vftable;
    volatile long refCount;
    unsigned int pad0C;
    unsigned int sourceHandle;
    unsigned int targetHandle;
    Vec3 pos;
    Vec3 rot;
    unsigned short flags;
    VObj* vm;

    static void* operator new(size_t size) {
        return MemoryManager_Allocate_0b9f0(size);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MoveToFunctor(
        unsigned int a_unk,
        unsigned int a_src,
        unsigned int a_dst,
        float px, float py, float pz,
        const Vec3& r,
        VObj* a_vm) {
        refCount = 0;
        pad0C = a_unk;
        vftable = vtbl_1419a8008;
        sourceHandle = a_src;
        targetHandle = a_dst;
        pos.x = px;
        pos.y = py;
        pos.z = pz;
        rot.x = r.x;
        rot.y = r.y;
        rot.z = r.z;
        flags = 0x101;
        vm = a_vm;
        if (a_vm) {
            _InterlockedIncrement(&a_vm->refCount);
        }
    }
};

struct FunctorPtr {
    MoveToFunctor* p;

    __forceinline FunctorPtr(MoveToFunctor* a_p) : p(a_p) {
        if (a_p) {
            _InterlockedIncrement(&a_p->refCount);
        }
    }

    __forceinline ~FunctorPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}  // namespace

extern "C" bool sub_140a46af0(VObj* vm /* src: GUESS (medium) */, unsigned int requestId /* src: GUESS (medium) */, TESObjectREFR* moveRef /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, const char** nodeNamePtr /* src: GUESS (medium) */) {
    TESObjectREFR* actorRef = 0;  // src: GUESS (medium) (only set for actor-character forms)
    if (moveRef->formType == FormType::kActorCharacter) {
        actorRef = moveRef;
    }
    bool isPlayerRef = (((char*)moveRef) == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium) (compared against player ref global)
    if (!moveRef->CanBeMoved() || ((TESBoundObject*)moveRef->data.objectReference)->formType == 0x57) {
        SkyrimScript_LogFormError(moveRef, "cannot be moved", vm, requestId, 2);
        Struct_140a46af0_vtable* vtable = (Struct_140a46af0_vtable*)vm->vftable;  // src: GUESS (low) (VM vtable for error reply)
        void* zero = BSScript_GetNoneVariable();
        ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vm, requestId, zero);
        return true;
    }
    if (isPlayerRef && actorRef->IsDead(0)) {
        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2("Cannot move the player because they are dead", requestId, 2);  // class: GUESS (confidence: medium) (read, not recorded)
        Struct_140a46af0_vtable* vtable = (Struct_140a46af0_vtable*)vm->vftable;  // src: GUESS (low) (VM vtable for error reply)
        void* zero = BSScript_GetNoneVariable();
        ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vm, requestId, zero);
        return true;
    }
    if (!targetRef) {
        SkyrimScript_LogFormError(moveRef, "cannot be moved to a None object's location", vm, requestId, 2);
        Struct_140a46af0_vtable* vtable = (Struct_140a46af0_vtable*)vm->vftable;  // src: GUESS (low) (VM vtable for error reply)
        void* zero = BSScript_GetNoneVariable();
        ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vm, requestId, zero);
        return true;
    }
    NiAVObject* targetRoot = targetRef->Get3D2();  // src: GUESS (medium) (target's 3D root)
    if (!targetRoot) {
        SkyrimScript_LogFormError(targetRef, "does not have any 3d and so cannot be moved to", vm, requestId, 2);
        Struct_140a46af0_vtable* vtable = (Struct_140a46af0_vtable*)vm->vftable;  // src: GUESS (low) (VM vtable for error reply)
        void* zero = BSScript_GetNoneVariable();
        ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vm, requestId, zero);
        return true;
    }
    NiAVObject* nodeObj = targetRoot->GetObjectByName(nodeNamePtr);  // src: GUESS (medium) (named node under target 3D)
    if (!nodeObj) {
        const char* nodeName = "<UNKNOWN>";  // src: GUESS (medium) (fallback when name pointer is null)
        if (*nodeNamePtr) {
            nodeName = *nodeNamePtr;
        }
        char buffer[260];  // src: GUESS (medium) (error message buffer)
        crt_sprintf_s_18990(buffer, 0x104, "does not have a node named '%s'", nodeName);
        SkyrimScript_LogFormError(targetRef, buffer, vm, requestId, 2);
        Struct_140a46af0_vtable* vtable = (Struct_140a46af0_vtable*)vm->vftable;  // src: GUESS (low) (VM vtable for error reply)
        void* zero = BSScript_GetNoneVariable();
        ((void (*)(VObj*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)vtable)->ReturnFromLatent)(vm, requestId, zero);
        return true;
    }

    float px = nodeObj->world.translate.x;  // src: GUESS (medium) (node world position x)
    float py = nodeObj->world.translate.y;  // src: GUESS (medium) (node world position y)
    float pz = nodeObj->world.translate.z;  // src: GUESS (medium) (node world position z)
    Vec3 rot = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) (node rotation as euler angles)
    Mat3 mat = *(Mat3*)&nodeObj->world.rotate;  // src: GUESS (medium) (node rotation matrix) [retyped member NiAVObject (member world.rotate): GUESS (confidence: medium), read off the code]
    NiMatrix3_ToEulerAnglesXYZ(mat.m, &rot.x, &rot.y, &rot.z);

    unsigned int hDst;  // src: GUESS (medium) (target handle out-param)
    unsigned int hSrc;  // src: GUESS (medium) (source handle out-param)
    MoveToFunctor* fn = new MoveToFunctor(
        requestId,
        *moveRef->GetHandle(&hSrc),
        *targetRef->GetHandle(&hDst),
        px, py, pz,
        rot,
        vm);

    FunctorPtr ptr(fn);  // src: GUESS (medium) (owns functor for dispatch)
    return GameVM_pInstance->QueuePostRenderCall((void**)&ptr.p);
}
