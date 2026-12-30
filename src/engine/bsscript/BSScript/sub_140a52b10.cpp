// name: BSScript::TypeTraits<TESForm *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::CreateVarFromValue: makes a script variable from an object of the form type 0x0: finds or creates its bound script object; the native functions with this type use it)
// sub_140a52b10: resolves a script object property/variable and assigns it to the output variant
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a52b10_propSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52b10_propSlot {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52b10_propSlot) == 0x10, "Struct_140a52b10_propSlot layout");
}

namespace {
// Struct_140a52b10_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52b10_value {
    unsigned char _pad_0[0x8];
    void* valueObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a52b10_value) == 0x10, "Struct_140a52b10_value layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
    __forceinline ~Variant();
};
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
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObj {
    volatile long rc;
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x1];  // 08 only its address is used: extent unknown
};

struct RefPtr3A {
    RefObj* p;
    __forceinline RefPtr3A() : p(nullptr) {}
    __forceinline ~RefPtr3A() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RefPtr38 {
    RefObj* p;
    __forceinline RefPtr38() : p(nullptr) {}
    __forceinline ~RefPtr38() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct V23Guard {
    long long* p;
    __forceinline ~V23Guard() {
        long long v = *p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};
}

extern "C" unsigned long long* sub_140a52b10(unsigned long long* out /* src: GUESS (high) */, TESBoundObject* key /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, Struct_140a52b10_value* value /* src: GUESS (low) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!key)
        return out;  // src: GUESS (low)

    Struct_140a52b10_propSlot* propSlot;  // src: GUESS (low)
    {
        RefPtr3A resolvedRef;  // src: GUESS (low)
        bool ok = ((BSScript__IVirtualMachine*)obj)->GetScriptObjectType2(0, &resolvedRef.p);  // src: GUESS (low)
        RefObj* rawObj = resolvedRef.p;  // src: GUESS (medium)
        if (ok) {
            uintptr_t tmp = 0;
            if (rawObj) {
                tmp = (uintptr_t)rawObj;
                propSlot = (Struct_140a52b10_propSlot*)rawObj;
            } else {
                *(unsigned int*)&tmp = 1;
                propSlot = (Struct_140a52b10_propSlot*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            propSlot = (Struct_140a52b10_propSlot*)tmp;
        }
    }

    if ((unsigned int)(uintptr_t)propSlot < 0x10 || (unsigned int)((uintptr_t)propSlot - 0xB) <= 4 || ((uintptr_t)propSlot & 1) != 0)
        propSlot = 0;

    value = 0;
    V23Guard g23{(long long*)&value};

    BSScript__IObjectHandlePolicy* ownerIface = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)obj)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* handle = (void*)ownerIface->GetHandleForObject(0, key);  // src: GUESS (low)
    if (((BSScript__IVirtualMachine*)obj)->FindBoundObject((uint64_t)handle, (const char*)(propSlot->name), &value) ||
        !((BSScript__IVirtualMachine*)obj)->CreateObject2(&propSlot->name, &value)) {
        if (value) {
            {
                Variant tmpVariant;  // src: GUESS (medium)
                tmpVariant.d[0] = (uintptr_t)propSlot;
                tmpVariant.d[1] = 0;
                BSScript_Variable_Assign(out, tmpVariant.d);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &value);  // src: GUESS (low)
        }
        return out;  // src: GUESS (low)
    }

    if (value) {
        void** handlerIface = (void**)((BSScript__IVirtualMachine*)obj)->GetObjectHandlePolicy1();  // src: GUESS (low)
        unsigned int flags = 0;  // src: GUESS (low)
        {
            RefPtr38 heldRef;  // src: GUESS (low)
            RefObj* heldObj = nullptr;  // src: GUESS (medium)
            RefObj* valueObj = (RefObj*)value->valueObj;  // src: GUESS (medium)
            if (valueObj) {
                heldObj = valueObj;
                _InterlockedIncrement(&valueObj->rc);
                heldRef.p = valueObj;
            }
            if (((BSScript__IVirtualMachine*)obj)->GetTypeIDForScriptObject(&heldObj->unk08, &flags)) {
                void* handle2 = (void*)((BSScript__IObjectHandlePolicy*)handlerIface)->GetHandleForObject(0, key);  // src: GUESS (low)
                if (((BSScript__IObjectHandlePolicy*)handlerIface)->HandleIsType(flags, (uint64_t)handle2) ||
                    handle2 == (void*)((BSScript__IObjectHandlePolicy*)handlerIface)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* ctx = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)obj)->GetObjectBindPolicy1();  // src: GUESS (low)
                    ctx->BindObject(&value, handle2);
                }
            }
        }
        if (value) {
            {
                Variant tmpVariant;  // src: GUESS (medium)
                tmpVariant.d[0] = (uintptr_t)propSlot;
                tmpVariant.d[1] = 0;
                BSScript_Variable_Assign(out, tmpVariant.d);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &value);  // src: GUESS (low)
        }
    }

    return out;  // src: GUESS (low)
}
