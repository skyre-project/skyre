// name: GASEnvironment::OperatorNew  // src: SCALEFORM_SDK (called from a matched function 0.817, 3 matched callees agree; declared GASObject * GASEnvironment::OperatorNew(GASObject *,GASString const &,int,int))
// sub_140d2c5e0 -- resolve a variant through the provider at +0x20 (vslot 4); for types 8/11 convert
// it, call the consumer, then release the two counted refs held by the converted pair (honouring the
// per-ref "borrowed" flag bits) and destroy the variant.
#include "types/GASString.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140d2c5e0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2c5e0_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d2c5e0_a) == 0x14, "Struct_140d2c5e0_a layout");
}
extern "C" void* GASValue_ToFunction(void*, void*, void*);  // 140d0df40
extern "C" void* GASEnvironment_OperatorNew_2bff0(void*, void*, unsigned, unsigned);  // 140d2bff0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" void GASValue_dtor(void*);  // 140d0be30

namespace {
struct RefPair {
    Struct_140d2c5e0_a* a;
    Struct_140d2c5e0_a* b;
    unsigned char fl;
};
struct Variant {
    unsigned char tag;
    char pad[39];
};
}
extern "C" GASObject* sub_140d2c5e0(GASEnvironment* ctx, GASObject* prov, GASString* key, unsigned argumentCount /* src: GUESS (medium) */, unsigned firstArgument /* src: GUESS (medium) */) {
    RefPair r;
    Variant v;
    void* res;
    v.tag = 0;
    char ok = ((char (*)(void*, void*, void*, void*))((void**)prov->objectInterfaceVtable)[4])(&prov->objectInterfaceVtable, ctx, key, &v);
    if (ok && (v.tag == 8 || v.tag == 0xb)) {
        void* x = GASValue_ToFunction(&v, &r, ctx);
        res = GASEnvironment_OperatorNew_2bff0(ctx, x, argumentCount, firstArgument);
        if (!(r.fl & 2) && r.a && (r.a->unk10 & 0x3ffffff)) {
            r.a->unk10 -= 1;
            GRefCountBaseGC_323_ReleaseInternal(r.a);
        }
        r.a = 0;
        if (!(r.fl & 1) && r.b && (r.b->unk10 & 0x3ffffff)) {
            r.b->unk10 -= 1;
            GRefCountBaseGC_323_ReleaseInternal(r.b);
        }
    } else {
        res = 0;
    }
    GASValue_dtor(&v);
    return (GASObject*)res;
}
