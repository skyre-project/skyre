// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: medium) (resolves a name and handle to a slot, then returns its value as a Variant via Variant::operator= and)
// Reconstruct sub_140a09d70: resolves a property/variable handle from a script object and assigns or binds its value.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/TESNPC.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a09d70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a09d70_p {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09d70_p) == 0x10, "Struct_140a09d70_p layout");
}

namespace {
// Struct_140a09d70_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a09d70_resolved {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a09d70_resolved) == 0x10, "Struct_140a09d70_resolved layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
    __forceinline Variant(unsigned long long a, unsigned long long b) {
        d[0] = a;
        d[1] = b;
    }
    __forceinline ~Variant();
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
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}

struct RefObjPtr {
    volatile long* p;
    __forceinline RefObjPtr() : p(nullptr) {}
    __forceinline ~RefObjPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

struct RecGuard {
    long long p;
    __forceinline RecGuard() : p(0) {}
    __forceinline ~RecGuard() {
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

extern "C" unsigned long long* sub_140a09d70(unsigned long long* out /* src: GUESS (medium) */, TESNPC* handle /* src: GUESS (low) */, BSScript__IVirtualMachine* self /* src: GUESS (medium) */) {
    int state = 0;
    *out = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    state = 1;
    (void)state;

    if (!handle)
        return out;  // src: GUESS (low)

    Struct_140a09d70_resolved* resolved;  // src: GUESS (low)
    {
        RefObjPtr nameRef;  // src: GUESS (low)
        bool found = self->GetScriptObjectType2(0x2B, &nameRef.p);  // src: GUESS (low)
        volatile long* resolvedPtr = nameRef.p;  // src: GUESS (low)
        if (found) {
            unsigned long long tmp = 0;
            if (resolvedPtr) {
                resolved = (Struct_140a09d70_resolved*)resolvedPtr;
                tmp = (unsigned long long)resolvedPtr;
            } else {
                *(unsigned int*)&tmp = 1;
                resolved = (Struct_140a09d70_resolved*)tmp;
            }
            (void)tmp;
        } else {
            unsigned long long tmp = 0;
            *(unsigned int*)&tmp = 1;
            resolved = (Struct_140a09d70_resolved*)tmp;
        }
    }

    if ((unsigned int)(unsigned long long)resolved < 0x10 || (unsigned int)((unsigned long long)resolved - 0xB) <= 4 || ((unsigned long long)resolved & 1) != 0)
        resolved = 0;

    RecGuard slot;  // src: GUESS (medium)
    BSScript__IObjectHandlePolicy* owner = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* boundObj = (void*)owner->GetHandleForObject(0x2B, handle);  // src: GUESS (low)

    bool directHit = ((bool (*)(char*, void*, unsigned long long, long long*))(*(BSScript__IVirtualMachine_vtbl**)self)->FindBoundObject)(  // src: GUESS (low)
        ((char*)self), boundObj, resolved->name, &slot.p);  // src: GUESS (low)

    if (directHit || self->CreateObject2(&resolved->name, &slot.p)) {
        if (!directHit) {
            if (!slot.p)
                return out;  // src: GUESS (low)

            char* ownerB = (char*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
            unsigned int typeId = 0;  // src: GUESS (low)
            {
                RefObjPtr objRef;  // src: GUESS (low)
                volatile long* objPtr = nullptr;  // src: GUESS (low)
                volatile long* objRaw = *(volatile long**)&((Struct_140a09d70_p*)slot.p)->typeInfo;  // src: GUESS (low)
                if (objRaw) {
                    objPtr = objRaw;
                    _InterlockedIncrement(objRaw);
                    objRef.p = objRaw;
                }
                if (self->GetTypeIDForScriptObject((void*)(objPtr + 2), &typeId)) {
                    void* candidate = (void*)((BSScript__IObjectHandlePolicy*)ownerB)->GetHandleForObject(0x2B, handle);  // src: GUESS (low)
                    if (((BSScript__IObjectHandlePolicy*)ownerB)->HandleIsType(typeId, (uint64_t)candidate) || candidate == (*(void* (**)(char*))(*(char**)ownerB + 0x18))(ownerB)) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(self->GetObjectBindPolicy1());  // src: GUESS (low)
                        binder->BindObject(&slot.p, candidate);
                    }
                }
            }
        }
        if (slot.p) {
            {
                Variant valueTmp(((unsigned long long)resolved), 0);  // src: GUESS (low)
                BSScript_Variable_Assign(out, valueTmp.d);  // src: GUESS (low)
            }
            BSScript_Variable_FromObject_90830(out, &slot.p);  // src: GUESS (low)
        }
    }

    return out;  // src: GUESS (low)
}
