// name: BSScript::Internal::VirtualMachine::GetFormVariant  // src: GUESS (confidence: medium) (takes vm and form, looks up type 0x4D, binds object, and assigns it into an output Variant)
// sub_140a1d6d0: looks up or constructs a script variable/object variant from a context for type 0x4D
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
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
// Struct_140a1d6d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a1d6d0_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a1d6d0_p) == 0x10, "Struct_140a1d6d0_p layout");
}

namespace {
// Struct_140a1d6d0_objHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1d6d0_objHandle {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a1d6d0_objHandle) == 0x10, "Struct_140a1d6d0_objHandle layout");
}

namespace {
struct Rec;
struct Variant;
}  // compile_fix: to global scope
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
namespace {
struct Variant {
    unsigned long long d[2];
    ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct RefObj {
    volatile long rc;
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x1];  // 08 only its address is used: extent unknown
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecGuard {
    long long p;
    __forceinline RecGuard(long long v) : p(v) {}
    __forceinline ~RecGuard() {
        long long b = p;
        if (b && !BSScript_Object_DecRef((BSScript__Object*)b)) {
            BSScript_Object_Dtor((Rec*)b);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)b, false);
        }
    }
};
}

extern "C" unsigned long long* sub_140a1d6d0(unsigned long long* result /* src: GUESS (medium) */, TESQuest* form /* src: GUESS (medium) */, BSScript__IVirtualMachine* vm /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: vm -> BSScript__IVirtualMachine)
    int nrvo = 0;
    result[0] = 0;
    *(unsigned int*)result = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;
    nrvo = 1;
    (void)nrvo;

    if (!form)
        return result;

    Struct_140a1d6d0_objHandle* objHandle;  // src: GUESS (medium) (handle or tagged sentinel from the lookup)
    {
        PtrGuard g1;
        bool ok = vm->GetScriptObjectType2(0x4D, &g1.p);
        RefObj* refObj = g1.p;  // src: GUESS (medium) (ref-counted object returned by the lookup)
        if (ok) {
            uintptr_t tmp = 0;
            if (refObj) {
                objHandle = (Struct_140a1d6d0_objHandle*)refObj;
                tmp = (uintptr_t)refObj;
            } else {
                *(unsigned int*)&tmp = 1;
                objHandle = (Struct_140a1d6d0_objHandle*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            objHandle = (Struct_140a1d6d0_objHandle*)tmp;
        }
    }

    // Reject small, reserved and odd values as invalid handles.
    if ((unsigned int)(uintptr_t)objHandle < 0x10 || (unsigned int)((uintptr_t)objHandle - 0xB) <= 4 || ((uintptr_t)objHandle & 1) != 0)
        objHandle = 0;

    RecGuard v23(0);
    BSScript__IObjectHandlePolicy* ctx = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (context from vm getter)
    void* typeObj = (void*)ctx->GetHandleForObject(0x4D, form);  // src: GUESS (low) (type lookup result)
    // an object that is already bound (+0xE0 succeeds) goes straight to the variant (retail +0x11a jne +0x20f)
    if (!vm->FindBoundObject((uint64_t)typeObj, (const char*)(*(uintptr_t*)&objHandle->unk08), &v23.p) &&
        vm->CreateObject2(&objHandle->unk08, &v23.p)) {
        if (v23.p) {
            BSScript__IObjectHandlePolicy* ctxB = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (second context from vm getter)
            unsigned int v22 = 0;
            {
                PtrGuard g2;
                RefObj* v13 = nullptr;
                RefObj* v14 = (RefObj*)((Struct_140a1d6d0_p*)v23.p)->unk08;
                if (v14) {
                    v13 = v14;
                    _InterlockedIncrement(&v14->rc);
                    g2.p = v14;
                }
                if (vm->GetTypeIDForScriptObject(&v13->unk08, &v22)) {
                    void* v15 = (void*)ctxB->GetHandleForObject(0x4D, (void*)form);
                    if (ctxB->HandleIsType(v22, (uint64_t)v15) ||
                        v15 == (void*)ctxB->EmptyHandle()) {
                        BSScript__ObjectBindPolicy* v16 = (BSScript__ObjectBindPolicy*)(char*)vm->GetObjectBindPolicy1();
                        v16->BindObject(&v23.p, v15);
                    }
                }
            }
        }
    }
    if (v23.p) {
        {
            Variant v21;
            v21.d[0] = (uintptr_t)objHandle;
            v21.d[1] = 0;
            BSScript_Variable_Assign(result, v21.d);
        }
        BSScript_Variable_FromObject_90830(result, &v23.p);
    }

    return result;
}
