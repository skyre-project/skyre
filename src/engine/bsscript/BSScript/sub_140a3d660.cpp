// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: low) (resolves a key into a Variant via vtable lookups, then AssignObject into out; exact owner unclear)
// sub_140a3d660: resolves a resource/property variant from context ctx and key into out-variant out
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a3d660_id: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3d660_id {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3d660_id) == 0x10, "Struct_140a3d660_id layout");
}

namespace {
// Struct_140a3d660_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3d660_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3d660_p) == 0x10, "Struct_140a3d660_p layout");
}

// Opaque_140a3d660_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3d660_key;

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f8;
    ~Variant();
};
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
Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RecGuard {
    char* p;
    ~RecGuard() {
        char* b = p;
        if (b && !BSScript_Object_DecRef((BSScript__Object*)b)) {
            BSScript_Object_Dtor(b);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(b, false);
        }
    }
};

__forceinline void ReleaseRefObj(volatile long* p) {
    if (p && _InterlockedExchangeAdd(p, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
        operator_delete_sized((void*)p, 0x38);
    }
}
}

extern "C" unsigned long long* sub_140a3d660(unsigned long long* out /* src: GUESS (high) */,
                                             Opaque_140a3d660_key* key /* src: GUESS (medium) */,
                                             void** ctx /* src: GUESS (medium) */) {
    int nrvo = 0;
    out[0] = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    nrvo = 1;
    (void)nrvo;

    if (!key)
        return out;  // src: GUESS (low)

    volatile long* refHandle = nullptr;  // src: GUESS (medium)
    bool ok = (*(bool (**)(void*, unsigned int, volatile long**))((char*)*ctx + 0x50))(ctx, 0x5B, &refHandle);
    volatile long* handle = refHandle;  // src: GUESS (medium)
    uintptr_t id;  // src: GUESS (low)
    if (ok) {
        uintptr_t tmp = 0;
        if (handle) {
            id = (uintptr_t)handle;
            tmp = (uintptr_t)handle;
        } else {
            tmp = 1;
            id = tmp;
        }
        (void)tmp;
    } else {
        uintptr_t tmp = 1;
        id = tmp;
    }

    ReleaseRefObj(handle);

    if ((unsigned int)id < 0x10 || (unsigned int)(id - 0xB) <= 4 || (id & 1) != 0)
        id = 0;

    RecGuard guard{nullptr};  // src: GUESS (medium) owns resolved record
    void* ctxSub = (*(void* (**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
    void* ctxSubKey = (*(void* (**)(void*, unsigned int, void*))(*(char**)ctxSub + 0x20))(ctxSub, 0x5B, key);  // src: GUESS (low)

    if (!(*(bool (**)(void*, void*, uintptr_t, char**, int))((char*)*ctx + 0xE0))(
            ctx, ctxSubKey, *(uintptr_t*)((Struct_140a3d660_id*)id)->name, &guard.p, 1) &&
        (*(bool (**)(void*, uintptr_t, char**))((char*)*ctx + 0xA8))(ctx, id + 8, &guard.p)) {
        if (guard.p) {
            void** ctxSub2 = (void**)(*(void* (**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
            unsigned int typeCode = 0;  // src: GUESS (low)
            volatile long* counted = nullptr;  // src: GUESS (medium) refcounted object
            volatile long* counter = nullptr;  // src: GUESS (medium)
            volatile long* recObj = *(volatile long**)&((Struct_140a3d660_p*)guard.p)->typeInfo;  // src: GUESS (low)
            if (recObj) {
                counted = recObj;
                _InterlockedIncrement(recObj);
                counter = recObj;
            }
            if ((*(bool (**)(void*, volatile long*, unsigned int*))((char*)*ctx + 0x68))(
                    ctx, counted + 2, &typeCode)) {
                void* ctxSubKey2 = (*(void* (**)(void*, unsigned int, void*))((char*)*ctxSub2 + 0x20))(ctxSub2, 0x5B, key);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*ctxSub2 + 0x8))(ctxSub2, typeCode, ctxSubKey2) ||
                    ctxSubKey2 == (*(void* (**)(void*))((char*)*ctxSub2 + 0x18))(ctxSub2)) {
                    BSScript__ObjectBindPolicy* owner = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*ctx + 0x178))(ctx);  // src: GUESS (low)
                    owner->BindObject(&guard.p, ctxSubKey2);
                }
            }
            if (counted && _InterlockedExchangeAdd(counted, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)counter);
                operator_delete_sized((void*)counter, 0x38);
            }
        } else {
            return out;  // src: GUESS (low)
        }
    }

    if (guard.p) {
        {
            Variant variant{id, 0};  // src: GUESS (medium) resolved id as variant
            BSScript_Variable_Assign(out, &variant.f0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &guard.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
