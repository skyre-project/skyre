// name: BSScript::Internal::VirtualMachine::GetVariantFromHandle  // src: GUESS (confidence: low) (resolves handle type 0xB via vtable, looks up or binds a record, fills Variant out-param via AssignO)
// sub_140a3f780: resolves a 0xB handle via a3, creates/registers a record, and populates a Variant out-parameter.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a3f780_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3f780_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3f780_p) == 0x10, "Struct_140a3f780_p layout");
}

namespace {
// Struct_140a3f780_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3f780_rdi {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3f780_rdi) == 0x10, "Struct_140a3f780_rdi layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f8;
};
}  // namespace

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
    char pad[4];
    unsigned long long data;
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

struct TempVar {
    Variant v;
    __forceinline TempVar(unsigned long long a) {
        v.f0 = a;
        v.f8 = 0;
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct RecPtr {
    long long p;
    __forceinline RecPtr() : p(0) {}
    __forceinline ~RecPtr() {
        long long r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor((Rec*)r);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)r, false);
        }
    }
};

struct RetGuard {
    unsigned long long* out;
    int* flag;
    __forceinline ~RetGuard() {
        if (!(*flag & 1))
            BSScript_Variable_Cleanup(out);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a3f780(
    unsigned long long* out /* src: GUESS (medium) */,
    void* key /* src: GUESS (low) */,
    char* owner /* src: GUESS (medium) */) {
    int nrvo = 0;
    RetGuard rg{out, &nrvo};
    out[0] = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    nrvo = 1;
    if (!key)
        return out;

    SmartPtr lookupHolder;
    bool ok = (*(bool (**)(char*, unsigned int, RefObj**))(*(char**)owner + 0x50))(owner, 0xB, &lookupHolder.p);
    RefObj* rbx = lookupHolder.p;
    Struct_140a3f780_rdi* rdi;
    unsigned long long tmp_ok;
    u64 tmp_fail;
    if (ok) {
        tmp_ok = 0;
        if (rbx) {
            rdi = (Struct_140a3f780_rdi*)rbx;
            tmp_ok = (unsigned long long)rbx;
        } else {
            *(unsigned int*)&tmp_ok = 1;
            rdi = (Struct_140a3f780_rdi*)tmp_ok;
        }
    } else {
        tmp_fail = 0;
        *(unsigned int*)&tmp_fail = 1;
        rdi = (Struct_140a3f780_rdi*)tmp_fail;
    }

    lookupHolder.~SmartPtr();
    lookupHolder.p = nullptr;

    if ((unsigned int)(unsigned long long)rdi < 0x10 || (unsigned int)((unsigned long long)rdi - 0xB) <= 4 || ((unsigned char)(unsigned long long)rdi & 1) != 0)
        rdi = 0;

    RecPtr rec;
    char* handlePolicy = (*(char* (**)(char*))(*(char**)owner + 0x168))(owner);
    void* primaryHandle = (*(void* (**)(char*, unsigned int, void*))(*(char**)handlePolicy + 0x20))(handlePolicy, 0xB, key);
    if (!(*(bool (**)(char*, void*, unsigned long long, long long*))(*(char**)owner + 0xE0))(
            owner, primaryHandle, rdi->name, &rec.p)) {
        if (!(*(bool (**)(char*, unsigned long long, long long*))(*(char**)owner + 0xA8))(owner, (unsigned long long)&rdi->name, &rec.p))
            goto finish;
        if (!rec.p)
            return out;

        char* secondPolicy = (*(char* (**)(char*))(*(char**)owner + 0x168))(owner);
        unsigned int typeFlags = 0;
        SmartPtr objectHolder;
        RefObj* objectRef = (RefObj*)((Struct_140a3f780_p*)rec.p)->typeInfo;
        if (objectRef) {
            _InterlockedIncrement(&objectRef->rc);
            objectHolder.p = objectRef;
        }
        if ((*(bool (**)(char*, char*, unsigned int*))(*(char**)owner + 0x68))(owner, (char*)&objectRef->data, &typeFlags)) {
            void* secondHandle = (*(void* (**)(char*, unsigned int, void*))(*(char**)secondPolicy + 0x20))(secondPolicy, 0xB, key);
            if ((*(bool (**)(char*, unsigned int, void*))(*(char**)secondPolicy + 0x8))(secondPolicy, typeFlags, secondHandle) ||
                secondHandle == (*(void* (**)(char*))(*(char**)secondPolicy + 0x18))(secondPolicy)) {
                BSScript__ObjectBindPolicy* bindPolicy = (BSScript__ObjectBindPolicy*)(*(char* (**)(char*))(*(char**)owner + 0x178))(owner);
                bindPolicy->BindObject(&rec.p, secondHandle);
            }
        }
    }

finish:
    if (rec.p) {
        {
            TempVar tv(((unsigned long long)rdi));
            BSScript_Variable_Assign(out, &tv.v);
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);
    }
    return out;
}
