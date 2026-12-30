// name: BSScript::Internal::VirtualMachine::GetVariableFromHandle  // src: GUESS (confidence: low) (resolves handle via policy vtable, binds object into guard, assigns result via Variant::operator= an)
// sub_140a52300: resolves a script variable/object via the VM interface and assigns it to the output variable
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a52300_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a52300_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52300_p) == 0x10, "Struct_140a52300_p layout");
}

namespace {
// Struct_140a52300_valueBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52300_valueBits {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52300_valueBits) == 0x10, "Struct_140a52300_valueBits layout");
}

namespace {
struct Rec;
struct Variant {
    uint64_t d[2];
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

struct RefObj {
    volatile long rc;
    uint32_t pad;
    uint64_t unk8;
};

struct ObjGuard {
    char* p;
    __forceinline ObjGuard() : p(nullptr) {}
    __forceinline ~ObjGuard() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct VarTemp {
    Variant v;
    __forceinline VarTemp(uint64_t a, uint64_t b) {
        v.d[0] = a;
        v.d[1] = b;
    }
    __forceinline ~VarTemp() {
        BSScript_Variable_Cleanup(&v);
    }
};

}  // namespace

extern "C" uint64_t* sub_140a52300(uint64_t* out /* src: GUESS (medium) */,
                                   void* handle /* src: GUESS (low) */,
                                   void** vm /* src: GUESS (medium) */) {
    *out = 0;
    *(uint32_t*)out = 0;
    out[1] = 0;

    if (!handle)
        return out;  // src: GUESS (low)

    RefObj* outObj = nullptr;  // src: GUESS (medium)
    bool found = (*(bool (**)(void*, uint32_t, RefObj**))((char*)*vm + 0x50))(vm, 0x7A, &outObj);  // src: GUESS (low)
    RefObj* rawObj = outObj;  // src: GUESS (low)
    Struct_140a52300_valueBits* valueBits;  // src: GUESS (low)
    volatile uint64_t tmp1;
    volatile uint64_t tmp2;

    if (found) {
        tmp1 = 0;
        if (rawObj) {
            valueBits = (Struct_140a52300_valueBits*)rawObj;
            tmp1 = (uint64_t)rawObj;
        } else {
            *(volatile uint32_t*)&tmp1 = 1;
            valueBits = (Struct_140a52300_valueBits*)tmp1;
        }
    } else {
        tmp2 = 0;
        *(volatile uint32_t*)&tmp2 = 1;
        valueBits = (Struct_140a52300_valueBits*)tmp2;
    }

    if (rawObj && _InterlockedExchangeAdd(&rawObj->rc, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)rawObj);  // src: GUESS (low)
        operator_delete_sized(rawObj, 0x38);  // src: GUESS (low)
    }

    if ((uint32_t)(uint64_t)valueBits < 0x10 || (uint32_t)((uint64_t)valueBits - 0xB) <= 4 || ((uint64_t)valueBits & 1) != 0)
        valueBits = 0;

    ObjGuard guard;  // src: GUESS (medium)
    void* policy = (*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (low)
    void* objHandle = (*(void* (**)(void*, uint32_t, void*))(*(char**)policy + 0x20))(policy, 0x7A, handle);  // src: GUESS (low)

    if (!((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)objHandle, (const char*)(valueBits->name), &guard.p) &&
        (*(bool (**)(void*, uint64_t, char**))((char*)*vm + 0xA8))(vm, (uint64_t)&valueBits->name, &guard.p)) {
        if (!guard.p)
            return out;  // src: GUESS (low)

        void** handlePolicy = (void**)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (low)
        uint32_t typeId = 0;  // src: GUESS (low)
        RefObj* boundObj = nullptr;  // src: GUESS (medium)
        RefObj* boundObjOwned = nullptr;  // src: GUESS (medium)
        RefObj* innerObj = (RefObj*)((Struct_140a52300_p*)guard.p)->typeInfo;  // src: GUESS (medium)
        if (innerObj) {
            boundObj = innerObj;
            _InterlockedIncrement(&innerObj->rc);
            boundObjOwned = innerObj;
        }

        if ((*(bool (**)(void*, void*, uint32_t*))((char*)*vm + 0x68))(vm, &boundObj->unk8, &typeId)) {
            void* cmpPtr = (*(void* (**)(void*, uint32_t, void*))((char*)*handlePolicy + 0x20))(handlePolicy, 0x7A, handle);  // src: GUESS (low)
            if ((*(bool (**)(void*, uint32_t, void*))((char*)*handlePolicy + 0x8))(handlePolicy, typeId, cmpPtr) ||
                cmpPtr == (*(void* (**)(void*))((char*)*handlePolicy + 0x18))(handlePolicy)) {
                BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*vm + 0x178))(vm);  // src: GUESS (low)
                binder->BindObject(&guard.p, cmpPtr);
            }
        }

        if (boundObj && _InterlockedExchangeAdd(&boundObj->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)boundObjOwned);
            operator_delete_sized(boundObjOwned, 0x38);
        }
    }

    if (guard.p) {
        {
            VarTemp vt(((uint64_t)valueBits), 0);  // src: GUESS (low)
            BSScript_Variable_Assign(out, &vt.v);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &guard.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
