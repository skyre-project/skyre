// name: BSScript::Internal::VirtualMachine::ResolveFormToObjectVariant  // src: GUESS (confidence: low) (takes a form ref, looks up a handle key and bound object, binds it, and assigns the result into the )
// sub_1409d2430: resolves a resource/record variant from context and assigns it to the output variant
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409d2430_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d2430_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d2430_p) == 0x10, "Struct_1409d2430_p layout");
}

namespace {
// Struct_1409d2430_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d2430_key {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d2430_key) == 0x10, "Struct_1409d2430_key layout");
}

// Opaque_1409d2430_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d2430_ref;

namespace {
struct Rec;
struct Variant {
    unsigned long long v[2];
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
    volatile long rc;
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x1];  // 08 only its address is used: extent unknown
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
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
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1409d2430(unsigned long long* out /* src: GUESS (medium) */,
                                             Opaque_1409d2430_ref* ref /* src: GUESS (medium) */,
                                             void** ctx /* src: GUESS (low) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    if (!ref)
        return out;  // src: GUESS (low)

    Struct_1409d2430_key* key;  // src: GUESS (medium) (resolved id, or 1 as sentinel)
    {
        RefPtr sp;  // src: GUESS (medium) (owning ref to looked-up object)
        bool ok = (*(bool (**)(void*, unsigned int, RefObj**))((char*)*ctx + 0x50))(ctx, 0x3D, &sp.p);  // src: GUESS (medium)
        if (ok) {
            if (sp.p)
                key = (Struct_1409d2430_key*)sp.p;
            else
                key = (Struct_1409d2430_key*)(1);
        } else {
            key = (Struct_1409d2430_key*)(1);
        }
    }

    // Small values, 0xB..0xF and odd values are not valid handles.
    if ((unsigned int)(uintptr_t)key < 0x10 || (unsigned int)((uintptr_t)key - 0xB) <= 4 || ((uintptr_t)key & 1) != 0)
        key = 0;

    RecGuard rec;  // src: GUESS (medium) (holds found record, released on scope exit)
    void* lookup = (*(void* (**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
    void* form = (*(void* (**)(void*, unsigned int, void*))(*(char**)lookup + 0x20))(lookup, 0x3D, ref);  // src: GUESS (low)
    if (!((BSScript__IVirtualMachine*)ctx)->FindBoundObject((uint64_t)form, (const char*)(*(uintptr_t*)&key->name), &rec.p) &&
        (*(bool (**)(void*, uintptr_t, long long*))((char*)*ctx + 0xA8))(
            ctx, (uintptr_t)&key->name, &rec.p)) {
        if (!rec.p)
            return out;  // src: GUESS (low)

        void** lookup2 = (void**)(*(void* (**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
        unsigned int flags = 0;  // src: GUESS (low) (out-param of a lookup)
        {
            RefPtr holder;  // src: GUESS (medium) (owning ref to record's object)
            RefObj* obj = (RefObj*)((Struct_1409d2430_p*)rec.p)->typeInfo;  // src: GUESS (medium)
            RefObj* held = nullptr;  // src: GUESS (medium)
            if (obj) {
                held = obj;
                _InterlockedIncrement(&obj->rc);
                holder.p = obj;
            }
            if ((*(bool (**)(void*, char*, unsigned int*))((char*)*ctx + 0x68))(
                    ctx, (char*)&held->unk08, &flags)) {
                void* res = (*(void* (**)(void*, unsigned int, void*))((char*)*lookup2 + 0x20))(lookup2, 0x3D, ref);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*lookup2 + 0x8))(lookup2, flags, res) ||
                    res == (*(void* (**)(void*))((char*)*lookup2 + 0x18))(lookup2)) {
                    BSScript__ObjectBindPolicy* sink = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*ctx + 0x178))(ctx);  // src: GUESS (low)
                    sink->BindObject(&rec.p, res);
                }
            }
        }
    }

    if (rec.p) {
        {
            Variant var;  // src: GUESS (medium) (temp variant holding the key)
            var.v[0] = (uintptr_t)key;
            var.v[1] = 0;
            BSScript_Variable_Assign(out, var.v);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
