// name: BSScript::Internal::VirtualMachine::ResolveBoundVariable  // src: GUESS (confidence: low) (resolves a key via bind policy and vm vtbl, binds object into out Variant)
// sub_140a1bc70: resolves and binds a script/property variable into a variant out-parameter
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/ScriptBoundObjectRef.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a1bc70_valueBits: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a1bc70_valueBits {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a1bc70_valueBits) == 0x10, "Struct_140a1bc70_valueBits layout");
}

struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec {
    char pad[0x20];
};

struct Variant {
    unsigned long long d[2];
};

}  // compile_fix: to global scope
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
namespace {
struct OutGuard {
    unsigned long long* p;
    int flag;
    ~OutGuard() {
        if (!flag && p) {
            BSScript_Variable_Cleanup(p);
        }
    }
};
}  // namespace

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830

extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" unsigned long long* sub_140a1bc70(unsigned long long* out /* src: GUESS (medium) */, Actor* key /* src: GUESS (low) */, void** vm /* src: GUESS (low) */) {
    OutGuard nrvo{out, 0};  // src: GUESS (low)
    out[0] = 0;
    *reinterpret_cast<unsigned int*>(out) = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    nrvo.flag = 1;

    if (!key) {
        return out;  // src: GUESS (low)
    }

    volatile long* varRef = nullptr;  // src: GUESS (medium) (ref-counted holder written by vtbl +0x50)
    bool ok = ((BSScript__IVirtualMachine*)vm)->GetScriptObjectType2(0x3D, (void*)&varRef);  // class: GUESS (confidence: low) (read, not recorded)
    volatile long* holder = varRef;  // src: GUESS (medium) (copy of varRef, refcounted)
    uintptr_t valueBits;  // src: GUESS (low) (packed pointer or tag)
    if (ok) {
        uintptr_t tmp = 0;
        if (holder) {
            valueBits = reinterpret_cast<uintptr_t>(holder);
            tmp = valueBits;
        } else {
            tmp = 1;
            valueBits = tmp;
        }
        (void)tmp;
    } else {
        u64 tmp2 = 0;
        tmp2 = 1;
        valueBits = tmp2;
    }

    if (holder && _InterlockedExchangeAdd(holder, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)holder);
        operator_delete_sized(const_cast<long*>(holder), 0x38);
    }

    if (static_cast<unsigned int>(valueBits) < 0x10 ||
        static_cast<unsigned int>(valueBits - 0xB) <= 4 ||
        (valueBits & 1) != 0) {
        valueBits = 0;
    }

    ScriptBoundObjectRef* boundObj = 0;  // src: GUESS (medium) (object filled by binder)
    void* policy = ((BSScript__IVirtualMachine*)vm)->GetObjectHandlePolicy1();  // src: GUESS (low) (bind policy from vm); class: RECORDED (receiver seen in the original game)
    void* typeInfo = (void*)((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(0x3D, (void*)key);  // src: GUESS (low) (type lookup result); class: RECORDED (receiver seen in the original game)

    bool found = ((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)typeInfo, (const char*)(*(unsigned long long*)&((Struct_140a1bc70_valueBits*)valueBits)->name), (void*)&boundObj);  // class: RECORDED (receiver seen in the original game)

    if (!found) {
        if (!((BSScript__IVirtualMachine*)vm)->CreateObject2((void*)&((Struct_140a1bc70_valueBits*)valueBits)->name, (void*)&boundObj)) {  // class: RECORDED (receiver seen in the original game)
            goto LABEL_26;
        }
        if (!boundObj) {
            goto LABEL_CLEANUP;
        }

        void** policy2 = (void**)((BSScript__IVirtualMachine*)vm)->GetObjectHandlePolicy1();  // src: GUESS (low) (second bind policy); class: RECORDED (receiver seen in the original game)
        unsigned int propFlags = 0;  // src: GUESS (low) (flags out-param of vtbl +0x68)
        volatile long* guard = nullptr;  // src: GUESS (medium) (refcounted property holder)
        volatile long* guardOwned = nullptr;  // src: GUESS (medium) (keeps guard alive for cleanup)
        volatile long* propObj = (volatile long*)boundObj->object;  // src: GUESS (medium) (property object at +8)
        if (propObj) {
            guard = propObj;
            _InterlockedIncrement(propObj);
            guardOwned = propObj;
        }

        if (((BSScript__IVirtualMachine*)vm)->GetTypeIDForScriptObject((void*)(guard + 2), (void*)&propFlags)) {  // class: RECORDED (receiver seen in the original game)
            void* target = (void*)((BSScript__IObjectHandlePolicy*)policy2)->GetHandleForObject(0x3D, (void*)key);  // src: GUESS (low) (target type lookup); class: RECORDED (receiver seen in the original game)
            if (((BSScript__IObjectHandlePolicy*)policy2)->HandleIsType(propFlags, (uint64_t)target) ||  // class: RECORDED (receiver seen in the original game)
                target == (void*)((BSScript__IObjectHandlePolicy*)policy2)->EmptyHandle()) {  // class: GUESS (confidence: low) (read, not recorded)
                BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(char*)((BSScript__IVirtualMachine*)vm)->GetObjectBindPolicy1();  // src: GUESS (low) (binding receiver); class: RECORDED (receiver seen in the original game)
                bindTarget->BindObject(&boundObj, target);  // src: GUESS (low)
            }
        }

        if (guard && _InterlockedExchangeAdd(guard, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)guardOwned);
            operator_delete_sized(const_cast<long*>(guardOwned), 0x38);
        }
    }

LABEL_26:
    if (boundObj) {
        Variant tmpVariant;  // src: GUESS (medium) (temporary value copied into out)
        tmpVariant.d[0] = valueBits;
        tmpVariant.d[1] = 0;
        BSScript_Variable_Assign(out, tmpVariant.d);  // src: GUESS (low)
        BSScript_Variable_Cleanup(&tmpVariant);
        BSScript_Variable_FromObject_90830(out, &boundObj);  // src: GUESS (low)
    }

LABEL_CLEANUP:
    ScriptBoundObjectRef* obj = boundObj;  // src: GUESS (medium) (object to release)
    if (obj && !BSScript_Object_DecRef((BSScript__Object*)obj)) {
        BSScript_Object_Dtor(obj);
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(obj, false);
    }

    return out;  // src: GUESS (low)
}
