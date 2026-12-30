// name: GASValue::ToStringImpl  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.476, 6 matched callees agree; declared GASString GASValue::ToStringImpl(GASEnvironment *,int,bool)const)
// sub_140d0ead0 -- Value -> interned string/object converter (script debug/serialize helper).
// Writes into *out a ref-counted object describing `v` (type byte at v[0]):
//   0/10 -> shared "none" object, 1 -> shared object #1, 2 -> true/false shared objects,
//   3 -> number formatted via sub_140d0b270(double, buf, 0x40, radix), 4 -> unsigned via sub_140d0af60,
//   5 -> the ref stored at v+8, 8/0xb -> shared object #3, 9 -> "[property]", 12 -> "[resolveHandler]",
//   6/7 -> resolve the handle (sub_140d0e5f0); if a metadata-capable resolver (vtbl+0x58) answers,
//          recurse into the produced sub-value (bounded by a depth counter at ctx+0x184, max 0xff),
//          else fall back to the object's own description / shared fallbacks.
//   anything else -> shared default object.
// *out is always overwritten with a counted reference (old one released).
#include "types/GASValue.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0ead0_pool: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140d0ead0_pool {
    unsigned char _pad_0[0x10];
    long long emptyString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x170];
    long long unknownString;  // 188  src: GUESS (low)
    unsigned char _pad_190[0x18];
    long long undefinedString;                   // 1A8  src: GUESS (low)
    long long nullString;                   // 1B0  src: GUESS (low)
    unsigned char _pad_1B8[0xF0];
    long long functionString;                   // 2A8  src: GUESS (low)
    long long recursionString;                   // 2B0  src: GUESS (low)
    long long objectString;                   // 2B8  src: GUESS (low)
    unsigned char _pad_2C0[0x238];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140d0ead0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0ead0_unk08 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_unk08) == 0x28, "Struct_140d0ead0_unk08 layout");
}

namespace {
// Struct_140d0ead0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0ead0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_o) == 0x14, "Struct_140d0ead0_o layout");
}

namespace {
// Struct_140d0ead0_meta: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0ead0_meta {
    unsigned char _pad_0[0x8];
    void* function;                        // 08  src: GUESS (medium)
    long long localFrame;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_meta) == 0x18, "Struct_140d0ead0_meta layout");
}

namespace {
// Struct_140d0ead0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0ead0_b {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_b) == 0x14, "Struct_140d0ead0_b layout");
}

namespace {
// Struct_140d0ead0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ead0_first {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_first) == 0x14, "Struct_140d0ead0_first layout");
}

namespace {
// Struct_140d0ead0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ead0_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_obj) == 0x14, "Struct_140d0ead0_obj layout");
}

namespace {
// Struct_140d0ead0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ead0_ctx {
    unsigned char _pad_0[0xF0];
    unsigned char globalContext[0x94];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short recursionDepth;              // 184  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_ctx) == 0x186, "Struct_140d0ead0_ctx layout");
}

namespace {
// Struct_140d0ead0_r2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ead0_r2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_r2) == 0x14, "Struct_140d0ead0_r2 layout");
}

namespace {
// Struct_140d0ead0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ead0_s {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ead0_s) == 0x14, "Struct_140d0ead0_s layout");
}

