// name: BSScript::Internal::VirtualMachine::ResolveObjectValue  // src: GUESS (confidence: low) (resolves key to a bound Rec via vtable lookups, then returns it as a Variant/Value)
// sub_140a53070: resolves a property/method variant on a script object from a stream/context
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a53070_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a53070_p {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a53070_p) == 0x10, "Struct_140a53070_p layout");
}

namespace {
// Struct_140a53070_refOrId: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a53070_refOrId {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a53070_refOrId) == 0x10, "Struct_140a53070_refOrId layout");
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
    unsigned long long f0;
    unsigned long long f8;
    __forceinline Variant(unsigned long long a) : f0(a), f8(0) {}
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct RefObj {
    volatile long rc;
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            p->RefObj::~RefObj();
            operator_delete_sized(p, 0x38);
        }
    }
};

struct Rec {
    char pad[8];
    RefObj* inner;
    __forceinline ~Rec() {
        BSScript_Object_Dtor(this);
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(this, false);
    }
};

struct RecPtr {
    Rec* p;
    __forceinline RecPtr() : p(nullptr) {}
    __forceinline ~RecPtr() {
        if (p && !BSScript_Object_DecRef((BSScript__Object*)p)) {
            p->Rec::~Rec();
        }
    }
};

}  // namespace

extern "C" unsigned long long* sub_140a53070(unsigned long long* result /* src: GUESS (medium) */,
                                             void* key /* src: GUESS (medium) */,
                                             void** owner /* src: GUESS (medium) */) {
    int state = 0;
    result[0] = 0;
    *(unsigned int*)result = 0;
    result[1] = 0;
    state = 1;
    (void)state;

    if (!key) {
        return result;
    }

    Struct_140a53070_refOrId* refOrId;  // src: GUESS (medium)
    {
        RefPtr ownedRef;  // src: GUESS (low)
        bool ok = (*(bool (**)(void*, unsigned int, RefObj**))((char*)*owner + 0x50))(owner, 0x2B, &ownedRef.p);  // src: GUESS (low)
        if (ok) {
            uintptr_t tmp = 0;
            if (ownedRef.p) {
                tmp = (uintptr_t)ownedRef.p;
            } else {
                tmp = 1;
            }
            refOrId = (Struct_140a53070_refOrId*)tmp;
        } else {
            uintptr_t tmp = 0;
            *(unsigned int*)&tmp = 1;
            refOrId = (Struct_140a53070_refOrId*)tmp;
        }
    }

    // Small, unaligned or odd values are treated as "no reference".
    if ((unsigned int)(uintptr_t)refOrId < 0x10 || (unsigned int)((uintptr_t)refOrId - 0xB) <= 4 || ((uintptr_t)refOrId & 1) != 0) {
        refOrId = 0;
    }

    RecPtr rec;  // src: GUESS (medium)
    void* handler = (*(void* (**)(void*))((char*)*owner + 0x168))(owner);  // src: GUESS (low)
    void* keyObj = (*(void* (**)(void*, unsigned int, void*))(*(char**)handler + 0x20))(handler, 0x2B, key);  // src: GUESS (low)

    if (!(*(bool (**)(void*, void*, uintptr_t, Rec**,
                      int))((char*)*owner + 0xE0))(owner, keyObj, *(uintptr_t*)&refOrId->name, &rec.p, 1)) {
        if ((*(bool (**)(void*, uintptr_t, Rec**))((char*)*owner + 0xA8))(owner, (uintptr_t)&refOrId->name, &rec.p)) {
            if (!rec.p) {
                return result;
            }

            void** handler2 = (void**)(*(void* (**)(void*))((char*)*owner + 0x168))(owner);  // src: GUESS (low)
            unsigned int slot = 0;  // src: GUESS (low)
            {
                RefPtr innerRef;  // src: GUESS (low)
                RefObj* inner = rec.p->inner;  // src: GUESS (medium)
                if (inner) {
                    _InterlockedIncrement(&inner->rc);
                    innerRef.p = inner;
                }

                if ((*(bool (**)(void*, char*, unsigned int*))((char*)*owner + 0x68))(
                        owner, (char*)((Struct_140a53070_p*)innerRef.p)->name, &slot)) {
                    void* target = (*(void* (**)(void*, unsigned int, void*))((char*)*handler2 + 0x20))(handler2, 0x2B, key);  // src: GUESS (low)
                    if ((*(bool (**)(void*, unsigned int, void*))((char*)*handler2 + 0x8))(handler2, slot, target) ||
                        target == (*(void* (**)(void*))((char*)*handler2 + 0x18))(handler2)) {
                        BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*(char* (**)(void*))((char*)*owner + 0x178))(owner);  // src: GUESS (low)
                        binder->BindObject(&rec.p, target);
                    }
                }
            }
        }
    }

    if (rec.p) {
        {
            Variant value(((uintptr_t)refOrId));  // src: GUESS (medium)
            BSScript_Variable_Assign(result, &value.f0);
        }
        BSScript_Variable_FromObject_90830(result, &rec.p);
    }

    return result;
}
