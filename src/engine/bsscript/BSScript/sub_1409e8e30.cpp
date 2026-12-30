// name: BSScript::Object::GetVariableValue  // src: GUESS (confidence: low) (resolves a key to a record via owner vtable, then writes the Value out through Variant assignment)
// sub_1409e8e30: resolves a script variable/property into a BSScript::Variable
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BGSProjectile.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1409e8e30_rec_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409e8e30_rec_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8e30_rec_p) == 0x10, "Struct_1409e8e30_rec_p layout");
}

namespace {
// Struct_1409e8e30_target: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409e8e30_target {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8e30_target) == 0x10, "Struct_1409e8e30_target layout");
}

struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f8;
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
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c

namespace {

struct RefObj {
    volatile long refCount;
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    char pad[0x34];
};

struct RefObjPtr {
    RefObj* p;
    __forceinline RefObjPtr() : p(nullptr) {}
    __forceinline ~RefObjPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct TempVariant {
    Variant v;
    __forceinline TempVariant(unsigned long long a, unsigned long long b) {
        v.f0 = a;
        v.f8 = b;
    }
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct RecPtr {
    long long p;
    __forceinline RecPtr() : p(0) {}
    __forceinline ~RecPtr() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            BSScript_Object_Dtor(reinterpret_cast<Rec*>(p));
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(reinterpret_cast<void*>(p), false);
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_1409e8e30(unsigned long long* out /* src: GUESS (medium) */,
                                             BGSProjectile* key /* src: GUESS (low) */,
                                             BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */) {
    *out = 0;
    *reinterpret_cast<unsigned int*>(out) = 0;
    ((Struct_Arr_data_2*)out)->unk08 = 0;
    if (!key) {
        return out;  // src: GUESS (low)
    }

    // Resolve the target id from owner's lookup; failures map to a sentinel.
    Struct_1409e8e30_target* target;  // src: GUESS (low)
    {
        RefObjPtr refHold;  // src: GUESS (medium)
        bool ok = owner->GetScriptObjectType2(0x32, (void*)&refHold.p);
        if (ok) {
            uintptr_t tmp = 0;
            if (refHold.p) {
                tmp = reinterpret_cast<uintptr_t>(refHold.p);
            } else {
                tmp = 1;
            }
            target = (Struct_1409e8e30_target*)tmp;
        } else {
            uintptr_t tmp = 0;
            *reinterpret_cast<unsigned int*>(&tmp) = 1;
            target = (Struct_1409e8e30_target*)tmp;
        }
    }

    // Reject ids in the reserved range or with the low bit set.
    if (static_cast<unsigned int>((uintptr_t)target) < 0x10 || static_cast<unsigned int>((uintptr_t)target - 0xB) <= 4 || ((uintptr_t)target & 1) != 0) {
        target = 0;
    }

    RecPtr rec;  // src: GUESS (medium)
    char* store = (char*)owner->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* lookupKey = ((void* (*)(char*, unsigned int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(*reinterpret_cast<char**>(store)))->GetHandleForObject)(  // src: GUESS (low)
        store, 0x32, key);  // src: GUESS (low)

    if (!owner->FindBoundObject((uint64_t)lookupKey, (const char*)(target->name), (void*)&rec.p) &&
        owner->CreateObject2((void*)&target->name, (void*)&rec.p)) {
        if (rec.p) {
            char* storeAlt = (char*)owner->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int flags = 0;  // src: GUESS (low)
            {
                RefObjPtr refGuard;  // src: GUESS (medium)
                RefObj* refObj = (RefObj*)((Struct_1409e8e30_rec_p*)rec.p)->typeInfo;  // src: GUESS (low)
                RefObj* refCopy = nullptr;  // src: GUESS (low)
                if (refObj) {
                    refCopy = refObj;
                    _InterlockedIncrement(&refObj->refCount);
                    refGuard.p = refObj;
                }
                if (owner->GetTypeIDForScriptObject((void*)(reinterpret_cast<char*>(refCopy) + 8), (void*)&flags)) {
                    void* entry = ((void* (*)(char*, unsigned int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)(*reinterpret_cast<char**>(storeAlt)))->GetHandleForObject)(  // src: GUESS (low)
                        storeAlt, 0x32, key);  // src: GUESS (low)
                    if (((bool (*)(char*, unsigned int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)storeAlt)->HandleIsType)(
                            storeAlt, flags, entry) ||
                        entry == ((void* (*)(char*))(*(const BSScript__IObjectHandlePolicy_vtbl**)storeAlt)->EmptyHandle)(storeAlt)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        // Bind only when the entry matches or is the null slot.
                        BSScript__ObjectBindPolicy* bindSink = (BSScript__ObjectBindPolicy*)(char*)owner->GetObjectBindPolicy1();  // src: GUESS (low)
                        bindSink->BindObject(&rec.p, entry);  // src: GUESS (low)
                    }
                }
            }
        }
    }

    if (rec.p) {
        {
            TempVariant tempVar((uintptr_t)target, 0);  // src: GUESS (medium)
            BSScript_Variable_Assign(out, &tempVar.v.f0);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &rec.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}
