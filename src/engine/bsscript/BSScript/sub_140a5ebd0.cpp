// name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: GUESS (confidence: low) (returns a Variant built from a looked-up entry, binds the owner's object handle, uses VM vtable slot)
// sub_140a5ebd0: resolves or creates a scripted object property/variable variant
#include "types/Struct_140a5ebd0.h"
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESPackage.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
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
struct BSScript__IVirtualMachine;
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec;
struct Variant;
}

extern "C" long long* BSScript_TypeTraits_TESPackage_QTypeInfo(void* out, BSScript__IVirtualMachine* obj);  // 140a5f3c0
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* dst /* src: GUESS (low) */, void* objRef /* src: GUESS (low) */);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned long long* sub_140a5ebd0(unsigned long long* out /* src: GUESS (high) */, TESPackage* owner /* src: GUESS (low) */, BSScript__IVirtualMachine* vm /* src: GUESS (low) */) {
    out[0] = 0;
    *(unsigned int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;

    if (!owner)
        return out;  // src: GUESS (low)

    s64 lookupSlot;  // src: GUESS (low)
    long long* lookupResult = BSScript_TypeTraits_TESPackage_QTypeInfo(&lookupSlot, vm);  // src: GUESS (low)
    unsigned int entryTag = *(unsigned int*)lookupResult;  // src: GUESS (medium)
    Struct_140a5ebd0* entry;  // src: GUESS (low)
    if (entryTag < 0x10u || (entryTag - 0xBu) <= 4u || (entry = (Struct_140a5ebd0*)*lookupResult, ((long long)entry & 1) != 0))
        entry = 0;

    ScriptBoundObjectRef* boundObj = 0;  // src: GUESS (low)
    BSScript__IObjectHandlePolicy* handler = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* handle = (void*)handler->GetHandleForObject(0x4F, owner);  // src: GUESS (low)

    if (((unsigned char (*)(char*, void*, long long, long long*, int))(*(BSScript__IVirtualMachine_vtbl**)vm)->FindBoundObject)(
            (char*)vm, handle, entry->unk08, (long long*)&boundObj, 1) ||
        !vm->CreateObject2(&entry->unk08, &boundObj)) {
        goto LABEL_18;
    }

    if (boundObj) {
        BSScript__IObjectHandlePolicy* vmHandler = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)
        unsigned int refIndex = 0;  // src: GUESS (low)
        volatile long* refCounted = nullptr;  // src: GUESS (low)
        volatile long* refOrig = nullptr;  // src: GUESS (low)
        volatile long* refPtr = (volatile long*)boundObj->object;  // src: GUESS (low)
        if (refPtr) {
            refCounted = refPtr;
            _InterlockedIncrement(refPtr);  // addref while the object is in use
            refOrig = refPtr;
        }

        if (vm->GetTypeIDForScriptObject((void*)(refCounted + 2), &refIndex)) {
            void* resolved = (void*)vmHandler->GetHandleForObject(0x4F, owner);  // src: GUESS (low)
            if (vmHandler->HandleIsType(refIndex, (uint64_t)resolved) ||
                resolved == (void*)vmHandler->EmptyHandle()) {
                BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(vm->GetObjectBindPolicy1());  // src: GUESS (low)
                bindTarget->BindObject(&boundObj, resolved);
            }
        }

        if (refCounted && _InterlockedExchangeAdd(refCounted, -1) == 1)  // last release
        {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refOrig);
            operator_delete_sized((void*)refOrig, 0x38);
        }

    LABEL_18:
        if (boundObj) {
            unsigned long long scratch[2];  // src: GUESS (low)
            scratch[0] = (unsigned long long)entry;
            scratch[1] = 0;
            BSScript_Variable_Assign(out, scratch);  // src: GUESS (low)
            BSScript_Variable_Cleanup(scratch);
            BSScript_Variable_FromObject_90830(out, &boundObj);  // src: GUESS (low)
        }
    }

    ScriptBoundObjectRef* obj = boundObj;  // src: GUESS (low)
    if (obj && !BSScript_Object_DecRef((BSScript__Object*)obj)) {
        BSScript_Object_Dtor(obj);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(obj, false);
    }

    return out;  // src: GUESS (low)
}
