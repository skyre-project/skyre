// name: BSScript::Internal::VirtualMachine::GetObjectVariantFromHandle  // src: GUESS (confidence: medium) (resolves handle type 0xB to a bound object record, then assigns it into outVariant via Variant/Value)
// sub_140a52860: resolves or creates a BSScript object record from a type/handle (0xB) and populates an out-Variant.
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESFaction.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a52860_keyBits: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a52860_keyBits {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a52860_keyBits) == 0x10, "Struct_140a52860_keyBits layout");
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
struct RefObj {
    volatile long rc;
    unsigned int pad;
    unsigned long long val;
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
}  // namespace

extern "C" unsigned long long* sub_140a52860(unsigned long long* outVariant /* src: GUESS (medium) */,
                                             TESFaction* handle /* src: GUESS (low) */,
                                             void** vm /* src: GUESS (medium) */) {
    *outVariant = 0;
    *(unsigned int*)outVariant = 0;
    outVariant[1] = 0;

    if (!handle)
        return outVariant;  // src: GUESS (low)

    RefObj* rawRef = nullptr;  // src: GUESS (medium)
    bool gotRef = (*(bool (**)(void*, unsigned int, RefObj**))((char*)*vm + 0x50))(vm, 0xB, &rawRef);  // src: GUESS (high)
    RefObj* ref = rawRef;  // src: GUESS (medium)
    Struct_140a52860_keyBits* keyBits;  // src: GUESS (low)
    volatile unsigned long long slotA;  // src: GUESS (low)
    volatile unsigned long long slotB;  // src: GUESS (low)
    if (gotRef) {
        slotA = 0;
        if (ref) {
            keyBits = (Struct_140a52860_keyBits*)ref;
            slotA = (unsigned long long)ref;
        } else {
            *(volatile unsigned int*)&slotA = 1;
            keyBits = (Struct_140a52860_keyBits*)slotA;
        }
    } else {
        slotB = 0;
        *(volatile unsigned int*)&slotB = 1;
        keyBits = (Struct_140a52860_keyBits*)slotB;
    }

    // Drop the temporary reference taken above.
    if (ref && _InterlockedExchangeAdd(&ref->rc, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)ref);
        operator_delete_sized(ref, 0x38);
    }

    if ((unsigned int)(unsigned long long)keyBits < 0x10 || (unsigned int)((unsigned long long)keyBits - 0xB) <= 4 || ((unsigned long long)keyBits & 1) != 0)
        keyBits = 0;

    ScriptBoundObjectRef* recPtr = 0;  // src: GUESS (medium)
    void* typeMgr = (*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (low)
    void* boundType = (*(void* (**)(void*, unsigned int, void*))(*(char**)typeMgr + 0x20))(typeMgr, 0xB, handle);  // src: GUESS (low)

    if (!((BSScript__IVirtualMachine*)vm)->FindBoundObject((uint64_t)boundType, (const char*)(keyBits->name), &recPtr) &&
        (*(bool (**)(void*, unsigned long long, long long*))((char*)*vm + 0xA8))(vm, (unsigned long long)&keyBits->name, (long long*)&recPtr)) {
        if (recPtr) {
            void** policy = (void**)(*(void* (**)(void*))((char*)*vm + 0x168))(vm);  // src: GUESS (low)
            unsigned int policyHandle = 0;  // src: GUESS (low)
            RefPtr guard;  // src: GUESS (medium)
            RefObj* holder = nullptr;  // src: GUESS (low)
            RefObj* objPtr = (RefObj*)recPtr->object;  // src: GUESS (low)
            if (objPtr) {
                holder = objPtr;
                _InterlockedIncrement(&objPtr->rc);
                guard.p = objPtr;
            }
            if ((*(bool (**)(void*, void*, unsigned int*))((char*)*vm + 0x68))(vm, &holder->val, &policyHandle)) {
                void* bindTarget = (*(void* (**)(void*, unsigned int, void*))((char*)*policy + 0x20))(policy, 0xB, handle);  // src: GUESS (low)
                if ((*(bool (**)(void*, unsigned int, void*))((char*)*policy + 0x8))(policy, policyHandle, bindTarget) ||
                    bindTarget == (*(void* (**)(void*))((char*)*policy + 0x18))(policy)) {
                    BSScript__ObjectBindPolicy* bindSelf = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*vm + 0x178))(vm);  // src: GUESS (low)
                    bindSelf->BindObject(&recPtr, bindTarget);
                }
            }
        } else {
            return outVariant;  // src: GUESS (low)
        }
    }

    if (recPtr) {
        {
            VarGuard keyGuard(((unsigned long long)keyBits), 0);  // src: GUESS (medium)
            BSScript_Variable_Assign(outVariant, keyGuard.v.d);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(outVariant, &recPtr);  // src: GUESS (low)
    }

    BSScript__Object* recRaw = (BSScript__Object*)recPtr;  // src: GUESS (medium)
    if (recRaw && !recRaw->DecRef()) {
        BSScript_Object_Dtor(recRaw);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(recRaw, false);
    }

    return outVariant;  // src: GUESS (low)
}
