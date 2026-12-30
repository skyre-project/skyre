// name: BSScript::TypeTraits<TESForm *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::CreateVarFromValue: makes a script variable from an object of the form type 0x0: finds or creates its bound script object; the native functions with this type use it)
// sub_140a291d0: looks up or creates a script variable record on an object/type and stores it into an out-variant
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_state_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_state_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a291d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a291d0_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a291d0_p) == 0x10, "Struct_140a291d0_p layout");
}

namespace {
// Struct_140a291d0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a291d0_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a291d0_p_2) == 0x10, "Struct_140a291d0_p_2 layout");
}

namespace {
// Struct_140a291d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a291d0_owner {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a291d0_owner) == 0x10, "Struct_140a291d0_owner layout");
}

struct Rec;
struct Variant;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

struct Variant {
    unsigned long long d[2];
};

namespace {

struct RefObj {
    volatile long rc;
    char pad[0x34];
    ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            delete p;
        }
    }
};

struct TempVar {
    Variant v;
    __forceinline TempVar(unsigned long long a, unsigned long long b) {
        v.d[0] = a;
        v.d[1] = b;
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct RecGuard {
    long long p;
    __forceinline RecGuard() : p(0) {}
    __forceinline ~RecGuard() {
        char* r = (char*)p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

struct OutVar {
    unsigned long long* p;
    int state;
    __forceinline OutVar(unsigned long long* a1) : p(a1), state(0) {
        a1[0] = 0;
        *(unsigned int*)a1 = 0;
        ((Struct_state_a1*)a1)->unk08 = 0;
        state = 1;
    }
    __forceinline ~OutVar() {
        if (!(state & 1)) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a291d0(unsigned long long* result /* src: GUESS (medium) */, TESForm* key /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: class BSScript__Internal__VirtualMachine)
    OutVar out(result);
    if (!key) {
        return result;
    }

    Struct_140a291d0_owner* owner;  // src: GUESS (low) // object pulled from obj vtbl slot 0x50, or sentinel 1
    {
        RefPtr sp;
        bool ok = obj->GetScriptObjectType2(0, &sp.p);
        if (ok) {
            uintptr_t tmp = 0;
            if (sp.p) {
                owner = (Struct_140a291d0_owner*)sp.p;
            } else {
                *(unsigned int*)&tmp = 1;
                owner = (Struct_140a291d0_owner*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            owner = (Struct_140a291d0_owner*)tmp;
        }
    }

    // Reject sentinel and misaligned values
    if ((unsigned int)(uintptr_t)owner < 0x10 || (unsigned int)((uintptr_t)owner - 0xB) <= 4 || ((uintptr_t)owner & 1) != 0) {
        owner = 0;
    }

    RecGuard rec;
    BSScript__IObjectHandlePolicy* container = (BSScript__IObjectHandlePolicy*)obj->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* lookupKey = (void*)container->GetHandleForObject(0, key);  // src: GUESS (low)
    if (!obj->FindBoundObject((uint64_t)lookupKey, (const char*)(*(uintptr_t*)&owner->name), &rec.p) &&
        obj->CreateObject2(&owner->name, &rec.p)) {
        if (rec.p) {
            unsigned long long* container2 = (unsigned long long*)obj->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int slot = 0;  // src: GUESS (low)
            RefPtr recordHolder;
            RefObj* data = (RefObj*)((Struct_140a291d0_p*)rec.p)->typeInfo;  // src: GUESS (low)
            if (data) {
                _InterlockedIncrement(&data->rc);
                recordHolder.p = data;
            }
            if (obj->GetTypeIDForScriptObject(((Struct_140a291d0_p_2*)recordHolder.p)->name, &slot)) {
                void* key2 = (void*)((BSScript__IObjectHandlePolicy*)container2)->GetHandleForObject(0, (void*)key);  // src: GUESS (low)
                if (((BSScript__IObjectHandlePolicy*)container2)->HandleIsType(slot, (uint64_t)key2) ||
                    key2 == (void*)((BSScript__IObjectHandlePolicy*)container2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(char*)obj->GetObjectBindPolicy1();  // src: GUESS (low)
                    binder->BindObject(&rec.p, key2);
                }
            }
        }
    }

    if (rec.p) {
        {
            TempVar tv(((uintptr_t)owner), 0);
            BSScript_Variable_Assign(result, tv.v.d);
        }
        BSScript_Variable_FromObject_90830(result, &rec.p);
    }

    return result;
}
