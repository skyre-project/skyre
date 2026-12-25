// name: Papyrus_ObjectReference_SplineTranslateTo  // src: EXE (Papyrus native registration "ObjectReference"."SplineTranslateTo")
// sub_140a49cf0: setups a moving TESObjectREFR via ExtraRefrPath and registers it with the parent cell
#include "types/BSExtraData.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_40 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
struct BSExtraData;
struct MemoryManager;
struct TESObjectCELL;

namespace {
// Struct_140a49cf0_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a49cf0_mgr {
    unsigned char _pad_0[0x898];
    unsigned char unk898[0x8];  // 898  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a49cf0_mgr) == 0x8A0, "Struct_140a49cf0_mgr layout");
}

struct Obj;

extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* arg);  // 14017e0e0
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BaseExtraList_RemoveExtraByType(void* param_1, unsigned long long param_2);  // 14017f8b0
extern "C" void ExtraRefrPath_SetupSpline(long long self, float* p2, float* p3, float* p4, float* p5, float scale, unsigned p7, float p8);  // 14018b4c0
extern "C" void BSTEventSource_Notify(void* self, void* a2);  // 1402d5130
extern "C" bool TESObjectCELL_AddMovingRef(TESObjectCELL* a1, void* a2);  // 1402d8ef0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* vtbl_1417ea738[];
extern "C" float DAT_1418121c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct NiObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    NiObj* p;
    __forceinline NiPtr(NiObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline RefrPtr(const RefrPtr& o) : p(o.p) {
        if (p)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_40*)p)->unk28[0]);
    }
    __forceinline ~RefrPtr() {
        if (p) {
            char* base = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)base)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};

struct MoveMsg {
    RefrPtr ref;
    int unk;
    __forceinline MoveMsg(const RefrPtr& r) : ref(r), unk(0) {}
    __forceinline ~MoveMsg() {}
};

struct ExtraRefrPath {
    void* vtbl;
    uint64_t next;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint32_t f60;
    uint32_t pad64;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraRefrPath() {
        next = 0;
        vtbl = vtbl_1417ea738;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f28 = 0;
        f30 = 0;
        f38 = 0;
        f40 = 0;
        f48 = 0;
        f50 = 0;
        f60 = 0;
    }
};

}  // namespace

extern "C" void sub_140a49cf0(BSScript__Internal__VirtualMachine* logSink /* src: GUESS (low) */, unsigned int logFlags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */, float rotX /* src: GUESS (medium) */, float rotY /* src: GUESS (medium) */, float rotZ /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, unsigned int moveFlags /* src: GUESS (low) */, float speed /* src: GUESS (low) */) {
    TESObjectCELL* cell = self->parentCell;
    NiAVObject* root3d = self->Get3D2();
    NiPtr sp3d((NiObj*)root3d);

    unsigned handle;
    self->GetHandle(&handle);
    RefrPtr spRef;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &spRef.p);

    if (cell && sp3d.p) {
        BSExtraData* extra = BaseExtraList_GetExtraByType(&self->extraList, 0xA1);  // src: GUESS (confidence: low) (read off the code: extra -> BSExtraData)
        if (!extra) {
            extra = (BSExtraData*)new ExtraRefrPath();
            ExtraDataList_Add(&self->extraList, extra);
            self->AddChange(0x80000000u);
        }

        float degToRad /* src: GUESS (medium) */ = kFloat_0p01745329;
        float targetRot[3];
        targetRot[0] = rotX * degToRad;
        targetRot[1] = rotY * degToRad;
        targetRot[2] = rotZ * degToRad;

        float targetPos[3];
        targetPos[0] = posX;
        targetPos[1] = posY;
        targetPos[2] = posZ;

        ExtraRefrPath_SetupSpline(
            (long long)extra,
            (float*)&self->data.location,
            (float*)&self->data.angle,
            targetPos,
            targetRot,
            scale,
            moveFlags,
            speed * degToRad);

        int hCopy = handle;
        if (!TESObjectCELL_AddMovingRef(cell, &hCopy)) {
            logSink->PostErrorToLogger_2("Failed to setup moving reference", logFlags, 2);
            Struct_140a49cf0_mgr* mgr = (Struct_140a49cf0_mgr*)ScriptEventSourceHolder::GetSingleton();
            {
                MoveMsg msg(spRef);
                BSTEventSource_Notify(mgr->unk898, &msg);
            }
            BaseExtraList_RemoveExtraByType(&self->extraList, 0xA1);
        }
    } else {
        logSink->PostErrorToLogger_2("Failed to setup moving reference because it has no parent cell or no 3D", logFlags, 2);
        Struct_140a49cf0_mgr* mgr = (Struct_140a49cf0_mgr*)ScriptEventSourceHolder::GetSingleton();
        {
            MoveMsg msg(spRef);
            BSTEventSource_Notify(mgr->unk898, &msg);
        }
    }
}
