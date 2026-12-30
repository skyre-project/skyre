// name: BSScript::TypeTraits<TESRace *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESRace *>::CreateVarFromValue: makes a script variable from an object of the form type 0xe: finds or creates its bound script object; the native functions with this type use it)
// sub_140a0aae0 — constructs a variant/value wrapper from a VM/context lookup (type 0xE)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESRace.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a0aae0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0aae0_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0aae0_p) == 0x10, "Struct_140a0aae0_p layout");
}

namespace {
// Struct_140a0aae0_tagged: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0aae0_tagged {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0aae0_tagged) == 0x10, "Struct_140a0aae0_tagged layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long d0;
    unsigned long long d1;
    ~Variant();
};
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct Obj {
    volatile long refCount;
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    ~Obj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    char pad[0x34];
};

struct ObjPtr {
    Obj* p;
    __forceinline ObjPtr() : p(nullptr) {}
    __forceinline ObjPtr(Obj* o) : p(o) {
        if (o) {
            _InterlockedIncrement(&o->refCount);
        }
    }
    __forceinline ~ObjPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct Rec {
    void* pad0;
    Obj* obj;
};

struct RecPtr {
    Rec* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(p);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct TaggedPtr {
    uintptr_t val;
    __forceinline TaggedPtr() : val(0) {
        *(unsigned int*)&val = 1;
    }
    __forceinline TaggedPtr(Obj* o) : val(0) {
        if (o) {
            val = (uintptr_t)o;
        } else {
            *(unsigned int*)&val = 1;
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a0aae0(unsigned long long* out /* src: GUESS (medium) */,
                                             TESRace* formKey /* src: GUESS (medium) */,
                                             BSScript__Internal__VirtualMachine* ctx /* src: GUESS (medium) */) {
    out[0] = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    if (!formKey) {
        return out;  // src: GUESS (low)
    }

    Struct_140a0aae0_tagged* tagged;  // src: GUESS (medium)
    {
        ObjPtr objRef;  // src: GUESS (low)
        bool found = ((BSScript__IVirtualMachine*)ctx)->GetScriptObjectType2(0xE, &objRef.p);  // src: GUESS (medium)
        tagged = (Struct_140a0aae0_tagged*)(found ? TaggedPtr(objRef.p) : TaggedPtr()).val;
    }

    // Reject small, tag-bit or sentinel values before use.
    if ((unsigned int)(uintptr_t)tagged < 0x10 || (unsigned int)((uintptr_t)tagged - 0xB) <= 4 || ((uintptr_t)tagged & 1) != 0) {
        tagged = 0;
    }

    RecPtr recPtr;  // src: GUESS (low)
    BSScript__IObjectHandlePolicy* ctxSub = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)ctx)->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* lookupKey = (void*)ctxSub->GetHandleForObject(0xE, formKey);  // src: GUESS (low)

    if (!((BSScript__IVirtualMachine*)ctx)->FindBoundObject((uint64_t)lookupKey, (const char*)(tagged->name), &recPtr.p)) {
        if (((BSScript__IVirtualMachine*)ctx)->CreateObject2(&tagged->name, &recPtr.p)) {
            if (!recPtr.p) {
                return out;  // src: GUESS (low)
            }
            void** ctxSub2 = (void**)((BSScript__IVirtualMachine*)ctx)->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int policy = 0;  // src: GUESS (low)
            {
                ObjPtr boundObj(recPtr.p->obj);  // src: GUESS (low)
                if (((BSScript__IVirtualMachine*)ctx)->GetTypeIDForScriptObject(((Struct_140a0aae0_p*)boundObj.p)->name, &policy)) {
                    void* handle2 = (void*)((BSScript__IObjectHandlePolicy*)ctxSub2)->GetHandleForObject(0xE, formKey);  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)ctxSub2)->HandleIsType(policy, (uint64_t)handle2) ||
                        handle2 == (*(void* (**)(void*))((char*)*ctxSub2 + 0x18))(ctxSub2)) {
                        BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)ctx)->GetObjectBindPolicy1();  // src: GUESS (low)
                        bindTarget->BindObject(&recPtr.p, handle2);
                    }
                }
            }
        }
    }

    if (recPtr.p) {
        {
            Variant tmp = {(uintptr_t)tagged, 0};  // src: GUESS (low)
            BSScript_Variable_Assign(out, &tmp.d0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &recPtr.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
