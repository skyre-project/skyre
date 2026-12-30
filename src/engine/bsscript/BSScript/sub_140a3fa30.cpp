// name: BSScript::Internal::VirtualMachine::ResolveObjectHandle  // src: GUESS (confidence: low) (resolves a handle via VM vtable, binds the object, and packs the result into the out Variant)
// sub_140a3fa30: resolves a script property/variable by handle (0x2B) through the VM interface and packs it into a Variant.
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a3fa30_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a3fa30_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3fa30_p) == 0x10, "Struct_140a3fa30_p layout");
}

namespace {
// Struct_140a3fa30_packed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a3fa30_packed {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a3fa30_packed) == 0x10, "Struct_140a3fa30_packed layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long v0;
    unsigned long long v1;
    __forceinline ~Variant();
};
}  // namespace

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {

__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct Obj38 {
    volatile long refCount;
    unsigned pad;
    unsigned long long field8;

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct Ptr38 {
    Obj38* p;
    __forceinline Ptr38() : p(nullptr) {}
    __forceinline ~Ptr38() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct RecPtr {
    long long p;
    __forceinline RecPtr() : p(0) {}
    __forceinline ~RecPtr() {
        long long v = p;
        if (v && !BSScript_Object_DecRef((BSScript__Object*)v)) {
            BSScript_Object_Dtor((Rec*)v);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

struct RetGuard {
    Variant* out;
    int flag;
    __forceinline RetGuard(Variant* o) : out(o), flag(0) {
        o->v0 = 0;
        *(unsigned*)o = 0;
        o->v1 = 0;
        flag = 1;
    }
    __forceinline ~RetGuard() {
        if (!flag) {
            BSScript_Variable_Cleanup(out);
        }
    }
};

}  // namespace

extern "C" Variant* sub_140a3fa30(Variant* out /* src: GUESS (medium) */,
                                  void* ref /* src: GUESS (low) */,
                                  void** vm /* src: GUESS (medium) */) {
    RetGuard ret(out);
    if (!ref) {
        return out;
    }

    // Fetch the 0x2B value object; its refcount is dropped at the end of this block.
    Ptr38 valueRef;  // src: GUESS (medium)
    bool ok = (*(bool (**)(void*, unsigned, Obj38**))((char*)*vm + 0x50))(vm, 0x2B, &valueRef.p);
    Obj38* valueRaw = valueRef.p;  // src: GUESS (medium)
    Struct_140a3fa30_packed* packed;  // src: GUESS (medium)
    if (ok) {
        unsigned long long tmp = 0;
        if (valueRaw) {
            packed = (Struct_140a3fa30_packed*)valueRaw;
            tmp = (unsigned long long)packed;
        } else {
            *(unsigned*)&tmp = 1;
            packed = (Struct_140a3fa30_packed*)tmp;
        }
    } else {
        unsigned long long tmp = 0;
        *(unsigned*)&tmp = 1;
        packed = (Struct_140a3fa30_packed*)tmp;
    }

    valueRef.p = nullptr;
    if (valueRaw && _InterlockedExchangeAdd(&valueRaw->refCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)valueRaw);
        operator_delete_sized(valueRaw, 0x38);
    }

    // Values below 0x10, types 0xB..0xF and odd pointers are rejected.
    if ((unsigned)(unsigned long long)packed < 0x10 || (unsigned)((unsigned)(unsigned long long)packed - 0xB) <= 4 || ((unsigned long long)packed & 1) != 0) {
        packed = 0;
    }

    RecPtr resolved;  // src: GUESS (medium)
    void* handleMgr = (*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (medium)
    void* typeHandle = (*(void* (**)(void*, unsigned, void*))(*(char**)handleMgr + 0x20))(handleMgr, 0x2B, ref);  // src: GUESS (low)

    if (!((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)typeHandle, (const char*)(packed->name), &resolved.p) &&
        (*(bool (**)(void*, unsigned long long, long long*))((char*)*vm + 0xA8))(vm, (unsigned long long)&packed->name, &resolved.p)) {
        if (resolved.p) {
            void** handleMgr2 = (void**)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (medium)
            unsigned slot = 0;  // src: GUESS (low)
            Ptr38 innerRef;  // src: GUESS (low)
            Obj38* innerObj = (Obj38*)((Struct_140a3fa30_p*)resolved.p)->typeInfo;  // src: GUESS (low)
            if (innerObj) {
                _InterlockedIncrement(&innerObj->refCount);
                innerRef.p = innerObj;
            }
            if ((*(bool (**)(void*, void*, unsigned*))((char*)*vm + 0x68))(vm, &innerObj->field8, &slot)) {  // src: GUESS (confidence: medium) (read off the code: member none)
                void* boundHandle = (*(void* (**)(void*, unsigned, void*))((char*)*handleMgr2 + 0x20))(handleMgr2, 0x2B, ref);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned, void*))((char*)*handleMgr2 + 0x8))(handleMgr2, slot, boundHandle) ||
                    boundHandle == (*(void* (**)(void*))((char*)*handleMgr2 + 0x18))(handleMgr2)) {
                    BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*vm + 0x178))(vm);  // src: GUESS (low)
                    bindTarget->BindObject(&resolved.p, boundHandle);
                }
            }
        } else {
            return out;
        }
    }

    if (resolved.p) {
        {
            Variant tmp;
            tmp.v0 = (unsigned long long)packed;
            tmp.v1 = 0;
            BSScript_Variable_Assign(&out->v0, &tmp.v0);
        }
        BSScript_Variable_FromObject_90830(out, &resolved.p);
    }

    return out;
}
