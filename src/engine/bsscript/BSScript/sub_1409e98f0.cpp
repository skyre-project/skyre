// name: BSScript::Internal::VirtualMachine::ResolveHandleToVariable  // src: GUESS (confidence: low) (resolves a handle via type 0x2A lookup and writes a Variable via AssignObject/Variant::operator=)
// sub_1409e98f0: resolves/casts a script object (type 0x2A) into a BSScript::Variable out-param
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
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
    unsigned long long f1;
};
}  // namespace

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj {
    volatile long rc;
    __forceinline static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
    }
    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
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

struct ObjPtr {
    long long p;
    __forceinline ObjPtr() : p(0) {}
    __forceinline ~ObjPtr() {
        char* b = reinterpret_cast<char*>(p);
        if (b && !BSScript_Object_DecRef((BSScript__Object*)b)) {
            BSScript_Object_Dtor(b);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(b, false);
        }
    }
};

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(unsigned long long a, unsigned long long b) {
        v.f0 = a;
        v.f1 = b;
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1409e98f0(unsigned long long* out /* src: GUESS (medium) */,
                                             TESForm* key /* src: GUESS (low) */,
                                             BSScript__Internal__VirtualMachine* handle /* src: GUESS (low) */) {
    *out = 0;
    *reinterpret_cast<unsigned*>(out) = 0;
    out[1] = 0;
    if (!key) {
        return out;  // src: GUESS (low)
    }

    uintptr_t resolved;  // src: GUESS (medium) result of the type-0x2A lookup
    {
        RefPtr sp;
        bool ok = (*reinterpret_cast<bool (**)(char*, unsigned, RefObj**)>(*reinterpret_cast<char**>(handle) + 0x50))(
            (char*)handle, 0x2A, &sp.p);
        if (ok) {
            uintptr_t candidate = 0;  // src: GUESS (low) temp holding the resolved pointer
            if (sp.p) {
                candidate = reinterpret_cast<uintptr_t>(sp.p);
            } else {
                *reinterpret_cast<unsigned*>(&candidate) = 1;
            }
            resolved = candidate;
        } else {
            uintptr_t candidate = 0;  // src: GUESS (low) temp holding the fallback marker
            *reinterpret_cast<unsigned*>(&candidate) = 1;
            resolved = candidate;
        }
    }

    unsigned resolvedLo = resolved;  // src: GUESS (medium) low 32 bits, used for tag checks
    if (resolvedLo < 0x10 || static_cast<unsigned>(resolvedLo - 0xB) <= 4 || (resolvedLo & 1) != 0) {
        resolved = 0;
    }

    ObjPtr obj;
    char* subsystem = ((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->GetObjectHandlePolicy1)((char*)handle);  // src: GUESS (low) service object from handle; class: GUESS (confidence: medium) (read, not recorded)
    void* found = (*reinterpret_cast<void* (**)(char*, unsigned, void*)>(*reinterpret_cast<char**>(subsystem) + 0x20))(  // src: GUESS (low)
        subsystem, 0x2A, key);  // src: GUESS (low) lookup by type and key

    bool lookupOk = ((bool (*)(char*, void*, unsigned long long, long long*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->FindBoundObject)(  // class: GUESS (confidence: medium) (read, not recorded)
        (char*)handle, found, *reinterpret_cast<unsigned long long*>(resolved + 8), &obj.p);  // src: GUESS (low) primary lookup succeeded

    if (!lookupOk) {
        bool altOk = ((bool (*)(char*, unsigned long long, long long*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->CreateObject2)((char*)handle, resolved + 8, &obj.p);  // src: GUESS (low) fallback lookup succeeded; class: GUESS (confidence: medium) (read, not recorded)
        if (altOk) {
            if (!obj.p) {
                return out;  // src: GUESS (low)
            }
            char* subsystem2 = ((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->GetObjectHandlePolicy1)((char*)handle);  // src: GUESS (low) second service object; class: GUESS (confidence: medium) (read, not recorded)
            unsigned slot = 0;  // src: GUESS (low) index out-param of the query below
            {
                RefPtr recHolder;
                RefObj* rec = *reinterpret_cast<RefObj**>(obj.p + 8);  // src: GUESS (low) record referenced by obj
                if (rec) {
                    _InterlockedIncrement(&rec->rc);
                    recHolder.p = rec;
                }
                bool isTypeKnown = ((bool (*)(char*, char*, unsigned int*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->GetTypeIDForScriptObject)(  // class: GUESS (confidence: medium) (read, not recorded)
                    (char*)handle, reinterpret_cast<char*>(recHolder.p) + 8, &slot);
                if (isTypeKnown) {
                    void* container = (*reinterpret_cast<void* (**)(char*, unsigned, void*)>(  // src: GUESS (low)
                        *reinterpret_cast<char**>(subsystem2) + 0x20))(subsystem2, 0x2A, key);  // src: GUESS (low) container for the slot
                    bool matched = (*reinterpret_cast<bool (**)(char*, unsigned, void*)>(  // src: GUESS (low)
                        *reinterpret_cast<char**>(subsystem2) + 0x8))(subsystem2, slot, container);  // src: GUESS (low) slot matches container
                    if (matched ||
                        container == (*reinterpret_cast<void* (**)(char*)>(*reinterpret_cast<char**>(subsystem2) + 0x18))(subsystem2)) {
                        BSScript__ObjectBindPolicy* svc = (BSScript__ObjectBindPolicy*)((char* (*)(char*))(*(const BSScript__Internal__VirtualMachine_vtbl**)((char*)handle))->GetObjectBindPolicy1)((char*)handle);  // src: GUESS (low) binding service; class: GUESS (confidence: medium) (read, not recorded)
                        svc->BindObject(&obj.p, container);  // src: GUESS (low)
                    }
                }
            }
        }
    }

    if (obj.p) {
        {
            ScopedVariant sv(resolved, 0);
            BSScript_Variable_Assign(out, &sv.v.f0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &obj.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
