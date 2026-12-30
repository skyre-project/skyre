// name: BSScript::Object::GetPropertyValue  // src: GUESS (confidence: low) (Resolves a named property via vtbl lookups, wraps record into out-Variant, refcount-releases tempora)
// sub_140a611a0: resolves and wraps a script/variant property value into an out-variant
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a611a0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a611a0_resolved {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a611a0_resolved) == 0x10, "Struct_140a611a0_resolved layout");
}

namespace {
// Struct_140a611a0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a611a0_held {
    long _refCount;  // 00  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_140a611a0_held) == 0x10, "Struct_140a611a0_held layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long d[2];
};
}  // namespace

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
struct OutGuard {
    unsigned long long* p;
    int flag;
    __forceinline OutGuard(unsigned long long* a) : p(a), flag(0) {
        *a = 0;
        *(unsigned int*)a = 0;
        a[1] = 0;
        flag = 1;
    }
    __forceinline ~OutGuard() {
        if (!flag) {
            BSScript_Variable_Cleanup(p);
        }
    }
};
}  // namespace

extern "C" unsigned long long* sub_140a611a0(unsigned long long* out /* src: GUESS (medium) */,
                                             void* propName /* src: GUESS (low) */,
                                             void** owner /* src: GUESS (medium) */) {
    OutGuard guard(out);  // src: GUESS (low)
    if (!propName) {
        return out;  // src: GUESS (low)
    }

    volatile long* propRef = nullptr;  // src: GUESS (medium) out-param of vtbl+0x50
    bool ok = (*(bool (**)(void*, unsigned int, volatile long**))((char*)*owner + 0x50))(owner, 0x8B, &propRef);
    volatile long* propRefHeld = propRef;  // src: GUESS (medium) same object, kept for release
    uintptr_t resolved;  // src: GUESS (low) tagged pointer or sentinel
    if (ok) {
        if (propRefHeld) {
            resolved = (uintptr_t)propRefHeld;
        } else {
            resolved = 1;
        }
    } else {
        resolved = 1;
    }

    if (propRefHeld && _InterlockedExchangeAdd(propRefHeld, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)propRefHeld);
        operator_delete_sized((void*)propRefHeld, 0x38);
    }

    // values below 0x10 and 0xB..0xF plus odd tags are not valid records
    if ((unsigned int)resolved < 0x10 || (unsigned int)(resolved - 0xB) <= 4 || (resolved & 1) != 0) {
        resolved = 0;
    }

    ScriptBoundObjectRef* rec = 0;  // src: GUESS (medium) receives the wrapped record
    void* iface = (*(void* (**)(void*))((char*)*owner + 0x168))(owner);  // src: GUESS (low)
    void* key = (*(void* (**)(void*, unsigned int, void*))(*(char**)iface + 0x20))(iface, 0x8B, propName);  // src: GUESS (low)
    if (!((BSScript__IVirtualMachine*)owner)->FindBoundObject((uint64_t)key, (const char*)(((Struct_140a611a0_resolved*)resolved)->name), &rec) &&
        (*(bool (**)(void*, uintptr_t, long long*))((char*)*owner + 0xA8))(owner, resolved + 8, (long long*)&rec)) {
        if (rec) {
            void** iface2 = (void**)(*(void* (**)(void*))((char*)*owner + 0x168))(owner);  // src: GUESS (low)
            unsigned int slotId = 0;  // src: GUESS (low) id filled by vtbl+0x68
            volatile Struct_140a611a0_held* held = nullptr;  // src: GUESS (medium) refcounted holder
            volatile long* heldBase = nullptr;  // src: GUESS (medium) release target
            volatile long* inner = (volatile long*)rec->object;  // src: GUESS (medium)
            if (inner) {
                held = (Struct_140a611a0_held*)inner;
                _InterlockedIncrement(inner);
                heldBase = inner;
            }
            if ((*(bool (**)(void*, void*, unsigned int*))((char*)*owner + 0x68))(owner, (char*)&held->name, &slotId)) {
                void* key2 = (*(void* (**)(void*, unsigned int, void*))((char*)*iface2 + 0x20))(iface2, 0x8B, propName);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*iface2 + 0x8))(iface2, slotId, key2) ||
                    key2 == (*(void* (**)(void*))((char*)*iface2 + 0x18))(iface2)) {
                    BSScript__ObjectBindPolicy* wrapper = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*owner + 0x178))(owner);  // src: GUESS (low)
                    wrapper->BindObject(&rec, key2);
                }
            }
            if (held && _InterlockedExchangeAdd(&held->_refCount, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldBase);
                operator_delete_sized((void*)heldBase, 0x38);
            }
        }
    }

    if (rec) {
        Variant tmpVariant;  // src: GUESS (medium) staging value copied into out
        tmpVariant.d[0] = resolved;
        tmpVariant.d[1] = 0;
        BSScript_Variable_Assign(out, tmpVariant.d);  // src: GUESS (low)
        BSScript_Variable_Cleanup(&tmpVariant);
        BSScript_Variable_FromObject_90830(out, &rec);  // src: GUESS (low)
    }

    BSScript__Object* recPtr = (BSScript__Object*)rec;  // src: GUESS (medium) final record for release
    if (recPtr && !recPtr->DecRef()) {
        BSScript_Object_Dtor(recPtr);
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(recPtr, false);
    }

    return out;  // src: GUESS (low)
}
