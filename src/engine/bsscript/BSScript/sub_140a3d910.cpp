// name: BSScript::Internal::VirtualMachine::GetObjectForForm  // src: GUESS (confidence: medium) (resolves a handle from form, finds or binds the script object via BindObject, returns it as a Varian)
// Reconstruct sub_140a3d910
#include "types/ScriptBoundObjectRef.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a3d910_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3d910_target {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3d910_target) == 0x10, "Struct_140a3d910_target layout");
}

namespace {
struct Rec;
struct Variant {
    uint64_t v0;
    uint64_t v1;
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
    volatile long refCount;
    int pad;
    uint64_t payload;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct VariantGuard {
    Variant v;
    __forceinline VariantGuard(uint64_t a, uint64_t b) {
        v.v0 = a;
        v.v1 = b;
    }
    __forceinline ~VariantGuard() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct RecGuard {
    ScriptBoundObjectRef** pp;
    __forceinline ~RecGuard() {
        char* r = (char*)*pp;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

struct OutVarGuard {
    uint64_t* p;
    int state;
    __forceinline OutVarGuard(uint64_t* a) : p(a), state(0) {
        p[0] = 0;
        *(uint32_t*)p = 0;
        p[1] = 0;
        state = 1;
    }
    __forceinline ~OutVarGuard() {
        if (!state) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_140a3d910(uint64_t* out /* src: GUESS (medium) */,
                                   void* form /* src: GUESS (medium) */,
                                   unsigned long long* self /* src: GUESS (medium) */) {
    OutVarGuard outGuard(out);  // src: GUESS (low)
    if (!form) {
        return out;  // src: GUESS (low)
    }

    Struct_140a3d910_target* target;  // src: GUESS (medium) resolved handle or fallback tag
    {
        RefPtr sp;
        bool ok = (*(bool(__fastcall**)(void*, uint32_t, RefObj**))((uintptr_t)*self + 0x50))(self, 10, &sp.p);
        if (ok) {
            uint64_t tmp = 0;
            if (sp.p) {
                tmp = (uint64_t)sp.p;
            } else {
                *(uint32_t*)&tmp = 1;
            }
            target = (Struct_140a3d910_target*)tmp;
        } else {
            uint64_t tmp = 0;
            *(uint32_t*)&tmp = 1;
            target = (Struct_140a3d910_target*)tmp;
        }
    }

    // Reject small, reserved and odd tags.
    if ((uint32_t)(uint64_t)target < 0x10 || (uint32_t)((uint64_t)target - 0xB) <= 4 || ((uint64_t)target & 1) != 0) {
        target = 0;
    }

    ScriptBoundObjectRef* rec = 0;  // src: GUESS (medium) out ref to bound script object [retyped rec -> ScriptBoundObjectRef: GUESS (confidence: low), read off the code]
    RecGuard recGuard{&rec};

    void* owner = (*(void*(__fastcall**)(void*))((uintptr_t)*self + 0x168))(self);  // src: GUESS (low)
    void* slot = (*(void*(__fastcall**)(void*, uint32_t, void*))(*(uintptr_t*)owner + 0x20))(owner, 10, form);  // src: GUESS (low)
    if (!(*(bool(__fastcall**)(void*, void*, uint64_t, long long*))((uintptr_t)*self + 0xE0))(
            self, slot, target->name, (long long*)&rec) &&
        (*(bool(__fastcall**)(void*, uint64_t, long long*))((uintptr_t)*self + 0xA8))(
            self, (uint64_t)&target->name, (long long*)&rec)) {
        if (rec) {
            unsigned long long* ctx = (unsigned long long*)(*(void*(__fastcall**)(void*))((uintptr_t)*self + 0x168))(self);  // src: GUESS (low)
            uint32_t flags = 0;  // src: GUESS (low)
            {
                RefPtr refHolder;
                RefObj* raw = (RefObj*)rec->object;
                if (raw) {
                    _InterlockedIncrement(&raw->refCount);
                    refHolder.p = raw;
                }
                if ((*(bool(__fastcall**)(void*, uint64_t*, uint32_t*))((uintptr_t)*self + 0x68))(
                        self, &refHolder.p->payload, &flags)) {
                    void* handle = (*(void*(__fastcall**)(void*, uint32_t, void*))((uintptr_t)*ctx + 0x20))(ctx, 10, form);  // src: GUESS (low)
                    if ((*(bool(__fastcall**)(void*, uint32_t, void*))((uintptr_t)*ctx + 0x8))(ctx, flags, handle) ||
                        handle == (*(void*(__fastcall**)(void*))((uintptr_t)*ctx + 0x18))(ctx)) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*(char*(__fastcall**)(void*))((uintptr_t)*self + 0x178))(self);  // src: GUESS (low)
                        binder->BindObject(&rec, handle);
                    }
                }
            }
            if (rec) {
                {
                    VariantGuard vg(((uint64_t)target), 0);
                    BSScript_Variable_Assign(out, &vg.v);  // src: GUESS (low)
                }
                BSScript_Variable_FromObject_90830(out, &rec);  // src: GUESS (low)
            }
        }
    } else {
        if (rec) {
            {
                VariantGuard vg(((uint64_t)target), 0);
                BSScript_Variable_Assign(out, &vg.v);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &rec);  // src: GUESS (low)
        }
    }

    return out;  // src: GUESS (low)
}
