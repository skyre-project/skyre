// name: BSScript::TypeTraits<TESObjectCELL *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectCELL *>::CreateVarFromValue: makes a script variable from an object of the form type 0x3c: finds or creates its bound script object; the native functions with this type use it)
// sub_140a53320: Scaleform GFxValue property/member lookup constructor
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a53320_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a53320_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a53320_p) == 0x10, "Struct_140a53320_p layout");
}

namespace {
// Struct_140a53320_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a53320_key {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a53320_key) == 0x10, "Struct_140a53320_key layout");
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

struct Variant {
    unsigned long long v0;
    unsigned long long v1;
    __forceinline Variant(unsigned long long a) : v0(a), v1(0) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RetGuard {
    Variant* p;
    unsigned int flag;
    __forceinline RetGuard(Variant* v) : p(v), flag(0) {
        v->v0 = 0;
        *(unsigned int*)&v->v0 = 0;
        v->v1 = 0;
        flag = 1;
    }
    __forceinline ~RetGuard() {
        if (!(flag & 1)) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

struct RefObj {
    volatile long rc;
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x1];  // 08 only its address is used: extent unknown
};

struct Ptr38 {
    RefObj* p;
    __forceinline Ptr38() : p(nullptr) {}
    __forceinline ~Ptr38() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct Ptr36 {
    RefObj* p;
    __forceinline Ptr36() : p(nullptr) {}
    __forceinline ~Ptr36() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecPtr {
    long long p;
    __forceinline RecPtr() : p(0) {}
    __forceinline ~RecPtr() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor((Rec*)p);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
        }
    }
};

}  // namespace

extern "C" Variant* sub_140a53320(Variant* out /* src: GUESS (medium) */, TESObjectCELL* name /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */) {
    RetGuard guard(out);  // src: GUESS (low)
    if (!name) {
        return out;  // src: GUESS (low)
    }

    // Look up the 0x3C-keyed handle; falls back to a sentinel when missing
    Ptr38 handleRef;  // src: GUESS (low)
    char ok = ((BSScript__IVirtualMachine*)self)->GetScriptObjectType2(0x3C, &handleRef.p);
    RefObj* ref = handleRef.p;  // src: GUESS (medium)
    Struct_140a53320_key* key;  // src: GUESS (medium)
    if (ok) {
        unsigned long long tmp = 0;
        if (ref) {
            key = (Struct_140a53320_key*)ref;
            tmp = (unsigned long long)ref;
        } else {
            *(unsigned int*)&tmp = 1;
            key = (Struct_140a53320_key*)tmp;
        }
    } else {
        unsigned long long tmp = 0;
        *(unsigned int*)&tmp = 1;
        key = (Struct_140a53320_key*)tmp;
    }
    handleRef.~Ptr38();
    handleRef.p = nullptr;

    if ((unsigned int)(unsigned long long)key < 0x10 || (unsigned int)((unsigned long long)key - 0xB) <= 4 || ((unsigned long long)key & 1) != 0) {
        key = 0;
    }

    RecPtr found;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* strMgr = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)self)->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* gfxStr = (void*)strMgr->GetHandleForObject(0x3C, name);  // src: GUESS (medium)
    if (!((BSScript__IVirtualMachine*)self)->FindBoundObject((uint64_t)gfxStr, (const char*)(key->name), &found.p) &&
        ((BSScript__IVirtualMachine*)self)->CreateObject2(&key->name, &found.p)) {
        if (found.p) {
            void** strMgr2 = (void**)((BSScript__IVirtualMachine*)self)->GetObjectHandlePolicy1();  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (low)
            Ptr36 subRef;  // src: GUESS (low)
            RefObj* subObj = (RefObj*)((Struct_140a53320_p*)found.p)->typeInfo;  // src: GUESS (medium)
            RefObj* subLocal = nullptr;  // src: GUESS (medium)
            if (subObj) {
                subLocal = subObj;
                _InterlockedIncrement(&subObj->rc);
                subRef.p = subObj;
            }
            if (((BSScript__IVirtualMachine*)self)->GetTypeIDForScriptObject(&subLocal->unk08, &index)) {
                void* str2 = (void*)((BSScript__IObjectHandlePolicy*)strMgr2)->GetHandleForObject(0x3C, name);  // src: GUESS (low)
                if (((BSScript__IObjectHandlePolicy*)strMgr2)->HandleIsType(index, (uint64_t)str2) ||
                    str2 == (void*)((BSScript__IObjectHandlePolicy*)strMgr2)->EmptyHandle()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSScript__ObjectBindPolicy* handle = (BSScript__ObjectBindPolicy*)((BSScript__IVirtualMachine*)self)->GetObjectBindPolicy1();  // src: GUESS (low)
                    handle->BindObject(&found.p, str2);
                }
            }
        } else {
            return out;  // src: GUESS (low)
        }
    }

    if (found.p) {
        {
            Variant tmpVal(((unsigned long long)key));  // src: GUESS (low)
            BSScript_Variable_Assign(out, &tmpVal);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &found.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
