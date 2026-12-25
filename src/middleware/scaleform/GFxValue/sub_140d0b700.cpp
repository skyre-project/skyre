// name: GASValue::GASValue  // src: SCALEFORM_SDK (called from a matched function 0.728, 4 matched callees agree; declared GASValue::GASValue(GASValue const &))
// sub_140d0b700 -- BSScript::Variable::operator=/copy (dst=p1, src=p2).
//   Copies the tag byte, then dispatches on tag (dense jump table, tag 2..0xc):
//   2 byte, 3 qword, 4 dword, 5/0xb qword+plain-inc refcount, 6 object (fetch via
//   interface vf when inner type==0x17, else refcounted qword), 7 ptr+inc[*p],
//   8/0xc value+sub-field, 9 qword+masked-inc. Returns dst.
// No EH frame in retail -> explicit cleanup, no /EH.
#include "types/GASValue.h"

namespace {
// Struct_140d0b700_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0b700_v {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d0b700_v) == 0x14, "Struct_140d0b700_v layout");
}

namespace {
// Struct_140d0b700_inv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b700_inv {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d0b700_inv) == 0x28, "Struct_140d0b700_inv layout");
}

namespace {
// Struct_140d0b700_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b700_o {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d0b700_o) == 0x28, "Struct_140d0b700_o layout");
}

namespace {
// Struct_140d0b700_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b700_p2 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140d0b700_p2) == 0x18, "Struct_140d0b700_p2 layout");
}

namespace {
// Struct_140d0b700_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b700_inner {
    Struct_140d0b700_v* unk00;          // 00
    long long unk08;                    // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d0b700_inner) == 0x18, "Struct_140d0b700_inner layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(void*, void*, unsigned char);  // 140d17890: assign sub-field
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80: refcount-release tail

namespace {
typedef int (*VfType)(void*);
typedef void* (*VfFetch)(void*, void*);
struct Out {
    Struct_140d0b700_v* a;
    Struct_140d0b700_v* b;
    unsigned char f;
};
}

extern "C" void* sub_140d0b700(GASValue* p1, Struct_140d0b700_p2* p2) {
    *(char*)p1 = p2->unk00;
    switch (p2->unk00) {
    case 2:
        *(char*)(long long*)&p1->unk08 = *(char*)&p2->unk08;
        return p1;
    case 5:
    case 0xb: {
        Struct_140d0b700_v* v = (Struct_140d0b700_v*)p2->unk08;
        *(long long*)&p1->unk08 = (long long)v;
        int* rc = (int*)&v->unk10;
        *rc = *rc + 1;
        return p1;
    }
    case 3:
        *(long long*)&p1->unk08 = p2->unk08;
        return p1;
    case 4:
        *(int*)(long long*)&p1->unk08 = *(int*)&p2->unk08;
        return p1;
    case 6: {
        Struct_140d0b700_o* o = (Struct_140d0b700_o*)p2->unk08;
        if (o == 0) {
            *(long long*)&p1->unk08 = 0;
            return p1;
        }
        int tc = ((VfType)((void**)o->unk20)[0x10 / 8])(&o->unk20);
        if (tc == 0x17) {
            *(char*)p1 = 8;
            Out out;
            Struct_140d0b700_inv* inv = (Struct_140d0b700_inv*)p2->unk08;
            Struct_140d0b700_inner* inner =
                (Struct_140d0b700_inner*)((VfFetch)((void**)inv->unk20)[0x60 / 8])(&inv->unk20, &out);
            ((char*)p1)[0x18] = 0;
            Struct_140d0b700_v* v = inner->unk00;
            *(long long*)&p1->unk08 = (long long)v;
            if (v != 0)
                v->unk10 = (v->unk10 + 1) & 0x8fffffff;
            *(long long*)&p1->unk10 = 0;
            long long sp = inner->unk08;
            if (sp != 0)
                GASFunctionRefBase_SetLocalFrame((long long*)&p1->unk08, (void*)sp, inner->unk10 & 1);
            if (!(out.f & 2) && out.a != 0 && (out.a->unk10 & 0x3ffffff) != 0) {
                out.a->unk10 = out.a->unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(out.a);
            }
            out.a = 0;
            if (out.f & 1)
                return p1;
            if (out.b == 0)
                return p1;
            unsigned c = out.b->unk10;
            if ((c & 0x3ffffff) == 0)
                return p1;
            out.b->unk10 = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(out.b);
            return p1;
        }
        Struct_140d0b700_v* v = (Struct_140d0b700_v*)p2->unk08;
        *(long long*)&p1->unk08 = (long long)v;
        v->unk10 = (v->unk10 + 1) & 0x8fffffff;
        return p1;
    }
    case 7: {
        int* pi = (int*)p2->unk08;
        *(int**)(long long*)&p1->unk08 = pi;
        if (pi != 0) {
            *pi = *pi + 1;
            return p1;
        }
        break;
    }
    case 8:
    case 0xc: {
        ((char*)p1)[0x18] = 0;
        Struct_140d0b700_v* v = (Struct_140d0b700_v*)p2->unk08;
        *(long long*)&p1->unk08 = (long long)v;
        if (v != 0)
            v->unk10 = (v->unk10 + 1) & 0x8fffffff;
        *(long long*)&p1->unk10 = 0;
        if (p2->unk10 != 0) {
            GASFunctionRefBase_SetLocalFrame((long long*)&p1->unk08, (void*)p2->unk10, ((char*)p2)[0x18] & 1);
            return p1;
        }
        break;
    }
    case 9: {
        Struct_140d0b700_v* v = (Struct_140d0b700_v*)p2->unk08;
        *(long long*)&p1->unk08 = (long long)v;
        v->unk10 = (v->unk10 + 1) & 0x8fffffff;
        break;
    }
    }
    return p1;
}
