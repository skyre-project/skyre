// name: BSScript_GetObjectPropertyValue  // src: GUESS (confidence: medium) (takes a name and VM, looks up a property by name, binds its object into the out Value)
// sub_140a0ad90: BSScript variable/object property lookup and initialization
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
// Struct_140a0ad90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0ad90_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0ad90_p) == 0x10, "Struct_140a0ad90_p layout");
}

namespace {
// Struct_140a0ad90_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0ad90_p_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0ad90_p_2) == 0x10, "Struct_140a0ad90_p_2 layout");
}

namespace {
// Struct_140a0ad90_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0ad90_handle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0ad90_handle) == 0x10, "Struct_140a0ad90_handle layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant(unsigned long long x, unsigned long long y) : a(x), b(y) {}
    __forceinline ~Variant();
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

Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObj {
    volatile long rc;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct ObjGuard {
    long long p;
    __forceinline ObjGuard() : p(0) {}
    __forceinline ~ObjGuard() {
        long long v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a0ad90(unsigned long long* out /* src: GUESS (medium) */,
                                             const char* name /* src: GUESS (medium) */,
                                             BSScript__IVirtualMachine* vm /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: vm -> BSScript__IVirtualMachine)
    *out = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;

    if (!name) {
        return out;  // src: GUESS (low)
    }

    // Resolve a numeric handle from the VM's 0x77 slot; fall back to 1 if absent.
    Struct_140a0ad90_handle* handle;  // src: GUESS (low)
    {
        SmartPtr ref;  // src: GUESS (medium)
        bool found = vm->GetScriptObjectType2(0x77, &ref.p);  // src: GUESS (medium)
        if (found) {
            if (ref.p) {
                handle = (Struct_140a0ad90_handle*)ref.p;
            } else {
                handle = (Struct_140a0ad90_handle*)(1);
            }
        } else {
            handle = (Struct_140a0ad90_handle*)(1);
        }
    }

    // Reject handles that are too small, in a reserved range, or odd-aligned.
    if ((unsigned int)(unsigned long long)handle < 0x10 || (unsigned int)((unsigned long long)handle - 0xB) <= 4 || ((unsigned long long)handle & 1) != 0) {
        handle = 0;
    }

    ObjGuard objRef;  // src: GUESS (medium)
    char* table = ((char* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)vm)->GetObjectHandlePolicy1)(vm);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    void* prop = (*(void* (**)(char*, unsigned int, const char*))(*(char**)table + 0x20))(table, 0x77, name);  // src: GUESS (low)

    if (!vm->FindBoundObject((uint64_t)prop, (const char*)(handle->name), &objRef.p)) {
        if (vm->CreateObject2(&handle->name, &objRef.p)) {
            if (objRef.p) {
                char* table2 = ((char* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)vm)->GetObjectHandlePolicy1)(vm);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned int typeId = 0;  // src: GUESS (low)
                SmartPtr ref2;  // src: GUESS (low)
                RefObj* refObj = (RefObj*)((Struct_140a0ad90_p*)objRef.p)->typeInfo;  // src: GUESS (low)
                if (refObj) {
                    _InterlockedIncrement(&refObj->rc);
                    ref2.p = refObj;
                }
                if (vm->GetTypeIDForScriptObject(((Struct_140a0ad90_p_2*)ref2.p)->name, &typeId)) {
                    void* target = (*(void* (**)(char*, unsigned int, const char*))(*(char**)table2 + 0x20))(table2, 0x77, name);  // src: GUESS (low)
                    if ((*(bool (**)(char*, unsigned int, void*))(*(char**)table2 + 0x8))(table2, typeId, target) ||
                        target == (*(void* (**)(char*))(*(char**)table2 + 0x18))(table2)) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)((char* (*)(void*))(*(const BSScript__IVirtualMachine_vtbl**)vm)->GetObjectBindPolicy1)(vm);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        binder->BindObject(&objRef.p, target);
                    }
                }
            } else {
                return out;  // src: GUESS (low)
            }
        }
    }

    // Found a property: write the handle into the result and assign the object value.
    if (objRef.p) {
        {
            Variant variant(((unsigned long long)handle), 0);  // src: GUESS (low)
            BSScript_Variable_Assign(out, &variant.a);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &objRef.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
