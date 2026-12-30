// name: BSScript::TypeTraits<TESQuest *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESQuest *>::CreateVarFromValue: makes a script variable from an object of the form type 0x4d: finds or creates its bound script object; the native functions with this type use it)
// sub_140a14fd0: resolves a BSAcript/Scaleform object property (0x4D) and initializes a return Variant
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
#include <stdint.h>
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
// Struct_140a14fd0_recHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a14fd0_recHandle {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a14fd0_recHandle) == 0x10, "Struct_140a14fd0_recHandle layout");
}

namespace {
// Struct_140a14fd0_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a14fd0_resolved {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a14fd0_resolved) == 0x10, "Struct_140a14fd0_resolved layout");
}

namespace {
struct Rec;
struct Variant {
    uint64_t a;
    uint64_t b;
    ~Variant();
};
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObj {
    volatile long* p;
    __forceinline RefObj() : p(nullptr) {}
    __forceinline ~RefObj() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct RecGuard {
    long long* p;
    __forceinline ~RecGuard() {
        long long v = *p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_140a14fd0(uint64_t* result /* src: GUESS (medium) */, TESQuest* formId /* src: GUESS (low) */, unsigned long long* self /* src: GUESS (medium) */) {
    int state = 0;
    *result = 0;
    *(uint32_t*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    state = 1;
    (void)state;

    if (!formId)
        return result;

    Struct_140a14fd0_resolved* resolved;  // src: GUESS (medium) resolved property/record pointer
    {
        RefObj propRef;  // src: GUESS (low)
        bool gotProp = ((BSScript__Internal__VirtualMachine*)self)->GetScriptObjectType2(0x4D, &propRef.p);  // src: GUESS (medium) [retyped vcall BSScript__Internal__VirtualMachine: GUESS (confidence: medium), read off the code]
        volatile long* propPtr = propRef.p;  // src: GUESS (medium)
        if (gotProp) {
            uintptr_t tmp = 0;
            if (propPtr) {
                resolved = (Struct_140a14fd0_resolved*)propPtr;
                tmp = (uintptr_t)resolved;
            } else {
                *(uint32_t*)&tmp = 1;
                resolved = (Struct_140a14fd0_resolved*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(uint32_t*)&tmp = 1;
            resolved = (Struct_140a14fd0_resolved*)tmp;
        }
    }

    // Small values, 0xB..0xF range and odd values are sentinels, not records
    if ((uint32_t)(uintptr_t)resolved < 0x10 || (uint32_t)((uintptr_t)resolved - 0xB) <= 4 || ((uintptr_t)resolved & 1) != 0)
        resolved = 0;

    Struct_140a14fd0_recHandle* recHandle = 0;  // src: GUESS (medium) record handle filled by lookups
    RecGuard recGuard{(long long*)&recHandle};

    BSScript__IObjectHandlePolicy* owner = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)self)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* propDesc = (void*)owner->GetHandleForObject(0x4D, formId);  // src: GUESS (low)
    bool found = ((BSScript__IVirtualMachine*)self)->FindBoundObject((uint64_t)propDesc, (const char*)resolved->name, &recHandle);

    if (!found) {
        bool foundViaAlt = ((BSScript__IVirtualMachine*)self)->CreateObject2((void*)&resolved->name, (void*)&recHandle);
        if (foundViaAlt) {
            if (!recHandle)
                return result;

            unsigned long long* desc2 = (unsigned long long*)((BSScript__IVirtualMachine*)self)->GetObjectHandlePolicy1();  // src: GUESS (low)
            uint32_t index = 0;  // src: GUESS (low) index out-param of 0x68 lookup
            {
                RefObj ref2;
                volatile long* rc = (volatile long*)recHandle->typeInfo;  // src: GUESS (low)
                volatile long* rcBase = nullptr;  // src: GUESS (low)
                if (rc) {
                    rcBase = rc;
                    _InterlockedIncrement(rc);
                    ref2.p = rc;
                }
                if (((BSScript__IVirtualMachine*)self)->GetTypeIDForScriptObject((void*)(rcBase + 2), (void*)&index)) {
                    void* desc3 = (void*)((BSScript__IObjectHandlePolicy*)desc2)->GetHandleForObject(0x4D, (void*)formId);  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)desc2)->HandleIsType(index, (uint64_t)desc3) ||
                        desc3 == (void*)((BSScript__IObjectHandlePolicy*)desc2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(char*)((BSScript__IVirtualMachine*)self)->GetObjectBindPolicy1();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        binder->BindObject(&recHandle, desc3);
                    }
                }
            }
        }
    }

    if (recHandle) {
        {
            Variant propVariant{(uintptr_t)resolved, 0};  // src: GUESS (medium) initial Variant payload
            BSScript_Variable_Assign(result, &propVariant);
        }
        BSScript_Variable_FromObject_90830(result, &recHandle);
    }

    return result;
}
