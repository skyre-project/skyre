// name: BSScript::Internal::VirtualMachine::ResolveFormVariable  // src: GUESS (confidence: low) (takes form and VM, looks up an object by form handle, writes a Variant result via operator= and Assi)
// sub_1409fd810: resolves a property/method variant from a context/type-system object
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409fd810_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409fd810_v13 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fd810_v13) == 0x10, "Struct_1409fd810_v13 layout");
}

namespace {
// Struct_1409fd810_recObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fd810_recObj {
    unsigned char _pad_0[0x8];
    void* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409fd810_recObj) == 0x10, "Struct_1409fd810_recObj layout");
}

namespace {
// Struct_1409fd810_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409fd810_resolved {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fd810_resolved) == 0x10, "Struct_1409fd810_resolved layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f1;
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

struct Obj56 {
    volatile long refCount;
    char pad[52];
    ~Obj56() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
    }
};

struct Obj56Ptr {
    Obj56* p;
    __forceinline Obj56Ptr() : p(nullptr) {}
    __forceinline ~Obj56Ptr() {
        Obj56* v = p;
        if (v && _InterlockedExchangeAdd(&v->refCount, -1) == 1) {
            delete v;
        }
    }
};

struct RecGuard {
    long long* p;
    __forceinline ~RecGuard() {
        long long v = *p;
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
        v.f0 = a;
        v.f1 = b;
    }
    __forceinline ~VarGuard() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct OutVarGuard {
    unsigned long long* p;
    int flag;
    __forceinline OutVarGuard(unsigned long long* a1) : p(a1), flag(0) {
        a1[0] = 0;
        *(unsigned int*)a1 = 0;
        a1[1] = 0;
        flag = 1;
    }
    __forceinline ~OutVarGuard() {
        if (!(flag & 1)) {
            BSScript_Variable_Cleanup(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_1409fd810(unsigned long long* outVariant /* src: GUESS (low) (written back to caller as result) */,
                                             void* form /* src: GUESS (medium) (passed to vtbl+0x20 as lookup key) */,
                                             void** vm /* src: GUESS (medium) (type-system object with vtbl, calls at +0xE0/+0xA8/+0x168) */) {
    OutVarGuard outGuard(outVariant);  // src: GUESS (low)
    if (!form)
        return outVariant;  // src: GUESS (low)

    Struct_1409fd810_resolved* resolved;  // src: GUESS (low) (candidate variant value, 0 means none)
    {
        Obj56Ptr typeHolder;
        bool ok = (*(bool (**)(void*, unsigned int, Obj56**))((char*)*vm + 0x50))(vm, 0x12, &typeHolder.p);
        Obj56* typeRef = typeHolder.p;
        if (ok) {
            unsigned long long tmp = 0;
            if (typeRef) {
                resolved = (Struct_1409fd810_resolved*)typeRef;
                tmp = (unsigned long long)resolved;
            } else {
                *(unsigned int*)&tmp = 1;
                resolved = (Struct_1409fd810_resolved*)tmp;
            }
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            resolved = (Struct_1409fd810_resolved*)tmp;
        }
    }

    // Low-tag values (below 0x10, 0xB..0xF, odd) are rejected as invalid handles.
    if ((unsigned int)(unsigned long long)resolved < 0x10 || (unsigned int)((unsigned long long)resolved - 0xB) <= 4 || ((unsigned char)(unsigned long long)resolved & 1) != 0)
        resolved = 0;

    Struct_1409fd810_recObj* recObj = 0;  // src: GUESS (medium) (out-param filled by vtbl calls, released by RecGuard)
    RecGuard recGuard{(long long*)&recObj};

    void* ctx = (*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (low) (sub-object of vm)
    void* lookupKey = (*(void* (**)(void*, unsigned int, void*))(*(char**)ctx + 0x20))(ctx, 0x12, form);
    if (!((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)lookupKey, (const char*)(resolved->name), &recObj)) {
        if (!(*(bool (**)(void*, unsigned long long, long long*))((char*)*vm + 0xA8))(
                vm, (unsigned long long)&resolved->name, (long long*)&recObj)) {
            goto LABEL_26;
        }
        if (!recObj)
            return outVariant;  // src: GUESS (low)

        void** resolver = (void**)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);
        unsigned int typeFlags = 0;
        {
            Obj56Ptr refHolder;
            Obj56* refObject = nullptr;
            Obj56* rawRef = (Obj56*)recObj->ref;
            if (rawRef) {
                refObject = rawRef;
                _InterlockedIncrement(&rawRef->refCount);
                refHolder.p = rawRef;
            }
            if ((*(bool (**)(void*, char*, unsigned int*))((char*)*vm + 0x68))(
                    vm, (char*)((Struct_1409fd810_v13*)refObject)->name, &typeFlags)) {
                void* formHandle = (*(void* (**)(void*, unsigned int, void*))((char*)*resolver + 0x20))(resolver, 0x12, form);
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*resolver + 0x8))(resolver, typeFlags, formHandle) ||
                    formHandle == (*(void* (**)(void*))((char*)*resolver + 0x18))(resolver)) {
                    BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*vm + 0x178))(vm);
                    bindPolicy->BindObject(&recObj, formHandle);
                }
            }
        }
    }

LABEL_26:
    if (recObj) {
        {
            VarGuard vg(((unsigned long long)resolved), 0);
            BSScript_Variable_Assign(outVariant, &vg.v.f0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(outVariant, &recObj);  // src: GUESS (low)
    }

    return outVariant;  // src: GUESS (low)
}