extern "C" void GASFnCall_dtor(void*);  // 140cf3380
extern "C" void GASValue_ResolveFunctionName(void*, void*, long long);  // 140d0d4c0
extern "C" long long GASStringManager_CreateStringNode_09c80(void*, void*);  // 140d09c80
extern "C" long long GASNumberUtil_IntToString_0af60(unsigned, char*, unsigned long long);  // 140d0af60
extern "C" long long GASNumberUtil_ToString(double, char*, unsigned long long, int);  // 140d0b270
extern "C" long long GASValue_ToObjectInterface(char*, long long);  // 140d0e5f0
extern "C" void GASFunctionRefBase_SetLocalFrame(void*, void*, unsigned char);  // 140d17890
extern "C" long long GASStringManager_CreateConstStringNode(void*, const char*, long long, int);  // 140d09b20
extern "C" long long* GASValue_GetCharacterNamePath(char*, long long);  // 140d0cf70
extern "C" void GASStringNode_ReleaseNode(void*);  // 140d0a7e0
extern "C" void GASValue_DropRefs(void*);  // 140d0cd70
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" char vtbl_141a23588[];
extern "C" long long* sub_140d0ead0(GASValue* v, GASEnvironment* out, Struct_140d0ead0_ctx* ctx, int base, char noMeta);
extern "C" long long* sub_140d0ead0(GASValue* v, GASEnvironment* out, Struct_140d0ead0_ctx* ctx, int base, char noMeta) {
    long long* pool = (long long*)&ctx->globalContext;
    Struct_140d0ead0_first* first = (Struct_140d0ead0_first*)((Struct_140d0ead0_pool*)(*pool))->emptyString;
    out->__vftable = first;
    first->refCount += 1;
    Struct_140d0ead0_obj* obj;
    Struct_140d0ead0_s* s;
    const char* lit;
    long long litLen;
    char buf[0x40];
    switch (v->T) {
    case 5:
        obj = (Struct_140d0ead0_obj*)(long long)v->payload;
        break;
    case 3:
        if (base < 0)
            base = 10;
        else
            base = -base;
        s = (Struct_140d0ead0_s*)GASNumberUtil_ToString(*(double*)&v->payload, buf, 0x40, base);
        goto intern;
    case 4:
        s = (Struct_140d0ead0_s*)GASNumberUtil_IntToString_0af60(*(unsigned int*)(long long*)&v->payload, buf, 0x40);
    intern:
        s = (Struct_140d0ead0_s*)GASStringManager_CreateStringNode_09c80(((Struct_140d0ead0_pool*)(*pool))->stringManager, s);
    gotstr:
        s->refCount += 2;
        {
            unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
            *rc -= 1;
            if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
            out->__vftable = s;
            rc = (unsigned*)&s->refCount;
            *rc -= 1;
            if (*rc != 0) return (long long*)out;
            GASStringNode_ReleaseNode(s);
            return (long long*)out;
        }
    case 0:
    case 10:
        obj = (Struct_140d0ead0_obj*)((Struct_140d0ead0_pool*)(*pool))->undefinedString;
        break;
    case 1:
        obj = (Struct_140d0ead0_obj*)((Struct_140d0ead0_pool*)(*pool))->nullString;
        break;
    case 2: {
        long long off = 0x1c0;
        if (*(char*)(long long*)&v->payload != 0) off = 0x1b8;
        obj = (Struct_140d0ead0_obj*)*(long long*)(off + *pool);
        break;
    }
    case 6:
    case 7: {
        unsigned char meta[0x20];
        meta[0] = 0;
        long long* h = (long long*)GASValue_ToObjectInterface((char*)v, (long long)ctx);
        typedef char (*Meta)(void*, void*, void*, void*);
        if (noMeta != 0 || h == 0 || ((Meta)(*(void***)h)[11])(h, pool, (void*)(*pool + 0x2c0), meta) == 0) {
            long long x;
            if ((char)v->T == 6 && (long long)v->payload != 0 &&
                (x = ((long long (*)(void*, long long))((void**)((Struct_140d0ead0_unk08*)(long long)v->payload)->objectInterface)[1])((void*)((long long)v->payload + 0x20), (long long)ctx)) != 0) {
                s = (Struct_140d0ead0_s*)GASStringManager_CreateStringNode_09c80(((Struct_140d0ead0_pool*)(*pool))->stringManager, (void*)x);
                s->refCount += 2;
                unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
                out->__vftable = s;
                rc = (unsigned*)&s->refCount;
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(s);
            } else {
                Struct_140d0ead0_o* o;
                if ((char)v->T == 7 && (long long)v->payload != 0) {
                    long long* pp = GASValue_GetCharacterNamePath((char*)v, (long long)ctx);
                    o = (Struct_140d0ead0_o*)*pp;
                } else {
                    o = (Struct_140d0ead0_o*)((Struct_140d0ead0_pool*)(*pool))->objectString;
                }
                o->refCount += 1;
                unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
                out->__vftable = o;
            }
        } else {
            unsigned short d = ctx->recursionDepth;
            ctx->recursionDepth = d + 1;
            if (d < 0xff) {
                unsigned char sub[0x20];
                sub[0] = 0;
                struct Tmp {
                    long long* a;
                    long long b;
                    unsigned char fl;
                } tmp;
                if (meta[0] == 8) {
                    tmp.fl = 0;
                    tmp.a = (long long*)((Struct_140d0ead0_meta*)meta)->function;
                    if (tmp.a) {
                        *(int*)(tmp.a + 2) += 1;
                        *(unsigned*)(tmp.a + 2) &= 0x8fffffffu;
                    }
                    tmp.b = 0;
                    if (((Struct_140d0ead0_meta*)meta)->localFrame != 0)
                        GASFunctionRefBase_SetLocalFrame(&tmp.a, (void*)((Struct_140d0ead0_meta*)meta)->localFrame, meta[0x18] & 1);
                    goto have_tmp;
                } else if (meta[0] == 0xb) {
                    GASValue_ResolveFunctionName(meta, &tmp, (long long)ctx);
                have_tmp:
                    if (tmp.a != 0) {
                        struct Lam {
                            void* vtbl;
                            void* sub;
                            long long* h;
                            long long a, b;
                            char c;
                            long long ctx;
                            long long z;
                        } lam;
                        lam.vtbl = vtbl_141a23588;
                        lam.sub = sub;
                        lam.h = h;
                        lam.a = 0;
                        lam.b = 0;
                        lam.c = 0;
                        lam.ctx = (long long)ctx;
                        lam.z = 0;
                        ((void (*)(void*, void*, long long, int))(*(void***)tmp.a)[10])(tmp.a, &lam, tmp.b, 0);
                        GASFnCall_dtor(&lam);
                    }
                } else {
                    tmp.fl = 0;
                    tmp.a = 0;
                    tmp.b = 0;
                }
                Struct_140d0ead0_r2* r2;
                sub_140d0ead0((GASValue*)sub, (GASEnvironment*)(&r2), ctx, -1, 0);
                r2->refCount += 1;
                unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
                rc = (unsigned*)&r2->refCount;
                out->__vftable = r2;
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(r2);
                if ((tmp.fl & 2) == 0 && tmp.a != 0 && (*(unsigned*)(tmp.a + 2) & 0x3ffffffu) != 0) {
                    *(unsigned*)(tmp.a + 2) -= 1;
                    GRefCountBaseGC_323_ReleaseInternal(tmp.a);
                }
                tmp.a = 0;
                if ((tmp.fl & 1) == 0 && tmp.b != 0 && (((Struct_140d0ead0_b*)tmp.b)->refCount & 0x3ffffffu) != 0) {
                    ((Struct_140d0ead0_b*)tmp.b)->refCount -= 1;
                    GRefCountBaseGC_323_ReleaseInternal((void*)tmp.b);
                }
                if (sub[0] >= 5) {
                    GASValue_DropRefs(sub);
                    *(short*)&ctx->recursionDepth -= 1;
                    goto done;
                }
            } else {
                Struct_140d0ead0_o* o = (Struct_140d0ead0_o*)((Struct_140d0ead0_pool*)(*pool))->recursionString;
                o->refCount += 1;
                unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
                *rc -= 1;
                if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
                out->__vftable = o;
            }
            *(short*)&ctx->recursionDepth -= 1;
        }
    done:
        if (meta[0] >= 5) GASValue_DropRefs(meta);
        return (long long*)out;
    }
    case 8:
    case 11:
        obj = (Struct_140d0ead0_obj*)((Struct_140d0ead0_pool*)(*pool))->functionString;
        break;
    case 9:
        litLen = 10;
        lit = "[property]";
        goto literal;
    case 12:
        litLen = 0x10;
        lit = "[resolveHandler]";
    literal:
        s = (Struct_140d0ead0_s*)GASStringManager_CreateConstStringNode(((Struct_140d0ead0_pool*)(*pool))->stringManager, lit, litLen, 0);
        goto gotstr;
    default:
        obj = (Struct_140d0ead0_obj*)((Struct_140d0ead0_pool*)(*pool))->unknownString;
        break;
    }
    obj->refCount += 1;
    {
        unsigned* rc = (unsigned*)((long long)out->__vftable + 0x10);
        *rc -= 1;
        if (*rc == 0) GASStringNode_ReleaseNode(out->__vftable);
        out->__vftable = obj;
    }
    return (long long*)out;
}
