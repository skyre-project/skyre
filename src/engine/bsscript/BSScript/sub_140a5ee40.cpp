// name: BSScript::Internal::VirtualMachine::GetBoundMemberVariant  // src: GUESS (confidence: medium) (looks up a member by name on a VM object, binds it via ObjectBindPolicy, returns a Variant holding t)
// sub_140a5ee40: constructs a bound property/function variant from a VM object and member name
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESQuest.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_state_state: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_state_state {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a5ee40_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5ee40_key {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5ee40_key) == 0x10, "Struct_140a5ee40_key layout");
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

struct Rec {
    char pad[8];
    volatile long* unk8;
};

struct Variant {
    unsigned long long f0;
    unsigned long long f8;
    __forceinline Variant(unsigned long long a, unsigned long long b) : f0(a), f8(b) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ObjPtr {
    volatile long* p;
    __forceinline ObjPtr() : p(nullptr) {}
    __forceinline ~ObjPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct OutGuard {
    unsigned long long* dst;
    int state;
    __forceinline OutGuard(unsigned long long* d) : dst(d), state(0) {
        *d = 0;
        *(unsigned int*)d = 0;
        ((Struct_state_state*)d)->unk08 = 0;
        state = 1;
    }
    __forceinline ~OutGuard() {
        if (!state) {
            BSScript_Variable_Cleanup(dst);
        }
    }
};

struct RecGuard {
    Rec* p;
    __forceinline RecGuard() : p(nullptr) {}
    __forceinline ~RecGuard() {
        Rec* r = p;
        if (r && !BSScript_Object_DecRef((BSScript__Object*)r)) {
            BSScript_Object_Dtor(r);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(r, false);
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a5ee40(unsigned long long* out /* src: GUESS (medium) */, TESQuest* name /* src: GUESS (medium) */, BSScript__IVirtualMachine* vm /* src: GUESS (medium) */) {
    OutGuard guard(out);  // src: GUESS (low)
    if (!name) {
        return out;
    }

    Struct_140a5ee40_key* key;  // src: GUESS (low) (encoded lookup key or form id)
    {
        ObjPtr objPtr;  // src: GUESS (low)
        bool ok = vm->GetScriptObjectType2(0x4D, &objPtr.p);  // src: GUESS (low)
        volatile long* p = objPtr.p;  // src: GUESS (low)
        if (ok) {
            uintptr_t tmp = 0;
            if (p) {
                key = (Struct_140a5ee40_key*)p;
            } else {
                tmp = 1;
                key = (Struct_140a5ee40_key*)tmp;
            }
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            key = (Struct_140a5ee40_key*)tmp;
        }
    }

    // retail +0xc8..+0xdb: below 0x10, 0xb..0xf or odd -> 0
    if ((unsigned int)(uintptr_t)key < 0x10 || (unsigned int)((uintptr_t)key - 0xB) <= 4 || ((uintptr_t)key & 1) != 0) {
        key = 0;
    }

    RecGuard recGuard;  // src: GUESS (medium) (owns the looked-up record)
    void* typeInfo = vm->GetObjectHandlePolicy1();  // src: GUESS (low) (type info from VM)
    void* nameId = (void*)((BSScript__IObjectHandlePolicy*)typeInfo)->GetHandleForObject(0x4D, name);  // src: GUESS (low) (name id for member)
    // a record that is already bound (+0xE0 succeeds) goes straight to the variant (retail +0x11a jne +0x20f)
    if (!vm->FindBoundObject((uint64_t)nameId, (const char*)(*(uintptr_t*)&key->name), &recGuard.p) &&
        vm->CreateObject2(&key->name, &recGuard.p)) {
        if (recGuard.p) {
            BSScript__IObjectHandlePolicy* typeInfo2 = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (second type info)
            unsigned int outFlags = 0;  // src: GUESS (low) (flags out-param)
            {
                ObjPtr holder;  // src: GUESS (medium) (keeps the record's ref alive)
                volatile long* unk8Ref = recGuard.p->unk8;  // src: GUESS (medium)
                volatile long* refPtr = nullptr;  // src: GUESS (medium)
                if (unk8Ref) {
                    refPtr = unk8Ref;
                    _InterlockedIncrement(unk8Ref);
                    holder.p = unk8Ref;
                }
                if (vm->GetTypeIDForScriptObject((void*)(refPtr + 2), &outFlags)) {
                    void* member = (void*)typeInfo2->GetHandleForObject(0x4D, (void*)name);  // src: GUESS (low) (member handle)
                    if (typeInfo2->HandleIsType(outFlags, (uint64_t)member) ||
                        member == (void*)typeInfo2->EmptyHandle()) {
                        BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(char*)vm->GetObjectBindPolicy1();  // src: GUESS (low) (bind target)
                        bindTarget->BindObject(&recGuard.p, member);
                    }
                }
            }
        }
    }
    if (recGuard.p) {
        {
            Variant variant(((uintptr_t)key), 0);  // src: GUESS (low) (bound variant value)
            BSScript_Variable_Assign(out, &variant.f0);
        }
        BSScript_Variable_FromObject_90830(out, &recGuard.p);
    }

    return out;
}
