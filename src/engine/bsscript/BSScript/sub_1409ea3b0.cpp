// name: BSScript::Internal::VirtualMachine::ResolveAndBindProperty  // src: GUESS (confidence: low) (resolves handle via vtable 0x50 lookup, binds through ObjectBindPolicy::BindObject, returns variant)
// sub_1409ea3b0: resolves and binds a script/form property or function handle (0x4F) into a variant result
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESPackage.h"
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

namespace {
// Struct_1409ea3b0_handle: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409ea3b0_handle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ea3b0_handle) == 0x10, "Struct_1409ea3b0_handle layout");
}

namespace {
// Struct_1409ea3b0_recGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ea3b0_recGuard_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ea3b0_recGuard_p) == 0x10, "Struct_1409ea3b0_recGuard_p layout");
}

struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec;
struct Variant {
    uint64_t a;
    uint64_t b;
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
    char pad[0x34];
    ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            delete p;
        }
    }
};

struct RecGuard {
    long long p;
    __forceinline RecGuard() : p(0) {}
    __forceinline ~RecGuard() {
        long long v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor(reinterpret_cast<Rec*>(v));
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(reinterpret_cast<void*>(v), false);
        }
    }
};

struct VariantGuard {
    Variant v;
    __forceinline VariantGuard(uint64_t a, uint64_t b) {
        v.a = a;
        v.b = b;
    }
    __forceinline ~VariantGuard() {
        BSScript_Variable_Cleanup(&v);
    }
};

}  // namespace

extern "C" uint64_t* sub_1409ea3b0(uint64_t* result /* src: GUESS (medium) */, TESPackage* key /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* host /* src: GUESS (medium) */) {
    *result = 0;
    *reinterpret_cast<uint32_t*>(result) = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;

    if (!key) {
        return result;
    }

    // handle: object pointer from the 0x50 lookup, or a sentinel 1 when not found
    Struct_1409ea3b0_handle* handle;  // src: GUESS (medium)
    {
        RefPtr ref;  // src: GUESS (medium)
        bool found = host->GetScriptObjectType2(0x4F, (void*)&ref.p);  // src: GUESS (low)
        if (found) {
            if (ref.p) {
                handle = (Struct_1409ea3b0_handle*)reinterpret_cast<uintptr_t>(ref.p);
            } else {
                handle = (Struct_1409ea3b0_handle*)1;
            }
        } else {
            handle = (Struct_1409ea3b0_handle*)1;
        }
    }

    // small values, the 0xB..0xF range and odd values are not valid handles
    if (static_cast<uint32_t>((uintptr_t)handle) < 0x10 || static_cast<uint32_t>((uintptr_t)handle - 0xB) <= 4 || ((uintptr_t)handle & 1) != 0) {
        handle = 0;
    }

    RecGuard recGuard;  // src: GUESS (medium)
    void* subsystem = host->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* bindKey = ((void* (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)subsystem)->GetHandleForObject)(subsystem, 0x4F, key);  // src: GUESS (low)

    if (!host->FindBoundObject((uint64_t)bindKey, (const char*)(handle->name), (void*)&recGuard.p)) {
        if (!host->CreateObject2((void*)&handle->name, (void*)&recGuard.p)) {
            goto LABEL_26;
        }
        if (!recGuard.p) {
            return result;
        }

        unsigned long long* subsystem2 = (unsigned long long*)host->GetObjectHandlePolicy1();  // src: GUESS (low)
        uint32_t index = 0;  // src: GUESS (low)
        {
            RefPtr held;  // src: GUESS (medium)
            RefObj* obj = (RefObj*)((Struct_1409ea3b0_recGuard_p*)recGuard.p)->typeInfo;  // src: GUESS (medium)
            RefObj* objHeld = nullptr;  // src: GUESS (medium)
            if (obj) {
                objHeld = obj;
                _InterlockedIncrement(&obj->rc);
                held.p = obj;
            }
            if (host->GetTypeIDForScriptObject((void*)(reinterpret_cast<char*>(objHeld) + 8), (void*)&index)) {
                void* key2 = ((void* (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)subsystem2)->GetHandleForObject)(subsystem2, 0x4F, key);  // src: GUESS (low)
                if (((bool (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)subsystem2)->HandleIsType)(subsystem2, index, key2) ||
                    key2 == ((void* (*)(void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)subsystem2)->EmptyHandle)(subsystem2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(char*)host->GetObjectBindPolicy1();  // src: GUESS (low)
                    binder->BindObject(&recGuard.p, key2);
                }
            }
        }
    }

LABEL_26:
    if (recGuard.p) {
        {
            // result is a variant built from the handle with a zero tag
            VariantGuard guard((uintptr_t)handle, 0);  // src: GUESS (medium)
            BSScript_Variable_Assign(result, &guard.v);
        }
        BSScript_Variable_FromObject_90830(result, &recGuard.p);
    }

    return result;
}
