// name: CreateInterfaceForOwner  // src: GUESS (confidence: low) (factory creates a refcounted object, probes it with the owner's sub-object, returns it on success)
// Creates and initializes a ref-counted object via factory global DAT_14369ae18.
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e1a60_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e1a60_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e1a60_vtbl) == 0x10, "Struct_1415e1a60_vtbl layout");
}

namespace {
// Struct_1415e1a60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e1a60_owner {
    unsigned char _pad_0[0x8];
    unsigned long long image;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e1a60_owner) == 0x10, "Struct_1415e1a60_owner layout");
}

extern "C" void* DAT_14369ae18;

namespace {
struct RefObj {
    Struct_1415e1a60_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}

extern "C" RefObj* sub_1415e1a60(Struct_1415e1a60_owner* owner /* src: GUESS (low) */) {
    uint64_t inner = owner->image;  // src: GUESS (low)
    uint64_t subobj = inner ? (inner + 0x10) : 0;  // src: GUESS (low)

    void* factory = g_pGRenderer;  // src: GUESS (medium)
    RefObj* obj = (*(RefObj * (**)(void*))(*(uint64_t*)factory + 0x10))(factory);
    SmartPtr sp{obj};

    // Vtable slot 1 is queried with subobj; the ref is held across the call.
    if (obj && (*(bool (**)(RefObj*, uint64_t, uint32_t))(obj->vtbl)->unk08)(obj, subobj, 1)) {
        _InterlockedExchangeAdd(&obj->refCount, 1);
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((PolymorphicObject*)sp.p)->DeletingDtor(1);
        }
        RefObj* ret = sp.p;  // src: GUESS (medium)
        sp.p = nullptr;
        return ret;
    }
    return nullptr;
}
