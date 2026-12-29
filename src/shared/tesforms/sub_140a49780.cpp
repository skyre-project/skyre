// name: Papyrus_ObjectReference_TranslateTo  // src: EXE (Papyrus native registration "ObjectReference"."TranslateTo")
// sub_140a49780: sets up ExtraRefrPath on a moving TESObjectREFR or notifies failure
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_39: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_39 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct BSExtraData;
struct MemoryManager;
struct TESObjectCELL;

namespace {
struct Obj;
}

extern "C" BSExtraData* ExtraDataList_Add(void* self, BSExtraData* arg);  // 14017e0e0
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void BaseExtraList_RemoveExtraByType(void* self, unsigned long long type);  // 14017f8b0
extern "C" __int64 ExtraRefrPath_SetupTranslation(char* self, int* srcInts, float* srcAngles, int* dstInts, float* targetAngles, float a6, float a7);  // 14018b260
extern "C" void BSTEventSource_Notify(void* self, void* a2);  // 1402d5130
extern "C" bool TESObjectCELL_AddMovingRef(TESObjectCELL* self, void* a2);  // 1402d8ef0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_1417ea738[];
extern "C" float DAT_1418121c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct NiObj {
    void** vtbl;
    volatile long rc;
};

struct NiPtr {
    NiObj* p;
    __forceinline NiPtr(NiObj* x) : p(x) {
        if (x)
            _InterlockedIncrement(&x->rc);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            char* sub = (char*)&((Struct_p_a0_39*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)sub)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)sub)->DeleteThis();
        }
    }
};

struct EventArg {
    char* p;
    int flag;
    __forceinline EventArg(char* x) : p(x) {
        if (x)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_39*)x)->unk28[0]);
        p = x;
        flag = 0;
    }
    __forceinline ~EventArg() {
        if (p) {
            char* sub = (char*)&((Struct_p_a0_39*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)sub)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)sub)->DeleteThis();
        }
    }
};

struct ExtraRefrPath {
    void* vtbl;
    uint64_t f08;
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

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraRefrPath() {
        f08 = 0;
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

extern "C" void sub_140a49780(BSScript__Internal__VirtualMachine* logSink /* src: GUESS (low) */,
                              unsigned int logChannel /* src: GUESS (low) */,
                              TESObjectREFR* self /* src: GUESS (high) */,
                              float posX /* src: GUESS (medium) */,
                              float posY /* src: GUESS (medium) */,
                              float posZ /* src: GUESS (medium) */,
                              float rotX /* src: GUESS (medium) */,
                              float rotY /* src: GUESS (medium) */,
                              float rotZ /* src: GUESS (medium) */,
                              float arg10 /* src: GUESS (low) */,
                              float turnDegrees /* src: GUESS (low) */) {
    TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&self->parentCell);
    NiAVObject* node = self->Get3D2();
    NiPtr nodePtr((NiObj*)node);

    unsigned handle;
    self->GetHandle(&handle);
    RefrPtr refr;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refr.p);

    if (cell && node) {
        ExtraRefrPath* refrPath = (ExtraRefrPath*)BaseExtraList_GetExtraByType(&self->extraList, 0xA1);  // src: GUESS (medium) ExtraRefrPath [retyped refrPath -> ExtraRefrPath: GUESS (confidence: medium), read off the code]
        if (!refrPath) {
            refrPath = new ExtraRefrPath();
            ExtraDataList_Add(&self->extraList, (BSExtraData*)refrPath);
            self->AddChange(0x80000000u);
        }
        float degToRad = kFloat_0p01745329;
        float rot[3];
        rot[0] = rotX * degToRad;
        rot[1] = rotY * degToRad;
        rot[2] = rotZ * degToRad;
        float pos[3];
        pos[0] = posX;
        pos[1] = posY;
        pos[2] = posZ;
        ExtraRefrPath_SetupTranslation((char*)refrPath, (int*)&self->data.location.x, (float*)&self->data.angle, (int*)pos, rot, arg10, turnDegrees * degToRad);
        int hCopy = handle;
        if (!TESObjectCELL_AddMovingRef(cell, &hCopy)) {
            logSink->PostErrorToLogger_2("Failed to setup moving reference", logChannel, 2);
            char* eventHolder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder
            {
                EventArg arg(refr.p);
                BSTEventSource_Notify(eventHolder + 0x898, &arg);
            }
            BaseExtraList_RemoveExtraByType(&self->extraList, 0xA1);
        }
    } else {
        logSink->PostErrorToLogger_2("Failed to setup moving reference because it has no parent cell or no 3D", logChannel, 2);
        char* eventHolder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder
        {
            EventArg arg(refr.p);
            BSTEventSource_Notify(eventHolder + 0x898, &arg);
        }
    }
}
