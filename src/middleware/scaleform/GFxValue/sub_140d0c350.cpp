// name: GASValue::Add  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.678, 13 matched callees agree; declared void GASValue::Add(GASEnvironment *,GASValue const &))
// sub_140d0c350: AS2 '+' (Add) on tagged Values. Both operands are reduced to primitives; if either is a
// string (tag 5) the result is the string concatenation, otherwise the numeric sum (tag 3). a1 is the result
// slot, a2 the environment (tag/context at +0xF0/+0xF8), a3 the left/other operand (a1 is the first operand).
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0c350_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0c350_ctx {
    unsigned char _pad_0[0x10];
    void* emptyString;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x190];
    void* undefinedString;  // 1A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0c350_ctx) == 0x1B0, "Struct_140d0c350_ctx layout");
}

namespace {
// Struct_140d0c350_joined: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0c350_joined {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0c350_joined) == 0x14, "Struct_140d0c350_joined layout");
}

namespace {
// Struct_140d0c350_env: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0c350_env {
    unsigned char _pad_0[0xF0];
    void* unkF0;                        // F0
    unsigned char unkF8;                // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140d0c350_env) == 0x100, "Struct_140d0c350_env layout");
}
extern "C" void* GASValue_ToPrimitive(void* val, void* tmp, GASEnvironment* env, int flag);  // 140d0e690
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_DropRefs(void* val);  // 140d0cd70
extern "C" double GASValue_ToNumber(void* val, GASEnvironment* env);  // 140d0e090
extern "C" void GASValue_ToStringImpl(void* val, void** outStr, void* env, int len, char flag);  // 140d0ead0
extern "C" void GASString_plus_08f30(void** a, long long* out, void** b);  // 140d08f30
extern "C" void GASStringNode_ReleaseNode(void* strNode);  // 140d0a7e0

namespace {
struct Value {
    unsigned char type;
    unsigned char pad[7];
    union {
        double num;
        void* ptr;
        long long bits;
    };
};

static inline void dropRefs(Value* v) {
    if (v->type >= 5) GASValue_DropRefs(v);
}
}

extern "C" void sub_140d0c350(Value* self /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (low) */, Value* rightOperand /* src: GUESS (high) */) {
    GASEnvironment* env = (GASEnvironment*)environment;
    Value l, r;
    union {
        Value tmp;
        char tmp_room[0x20];
    };  // stackobj: retail rsp0-0x48 next 0x40 room 0x40; sub_140d0e690 touches 0x19 through it
    l.type = 0;
    r.type = 0;
    GASValue_assign(&l, GASValue_ToPrimitive(self, &tmp, env, 0));
    if (tmp.type >= 5) GASValue_DropRefs(&tmp);
    GASValue_assign(&r, GASValue_ToPrimitive(rightOperand, &tmp, env, 0));
    if (tmp.type >= 5) GASValue_DropRefs(&tmp);
    if (l.type == 5 || r.type == 5) {
        unsigned char kind = env->StringContext_SWFVersion;
        int* node;
        if (!l.type || l.type == 0xA) {
            Struct_140d0c350_ctx* ctx = (Struct_140d0c350_ctx*)(void*)(*(int64_t*)&env->StringContext_pContext);
            if ((unsigned char)(kind - 1) > 5)
                node = *(int**)&ctx->undefinedString;
            else
                node = *(int**)&ctx->emptyString;
            ++node[4];
        } else {
            GASValue_ToStringImpl(&l, (void**)&node, env, -1, 0);
        }
        GASValue_DropRefs(&l);
        l.type = 5;
        l.ptr = node;
        int rc = node[4];
        node[4] = rc;
        if (!rc) GASStringNode_ReleaseNode(node);

        int* rnode;
        if (!r.type || r.type == 0xA) {
            Struct_140d0c350_ctx* ctx = (Struct_140d0c350_ctx*)(void*)(*(int64_t*)&env->StringContext_pContext);
            if (kind && kind <= 6)
                rnode = *(int**)&ctx->emptyString;
            else
                rnode = *(int**)&ctx->undefinedString;
            ++rnode[4];
        } else {
            GASValue_ToStringImpl(&r, (void**)&rnode, env, -1, 0);
        }
        void* lstr;
        Struct_140d0c350_joined* joined;
        GASValue_ToStringImpl(&l, &lstr, env, -1, 0);
        GASString_plus_08f30(&lstr, (long long*)&joined, (void**)&rnode);
        int* lp = (int*)lstr;
        if (--lp[4] == 0) GASStringNode_ReleaseNode(lp);
        GASValue_DropRefs(&l);
        l.type = 5;
        l.bits = (long long)joined;
        ++joined->refCount;
        int* jp = (int*)joined;
        if (--jp[4] == 0) GASStringNode_ReleaseNode(jp);
        if (--rnode[4] == 0) GASStringNode_ReleaseNode(rnode);

        int* out;
        GASValue_ToStringImpl(&l, (void**)&out, env, -1, 0);
        dropRefs(self);
        self->type = 5;
        self->ptr = out;
        int rc2 = out[4];
        out[4] = rc2;
        if (!rc2) GASStringNode_ReleaseNode(out);
    } else {
        double d = GASValue_ToNumber(&r, env);
        d = d + GASValue_ToNumber(&l, env);
        dropRefs(self);
        self->num = d;
        self->type = 3;
    }
    dropRefs(&r);
    dropRefs(&l);
}
