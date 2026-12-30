// name: BSScript::Internal::VirtualMachine::GetObjectProperty  // src: GUESS (confidence: low) (resolves a bound ref via vtable lookups, binds via ObjectBindPolicy, returns a Variant)
// Reconstruct sub_1409ea100: VM property/method variant lookup and assignment
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409ea100_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ea100_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ea100_p) == 0x10, "Struct_1409ea100_p layout");
}

namespace {
// Struct_1409ea100_boundRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ea100_boundRef {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ea100_boundRef) == 0x10, "Struct_1409ea100_boundRef layout");
}

struct Rec;
struct Variant;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

struct Variant {
    unsigned long long f0;
    unsigned long long f8;
};

namespace {

struct RefObj {
    volatile long rc;
    char pad[4];
    unsigned long long val;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(RefObj* q) : p(q) {
        if (q) _InterlockedIncrement(&q->rc);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecGuard {
    long long p;
    __forceinline RecGuard() : p(0) {}
    __forceinline ~RecGuard() {
        long long v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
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

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Variant* sub_1409ea100(Variant* out /* src: GUESS (medium) */, TESForm* obj /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* handler /* src: GUESS (medium) */) {
    out->f0 = 0;
    *(unsigned*)&out->f0 = 0;
    out->f8 = 0;

    if (!obj)
        return out;  // src: GUESS (low)

    Struct_1409ea100_boundRef* boundRef;  // src: GUESS (low) resolved object/ref, 0 when invalid
    {
        RefPtr sp;
        bool ok = handler->GetScriptObjectType2(0x29, &sp.p);
        RefObj* candidateRef = sp.p;
        if (ok) {
            unsigned long long tmp = 0;
            if (candidateRef) {
                boundRef = (Struct_1409ea100_boundRef*)candidateRef;
            } else {
                *(unsigned*)&tmp = 1;
                boundRef = (Struct_1409ea100_boundRef*)tmp;
            }
        } else {
            unsigned long long tmp = 0;
            *(unsigned*)&tmp = 1;
            boundRef = (Struct_1409ea100_boundRef*)tmp;
        }
    }

    if ((unsigned)(unsigned long long)boundRef < 0x10 || (unsigned)((unsigned long long)boundRef - 0xB) <= 4 || ((unsigned long long)boundRef & 1) != 0)
        boundRef = 0;

    RecGuard resultRef;
    void* policy = handler->GetObjectHandlePolicy1();  // src: GUESS (medium) policy object from handler
    void* ownerHandle = (*(void* (**)(void*, unsigned, void*))(*(char**)policy + 0x20))(policy, 0x29, obj);
    if (!handler->FindBoundObject((uint64_t)ownerHandle, (const char*)(boundRef->name), &resultRef.p)) {
        if (handler->CreateObject2(&boundRef->name, &resultRef.p)) {
            if (resultRef.p) {
                void** resolver = (void**)handler->GetObjectHandlePolicy1();  // src: GUESS (low) resolver
                unsigned flags = 0;  // src: GUESS (low) out flags for lookup
                RefObj* raw = (RefObj*)((Struct_1409ea100_p*)resultRef.p)->typeInfo;
                RefPtr sp2(raw);
                if (handler->GetTypeIDForScriptObject(&raw->val, &flags)) {
                    void* target = (*(void* (**)(void*, unsigned, void*))((char*)*resolver + 0x20))(resolver, 0x29, obj);  // src: GUESS (low) target object
                    if ((*(bool (**)(void*, unsigned, void*))((char*)*resolver + 0x8))(resolver, flags, target) ||
                        target == (*(void* (**)(void*))((char*)*resolver + 0x18))(resolver)) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)handler->GetObjectBindPolicy1();  // src: GUESS (low) binding helper
                        binder->BindObject(&resultRef.p, target);
                    }
                }
            } else {
                return out;  // src: GUESS (low)
            }
        }
    }

    if (resultRef.p) {
        {
            TempVariant tv(((unsigned long long)boundRef), 0);
            BSScript_Variable_Assign(out, &tv.v);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &resultRef.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
