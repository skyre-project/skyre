// name: BSScript::Internal::VirtualMachine::ResolveObjectValue  // src: GUESS (confidence: low) (resolves a record by key 0x47, binds it via BindObject, returns Variant/Value via AssignObject)
// sub_140a53880: constructs a variant/value wrapper from a table lookup by key (type 0x47).
#include "types/MemoryManager.h"
#include "types/TESWorldSpace.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

// Opaque_140a53880_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a53880_dataPtr;

namespace {
struct Rec;
struct Variant;
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct RefObj {
    volatile long refCount;
    unsigned pad;
    void* data;

    ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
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

struct Variant {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant(unsigned long long v0, unsigned long long v1) : a(v0), b(v1) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct Rec {
    void* pad0;
    RefObj* obj;
};

struct RecPtr {
    Rec* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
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

struct OutGuard {
    unsigned long long* out;
    int state;
    __forceinline OutGuard(unsigned long long* o) : out(o), state(0) {
        out[0] = 0;
        *reinterpret_cast<unsigned*>(out) = 0;
        out[1] = 0;
        state = 1;
    }
    __forceinline ~OutGuard() {
        if (!state) {
            BSScript_Variable_Cleanup(out);
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a53880(unsigned long long* out /* src: GUESS (medium) */, TESWorldSpace* key /* src: GUESS (medium) */, void** manager /* src: GUESS (medium) */) {
    OutGuard outGuard(out);
    if (!key) {
        return out;
    }

    // Resolve the record id for key 0x47; 0x10..0x14 and odd values are rejected below.
    uintptr_t recId;  // src: GUESS (medium)
    {
        RefPtr tmpRef;  // src: GUESS (low)
        bool found = (*reinterpret_cast<bool (**)(void*, unsigned, RefObj**)>(((char*)*manager) + 0x50))(manager, 0x47, &tmpRef.p);  // src: GUESS (low)
        if (found) {
            if (tmpRef.p) {
                recId = reinterpret_cast<uintptr_t>(tmpRef.p);
            } else {
                recId = 1;
            }
        } else {
            recId = 1;
        }
    }

    if (static_cast<unsigned>(recId) < 0x10 || static_cast<unsigned>(recId - 0xB) <= 4 || (recId & 1) != 0) {
        recId = 0;
    }

    RecPtr recHolder;  // src: GUESS (low)
    void* owner = (*reinterpret_cast<void* (**)(void*)>(((char*)*manager) + 0x168))(manager);  // src: GUESS (low)
    void* lookupResult = (*reinterpret_cast<void* (**)(void*, unsigned, void*)>((*reinterpret_cast<char**>(owner)) + 0x20))(owner, 0x47, key);  // src: GUESS (low)
    Opaque_140a53880_dataPtr* dataPtr = (Opaque_140a53880_dataPtr*)*reinterpret_cast<void**>(recId + 8);  // src: GUESS (low)
    if (!(*reinterpret_cast<bool (**)(void*, void*, void*, Rec**)>((char*)*manager + 0xE0))(manager, lookupResult, dataPtr, &recHolder.p)) {
        if (!(*reinterpret_cast<bool (**)(void*, uintptr_t, Rec**)>((char*)*manager + 0xA8))(manager, recId + 8, &recHolder.p)) {
            goto LABEL_26;
        }
        if (!recHolder.p) {
            return out;
        }
        void** table = (void**)(*reinterpret_cast<void* (**)(void*)>(((char*)*manager) + 0x168))(manager);  // src: GUESS (low)
        unsigned flags = 0;  // src: GUESS (low)
        {
            RefPtr refHold;  // src: GUESS (low)
            RefObj* refObj = recHolder.p->obj;  // src: GUESS (low)
            if (refObj) {
                _InterlockedIncrement(&refObj->refCount);
                refHold.p = refObj;
            }
            if ((*reinterpret_cast<bool (**)(void*, void*, unsigned*)>(((char*)*manager) + 0x68))(manager, &refHold.p->data, &flags)) {
                void* entry = (*reinterpret_cast<void* (**)(void*, unsigned, void*)>(((char*)*table) + 0x20))(table, 0x47, key);  // src: GUESS (low)
                if ((*reinterpret_cast<bool (**)(void*, unsigned, void*)>(((char*)*table) + 0x8))(table, flags, entry) ||
                    entry == (*reinterpret_cast<void* (**)(void*)>(((char*)*table) + 0x18))(table)) {
                    // Bind the script object to the resolved entry.
                    BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*reinterpret_cast<char* (**)(void*)>(((char*)*manager) + 0x178))(manager);  // src: GUESS (low)
                    binder->BindObject(&recHolder.p, entry);  // src: GUESS (low)
                }
            }
        }
    }

LABEL_26:
    if (recHolder.p) {
        {
            Variant keyVal(recId, 0);  // src: GUESS (low)
            BSScript_Variable_Assign(out, &keyVal.a);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &recHolder.p);  // src: GUESS (low)
    }

    return out;
}
