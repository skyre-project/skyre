// name: BSScript::TypeTraits<TESForm *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::CreateVarFromValue: makes a script variable from an object of the form type 0x0: finds or creates its bound script object; the native functions with this type use it)
// sub_140a2fba0: BSScript VM helper (returns a Variant through the hidden out pointer a1).  Resolves the
// reference class registered under kind 0 for the type-info record a2 and returns an Object Variant
// for it: asks the VM (a3, vfunc +0x50) for the type-info ref (0 -> use None-like 1), asks the policy
// (vfunc +0x168) for the handle (vfunc +0x20(kind, a2)), looks the object up through VM vfuncs +0xe0
// / +0xa8 and re-binds it (sub_141489b40 via VM vfunc +0x178) when its type matches; the result
// {typeinfo, 0} is stored in *a1 (sub_141491b00) and completed by sub_141490830 with the found
// object.  Releases the temporary references and the found object (freeing it through the
// MemoryManager when its refcount reaches zero).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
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
// Struct_140a2fba0_kindRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2fba0_kindRef {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2fba0_kindRef) == 0x10, "Struct_140a2fba0_kindRef layout");
}

namespace {
// Struct_140a2fba0_foundObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2fba0_foundObj {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2fba0_foundObj) == 0x10, "Struct_140a2fba0_foundObj layout");
}

namespace {
// Struct_140a2fba0_objRc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a2fba0_objRc {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a2fba0_objRc) == 0x10, "Struct_140a2fba0_objRc layout");
}

typedef unsigned long long u64;
struct Variant;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" u64* sub_140a2fba0(u64* out /* src: GUESS (high) */, u64 typeInfo /* src: GUESS (medium) */, BSScript__IVirtualMachine* vm /* src: GUESS (high) */) {
    out[0] = 0;
    *(unsigned*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!typeInfo)
        return out;  // src: GUESS (low)
    u64 vmTypeRef = 0;  // src: GUESS (medium)
    char hasTypeRef = vm->GetScriptObjectType2(0, &vmTypeRef);  // src: GUESS (low)
    volatile long* vmTypeRefRc = (volatile long*)vmTypeRef;  // src: GUESS (medium)
    u64 kindRef;  // src: GUESS (medium)
    if (hasTypeRef)
        kindRef = vmTypeRef ? vmTypeRef : 1;
    else
        kindRef = 1;
    if (vmTypeRef && _InterlockedExchangeAdd(vmTypeRefRc, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)vmTypeRefRc);
        operator_delete_sized((void*)vmTypeRefRc, 0x38);
    }
    if ((unsigned)kindRef < 0x10 || (unsigned)kindRef - 0xB <= 4 || (kindRef & 1))
        kindRef = 0;
    u64 foundObj = 0;  // src: GUESS (medium)
    void* policy = vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* handle = (void*)((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(0, (void*)typeInfo);  // src: GUESS (medium)
    bool skip = ((char (*)(char*, void*, u64, u64*, int))(*(BSScript__IVirtualMachine_vtbl**)vm)->FindBoundObject)((char*)vm, handle, ((Struct_140a2fba0_kindRef*)kindRef)->name, &foundObj, 1) ||  // src: GUESS (medium)
                !((char (*)(char*, u64, u64*))(*(BSScript__IVirtualMachine_vtbl**)vm)->CreateObject2)((char*)vm, kindRef + 8, &foundObj);
    u64 result = foundObj;  // src: GUESS (medium)
    if (!skip) {
        result = foundObj;
        if (!foundObj)
            goto done;
        void** policy2 = (void**)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
        unsigned typeId = 0;  // src: GUESS (low)
        volatile Struct_140a2fba0_objRc* objRc = nullptr;  // src: GUESS (medium)
        BSScript__ObjectTypeInfo* objHeld = nullptr;  // src: GUESS (medium)
        BSScript__ObjectTypeInfo* objPtr = (BSScript__ObjectTypeInfo*)((Struct_140a2fba0_foundObj*)foundObj)->typeInfo;  // src: GUESS (medium)
        if (objPtr) {
            objRc = (Struct_140a2fba0_objRc*)objPtr;
            _InterlockedIncrement((volatile long*)objPtr);
            objHeld = objPtr;
        }
        if (vm->GetTypeIDForScriptObject((void*)&objRc->name, &typeId)) {
            u64 handle2 = (u64)(void*)((BSScript__IObjectHandlePolicy*)policy2)->GetHandleForObject(0, (void*)typeInfo);  // src: GUESS (medium)
            if (((BSScript__IObjectHandlePolicy*)policy2)->HandleIsType(typeId, handle2) ||
                handle2 == (u64)(void*)((BSScript__IObjectHandlePolicy*)policy2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)(vm->GetObjectBindPolicy1());  // src: GUESS (medium)
                bindPolicy->BindObject(&foundObj, (void*)handle2);
            }
        }
        if (objRc && _InterlockedExchangeAdd(&objRc->refCount, -1) == 1) {
            objHeld->Destruct_141491e00();
            operator_delete_sized(objHeld, 0x38);
        }
    }
    result = foundObj;
    if (foundObj) {
        u64 tmpVariant[2];  // src: GUESS (medium)
        tmpVariant[0] = kindRef;
        tmpVariant[1] = 0;
        BSScript_Variable_Assign(out, tmpVariant);  // src: GUESS (low)
        BSScript_Variable_Cleanup(tmpVariant);
        BSScript_Variable_FromObject_90830(out, &foundObj);  // src: GUESS (low)
        result = foundObj;
    }
done:
    if (result && !BSScript_Object_DecRef((BSScript__Object*)result)) {
        BSScript_Object_Dtor((void*)result);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)result, false);
    }
    return out;  // src: GUESS (low)
}
