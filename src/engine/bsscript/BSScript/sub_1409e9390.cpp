// name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: GUESS (confidence: medium) (resolves a named variable on an object via vtable lookups, writes result into Variant out-param, bin)
// sub_1409e9390: BSScript variable lookup and resolution into a Variable out-parameter
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/EffectSetting.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f8;
};
}  // namespace

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

struct TypeInfoRef {
    volatile long* ptr;

    __forceinline TypeInfoRef() : ptr(nullptr) {}
    __forceinline explicit TypeInfoRef(volatile long* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(p);
        }
    }
    __forceinline ~TypeInfoRef() {
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)ptr);
            operator_delete_sized(const_cast<long*>(ptr), 0x38);
        }
    }
};

struct TempVariant {
    Variant v;

    __forceinline TempVariant(unsigned long long a, unsigned long long b) {
        v.f0 = a;
        v.f8 = b;
    }
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct OutRecordGuard {
    long long* slot;

    __forceinline ~OutRecordGuard() {
        char* p = reinterpret_cast<char*>(*slot);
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

extern "C" unsigned long long* sub_1409e9390(unsigned long long* out /* src: GUESS (medium) */, EffectSetting* lookupKey /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* ownerObj /* src: GUESS (medium) */) {
    *out = 0;
    *reinterpret_cast<unsigned int*>(out) = 0;
    out[1] = 0;

    if (!lookupKey) {
        return out;  // src: GUESS (low)
    }

    uintptr_t varHandle = 0;  // src: GUESS (low)
    {
        TypeInfoRef typeRef;  // src: GUESS (medium)
        bool gotType = ((bool (*)(char*, unsigned int, volatile long**))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->GetScriptObjectType2)((char*)ownerObj, 0x12, &typeRef.ptr);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (gotType) {
            uintptr_t rawHandle = 0;  // src: GUESS (low)
            if (typeRef.ptr) {
                rawHandle = reinterpret_cast<uintptr_t>(typeRef.ptr);
            } else {
                rawHandle = 1;
            }
            varHandle = rawHandle;
        } else {
            varHandle = 1;
        }
    }

    if (static_cast<unsigned int>(varHandle) < 0x10 ||
        static_cast<unsigned int>(varHandle - 0xB) <= 4 ||
        (varHandle & 1) != 0) {
        varHandle = 0;
    }

    long long outRecord = 0;  // src: GUESS (medium)
    OutRecordGuard recGuard{&outRecord};

    char* subObject = ((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->GetObjectHandlePolicy1)((char*)ownerObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    void* token = (*reinterpret_cast<void* (**)(char*, unsigned int, void*)>  // src: GUESS (low)
                   (*reinterpret_cast<char**>(subObject) + 0x20))(subObject, 0x12, lookupKey);  // src: GUESS (low)

    bool resolvedOk = ((bool (*)(char*, void*, unsigned long long, long long*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->FindBoundObject)(  // class: GUESS (confidence: medium) (read, not recorded)
        (char*)ownerObj, token, *reinterpret_cast<uintptr_t*>(varHandle + 8), &outRecord);  // src: GUESS (low)

    if (!resolvedOk) {
        bool fallbackOk = ((bool (*)(char*, unsigned long long, long long*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->CreateObject2)((char*)ownerObj, varHandle + 8, &outRecord);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        if (fallbackOk) {
            if (!outRecord) {
                return out;  // src: GUESS (low)
            }

            char* altObject = ((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->GetObjectHandlePolicy1)((char*)ownerObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            unsigned int innerKind = 0;  // src: GUESS (low)
            {
                volatile long* innerPtr = *reinterpret_cast<volatile long**>(outRecord + 8);  // src: GUESS (low)
                TypeInfoRef innerGuard(innerPtr);  // src: GUESS (low)

                bool innerOk = ((bool (*)(char*, volatile long*, unsigned int*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->GetTypeIDForScriptObject)((char*)ownerObj, innerPtr + 2, &innerKind);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (innerOk) {
                    void* innerToken = (*reinterpret_cast<void* (**)(char*, unsigned int, void*)>  // src: GUESS (low)
                                        (*reinterpret_cast<char**>(altObject) + 0x20))(altObject, 0x12, lookupKey);  // src: GUESS (low)
                    bool hasMatch = (*reinterpret_cast<bool (**)(char*, unsigned int, void*)>  // src: GUESS (low)
                                     (*reinterpret_cast<char**>(altObject) + 0x8))(altObject, innerKind, innerToken);  // src: GUESS (low)
                    if (hasMatch || innerToken == (*reinterpret_cast<void* (**)(char*)>(*reinterpret_cast<char**>(altObject) + 0x18))(altObject)) {
                        BSScript__ObjectBindPolicy* targetObj = (BSScript__ObjectBindPolicy*)((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)ownerObj))->GetObjectBindPolicy1)((char*)ownerObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        targetObj->BindObject(&outRecord, innerToken);  // src: GUESS (low)
                    }
                }
            }
        }
    }

    if (outRecord) {
        {
            TempVariant tmp(varHandle, 0);
            BSScript_Variable_Assign(out, &tmp.v.f0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &outRecord);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
