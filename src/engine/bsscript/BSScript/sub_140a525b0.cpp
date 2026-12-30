// name: BSScript::TypeTraits<BGSVoiceType *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSVoiceType *>::CreateVarFromValue: makes a script variable from an object of the form type 0x62: finds or creates its bound script object; the native functions with this type use it)
// sub_140a525b0: resolves a Papyrus variable/object into a variant out-value via the VM context
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BGSVoiceType.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a525b0_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a525b0_handle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a525b0_handle) == 0x10, "Struct_140a525b0_handle layout");
}

namespace {
// Struct_140a525b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a525b0_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a525b0_p) == 0x10, "Struct_140a525b0_p layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long v0;
    unsigned long long v1;
    __forceinline Variant(unsigned long long a) : v0(a), v1(0) {}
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
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObj {
    volatile long rc;
    unsigned pad;
    unsigned long long data;
    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    char extra[0x38 - 0x10];
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            delete p;
        }
    }
};

struct ObjPtr {
    long long p;
    __forceinline ObjPtr() : p(0) {}
    __forceinline ~ObjPtr() {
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

extern "C" unsigned long long* sub_140a525b0(unsigned long long* out /* src: GUESS (medium) */, BGSVoiceType* target /* src: GUESS (low) */, void** vm /* src: GUESS (medium) */) {
    int nrvo = 0;
    out[0] = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    nrvo = 1;
    (void)nrvo;

    if (!target)
        return out;  // src: GUESS (low)

    RefPtr refHold;  // src: GUESS (low)
    bool ok = ((BSScript__IVirtualMachine*)vm)->GetScriptObjectType2(0x62, &refHold.p);
    RefObj* ref1 = refHold.p;  // src: GUESS (low)
    unsigned long long handle;  // src: GUESS (low)
    if (ok) {
        unsigned long long tmpPtr = 0;  // src: GUESS (low)
        if (ref1) {
            handle = (unsigned long long)ref1;
            tmpPtr = (unsigned long long)ref1;
        } else {
            *(unsigned int*)&tmpPtr = 1;
            handle = tmpPtr;
        }
    } else {
        u64 tmpVal = 0;  // src: GUESS (low)
        *(unsigned int*)&tmpVal = 1;
        handle = tmpVal;
    }

    if (ref1 && _InterlockedExchangeAdd(&ref1->rc, -1) == 1) {
        delete ref1;  // src: GUESS (low)
    }
    refHold.p = nullptr;

    if ((unsigned int)handle < 0x10 || (unsigned int)(handle - 0xB) <= 4 || ((unsigned char)handle & 1) != 0) {
        handle = 0;
    }

    ObjPtr objVal;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* ctx = (BSScript__IObjectHandlePolicy*)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (medium)
    void* varId = (void*)ctx->GetHandleForObject(0x62, target);  // src: GUESS (low)
    if (!((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)varId, (const char*)(((Struct_140a525b0_handle*)handle)->name), &objVal.p)) {
        if (((BSScript__IVirtualMachine*)vm)->CreateObject2((void*)(handle + 8), (void*)&objVal.p)) {
            if (objVal.p) {
                void** ctx2 = (void**)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (medium)
                unsigned int typeId = 0;  // src: GUESS (low)
                RefPtr refHold2;  // src: GUESS (low)
                RefObj* ref2 = nullptr;  // src: GUESS (low)
                RefObj* ref2Raw = (RefObj*)((Struct_140a525b0_p*)objVal.p)->typeInfo;  // src: GUESS (low)
                if (ref2Raw) {
                    ref2 = ref2Raw;
                    _InterlockedIncrement(&ref2Raw->rc);
                    refHold2.p = ref2Raw;
                }
                if (((BSScript__IVirtualMachine*)vm)->GetTypeIDForScriptObject((void*)&ref2->data, (void*)&typeId)) {
                    void* ctx2Obj = (*(void* (**)(void*, unsigned int, void*))((char*)*ctx2 + 0x20))(ctx2, 0x62, target);  // src: GUESS (low)
                    if ((*(bool (**)(void*, unsigned int, void*))((char*)*ctx2 + 0x08))(ctx2, typeId, ctx2Obj) ||
                        ctx2Obj == (*(void* (**)(void*))((char*)*ctx2 + 0x18))(ctx2)) {
                        BSScript__ObjectBindPolicy* bindCtx = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*vm + 0x178))(vm);  // src: GUESS (low)
                        bindCtx->BindObject(&objVal.p, ctx2Obj);
                    }
                }
            }
        }
    }

    if (objVal.p) {
        {
            Variant var(handle);
            BSScript_Variable_Assign(out, &var.v0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &objVal.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
