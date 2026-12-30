// name: Papyrus_ObjectReference_SplineTranslateToRefNode  // src: EXE (Papyrus native registration "ObjectReference"."SplineTranslateToRefNode")
// sub_140a4a050: sets up a moving reference path (ExtraRefrPath) between a source TESObjectREFR and target node
#include "types/BSExtraData.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140a4a050_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a4a050_vtbl {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a4a050_vtbl) == 0x158, "Struct_140a4a050_vtbl layout");
}

namespace {
// Struct_140a4a050_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a4a050_p {
    unsigned char _pad_0[0x7C];
    float worldRotate;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x20];
    float worldTranslate;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a4a050_p) == 0xA4, "Struct_140a4a050_p layout");
}

namespace {
// Struct_140a4a050_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a4a050_mgr {
    unsigned char _pad_0[0x898];
    unsigned char unk898[0x8];  // 898  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a4a050_mgr) == 0x8A0, "Struct_140a4a050_mgr layout");
}

namespace {
struct Obj;
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BaseExtraList_RemoveExtraByType(long long self, unsigned long long type);  // 14017f8b0
extern "C" void ExtraRefrPath_SetupSpline(long long self, float* vecA, float* vecB, float* vecC, float* vecD, float scale, unsigned p7, float p8);  // 14018b4c0
extern "C" void BSTEventSource_Notify(Obj* self, void* a2);  // 1402d5130
extern "C" bool TESObjectCELL_AddMovingRef(TESObjectCELL* self, int* a2);  // 1402d8ef0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30

extern "C" void* vtbl_1417ea738[];
extern "C" float DAT_1418121c8;

namespace {

struct NiObj {
    Struct_140a4a050_vtbl* vtbl;
    volatile long rc;
};

struct NiPtr {
    NiObj* p;
    __forceinline NiPtr(NiObj* x) : p(x) {
        if (x)
            _InterlockedIncrement(&x->rc);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        char* b = p;
        if (b) {
            char* rcObj = b + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct MoveEntry {
    char* p;
    int flags;
    __forceinline MoveEntry(char* r) : p(r) {
        if (r)
            _InterlockedIncrement((volatile long*)(r + 0x28));
        p = r;
        flags = 0;
    }
    __forceinline ~MoveEntry() {
        char* c = p;
        if (c) {
            char* rcObj = c + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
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

    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}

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

struct Vec3 {
    float x;
    float y;
    float z;
};

}  // namespace

// logger: object whose vtbl slot 0x10 is a log function (message reported on failure)
extern "C" void sub_140a4a050(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int logFlags /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, void* nodeName /* src: GUESS (low) */, float moveSpeed /* src: GUESS (low) */, float flags /* src: GUESS (low) */, float timeScale /* src: GUESS (low) */) {
    TESObjectCELL* parentCell = refr->parentCell;
    NiPtr ref3D((NiObj*)refr->Get3D2());

    unsigned handle;
    refr->GetHandle(&handle);

    char* rawRef = nullptr;
    RefPtr refGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &rawRef);
    refGuard.p = rawRef;

    if (parentCell && ref3D.p && targetRef && targetRef->Get3D2()) {
        BSExtraData* extra = (BSExtraData*)BaseExtraList_GetExtraByType((long long)(&refr->extraList), 0xA1);  // src: GUESS (confidence: low) (read off the code: extra -> BSExtraData)
        if (!extra) {
            extra = (BSExtraData*)(new ExtraRefrPath());
            ExtraDataList_Add((char*)&refr->extraList, extra);
            refr->AddChange(0x80000000u);
        }

        NiPtr target3D((NiObj*)targetRef->Get3D2());
        NiPtr node((*(NiObj * (**)(NiObj*, void*))(target3D.p->vtbl)->unk150)(target3D.p, nodeName));

        bool ok = (node.p != nullptr);
        if (node.p) {
            Vec3 rot;
            *(uint64_t*)&rot.x = 0;
            rot.z = 0.0f;
            NiMatrix3_ToEulerAnglesXYZ(&((Struct_140a4a050_p*)node.p)->worldRotate, &rot.x, &rot.y, &rot.z);
            ExtraRefrPath_SetupSpline(
                (long long)extra,
                (float*)&refr->data.location,
                (float*)&refr->data.angle,
                &((Struct_140a4a050_p*)node.p)->worldTranslate,
                &rot.x,
                moveSpeed,
                *(unsigned*)&flags,
                timeScale * kFloat_0p01745329);
            int hCopy = handle;
            ok = TESObjectCELL_AddMovingRef(parentCell, &hCopy);
        }

        if (!ok) {
            self->PostErrorToLogger_2("Failed to setup moving reference", logFlags, 2);
            Struct_140a4a050_mgr* mgr = (Struct_140a4a050_mgr*)ScriptEventSourceHolder::GetSingleton();  // ScriptEventSourceHolder singleton
            {
                MoveEntry entry(refGuard.p);
                BSTEventSource_Notify((Obj*)mgr->unk898, &entry);
            }
            BaseExtraList_RemoveExtraByType((long long)(&refr->extraList), 0xA1);
        }
    } else {
        self->PostErrorToLogger_2("Failed to setup moving reference because it has no parent cell or no 3D", logFlags, 2);
        Struct_140a4a050_mgr* mgr = (Struct_140a4a050_mgr*)ScriptEventSourceHolder::GetSingleton();  // ScriptEventSourceHolder singleton
        MoveEntry entry(refGuard.p);
        BSTEventSource_Notify((Obj*)mgr->unk898, &entry);
    }
}
