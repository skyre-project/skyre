// name: BSScript::TypeTraits<TESForm *>::CreateVarFromValue  // src: GUESS (confidence: medium) (finds or creates the bound object for form type 0, binds it, stores it in the result variable)
// sub_1409e9ba0: Papyrus VM: resolve a script-object handle a2 against VM a3 and build the result record in
// *a1 (a {value, ref} pair). Looks up the object's type via the VM's type table (vtable +0x50/+0xe0/+0xa8),
// resolves the bound property, binds the value into the VM registry when the property matches, and
// releases every intermediate refcounted object (sub_141491e00 = destroy payload, sub_1415a743c = free).
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "slot_call.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectBindPolicy;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409e9ba0_typeKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e9ba0_typeKey {
    unsigned char _pad_0[0x8];
    long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e9ba0_typeKey) == 0x10, "Struct_1409e9ba0_typeKey layout");
}

extern "C" void BSScript_ObjectBindPolicy_BindObject(BSScript__ObjectBindPolicy* reg, void* handle, void* id);  // 141489b40
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* out, void* v);  // 141491b00
extern "C" void BSScript_Variable_FromObject_90830(void* out, void* handle);  // 141490830
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" int BSScript_Object_DecRef(BSScript__Object* h);  // 14148ef60
extern "C" void BSScript_Object_Dtor(void* h);  // 14148e1a0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
typedef long long (*Fn1)(long long);
struct VArg {
    long long a;
    long long b;
    ~VArg() { BSScript_Variable_Cleanup(&a); }
};

template <class R, class... A>
__forceinline R vcall(long long obj, unsigned off, A... a) {
    return ((R(*)(long long, A...))(*(long long*)(*(long long*)obj + off)))(obj, a...);
}
}

extern "C" long long* sub_1409e9ba0(long long* out /* src: GUESS (medium) */, TESBoundObject* handle /* src: GUESS (high) */, BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */) {
    out[0] = 0;
    *(int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!handle)
        return out;

    volatile int* typeObj = 0;  // src: GUESS (low) refcounted type object from vtable +0x50
    char hasType = vcall<char>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, GetScriptObjectType2), 0LL, &typeObj);  // src: GUESS (medium)
    volatile int* typeObjCopy = typeObj;  // src: GUESS (low)
    Struct_1409e9ba0_typeKey* typeKey;  // src: GUESS (medium)
    if (hasType) {
        typeKey = (Struct_1409e9ba0_typeKey*)(typeObj ? (long long)typeObj : 1);
    } else {
        typeKey = (Struct_1409e9ba0_typeKey*)(1);
    }
    if (typeObjCopy && _InterlockedExchangeAdd((volatile long*)typeObjCopy, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)typeObjCopy);
        operator_delete_sized((void*)typeObjCopy, 0x38);
    }
    if ((unsigned)(long long)typeKey < 0x10 || (unsigned)((long long)typeKey - 0xb) <= 4 || ((long long)typeKey & 1))
        typeKey = 0;

    ScriptBoundObjectRef* boundObj = 0;  // src: GUESS (medium)
    long long typeTable = vcall<long long>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectHandlePolicy1));  // src: GUESS (low)
    long long handleKey = vcall<long long>(typeTable, SlotOf(BSScript__IObjectHandlePolicy, GetHandleForObject), 0LL, (long long)handle);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    bool skipBind = vcall<char>((long long)vm, SlotOf(BSScript__IVirtualMachine, FindBoundObject), handleKey, typeKey->name, (long long*)&boundObj, 1) != 0 ||  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    vcall<char>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, CreateObject2), (long long)&typeKey->name, (long long*)&boundObj) == 0;
    if (!skipBind && boundObj) {
        long long registry = vcall<long long>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectHandlePolicy1));  // src: GUESS (medium)
        unsigned propId = 0;  // src: GUESS (low)
        volatile int* propRef = 0;  // src: GUESS (low)
        volatile int* propRefHeld = 0;  // src: GUESS (low) keeps the ref alive for release below
        volatile int* propPtr = (volatile int*)boundObj->object;  // src: GUESS (low)
        if (propPtr) {
            propRef = propPtr;
            _InterlockedIncrement((volatile long*)propPtr);
            propRefHeld = propPtr;
        }
        if (vcall<char>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, GetTypeIDForScriptObject), (long long)(propRef + 2), &propId)) {
            long long propKey = vcall<long long>(registry, SlotOf(BSScript__IObjectHandlePolicy, GetHandleForObject), 0LL, (long long)handle);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            if (vcall<char>(registry, SlotOf(BSScript__IObjectHandlePolicy, HandleIsType), propId, propKey) || propKey == vcall<long long>(registry, SlotOf(BSScript__IObjectHandlePolicy, EmptyHandle))) {  // class: GUESS (confidence: medium) (read, not recorded)
                long long registryEntry = vcall<long long>((long long)vm, SlotOf(BSScript__Internal__VirtualMachine, GetObjectBindPolicy1));  // src: GUESS (medium)
                BSScript_ObjectBindPolicy_BindObject((BSScript__ObjectBindPolicy*)registryEntry, &boundObj, (void*)propKey);
            }
        }
        if (propRef && _InterlockedExchangeAdd((volatile long*)propRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)propRefHeld);
            operator_delete_sized((void*)propRefHeld, 0x38);
        }
    }
    ScriptBoundObjectRef* result = boundObj;  // src: GUESS (medium)
    if (result) {
        VArg arg;  // src: GUESS (medium) {typeKey, 0} pair passed to sub_141491b00
        arg.a = (long long)typeKey;
        arg.b = 0;
        BSScript_Variable_Assign(out, &arg.a);
        BSScript_Variable_FromObject_90830(out, &boundObj);
        result = boundObj;
    }
    if (result && !BSScript_Object_DecRef((BSScript__Object*)result)) {
        BSScript_Object_Dtor(result);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(result, 0);
    }
    return out;
}
