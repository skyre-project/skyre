// name: BSScript::ResolveProperty  // src: GUESS (confidence: low) (wraps a property value in ref-counted and variant guards)
// Reconstruct sub_140a0a2d0: resolves and wraps a script/GFx property value with ref-counted smart pointer and variant guards.
#include "types/ScriptBoundObjectRef.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a0a2d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0a2d0_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a2d0_p) == 0x10, "Struct_140a0a2d0_p layout");
}

namespace {
// Struct_140a0a2d0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0a2d0_value {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a2d0_value) == 0x10, "Struct_140a0a2d0_value layout");
}

namespace {
struct Rec;
struct Variant;
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0: BSScript::Object::Dtor
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60: BSScript::Object::DecRef
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj {
    volatile long rc;
};

struct Rec {
    char pad[0x20];
};

struct Variant {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant(unsigned long long a, unsigned long long b) : d0(a), d1(b) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct OutGuard {
    unsigned long long* p;
    unsigned state;
    __forceinline OutGuard(unsigned long long* a) : p(a), state(0) {
        *a = 0;
        *(unsigned*)a = 0;
        a[1] = 0;
        state = 1;
    }
    __forceinline ~OutGuard() {
        if (!(state & 1)) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

struct Ptr56 {
    RefObj* p;
    __forceinline Ptr56() : p(nullptr) {}
    __forceinline Ptr56(RefObj* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->rc);
        }
    }
    __forceinline ~Ptr56() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecGuard {
    ScriptBoundObjectRef** slot;
    __forceinline ~RecGuard() {
        char* p = (char*)*slot;
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a0a2d0(unsigned long long* out /* src: GUESS (medium) */,
                                             void* owner /* src: GUESS (medium) */,
                                             void** self /* src: GUESS (high) */) {
    OutGuard outGuard(out);  // src: GUESS (low)
    if (!owner) {
        return out;  // src: GUESS (low)
    }

    Struct_140a0a2d0_value* value;  // src: GUESS (medium) resolved property handle, 0 if none
    {
        Ptr56 propRef;  // src: GUESS (low)
        bool ok = (*(bool (**)(void*, unsigned int, RefObj**))((char*)*self + 0x50))(self, 0x3D, &propRef.p);  // src: GUESS (low)
        if (ok) {
            unsigned long long tmp = 0;
            if (propRef.p) {
                tmp = (unsigned long long)propRef.p;
                value = (Struct_140a0a2d0_value*)tmp;
            } else {
                *(unsigned int*)&tmp = 1;
                value = (Struct_140a0a2d0_value*)tmp;
            }
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            value = (Struct_140a0a2d0_value*)tmp;
        }
    }

    // Small or odd handles are treated as empty.
    if ((unsigned int)(unsigned long long)value < 0x10 || (unsigned int)((unsigned long long)value - 0xB) <= 4 || ((unsigned long long)value & 1) != 0) {
        value = 0;
    }

    ScriptBoundObjectRef* boundObj = 0;  // src: GUESS (medium) object returned through the lookup out-param [retyped boundObj -> ScriptBoundObjectRef: GUESS (confidence: low), read off the code]
    RecGuard rg{&boundObj};

    void* resolver = (*(void* (**)(void*))((char*)*self + 0x168))(self);  // src: GUESS (medium) helper from self
    void* key = (*(void* (**)(void*, unsigned int, void*))(*(char**)resolver + 0x20))(resolver, 0x3D, owner);  // src: GUESS (low) lookup key

    bool found = (*(bool (**)(void*, void*, unsigned long long, ScriptBoundObjectRef**))((char*)*self + 0xE0))(  // src: GUESS (low)
        self, key, value->name, &boundObj);

    if (!found) {
        bool retry = (*(bool (**)(void*, unsigned long long, ScriptBoundObjectRef**))((char*)*self + 0xA8))(  // src: GUESS (low)
            self, (unsigned long long)&value->name, &boundObj);
        if (!retry) {
            goto LABEL_26;
        }
        if (boundObj) {
            void** helper = (void**)(*(void* (**)(void*))((char*)*self + 0x168))(self);  // src: GUESS (medium) helper from self
            unsigned int slotIndex = 0;  // src: GUESS (low) index passed to the lookup
            {
                Ptr56 objRef((RefObj*)boundObj->object);  // src: GUESS (low)
                if ((*(bool (**)(void*, char*, unsigned int*))((char*)*self + 0x68))(
                        self, (char*)((Struct_140a0a2d0_p*)objRef.p)->name, &slotIndex)) {
                    void* target = (*(void* (**)(void*, unsigned int, void*))((char*)*helper + 0x20))(helper, 0x3D, owner);  // src: GUESS (low) bind target
                    if ((*(bool (**)(void*, unsigned int, void*))((char*)*helper + 0x8))(helper, slotIndex, target) ||
                        target == (*(void* (**)(void*))((char*)*helper + 0x18))(helper)) {
                        BSScript__ObjectBindPolicy* bindSelf = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*self + 0x178))(self);  // src: GUESS (medium) bind receiver
                        bindSelf->BindObject(&boundObj, target);
                    }
                }
            }
            goto LABEL_26;
        }
    } else {
    LABEL_26:
        if (boundObj) {
            {
                Variant result(((unsigned long long)value), 0);  // src: GUESS (medium) packed result for the output
                BSScript_Variable_Assign(out, &result.d0);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &boundObj);  // src: GUESS (low)
        }
    }

    return out;  // src: GUESS (low)
}
