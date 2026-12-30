// name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: GUESS (confidence: low) (Looks up a key in host vtable, binds the found object into a result Variant via BindObject/AssignObj)
// Reconstruct sub_140a0a830
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESPackage.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140a0a830_guard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0a830_guard_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a830_guard_p) == 0x10, "Struct_140a0a830_guard_p layout");
}

namespace {
// Struct_140a0a830_tag: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a0a830_tag {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a830_tag) == 0x10, "Struct_140a0a830_tag layout");
}

struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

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

namespace {

struct RefObj {
    volatile long rc;
    int pad;
    uint64_t val;
};

struct VariantTemp {
    uint64_t a;
    uint64_t b;
    __forceinline VariantTemp(uint64_t v) : a(v), b(0) {}
    __forceinline ~VariantTemp() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RecGuard {
    char* p;
    __forceinline RecGuard() : p(nullptr) {}
    __forceinline ~RecGuard() {
        char* v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor(v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(v, false);
        }
    }
};

struct InnerGuard {
    RefObj* p;
    __forceinline InnerGuard() : p(nullptr) {}
    __forceinline ~InnerGuard() {
        RefObj* v = p;
        if (v && _InterlockedExchangeAdd(&v->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)v);
            operator_delete_sized(v, 0x38);
        }
    }
};

}  // namespace

// Writes a tagged value for key into result; returns early when key is null.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_140a0a830(uint64_t* result /* src: GUESS (medium) */, TESPackage* key /* src: GUESS (low) */, void** host /* src: GUESS (low) */) {
    *result = 0;
    *reinterpret_cast<uint32_t*>(result) = 0;
    ((Struct_Arr_data_2*)result)->unk08 = 0;

    if (!key) {
        return result;
    }

    RefObj* found = nullptr;  // src: GUESS (medium)
    bool ok = ((bool (*)(void*, uint32_t, RefObj**))((const BSScript__IVirtualMachine_vtbl*)(((char*)*host)))->GetScriptObjectType2)(host, 0x4F, &found);  // class: GUESS (confidence: medium) (read, not recorded)
    RefObj* obj = found;  // src: GUESS (medium)
    Struct_140a0a830_tag* tag;  // src: GUESS (low)
    if (ok) {
        uint64_t tmp = 0;
        if (obj) {
            tmp = reinterpret_cast<uint64_t>(obj);
            tag = (Struct_140a0a830_tag*)tmp;
        } else {
            *reinterpret_cast<uint32_t*>(&tmp) = 1;
            tag = (Struct_140a0a830_tag*)tmp;
        }
    } else {
        u64 tmp2 = 0;
        *reinterpret_cast<uint32_t*>(&tmp2) = 1;
        tag = (Struct_140a0a830_tag*)tmp2;
    }

    if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)obj);
        operator_delete_sized(obj, 0x38);
    }

    if (static_cast<uint32_t>((uint64_t)tag) < 0x10 || static_cast<uint32_t>((uint64_t)tag - 0xB) <= 4 || ((uint64_t)tag & 1) != 0) {
        tag = 0;
    }

    RecGuard guard;  // src: GUESS (medium)
    void* sub = ((void* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectHandlePolicy1)(host);  // src: GUESS (low)
    void* id = ((void* (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)sub)->GetHandleForObject)(sub, 0x4F, key);  // src: GUESS (low)

    if (!((bool (*)(void*, void*, unsigned long long, char**))(*(const BSScript__IVirtualMachine_vtbl**)host)->FindBoundObject)(
            host, id, tag->name, &guard.p)) {
        if (!((bool (*)(void*, unsigned long long*, char**))(*(const BSScript__IVirtualMachine_vtbl**)host)->CreateObject2)(
                host, (uint64_t*)&tag->name, &guard.p)) {
            goto LABEL_26;
        }
        if (!guard.p) {
            return result;
        }

        void** h = (void**)((void* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectHandlePolicy1)(host);  // src: GUESS (low)
        uint32_t flags = 0;  // src: GUESS (low)
        {
            InnerGuard innerGuard;  // src: GUESS (low)
            RefObj* ref = nullptr;  // src: GUESS (low)
            RefObj* inner = (RefObj*)((Struct_140a0a830_guard_p*)guard.p)->typeInfo;  // src: GUESS (low)
            if (inner) {
                ref = inner;
                _InterlockedIncrement(&inner->rc);
                innerGuard.p = inner;
            }
            if (((bool (*)(void*, unsigned long long*, unsigned int*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetTypeIDForScriptObject)(
                    host, &ref->val, &flags)) {
                void* altHandle = ((void* (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)h)->GetHandleForObject)(h, 0x4F, key);  // src: GUESS (low)
                if (((bool (*)(void*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)h)->HandleIsType)(h, flags, altHandle) ||
                    altHandle == ((void* (*)(void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)h)->EmptyHandle)(h)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* target = (BSScript__ObjectBindPolicy*)((char* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectBindPolicy1)(host);  // src: GUESS (low)
                    target->BindObject(&guard.p, altHandle);
                }
            }
        }
    }

LABEL_26:
    if (guard.p) {
        {
            VariantTemp tempVal((uint64_t)tag);  // src: GUESS (low)
            BSScript_Variable_Assign(result, &tempVal);
        }
        BSScript_Variable_FromObject_90830(result, &guard.p);
    }

    return result;
}
