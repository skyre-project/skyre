// name: GASObject::GetMember  // src: GUESS (confidence: medium) (takes a name and GASObject, looks up a member via vtable calls, writes result into out Value)
// sub_140a09ac0: Scaleform GASObject/Value member lookup and binding helper
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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
// Struct_140a09ac0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a09ac0_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09ac0_p) == 0x10, "Struct_140a09ac0_p layout");
}

namespace {
// Struct_140a09ac0_slotId: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a09ac0_slotId {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09ac0_slotId) == 0x10, "Struct_140a09ac0_slotId layout");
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
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Variant {
    uint64_t a;
    uint64_t b;
    __forceinline Variant(uint64_t v) : a(v), b(0) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct Obj56 {
    volatile long refCount;
    char pad[0x34];
    ~Obj56() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p, size_t n) noexcept {
        operator_delete_sized(p, n);
    }
};

struct Obj54 {
    volatile long refCount;
    char pad[0x32];
    ~Obj54() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p, size_t n) noexcept {
        operator_delete_sized(p, n);
    }
};

struct Ptr56 {
    Obj56* p;
    __forceinline Ptr56() : p(nullptr) {}
    __forceinline ~Ptr56() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct Ptr54 {
    Obj54* p;
    __forceinline Ptr54() : p(nullptr) {}
    __forceinline ~Ptr54() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct Rec {
    void* f0;
    Obj54* f8;
};

struct RecGuard {
    Rec* p;
    __forceinline RecGuard() : p(nullptr) {}
    __forceinline ~RecGuard() {
        Rec* r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

}  // namespace

extern "C" uint64_t* sub_140a09ac0(uint64_t* out /* src: GUESS (medium) */,
                                   void* name /* src: GUESS (low) */,
                                   BSScript__IVirtualMachine* gasObj /* src: GUESS (medium) */) {
    *out = 0;
    *(uint32_t*)out = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    _ReadWriteBarrier();

    if (!name)
        return out;  // src: GUESS (low)

    Struct_140a09ac0_slotId* slotId;  // src: GUESS (medium)
    {
        Ptr56 objHolder;  // src: GUESS (medium)
        bool ok = gasObj->GetScriptObjectType2(0xB, &objHolder.p);
        if (ok) {
            uint64_t tmp = 0;
            if (objHolder.p) {
                tmp = (uint64_t)objHolder.p;
            } else {
                *(uint32_t*)&tmp = 1;
            }
            slotId = (Struct_140a09ac0_slotId*)tmp;
        } else {
            uint64_t tmp = 0;
            *(uint32_t*)&tmp = 1;
            slotId = (Struct_140a09ac0_slotId*)tmp;
        }
    }

    if ((uint32_t)(uint64_t)slotId < 0x10 || (uint32_t)((uint64_t)slotId - 0xB) <= 4 || ((uint8_t)(uint64_t)slotId & 1) != 0)
        slotId = 0;

    RecGuard guardRec;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* mgr = (BSScript__IObjectHandlePolicy*)gasObj->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* memberKey = (void*)mgr->GetHandleForObject(0xB, name);  // src: GUESS (medium)

    if (!gasObj->FindBoundObject((uint64_t)memberKey, (const char*)(slotId->name), &guardRec.p)) {
        if (!gasObj->CreateObject2(&slotId->name, &guardRec.p))
            goto LABEL_26;
        if (!guardRec.p)
            return out;  // src: GUESS (low)

        BSScript__IObjectHandlePolicy* binder = (BSScript__IObjectHandlePolicy*)gasObj->GetObjectHandlePolicy1();  // src: GUESS (medium)
        uint32_t flags = 0;  // src: GUESS (low)
        {
            Ptr54 objRefHolder;  // src: GUESS (medium)
            Obj54* objRef = guardRec.p->f8;  // src: GUESS (medium)
            if (objRef) {
                _InterlockedIncrement(&objRef->refCount);
                objRefHolder.p = objRef;
            }
            if (gasObj->GetTypeIDForScriptObject(((Struct_140a09ac0_p*)objRefHolder.p)->name, &flags)) {
                void* valueRef = (void*)binder->GetHandleForObject(0xB, name);  // src: GUESS (medium)
                if (binder->HandleIsType(flags, (uint64_t)valueRef) ||
                    valueRef == (void*)binder->EmptyHandle()) {
                    BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(char*)gasObj->GetObjectBindPolicy1();  // src: GUESS (medium)
                    bindTarget->BindObject(&guardRec.p, valueRef);
                }
            }
        }
    }

LABEL_26:
    if (guardRec.p) {
        {
            Variant variant(((uint64_t)slotId));  // src: GUESS (medium)
            BSScript_Variable_Assign(out, &variant);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &guardRec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
