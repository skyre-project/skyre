// name: BSScript::Internal::VirtualMachine::ResolveObjectVariable  // src: GUESS (confidence: low) (resolves a 0x3E type entry via resolver vtable, binds object into out Variant via operator= and Assi)
// sub_140a28f20: resolves and attaches a 0x3E table entry / record into an output Variant
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a28f20_bindTarget: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a28f20_bindTarget {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a28f20_bindTarget) == 0x10, "Struct_140a28f20_bindTarget layout");
}

namespace {
// Struct_140a28f20_recSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a28f20_recSlot {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a28f20_recSlot) == 0x10, "Struct_140a28f20_recSlot layout");
}

struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec;
struct Variant {
    unsigned long long lo;
    unsigned long long hi;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct RefObj {
    volatile long refCount;
    char pad[0x34];

    static void Release(RefObj* p) {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() { RefObj::Release(p); }
};

struct RecGuard {
    long long* slot;
    __forceinline ~RecGuard() {
        char* p = reinterpret_cast<char*>(*slot);
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct TempVariant {
    Variant v;
    __forceinline TempVariant(unsigned long long a, unsigned long long b) {
        v.lo = a;
        v.hi = b;
    }
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

extern "C" Variant* sub_140a28f20(Variant* out /* src: GUESS (medium) */, TESObjectREFR* source /* src: GUESS (medium) */, unsigned long long* resolver /* src: GUESS (medium) */) {
    out->lo = 0;
    *reinterpret_cast<unsigned int*>(out) = 0;
    out->hi = 0;
    if (!source)
        return out;  // src: GUESS (low)

    uintptr_t bindTarget;  // src: GUESS (low)
    {
        RefPtr ref;  // src: GUESS (medium)
        bool ok = ((bool (*)(void*, unsigned int, RefObj**))((const BSScript__IVirtualMachine_vtbl*)(((uintptr_t)*resolver)))->GetScriptObjectType2)(  // class: RECORDED (receiver seen in the original game)
            resolver, 0x3E, &ref.p);
        if (ok) {
            uintptr_t tmp = 0;
            if (ref.p)
                tmp = reinterpret_cast<uintptr_t>(ref.p);
            else
                tmp = 1;
            bindTarget = tmp;
        } else {
            uintptr_t tmp = 0;
            *reinterpret_cast<unsigned int*>(&tmp) = 1;
            bindTarget = tmp;
        }
    }

    // Reject sentinel / small / odd values as invalid targets.
    if (static_cast<unsigned int>(bindTarget) < 0x10 ||
        static_cast<unsigned int>(bindTarget - 0xB) <= 4 ||
        (bindTarget & 1) != 0) {
        bindTarget = 0;
    }

    long long recSlot = 0;  // src: GUESS (medium)
    RecGuard recGuard{&recSlot};

    void* typeTable = ((BSScript__IVirtualMachine*)resolver)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* entry = (void*)((BSScript__IObjectHandlePolicy*)typeTable)->GetHandleForObject(0x3E, (void*)source);  // src: GUESS (low)

    if (!((BSScript__IVirtualMachine*)resolver)->FindBoundObject((uint64_t)entry, (const char*)(((Struct_140a28f20_bindTarget*)bindTarget)->name), (void*)&recSlot) &&
        ((bool (*)(void*, unsigned long long, long long*))(*(const BSScript__IVirtualMachine_vtbl**)resolver)->CreateObject2)(  // class: RECORDED (memory, call not seen)
            resolver, bindTarget + 8, &recSlot)) {
        if (recSlot) {
            unsigned long long* altTable = (unsigned long long*)((BSScript__IVirtualMachine*)resolver)->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int handle = 0;  // src: GUESS (low)
            RefPtr refHold;  // src: GUESS (medium)
            RefObj* rawObj = (RefObj*)((Struct_140a28f20_recSlot*)recSlot)->typeInfo;  // src: GUESS (medium)
            if (rawObj) {
                _InterlockedIncrement(&rawObj->refCount);
                refHold.p = rawObj;
            }
            if (((bool (*)(void*, char*, unsigned int*))(*(const BSScript__IVirtualMachine_vtbl**)resolver)->GetTypeIDForScriptObject)(  // class: RECORDED (memory, call not seen)
                    resolver, reinterpret_cast<char*>(refHold.p) + 8, &handle)) {
                void* altEntry = (void*)((BSScript__IObjectHandlePolicy*)altTable)->GetHandleForObject(0x3E, (void*)source);  // src: GUESS (low)
                if (((bool (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)altTable)->HandleIsType)(  // class: GUESS (confidence: medium) (read, not recorded)
                        altTable, handle, altEntry) ||
                    altEntry == ((void* (*)(void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)altTable)->EmptyHandle)(altTable)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)((char* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)resolver)->GetObjectBindPolicy1)(resolver);  // src: GUESS (low); class: RECORDED (memory, call not seen)
                    bindPolicy->BindObject(&recSlot, altEntry);  // src: GUESS (low)
                }
            }
        } else {
            return out;  // src: GUESS (low)
        }
    }

    if (recSlot) {
        {
            TempVariant tv(bindTarget, 0);
            BSScript_Variable_Assign(&out->lo, &tv.v.lo);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &recSlot);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
