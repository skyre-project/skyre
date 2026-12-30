// name: GASValue::SetAsObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.642, 3 matched callees agree; declared void GASValue::SetAsObject(GASObject *))
// sub_140d0d6d0 -- BSScript::Variable assign-from-interface-object.
//   var (rcx): Variable { int8 tag @0; payload @8; int8 @0x18 }
//   obj (rdx): object with an embedded interface at obj+0x20 (vtbl @ +0x20).
// If obj!=0 and iface.vf[0x10]() == 0x17 : fetch inner record via iface.vf[0x60](&out),
//   assign var as type 8 (value + sub-field) then release out's two ref slots.
// Otherwise assign var as type 6 holding obj directly.
// No EH frame in retail (no unwind info) -> plain explicit cleanup, no /EH.
#include "types/GASValue.h"
#include "types/GASObject.h"

namespace {
// Struct_140d0d6d0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0d6d0_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d0d6d0_a) == 0x14, "Struct_140d0d6d0_a layout");
}

namespace {
// Struct_140d0d6d0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d6d0_v {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0d6d0_v) == 0x14, "Struct_140d0d6d0_v layout");
}

namespace {
// Struct_140d0d6d0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0d6d0_inner {
    long long function;                    // 00  src: GUESS (medium)
    long long localFrame;                    // 08  src: GUESS (medium)
    unsigned char functionFlags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d0d6d0_inner) == 0x18, "Struct_140d0d6d0_inner layout");
}
extern "C" void GASValue_DropRefs(GASValue*);  // Variable::Clear
extern "C" void GASFunctionRefBase_SetLocalFrame(void*, void*, unsigned char);  // 140d17890: assign sub-field
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80: refcount-release tail

namespace {
typedef int (*VfType)(void*);
typedef void* (*VfFetch)(void*, void*);
struct Out {
    Struct_140d0d6d0_a* a;
    Struct_140d0d6d0_a* b;
    unsigned char f;
};
}

extern "C" void sub_140d0d6d0(GASValue* var, GASObject* obj) {
    int tc;
    if (obj == 0 ||
        (tc = ((VfType)((void**)obj->objectInterfaceVtable)[0x10 / 8])(&obj->objectInterfaceVtable), tc != 0x17)) {
        if ((char)var->T != 6 || (char*)var->payload != (char*)obj) {
            GASValue_DropRefs(var);
            var->T = 6;
            var->payload = obj;
            if (obj != 0)
                (obj->RefCount) = ((int)(obj->RefCount) + 1) & 0x8fffffff;
        }
        return;
    }

    Out out;
    Struct_140d0d6d0_inner* inner =
        (Struct_140d0d6d0_inner*)((VfFetch)((void**)obj->objectInterfaceVtable)[0x60 / 8])(&obj->objectInterfaceVtable, &out);

    if ((char)var->T != 8 || (long long)var->payload != inner->function) {
        GASValue_DropRefs(var);
        var->T = 8;
        var->weakFlags = 0;
        Struct_140d0d6d0_v* v = (Struct_140d0d6d0_v*)inner->function;
        var->payload = v;
        if (v != 0)
            v->refCount = ((int)v->refCount + 1) & 0x8fffffff;
        var->localFrame = 0;
        long long p = inner->localFrame;
        if (p != 0)
            GASFunctionRefBase_SetLocalFrame(&var->payload, (void*)p, inner->functionFlags & 1);
    }

    if (!(out.f & 2) && out.a != 0 && (out.a->unk10 & 0x3ffffff) != 0) {
        out.a->unk10 = out.a->unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal(out.a);
    }
    out.a = 0;
    if (out.f & 1)
        return;
    if (out.b == 0)
        return;
    unsigned c = out.b->unk10;
    if ((c & 0x3ffffff) == 0)
        return;
    out.b->unk10 = c - 1;
    GRefCountBaseGC_323_ReleaseInternal(out.b);
}
