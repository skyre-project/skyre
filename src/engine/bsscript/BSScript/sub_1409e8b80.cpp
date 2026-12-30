// name: BSScript::TypeTraits<BGSLocation const *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<BGSLocation const *>::CreateVarFromValue: makes a script variable from a location (form type 0x68); only the arguments of the event OnLocationChange call it, the native functions with BGSLocation * have their own copy at 140a52050)
// sub_1409e8b80: BSScript VM helper (returns a Variant through the hidden out pointer a1).  Resolves the
// reference class registered under kind 0x68 for the type-info record a2 and returns an Object Variant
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
// Struct_1409e8b80_boundKey: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e8b80_boundKey {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8b80_boundKey) == 0x10, "Struct_1409e8b80_boundKey layout");
}

namespace {
// Struct_1409e8b80_foundObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e8b80_foundObject {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8b80_foundObject) == 0x10, "Struct_1409e8b80_foundObject layout");
}

namespace {
// Struct_1409e8b80_foundRefCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8b80_foundRefCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e8b80_foundRefCount) == 0x10, "Struct_1409e8b80_foundRefCount layout");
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

extern "C" u64* sub_1409e8b80(u64* result /* src: GUESS (medium) */, u64 typeInfoRecord /* src: GUESS (medium) */, BSScript__IVirtualMachine* vm /* src: GUESS (medium) */) {
    result[0] = 0;
    *(unsigned*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    if (!typeInfoRecord)
        return result;
    u64 typeInfoRef = 0;  // src: GUESS (medium)
    char hasTypeInfoRef = vm->GetScriptObjectType2(0x68, &typeInfoRef);  // src: GUESS (medium)
    volatile long* typeInfoRefCount = (volatile long*)typeInfoRef;  // src: GUESS (medium)
    u64 boundKey;  // src: GUESS (low)
    if (hasTypeInfoRef)
        boundKey = typeInfoRef ? typeInfoRef : 1;
    else
        boundKey = 1;
    if (typeInfoRef && _InterlockedExchangeAdd(typeInfoRefCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)typeInfoRefCount);
        operator_delete_sized((void*)typeInfoRefCount, 0x38);
    }
    if ((unsigned)boundKey < 0x10 || (unsigned)boundKey - 0xB <= 4 || (boundKey & 1))
        boundKey = 0;
    u64 foundObject = 0;  // src: GUESS (medium)
    void* policy = vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* handle = (void*)((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(0x68, (void*)typeInfoRecord);  // src: GUESS (medium)
    bool lookupFailed = ((char (*)(char*, void*, u64, u64*, int))(*(BSScript__IVirtualMachine_vtbl**)vm)->FindBoundObject)((char*)vm, handle, ((Struct_1409e8b80_boundKey*)boundKey)->name, &foundObject, 1) ||  // src: GUESS (low)
                        !((char (*)(char*, u64, u64*))(*(BSScript__IVirtualMachine_vtbl**)vm)->CreateObject2)((char*)vm, boundKey + 8, &foundObject);
    u64 found = foundObject;  // src: GUESS (medium)
    if (!lookupFailed) {
        found = foundObject;
        if (!foundObject)
            goto done;
        void** policy2 = (void**)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
        unsigned typeId = 0;  // src: GUESS (low)
        volatile Struct_1409e8b80_foundRefCount* foundRefCount = nullptr;  // src: GUESS (medium)
        BSScript__ObjectTypeInfo* foundObjBase = nullptr;  // src: GUESS (medium)
        BSScript__ObjectTypeInfo* foundObjRaw = (BSScript__ObjectTypeInfo*)((Struct_1409e8b80_foundObject*)foundObject)->typeInfo;  // src: GUESS (medium)
        if (foundObjRaw) {
            foundRefCount = (Struct_1409e8b80_foundRefCount*)foundObjRaw;
            _InterlockedIncrement((volatile long*)foundObjRaw);
            foundObjBase = foundObjRaw;
        }
        if (vm->GetTypeIDForScriptObject((void*)&foundRefCount->name, &typeId)) {
            u64 handle2 = (u64)(void*)((BSScript__IObjectHandlePolicy*)policy2)->GetHandleForObject(0x68, (void*)typeInfoRecord);  // src: GUESS (low)
            if (((BSScript__IObjectHandlePolicy*)policy2)->HandleIsType(typeId, handle2) ||
                handle2 == (u64)(void*)((BSScript__IObjectHandlePolicy*)policy2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(vm->GetObjectBindPolicy1());  // src: GUESS (low)
                binder->BindObject(&foundObject, (void*)handle2);
            }
        }
        if (foundRefCount && _InterlockedExchangeAdd(&foundRefCount->refCount, -1) == 1) {
            foundObjBase->Destruct_141491e00();
            operator_delete_sized(foundObjBase, 0x38);
        }
    }
    found = foundObject;
    if (foundObject) {
        u64 tmpVariant[2];  // src: GUESS (medium)
        tmpVariant[0] = boundKey;
        tmpVariant[1] = 0;
        BSScript_Variable_Assign(result, tmpVariant);
        BSScript_Variable_Cleanup(tmpVariant);
        BSScript_Variable_FromObject_90830(result, &foundObject);
        found = foundObject;
    }
done:
    if (found && !BSScript_Object_DecRef((BSScript__Object*)found)) {
        BSScript_Object_Dtor((void*)found);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)found, false);
    }
    return result;
}
