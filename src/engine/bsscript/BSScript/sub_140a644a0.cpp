// name: BSScript::TypeTraits<TESWeather *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWeather *>::CreateVarFromValue: makes a script variable from an object of the form type 0x36: finds or creates its bound script object; the native functions with this type use it)
// sub_140a644a0: resolves a script property/variable from a VM object and populates a variant result
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESWeather.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_state_out: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_state_out {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a644a0_lookup_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a644a0_lookup_key {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a644a0_lookup_key) == 0x10, "Struct_140a644a0_lookup_key layout");
}

namespace {
struct Rec;
struct Variant;
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Rec {
    char pad[8];
};

struct Variant {
    unsigned long long v0;
    unsigned long long v1;

    __forceinline Variant(unsigned long long a, unsigned long long b) : v0(a), v1(b) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RefGuard {
    volatile long* p;

    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct RecGuard {
    long long* pp;

    __forceinline RecGuard(long long* ptr) : pp(ptr) {}
    __forceinline ~RecGuard() {
        long long v = *pp;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

struct RetGuard {
    unsigned long long* p;
    int state;

    // clears the out Variant up front; destructor releases it if not finished
    __forceinline RetGuard(unsigned long long* out /* src: GUESS (medium) */) : p(out), state(0) {
        *out = 0;
        *(unsigned int*)out = 0;
        ((Struct_state_out*)out)->unk08 = 0;
        state = 1;
    }
    __forceinline ~RetGuard() {
        if (!state && p) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a644a0(unsigned long long* result /* src: GUESS (medium) */, TESWeather* form /* src: GUESS (low) */, BSScript__IVirtualMachine* vm_obj /* src: GUESS (medium) */) {
    RetGuard ret_guard(result);

    if (!form) {
        return result;
    }

    Struct_140a644a0_lookup_key* lookup_key;  // src: GUESS (low)
    {
        RefGuard lookupHolder;
        bool ok = vm_obj->GetScriptObjectType2(0x36, &lookupHolder.p);
        volatile long* lookupObject = lookupHolder.p;
        if (ok) {
            volatile long* tmp = nullptr;
            if (lookupObject) {
                tmp = lookupObject;
            } else {
                *(unsigned int*)&tmp = 1;
            }
            lookup_key = (Struct_140a644a0_lookup_key*)tmp;
        } else {
            u64 tmp2 = 0;
            *(unsigned int*)&tmp2 = 1;
            lookup_key = (Struct_140a644a0_lookup_key*)tmp2;
        }
    }

    // keep lookup_key unless it fails the handle-range check
    if ((unsigned int)(unsigned long long)lookup_key < 0x10 || (unsigned int)((unsigned long long)lookup_key - 0xB) <= 4 || ((unsigned long long)lookup_key & 1) == 0) {
        // keep lookup_key
    } else {
        lookup_key = 0;
    }

    ScriptBoundObjectRef* bound_obj = 0;  // src: GUESS (medium) [retyped bound_obj -> ScriptBoundObjectRef: GUESS (confidence: low), read off the code]
    RecGuard rec_guard((long long*)&bound_obj);

    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm_obj->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* resolved_form = (void*)policy->GetHandleForObject(0x36, form);  // src: GUESS (low)

    if (!vm_obj->FindBoundObject((uint64_t)resolved_form, (const char*)(lookup_key->name), &bound_obj)) {
        if (!vm_obj->CreateObject2(&lookup_key->name, &bound_obj)) {
            goto done_lookup;
        }
        if (!bound_obj) {
            return result;
        }

        BSScript__IObjectHandlePolicy* policy2 = (BSScript__IObjectHandlePolicy*)vm_obj->GetObjectHandlePolicy1();  // src: GUESS (low)
        unsigned int found_flags = 0;  // src: GUESS (low)
        {
            RefGuard refHolder;
            volatile long* ref_src = (volatile long*)bound_obj->object;  // src: GUESS (low)
            volatile long* ref_ptr = nullptr;  // src: GUESS (low)
            if (ref_src) {
                ref_ptr = ref_src;
                _InterlockedIncrement(ref_src);
                refHolder.p = ref_src;
            }

            if (vm_obj->GetTypeIDForScriptObject((void*)(ref_ptr + 2), &found_flags)) {
                void* candidate = (void*)policy2->GetHandleForObject(0x36, form);  // src: GUESS (low)
                if (policy2->HandleIsType(found_flags, (uint64_t)candidate) ||
                    candidate == (void*)policy2->EmptyHandle()) {
                    BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(vm_obj->GetObjectBindPolicy1());  // src: GUESS (low)
                    binder->BindObject(&bound_obj, candidate);
                }
            }
        }
    }

done_lookup:
    if (bound_obj) {
        {
            Variant var(((unsigned long long)lookup_key), 0);
            BSScript_Variable_Assign(result, &var.v0);
        }
        BSScript_Variable_FromObject_90830(result, &bound_obj);
    }

    return result;
}
