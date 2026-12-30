// name: BSScript::TypeTraits<BGSLocation *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::CreateVarFromValue: makes a script variable from an object of the form type 0x68: finds or creates its bound script object; the native functions with this type use it)
// Reconstruct sub_140a52050: resolves and populates a variant/record from a virtual provider.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BGSLocation.h"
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
// Struct_140a52050_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a52050_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52050_p) == 0x10, "Struct_140a52050_p layout");
}

namespace {
// Struct_140a52050_tagged: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52050_tagged {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52050_tagged) == 0x10, "Struct_140a52050_tagged layout");
}

namespace {
struct Rec;
struct Variant;
}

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
    int pad;
    uint64_t val;

    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    char extra[0x28];
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(RefObj* o) : p(o) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            delete p;
        }
    }
};

struct TaggedPtr {
    uintptr_t v;
    __forceinline TaggedPtr() : v(0) {}
    __forceinline explicit TaggedPtr(RefObj* p) : v(p ? (uintptr_t)p : 1) {}
    __forceinline explicit TaggedPtr(uintptr_t x) : v(x) {}
    __forceinline ~TaggedPtr() {}
};

struct Variant {
    uint64_t a;
    uint64_t b;
    __forceinline Variant(uint64_t x, uint64_t y) : a(x), b(y) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct Rec {
    uint64_t v0;
    RefObj* obj;
};

struct RecGuard {
    Rec*& p;
    __forceinline explicit RecGuard(Rec*& r) : p(r) {}
    __forceinline ~RecGuard() {
        Rec* r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

struct OutSlot {
    uint64_t a;
    uint64_t b;
    __forceinline OutSlot() {
        a = 0;
        _ReadWriteBarrier();
        *(uint32_t*)&a = 0;
        b = 0;
    }
    __forceinline ~OutSlot() {
        BSScript_Variable_Cleanup(this);
    }
};

}  // namespace

extern "C" uint64_t* sub_140a52050(uint64_t* out /* src: GUESS (medium) */, BGSLocation* key /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* provider /* src: GUESS (medium) */) {
    out[0] = 0;
    _ReadWriteBarrier();
    *(uint32_t*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;

    if (!key) {
        return out;  // src: GUESS (low)
    }

    Struct_140a52050_tagged* tagged;  // src: GUESS (low)
    {
        RefPtr ref;  // src: GUESS (low)
        bool ok = ((BSScript__IVirtualMachine*)provider)->GetScriptObjectType2(0x68, &ref.p);
        if (ok) {
            TaggedPtr tp(ref.p);  // src: GUESS (low)
            tagged = (Struct_140a52050_tagged*)tp.v;
        } else {
            TaggedPtr tp((uintptr_t)1);  // src: GUESS (low)
            tagged = (Struct_140a52050_tagged*)tp.v;
        }
    }

    if ((uint32_t)(uintptr_t)tagged < 0x10 || (uint32_t)((uintptr_t)tagged - 0xB) <= 4 || ((uint8_t)(uintptr_t)tagged & 1) != 0) {
        tagged = 0;
    }

    Rec* rec = nullptr;  // src: GUESS (medium)
    RecGuard recGuard(rec);  // src: GUESS (low)

    BSScript__IObjectHandlePolicy* helper = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)provider)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* lookup = (void*)helper->GetHandleForObject(0x68, key);  // src: GUESS (low)
    if (!((BSScript__IVirtualMachine*)provider)->FindBoundObject((uint64_t)lookup, (const char*)(tagged->name), &rec)) {
        if (((BSScript__IVirtualMachine*)provider)->CreateObject2(&tagged->name, &rec)) {
            if (!rec) {
                return out;  // src: GUESS (low)
            }
            void** helper2 = (void**)((BSScript__IVirtualMachine*)provider)->GetObjectHandlePolicy1();  // src: GUESS (low)
            uint32_t index = 0;  // src: GUESS (low)
            {
                RefPtr objRef;  // src: GUESS (low)
                RefObj* obj = rec->obj;  // src: GUESS (low)
                if (obj) {
                    _InterlockedIncrement(&obj->rc);
                    objRef.p = obj;
                }
                if (((BSScript__IVirtualMachine*)provider)->GetTypeIDForScriptObject(((Struct_140a52050_p*)objRef.p)->name, &index)) {
                    void* found = (void*)((BSScript__IObjectHandlePolicy*)helper2)->GetHandleForObject(0x68, key);  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)helper2)->HandleIsType(index, (uint64_t)found) ||
                        found == (void*)((BSScript__IObjectHandlePolicy*)helper2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSScript__ObjectBindPolicy* target = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)provider)->GetObjectBindPolicy1();  // src: GUESS (low)
                        target->BindObject(&rec, found);
                    }
                }
            }
        }
    }

    if (rec) {
        {
            Variant var(((uintptr_t)tagged), 0);
            BSScript_Variable_Assign(out, &var);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
