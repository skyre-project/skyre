// name: BSScript::TypeTraits<TESRace *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESRace *>::CreateVarFromValue: makes a script variable from an object of the form type 0xe: finds or creates its bound script object; the native functions with this type use it)
// sub_140a3dbc0: constructs a variant/record result from a context lookup and updates its type/value
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a3dbc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3dbc0_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3dbc0_p) == 0x10, "Struct_140a3dbc0_p layout");
}

namespace {
// Struct_140a3dbc0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3dbc0_key {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3dbc0_key) == 0x10, "Struct_140a3dbc0_key layout");
}

// Opaque_140a3dbc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3dbc0_ctx;

struct Rec;
struct Variant;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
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

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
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

struct VariantGuard {
    unsigned long long v[2];
    __forceinline VariantGuard(unsigned long long a, unsigned long long b) {
        v[0] = a;
        v[1] = b;
    }
    __forceinline ~VariantGuard() {
        BSScript_Variable_Cleanup(v);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a3dbc0(unsigned long long* out /* src: GUESS (medium) (returned, zeroed first) */,
                                             Opaque_140a3dbc0_ctx* ctx /* src: GUESS (low) (null-checked gate) */,
                                             void** owner /* src: GUESS (medium) (vtable object for lookups) */) {
    int nrvo = 0;
    out[0] = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    nrvo = 1;
    (void)nrvo;

    if (!ctx)
        return out;  // src: GUESS (low)

    Struct_140a3dbc0_key* key;  // src: GUESS (medium) (resolved handle, 0 when invalid)
    {
        RefGuard keyHolder;
        bool ok = ((BSScript__IVirtualMachine*)owner)->GetScriptObjectType2(0xE, &keyHolder.p);
        RefObj* keyObject = keyHolder.p;
        if (ok) {
            uintptr_t tmp = 0;
            if (keyObject) {
                key = (Struct_140a3dbc0_key*)keyObject;
                tmp = (uintptr_t)keyObject;
            } else {
                *(unsigned int*)&tmp = 1;
                key = (Struct_140a3dbc0_key*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            key = (Struct_140a3dbc0_key*)tmp;
        }
    }

    // Reject small, reserved, or odd handle values.
    if ((unsigned int)(uintptr_t)key < 0x10 || (unsigned int)((uintptr_t)key - 0xB) <= 4 || ((uintptr_t)key & 1) != 0)
        key = 0;

    RecGuard rec;
    void* mgr1 = (*(void* (**)(void*))((char*)*owner + 0x168))(owner);
    void* ctxHandle = (void*)((BSScript__IObjectHandlePolicy*)mgr1)->GetHandleForObject(0xE, ctx);
    bool found = ((BSScript__IVirtualMachine*)owner)->FindBoundObject((uint64_t)ctxHandle, (const char*)(*(uintptr_t*)&key->name), &rec.p);

    if (!found) {
        if (!((BSScript__IVirtualMachine*)owner)->CreateObject2((void*)&key->name, (void*)&rec.p))
            goto done_lookup;
        if (!rec.p)
            return out;  // src: GUESS (low)

        void** mgr2 = (void**)(*(void* (**)(void*))((char*)*owner + 0x168))(owner);
        unsigned int code = 0;
        {
            RefGuard boundHolder;
            RefObj* boundObject = (RefObj*)((Struct_140a3dbc0_p*)rec.p)->typeInfo;
            if (boundObject) {
                _InterlockedIncrement(&boundObject->rc);
                boundHolder.p = boundObject;
            }
            if (((BSScript__IVirtualMachine*)owner)->GetTypeIDForScriptObject((void*)&boundObject->unk08, (void*)&code)) {
                void* typeHandle = (*(void* (**)(void*, unsigned int, void*))((char*)*mgr2 + 0x20))(mgr2, 0xE, ctx);
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*mgr2 + 0x8))(mgr2, code, typeHandle) ||
                    typeHandle == (*(void* (**)(void*))((char*)*mgr2 + 0x18))(mgr2)) {
                    BSScript__ObjectBindPolicy* sub = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*owner + 0x178))(owner);
                    sub->BindObject(&rec.p, typeHandle);
                }
            }
        }
    }

done_lookup:
    if (rec.p) {
        {
            VariantGuard vg(((uintptr_t)key), 0);
            BSScript_Variable_Assign(out, vg.v);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
