// name: BSScript::Internal::VirtualMachine::ResolveVariableBinding  // src: GUESS (confidence: low) (resolves binding through VM vtable lookups, returns a Variant value and object, releases temporary r)
// Papyrus VM helper: resolve script object/variable binding for a2 through the VM interface a3 (vtable
// slots +0x50/+0x68/+0xa8/+0xe0/+0x168/+0x178). Writes the resolved {value, object} into the return record a1
// (zeroed first), releasing the temporary intrusive refs it took along the way.
#include "types/ScriptBoundObjectRef.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectBindPolicy;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409d2180_resolved_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d2180_resolved_2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1409d2180_resolved_2) == 0x10, "Struct_1409d2180_resolved_2 layout");
}

namespace {
// Struct_1409d2180_vm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d2180_vm {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1409d2180_vm) == 0x8, "Struct_1409d2180_vm layout");
}

namespace {
// Struct_1409d2180_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d2180_resolved {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1409d2180_resolved) == 0x10, "Struct_1409d2180_resolved layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BSScript_ObjectBindPolicy_BindObject(BSScript__ObjectBindPolicy* a, void* b, void* c);  // 141489b40
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Object_Dtor(void* p);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* p);  // 14148ef60
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Variable_Cleanup(void* p);  // 141491a00
extern "C" void BSScript_Variable_FromObject_90830(void* dst, void* src);  // 141490830

typedef long long (*Fn)(...);
#define VF(obj, off) (*(Fn*)(*(char**)(obj) + (off)))

extern "C" long long* sub_1409d2180(long long* ret /* src: GUESS (medium) */,
                                    TESForm* binding /* src: GUESS (low) */,
                                    Struct_1409d2180_vm* vm /* src: GUESS (high) */) {
    try {
        // Return record is zeroed first, so every failure path returns an empty result.
        *ret = 0;
        *(int*)ret = 0;
        ret[1] = 0;
        if (!binding)
            return ret;  // src: GUESS (low)
        Struct_1409d2180_resolved* tempRef = 0;  // src: GUESS (low)
        char found = (char)VF(vm, 0x50)((long long)vm, 0, &tempRef);  // src: GUESS (medium)
        Struct_1409d2180_resolved* tempRefOwned = tempRef;  // src: GUESS (low)
        Struct_1409d2180_resolved_2* resolved;  // src: GUESS (medium)
        if (found) {
            if (tempRef)
                resolved = (Struct_1409d2180_resolved_2*)tempRef;
            else
                resolved = (Struct_1409d2180_resolved_2*)(1);
        } else {
            resolved = (Struct_1409d2180_resolved_2*)(1);
        }
        if (tempRef && _InterlockedExchangeAdd((volatile long*)tempRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)tempRefOwned);
            operator_delete_sized(tempRefOwned, 0x38);
        }
        if ((unsigned)(long long)resolved < 0x10 || (unsigned)((long long)resolved - 0xB) <= 4 || ((unsigned)(long long)resolved & 1))
            resolved = 0;
        ScriptBoundObjectRef* boundObj = 0;  // src: GUESS (medium)
        Struct_1409d2180_vm* vmSub = (Struct_1409d2180_vm*)(VF(vm, 0x168)((long long)vm));  // src: GUESS (low)
        long long key = VF(vmSub, 0x20)((long long)vmSub, 0, (long long)binding);  // src: GUESS (low)
        ScriptBoundObjectRef* objOut;  // src: GUESS (medium)
        if (!(char)VF(vm, 0xE0)((long long)vm, key, resolved->unk08, &boundObj) &&
            (char)VF(vm, 0xA8)((long long)vm, (long long)&resolved->unk08, &boundObj)) {
            objOut = boundObj;
            if (boundObj) {
                Struct_1409d2180_vm* vmSub2 = (Struct_1409d2180_vm*)(VF(vm, 0x168)((long long)vm));  // src: GUESS (low)
                unsigned lookupIdx = 0;  // src: GUESS (low)
                volatile long* refHold = 0;  // src: GUESS (low)
                volatile long* refHoldOrig = 0;  // src: GUESS (low)
                volatile long* field = (volatile long*)boundObj->object;  // src: GUESS (low)
                if (field) {
                    refHold = field;
                    _InterlockedIncrement(field);
                    refHoldOrig = field;
                }
                if ((char)VF(vm, 0x68)((long long)vm, refHold + 2, &lookupIdx)) {
                    long long key2 = VF(vmSub2, 0x20)((long long)vmSub2, 0, (long long)binding);  // src: GUESS (low)
                    if ((char)VF(vmSub2, 8)((long long)vmSub2, lookupIdx, key2) || key2 == VF(vmSub2, 0x18)((long long)vmSub2)) {
                        long long dispatcher = VF(vm, 0x178)((long long)vm);  // src: GUESS (low)
                        BSScript_ObjectBindPolicy_BindObject((BSScript__ObjectBindPolicy*)dispatcher, &boundObj, (void*)key2);
                    }
                }
                if (refHold && _InterlockedExchangeAdd(refHold, -1) == 1) {
                    BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refHoldOrig);
                    operator_delete_sized((void*)refHoldOrig, 0x36);
                }
                goto LABEL_26;
            }
        } else {
        LABEL_26:
            objOut = boundObj;
            if (boundObj) {
                long long pair[2];  // src: GUESS (low)
                pair[0] = (long long)resolved;
                pair[1] = 0;
                BSScript_Variable_Assign(ret, pair);  // src: GUESS (low)
                BSScript_Variable_Cleanup(pair);
                BSScript_Variable_FromObject_90830(ret, &boundObj);  // src: GUESS (low)
                objOut = boundObj;
            }
        }
        if (objOut && !BSScript_Object_DecRef((BSScript__Object*)objOut)) {
            BSScript_Object_Dtor(objOut);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(objOut, false);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
