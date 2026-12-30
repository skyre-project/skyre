// name: GASObject::SetConstMemberRaw  // src: GUESS (confidence: medium) (makes a value from the argument and stores it as a member with flags through SetMemberRaw's slot; InitFunctionMembers-like functions call it)
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d13210_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13210_base {
    unsigned char _pad_0[0x288];
    unsigned char constructorName[0x8];  // 288  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d13210_base) == 0x290, "Struct_140d13210_base layout");
}

namespace {
// Struct_140d13210_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13210_p2 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13210_p2) == 0x28, "Struct_140d13210_p2 layout");
}

namespace {
// Struct_140d13210_qbase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13210_qbase {
    unsigned char _pad_0[0x278];
    unsigned char prototypeName[0x8];  // 278  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13210_qbase) == 0x280, "Struct_140d13210_qbase layout");
}

namespace {
// Struct_140d13210_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13210_q {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d13210_q) == 0x28, "Struct_140d13210_q layout");
}

namespace {
// Struct_140d13210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13210_self {
    unsigned char _pad_0[0x8];
    char* constructorFunction;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13210_self) == 0x10, "Struct_140d13210_self layout");
}
// sub_140d13210 -- two-step "store variant through a scripting interface" helper.
//   tmp = Var(p4) [sub_140d0baa0]; v = sub_140d0df40(&tmp, &out, 0); sub_140d16820(this+8, v);
//   release the two ref slots of `out` (guarded by flag bits 2 / 1: dec 26-bit count, call sub_140cf6c80),
//   re-tag out as type 0xa and call  p2->iface(+0x20)->vf[0x50]( &p2->iface, p3, *p3+0x288, &out, &mode=3 );
//   destroy out / tmp (sub_140d0be30); then  q = this->+8;  tmp = sub_140d0bb00(.., p2);
//   q->iface(+0x20)->vf[0x50]( &q->iface, p3, *p3+0x278, tmp, &mode=3 ); destroy tmp.
// No EH frame in retail (no unwind info), so plain explicit cleanup.
extern "C" void GASValue_ctor_0baa0(void*, void*);  // 140d0baa0
extern "C" void* GASValue_ToFunction(void*, void*, unsigned);  // 140d0df40
extern "C" void GASFunctionRefBase_Assign(void*, void*);  // 140d16820
extern "C" void GASValue_dtor(void*);  // 140d0be30
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(void*, void*);  // 140d0bb00
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80

namespace {
struct Rc {
    char pad[0x10];
    unsigned cnt;
};
struct Out {
    unsigned long long a;  // +0   (low byte reused as the type tag)
    Rc* b;  // +8
    unsigned char flags;                // +0x10
    unsigned long long pad;             // +0x18
};
struct Iface {
    void** vtbl;
};
typedef void (*Fn)(void*, void*, void*, void*, void*);
}

extern "C" void sub_140d13210(Struct_140d13210_self* self, Struct_140d13210_p2* owner /* src: GUESS (low) */, long long** strings /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    char tmp[0x20];
    Out out;
    GASValue_ctor_0baa0(tmp, src);
    GASFunctionRefBase_Assign(&self->constructorFunction, GASValue_ToFunction(tmp, &out, 0));
    if (!(out.flags & 2) && out.a) {
        Rc* r = (Rc*)out.a;
        if (r->cnt & 0x3ffffff) {
            r->cnt = r->cnt - 1;
            GRefCountBaseGC_323_ReleaseInternal(r);
        }
    }
    out.a = 0;
    if (!(out.flags & 1) && out.b) {
        Rc* r = out.b;
        unsigned c = r->cnt;
        if (c & 0x3ffffff) {
            r->cnt = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(r);
        }
    }
    unsigned char mode = 3;
    char* ip2 = (char*)&owner->objectInterface;
    Struct_140d13210_base* base = (Struct_140d13210_base*)*strings;
    *(unsigned char*)&out.a = 0xa;
    ((Fn)(*(void***)ip2)[0x50 / 8])(ip2, strings, &base->constructorName, &out, &mode);
    GASValue_dtor(&out);
    GASValue_dtor(tmp);
    Struct_140d13210_q* q = (Struct_140d13210_q*)self->constructorFunction;
    Struct_140d13210_qbase* qbase = (Struct_140d13210_qbase*)*strings;
    mode = 3;
    void* qi = q->unk20;
    GFxTaggedValueSlot* t = GASValue_ctor_0bb00(tmp, owner);
    ((Fn)((void**)qi)[0x50 / 8])(&q->unk20, strings, &qbase->prototypeName, t, &mode);
    GASValue_dtor(tmp);
}
