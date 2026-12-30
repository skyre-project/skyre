// name: BSScript::TypeTraits<TESQuest *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESQuest *>::CreateVarFromValue: makes a script variable from an object of the form type 0x4d: finds or creates its bound script object; the native functions with this type use it)
// sub_140a63920: looks up or constructs a wrapped script/variant value from context a3 for key a2.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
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
// Struct_140a63920_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63920_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63920_p) == 0x10, "Struct_140a63920_p layout");
}

namespace {
// Struct_140a63920_innerObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a63920_innerObj {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a63920_innerObj) == 0x10, "Struct_140a63920_innerObj layout");
}

namespace {
// Struct_140a63920_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a63920_handle {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a63920_handle) == 0x10, "Struct_140a63920_handle layout");
}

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
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct RefObj {
    volatile long refCount;
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    char pad[0x34];
    ~RefObj() noexcept {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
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

struct RecGuard {
    long long p;
    __forceinline RecGuard() : p(0) {}
    __forceinline ~RecGuard() {
        long long b = p;
        if (b && !BSScript_Object_DecRef((BSScript__Object*)b)) {
            BSScript_Object_Dtor((Rec*)b);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)b, false);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a63920(unsigned long long* out /* src: GUESS (medium) */, TESQuest* key /* src: GUESS (medium) */, BSScript__IVirtualMachine* ctx /* src: GUESS (medium) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!key)
        return out;  // src: GUESS (low)

    Struct_140a63920_handle* handle;  // src: GUESS (low)
    {
        RefPtr sp;
        bool ok = ctx->GetScriptObjectType2(0x4D, &sp.p);
        RefObj* obj = sp.p;  // src: GUESS (medium)
        if (ok) {
            unsigned long long tmp = 0;
            if (obj) {
                handle = (Struct_140a63920_handle*)obj;
                tmp = (unsigned long long)obj;
            } else {
                *(unsigned int*)&tmp = 1;
                handle = (Struct_140a63920_handle*)tmp;
            }
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            handle = (Struct_140a63920_handle*)tmp;
        }
    }

    if ((unsigned int)(unsigned long long)handle < 0x10 || (unsigned int)((unsigned long long)handle - 0xB) <= 4 || ((unsigned long long)handle & 1) != 0)
        handle = 0;

    RecGuard rec;
    BSScript__IObjectHandlePolicy* owner1 = (BSScript__IObjectHandlePolicy*)ctx->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* token1 = (void*)owner1->GetHandleForObject(0x4D, key);  // src: GUESS (low)
    if (!ctx->FindBoundObject((uint64_t)token1, (const char*)(handle->name), &rec.p)) {
        if (ctx->CreateObject2(&handle->name, &rec.p)) {
            if (!rec.p)
                return out;  // src: GUESS (low)

            BSScript__IObjectHandlePolicy* owner2 = (BSScript__IObjectHandlePolicy*)ctx->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int outIndex = 0;  // src: GUESS (low)
            {
                RefPtr innerHolder;
                RefObj* innerObj = nullptr;  // src: GUESS (low)
                RefObj* innerRef = (RefObj*)((Struct_140a63920_p*)rec.p)->typeInfo;  // src: GUESS (low)
                if (innerRef) {
                    innerObj = innerRef;
                    _InterlockedIncrement(&innerRef->refCount);
                    innerHolder.p = innerRef;
                }
                if (ctx->GetTypeIDForScriptObject(((Struct_140a63920_innerObj*)innerObj)->name, &outIndex)) {
                    void* token2 = (void*)owner2->GetHandleForObject(0x4D, key);  // src: GUESS (low)
                    if (owner2->HandleIsType(outIndex, (uint64_t)token2) ||
                        token2 == (void*)owner2->EmptyHandle()) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(ctx->GetObjectBindPolicy1());  // src: GUESS (medium)
                        binder->BindObject(&rec.p, token2);
                    }
                }
            }
        }
    }

    if (rec.p) {
        {
            VarGuard vg(((unsigned long long)handle), 0);
            BSScript_Variable_Assign(out, vg.v.d);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
