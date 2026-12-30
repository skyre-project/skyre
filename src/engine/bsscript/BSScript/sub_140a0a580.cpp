// name: BSScript::Internal::VirtualMachine::GetObjectHandleVariant  // src: GUESS (confidence: low) (writes a Variant out of a 0x29 entry looked up via host vtable; binds owner into a Value)
// sub_140a0a580: looks up or creates a 0x29 resource entry via vtable dispatch and initializes the output Variant/handle.
#include "types/MemoryManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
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
// Struct_140a0a580_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0a580_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a580_p) == 0x10, "Struct_140a0a580_p layout");
}

namespace {
// Struct_140a0a580_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0a580_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a0a580_p_2) == 0x10, "Struct_140a0a580_p_2 layout");
}

namespace {
// Struct_140a0a580_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0a580_entry {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0a580_entry) == 0x10, "Struct_140a0a580_entry layout");
}

// Opaque_140a0a580_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0a580_owner;

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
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

struct VarGuard {
    Variant v;
    __forceinline VarGuard(unsigned long long a, unsigned long long b) {
        v.d[0] = a;
        v.d[1] = b;
    }
    __forceinline ~VarGuard() {
        BSScript_Variable_Cleanup(&v);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a0a580(unsigned long long* out /* src: GUESS (medium) */,
                                             Opaque_140a0a580_owner* owner /* src: GUESS (low) */,
                                             char* host /* src: GUESS (low) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;

    if (!owner)
        return out;  // src: GUESS (low)

    Struct_140a0a580_entry* entry;  // src: GUESS (medium)
    {
        PtrGuard typeHolder;
        bool ok = ((bool(__fastcall*)(char*, unsigned int, RefObj**))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetScriptObjectType2)(host, 0x29, &typeHolder.p);  // class: GUESS (confidence: medium) (read, not recorded)
        if (ok) {
            uintptr_t tmp = 0;
            if (typeHolder.p) {
                entry = (Struct_140a0a580_entry*)typeHolder.p;
            } else {
                tmp = 1;
                entry = (Struct_140a0a580_entry*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            entry = (Struct_140a0a580_entry*)tmp;
        }
    }

    if ((unsigned int)(uintptr_t)entry < 0x10 || (unsigned int)((uintptr_t)entry - 0xB) <= 4 || ((uintptr_t)entry & 1) != 0)
        entry = 0;

    RecGuard rec;
    char* resolver = ((char*(__fastcall*)(char*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectHandlePolicy1)(host);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    void* resolved = ((void*(__fastcall*)(char*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)resolver)->GetHandleForObject)(resolver, 0x29, owner);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)

    if (!((bool(__fastcall*)(char*, void*, uintptr_t, long long*))(*(const BSScript__IVirtualMachine_vtbl**)host)->FindBoundObject)(  // class: GUESS (confidence: medium) (read, not recorded)
            host, resolved, *(uintptr_t*)&entry->name, &rec.p)) {
        if (((bool(__fastcall*)(char*, uintptr_t, long long*))(*(const BSScript__IVirtualMachine_vtbl**)host)->CreateObject2)(  // class: GUESS (confidence: medium) (read, not recorded)
                host, (uintptr_t)&entry->name, &rec.p)) {
            if (!rec.p)
                return out;  // src: GUESS (low)

            char* altResolver = ((char*(__fastcall*)(char*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectHandlePolicy1)(host);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            unsigned int index = 0;  // src: GUESS (low)
            {
                PtrGuard refHolder;
                RefObj* rcObj = (RefObj*)((Struct_140a0a580_p*)rec.p)->typeInfo;  // src: GUESS (low)
                if (rcObj) {
                    _InterlockedIncrement(&rcObj->rc);
                    refHolder.p = rcObj;
                }
                if (((bool(__fastcall*)(char*, char*, unsigned int*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetTypeIDForScriptObject)(  // class: GUESS (confidence: medium) (read, not recorded)
                        host, (char*)((Struct_140a0a580_p_2*)refHolder.p)->name, &index)) {
                    void* handle = ((void*(__fastcall*)(char*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)altResolver)->GetHandleForObject)(altResolver, 0x29, owner);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    if (((bool(__fastcall*)(char*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)altResolver)->HandleIsType)(altResolver, index, handle) ||  // class: GUESS (confidence: medium) (read, not recorded)
                        handle == ((void*(__fastcall*)(char*))(*(const BSScript__IObjectHandlePolicy_vtbl**)altResolver)->EmptyHandle)(altResolver)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSScript__ObjectBindPolicy* sink = (BSScript__ObjectBindPolicy*)((char*(__fastcall*)(char*))(*(const BSScript__IVirtualMachine_vtbl**)host)->GetObjectBindPolicy1)(host);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        sink->BindObject(&rec.p, handle);
                    }
                }
            }
        }
    }

    if (rec.p) {
        {
            VarGuard vg(((uintptr_t)entry), 0);
            BSScript_Variable_Assign(out, vg.v.d);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
