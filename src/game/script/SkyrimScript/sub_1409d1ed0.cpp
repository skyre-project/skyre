// name: SkyrimScript::PackLocation  // src: GUESS (confidence: medium) (makes a script variable for form type 0x68, finding or creating the bound object; story events pass QLocation results)
// sub_1409d1ed0: resolve a handle for key a2 through context a3, build result into a1, release temporaries.
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409d1ed0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d1ed0_handle {
    unsigned char _pad_0[0x8];
    void* typeName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d1ed0_handle) == 0x10, "Struct_1409d1ed0_handle layout");
}

namespace {
struct Rec;
struct Variant;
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
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x1];  // 08 only its address is used: extent unknown
};

struct Rec {
    void* f0;
    RefObj* obj;
};

struct Variant {
    unsigned long long v0;
    unsigned long long v1;
    __forceinline Variant(unsigned long long a) : v0(a), v1(0) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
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

}  // namespace

extern "C" unsigned long long* sub_1409d1ed0(unsigned long long* result /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, BSScript__IVirtualMachine* context /* src: GUESS (medium) */) {
    result[0] = 0;
    *(unsigned*)result = 0;
    result[1] = 0;
    if (!key)
        return result;

    Struct_1409d1ed0_handle* handle;  // src: GUESS (medium)
    {
        RefPtr held;
        if (context->GetScriptObjectType2(0x68, &held.p)) {
            unsigned long long tmp = 0;
            if (held.p) {
                tmp = (unsigned long long)held.p;
            } else {
                *(unsigned*)&tmp = 1;
            }
            handle = (Struct_1409d1ed0_handle*)tmp;
        } else {
            u64 tmp2 = 0;
            *(unsigned*)&tmp2 = 1;
            handle = (Struct_1409d1ed0_handle*)tmp2;
        }
    }

    if ((unsigned)(unsigned long long)handle < 0x10 || (unsigned)((unsigned)(unsigned long long)handle - 0xB) <= 4 || ((unsigned char)(unsigned long long)handle & 1) != 0)
        handle = 0;

    long long rec = 0;  // src: GUESS (medium)
    RecGuard recGuard = {&rec};  // src: GUESS (low)

    void* resolver = context->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* keyObj = (*(void* (**)(void*, unsigned, long long))(*(char**)resolver + 0x20))(resolver, 0x68, key);  // src: GUESS (low)
    if (!context->FindBoundObject((uint64_t)keyObj, (const char*)(handle->typeName), &rec) &&
        context->CreateObject2(&handle->typeName, &rec)) {
        if (rec) {
            void** subCtx = (void**)context->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned flags = 0;  // src: GUESS (low)
            {
                RefPtr refHold;  // src: GUESS (low)
                RefObj* objRef = nullptr;  // src: GUESS (low)
                RefObj* objPtr = ((Rec*)rec)->obj;  // src: GUESS (low)
                if (objPtr) {
                    objRef = objPtr;
                    _InterlockedIncrement(&objPtr->rc);
                    refHold.p = objPtr;
                }
                if (context->GetTypeIDForScriptObject(&objRef->unk08, &flags)) {
                    void* entry = (*(void* (**)(void*, unsigned, long long))((char*)*subCtx + 0x20))(subCtx, 0x68, key);  // src: GUESS (low)
                    if ((*(bool (**)(void*, unsigned, void*))((char*)*subCtx + 0x8))(subCtx, flags, entry) ||
                        entry == (*(void* (**)(void*))((char*)*subCtx + 0x18))(subCtx)) {
                        BSScript__ObjectBindPolicy* target = (BSScript__ObjectBindPolicy*)(context->GetObjectBindPolicy1());  // src: GUESS (low)
                        target->BindObject(&rec, entry);
                    }
                }
            }
        }
    }

    if (rec) {
        {
            Variant variant(((unsigned long long)handle));  // src: GUESS (medium)
            BSScript_Variable_Assign(result, &variant.v0);
        }
        BSScript_Variable_FromObject_90830(result, &rec);
    }

    return result;
}
