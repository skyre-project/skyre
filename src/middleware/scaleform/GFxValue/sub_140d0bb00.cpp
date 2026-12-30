// name: GASValue::GASValue  // src: SCALEFORM_SDK (called from a matched function 0.988, 3 matched callees agree; declared GASValue::GASValue(GASObject *))
// sub_140d0bb00 -- build a variant from a script object: if `o` is null or not of kind 0x17 store
// it as tag 6 (object ref, taking a ref); otherwise tag 8: fetch its payload pair through vslot 12,
// take a ref on the first, hand the second to the builder (sub_140d17890), then release the temporary
// pair (honouring the "borrowed" flag bits).
#include "types/GASObject.h"
#include "types/GFxTaggedValueSlot.h"
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140d0bb00_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0bb00_out {
    unsigned char _pad_0[0x10];
    void* localFrame;                        // 10  src: GUESS (medium)
    unsigned char flags;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140d0bb00_out) == 0x20, "Struct_140d0bb00_out layout");
}

namespace {
// Struct_140d0bb00_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0bb00_a {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0bb00_a) == 0x14, "Struct_140d0bb00_a layout");
}

namespace {
// Struct_140d0bb00_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0bb00_x {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0bb00_x) == 0x18, "Struct_140d0bb00_x layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(void*, void*, bool);  // 140d17890
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80

namespace {
struct RefPair {
    char* a;
    Struct_140d0bb00_a* b;
    unsigned char fl;
};
}
extern "C" GFxTaggedValueSlot* sub_140d0bb00(GFxTaggedValueSlot* out, GASObject* o) {
    RefPair r;
    if (o == 0 || ((int (*)(void*))((void**)o->objectInterfaceVtable)[2])(&o->objectInterfaceVtable) != 0x17) {
        out->valueType = 6;
        out->valueData = o;
        if (o) o->RefCount = ((int)(*(int32_t*)&o->RefCount) + 1U) & 0x8fffffff;
        return out;
    }
    out->valueType = 8;
    RefPair* p = ((RefPair * (*)(void*, void*))((void**)o->objectInterfaceVtable)[0x60 / 8])(&o->objectInterfaceVtable, &r);
    (((Struct_140d0bb00_out*)out)->flags) = 0;
    Struct_140d0bb00_x* x = (Struct_140d0bb00_x*)p->a;
    out->valueData = x;
    if (x) x->refCount = (x->refCount + 1U) & 0x8fffffff;
    (((Struct_140d0bb00_out*)out)->localFrame) = 0;
    if (p->b) GASFunctionRefBase_SetLocalFrame(&out->valueData, p->b, p->fl & 1);
    if (!(r.fl & 2) && r.a && (((Struct_140d0bb00_a*)r.a)->refCount & 0x3ffffff)) {
        ((Struct_140d0bb00_a*)r.a)->refCount -= 1;
        GRefCountBaseGC_323_ReleaseInternal(r.a);
    }
    r.a = 0;
    if (!(r.fl & 1) && r.b && (r.b->refCount & 0x3ffffff)) {
        r.b->refCount -= 1;
        GRefCountBaseGC_323_ReleaseInternal(r.b);
    }
    return out;
}
