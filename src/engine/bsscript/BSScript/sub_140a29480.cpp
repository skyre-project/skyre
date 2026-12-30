// name: BSScript::TypeTraits<TESObjectREFR *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::CreateVarFromValue: makes a script variable from an object of the form type 0x3d: finds or creates its bound script object; the native functions with this type use it)
// sub_140a29480: constructs a variant/value wrapper from an interface and key
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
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
// Struct_140a29480_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a29480_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a29480_p) == 0x10, "Struct_140a29480_p layout");
}

namespace {
// Struct_140a29480_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a29480_handle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a29480_handle) == 0x10, "Struct_140a29480_handle layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
    __forceinline Variant(unsigned long long v0, unsigned long long v1) {
        d[0] = v0;
        d[1] = v1;
    }
    __forceinline ~Variant();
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
    char pad[4];
    unsigned long long val;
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

struct RecHolder {
    long long p;
    __forceinline RecHolder() : p(0) {}
    __forceinline ~RecHolder() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor((Rec*)p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
        }
    }
};
}

extern "C" unsigned long long* sub_140a29480(unsigned long long* out /* src: GUESS (medium) */, TESObjectREFR* key /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* iface /* src: GUESS (medium) */) {
    out[0] = 0;
    *(unsigned int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!key)
        return out;  // src: GUESS (low)

    Struct_140a29480_handle* handle;  // src: GUESS (medium)
    {
        RefPtr refHolder;  // src: GUESS (medium)
        bool ok = ((BSScript__IVirtualMachine*)iface)->GetScriptObjectType2(0x3D, &refHolder.p);
        RefObj* ref = refHolder.p;  // src: GUESS (medium)
        if (ok) {
            unsigned long long tmp = 0;
            if (ref) {
                handle = (Struct_140a29480_handle*)ref;
            } else {
                tmp = 1;
                handle = (Struct_140a29480_handle*)tmp;
            }
        } else {
            unsigned long long tmp = 1;
            handle = (Struct_140a29480_handle*)tmp;
        }
    }

    // reject small, reserved, or odd handle values
    if ((unsigned int)(unsigned long long)handle < 0x10 || (unsigned int)((unsigned long long)handle - 0xB) <= 4 || ((unsigned long long)handle & 1) != 0)
        handle = 0;

    RecHolder rec;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* store = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)iface)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* formKey = (void*)store->GetHandleForObject(0x3D, key);  // src: GUESS (low)
    if (!((BSScript__IVirtualMachine*)iface)->FindBoundObject((uint64_t)formKey, (const char*)(handle->name), &rec.p)) {
        if (((BSScript__IVirtualMachine*)iface)->CreateObject2(&handle->name, &rec.p)) {
            if (!rec.p)
                return out;  // src: GUESS (low)
            BSScript__IObjectHandlePolicy* store2 = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)iface)->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int flags = 0;  // src: GUESS (low)
            {
                RefPtr refHolder2;  // src: GUESS (low)
                RefObj* refOld = (RefObj*)((Struct_140a29480_p*)rec.p)->typeInfo;  // src: GUESS (low)
                RefObj* refNew = nullptr;  // src: GUESS (low)
                if (refOld) {
                    refNew = refOld;
                    _InterlockedIncrement(&refOld->rc);
                    refHolder2.p = refOld;
                }
                if (((BSScript__IVirtualMachine*)iface)->GetTypeIDForScriptObject(&refNew->val, &flags)) {
                    void* owner = (void*)store2->GetHandleForObject(0x3D, key);  // src: GUESS (low)
                    if (store2->HandleIsType(flags, (uint64_t)owner) ||
                        owner == (void*)store2->EmptyHandle()) {
                        BSScript__ObjectBindPolicy* target = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)iface)->GetObjectBindPolicy1();  // src: GUESS (low)
                        target->BindObject(&rec.p, owner);
                    }
                }
            }
        }
    }

    if (rec.p) {
        {
            Variant pair(((unsigned long long)handle), 0);  // src: GUESS (low)
            BSScript_Variable_Assign(out, pair.d);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
