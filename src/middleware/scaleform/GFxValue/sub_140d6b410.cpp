// name: GASArraySortFunctor::Compare  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.467, 7 matched callees agree; declared int GASArraySortFunctor::Compare(GASValue const *,GASValue const *)const)
// sub_140d6b410: Scaleform GASArraySortFunctor::Compare
#include "types/GASValue.h"
#include "types/GASArraySortFunctor.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d6b410_env: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6b410_env {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140d6b410_env) == 0x28, "Struct_140d6b410_env layout");
}

namespace {
// Struct_140d6b410_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6b410_p1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d6b410_p1) == 0x14, "Struct_140d6b410_p1 layout");
}

namespace {
// Struct_140d6b410_env2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6b410_env2 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d6b410_env2) == 0x40, "Struct_140d6b410_env2 layout");
}

struct Obj {
    char* str;
    void* p1;
    int refCount;
};

struct Val {
    unsigned char type;
    char pad[31];
};

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" double G_strtod(char* String, char** EndPtr);  // 140cfc330
extern "C" int GString_CompareNoCase(const char* s1, const char* s2);  // 140cfe2f0
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" int GASString_LocaleCompare_CaseCheck(char*** a1, char* putf8str, unsigned long long a3, char caseSensitive);  // 140d0a4e0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

extern "C" void* vtbl_141a23578[];
extern "C" void* vtbl_141a23588[];

namespace {

struct FnCall {
    void** vftable;
    Val* result;
    long long thisPtr;
    char* fn1;
    char* fn2;
    unsigned char flags;
    long long env;
    int nargs;
    int firstArgIdx;
};

}  // namespace

extern "C" int sub_140d6b410(GASArraySortFunctor* a1, GASValue* a2, GASValue* a3) {
    Val dummy;
    Val resVal;

    char* v3 = a2 ? (char*)a2 : (char*)&dummy;
    dummy.type = 0;
    char* v4 = a3 ? (char*)a3 : (char*)&dummy;
    int result = 0;

    if (a1->Func_Function) {
        Struct_140d6b410_env* env = (Struct_140d6b410_env*)a1->Env;
        resVal.type = 0;

        env->unk10 += 0x20;
        unsigned long long sp1 = env->unk10;
        if (sp1 >= env->unk20) {
            GASPagedStack_GASValue_32_PushPage((long long*)&env->unk10);
            sp1 = env->unk10;
        }
        GASValue_ctor_0b700((char*)sp1, v4);

        Struct_140d6b410_env2* env2 = (Struct_140d6b410_env2*)a1->Env;
        *(unsigned long long*)&env2->unk10 += 0x20;
        unsigned long long sp2 = (unsigned long long)env2->unk10;
        if (sp2 >= env2->unk20) {
            GASPagedStack_GASValue_32_PushPage((long long*)&env2->unk10);
            sp2 = (unsigned long long)env2->unk10;
        }
        GASValue_ctor_0b700((char*)sp2, v3);

        Struct_140d6b410_env2* env3 = (Struct_140d6b410_env2*)a1->Env;
        int count = 2;
        int firstArg = (int)(((long long)env3->unk10 - env3->unk18) >> 5) + (env3->unk38 << 5) - 0x20;

        FnCall fn;
        fn.result = &resVal;
        long long thisP = a1->This;
        long long funcObj = (long long)a1->Func_Function;
        fn.env = (long long)env3;
        long long localThis = (long long)a1->Func_LocalFrame;
        fn.firstArgIdx = firstArg;
        fn.vftable = vtbl_141a23588;
        fn.thisPtr = thisP;
        fn.flags = 0;
        fn.fn1 = 0;
        fn.fn2 = 0;
        fn.nargs = 2;

        (*(void(__fastcall**)(long long, FnCall*, long long, long long))(*(long long*)funcObj + 0x50))(
            funcObj, &fn, localThis, 0);

        Struct_140d6b410_env2* env4 = (Struct_140d6b410_env2*)a1->Env;
        do {
            GASValue_dtor((char*)env4->unk10);
            *(unsigned long long*)&env4->unk10 -= 0x20;
            if ((unsigned long long)env4->unk10 < (unsigned long long)env4->unk18)
                GASPagedStack_GASValue_32_PopPage((long long*)&env4->unk10);
            --count;
        } while (count);

        if (fn.result) {
            double d = GASValue_ToNumber(fn.result, (char*)a1->Env);
            int flags = a1->Flags;
            fn.vftable = vtbl_141a23588;
            int cmp = d;
            if (flags & 2)
                cmp = -cmp;

            unsigned char f = fn.flags;
            if ((f & 2) == 0) {
                Struct_140d6b410_p1* p1 = (Struct_140d6b410_p1*)fn.fn1;
                if (p1) {
                    int rc = p1->unk10;
                    if (rc & 0x3FFFFFF) {
                        p1->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p1);
                        f = fn.flags;
                    }
                }
            }
            fn.fn1 = 0;
            if ((f & 1) == 0) {
                Struct_140d6b410_p1* p2 = (Struct_140d6b410_p1*)fn.fn2;
                if (p2) {
                    int rc = p2->unk10;
                    if (rc & 0x3FFFFFF) {
                        p2->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p2);
                    }
                }
            }
            fn.fn2 = 0;
            fn.vftable = vtbl_141a23578;
            GASValue_dtor((char*)&resVal);
            result = cmp;
        } else {
            unsigned char f = fn.flags;
            fn.vftable = vtbl_141a23588;
            if ((f & 2) == 0) {
                Struct_140d6b410_p1* p1 = (Struct_140d6b410_p1*)fn.fn1;
                if (p1) {
                    int rc = p1->unk10;
                    if (rc & 0x3FFFFFF) {
                        p1->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p1);
                        f = fn.flags;
                    }
                }
            }
            fn.fn1 = 0;
            if ((f & 1) == 0) {
                Struct_140d6b410_p1* p2 = (Struct_140d6b410_p1*)fn.fn2;
                if (p2) {
                    int rc = p2->unk10;
                    if (rc & 0x3FFFFFF) {
                        p2->unk10 = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)p2);
                    }
                }
            }
            fn.fn2 = 0;
            fn.vftable = vtbl_141a23578;
            GASValue_dtor((char*)&resVal);
        }
        GASValue_dtor((char*)&dummy);
        return result;
    }

    double numA = 0.0;
    double numB = 0.0;
    Obj* strObj1 = 0;
    char* endPtr = 0;

    if ((((long long*)a1)[1] & 0x10) != 0) {
        const long long numMask = 0x3FF680000000000LL;
        long long env = a1->Env;
        bool okA;
        if ((unsigned char)(*v3 - 3) <= 1u) {
            numA = GASValue_ToNumber((Val*)v3, (char*)env);
            okA = true;
        } else {
            GASValue_ToStringImpl(v3, (long long*)&strObj1, env, -1, 0);
            Obj* o1 = strObj1;
            char* s1 = o1->str;
            if (s1 && (unsigned char)*s1 <= 0x39u && _bittest64(&numMask, *s1)) {
                numA = G_strtod(s1, &endPtr);
                if (!endPtr || !*endPtr) {
                    o1 = strObj1;
                    okA = true;
                } else {
                    o1 = strObj1;
                    okA = false;
                }
            } else {
                okA = false;
            }
            if (o1->refCount-- == 1)
                GASStringNode_ReleaseNode(o1);
        }

        bool okB;
        if ((unsigned char)(*v4 - 3) <= 1u) {
            numB = GASValue_ToNumber((Val*)v4, (char*)a1->Env);
            okB = true;
        } else {
            GASValue_ToStringImpl(v4, (long long*)&strObj1, a1->Env, -1, 0);
            Obj* o2 = strObj1;
            char* s2 = o2->str;
            if (s2 && (unsigned char)*s2 <= 0x39u && _bittest64(&numMask, *s2)) {
                numB = G_strtod(s2, &endPtr);
                if (!endPtr || !*endPtr) {
                    o2 = strObj1;
                    okB = true;
                } else {
                    o2 = strObj1;
                    okB = false;
                }
            } else {
                okB = false;
            }
            if (o2->refCount-- == 1)
                GASStringNode_ReleaseNode(o2);
        }

        if (okA && okB) {
            int cmp = 0;
            if (numB > numA)
                cmp = -1;
            if (numA > numB)
                cmp = 1;
            if (((long long*)a1)[1] & 2)
                cmp = -cmp;
            result = cmp;
            GASValue_dtor((char*)&dummy);
            return result;
        }
    }

    Obj* strObjA = (Obj*)endPtr;
    GASValue_ToStringImpl(v3, (long long*)&strObjA, a1->Env, -1, 0);
    GASValue_ToStringImpl(v4, (long long*)&strObj1, a1->Env, -1, 0);

    int flags = a1->Flags;
    Obj* oB;
    if (flags & 0x400) {
        char* sB = strObj1->str;
        unsigned int lenB = GASString_GetLength((long long*)&strObj1);
        result = GASString_LocaleCompare_CaseCheck((char***)&strObjA, sB, lenB, (flags & 1) == 0);
        oB = strObj1;
    } else if (flags & 1) {
        result = GString_CompareNoCase(strObjA->str, strObj1->str);
        oB = strObj1;
    } else {
        oB = strObj1;
        const unsigned char* pA = (const unsigned char*)strObjA->str;
        ptrdiff_t diff = strObj1->str - strObjA->str;
        for (;;) {
            unsigned char c = *pA;
            if (c != pA[diff]) {
                result = (c < pA[diff]) ? -1 : 1;
                break;
            }
            ++pA;
            if (!c)
                break;
        }
    }

    int finalCmp = (((long long*)a1)[1] & 2) ? -result : result;
    if (oB->refCount-- == 1)
        GASStringNode_ReleaseNode(oB);
    Obj* oA = strObjA;
    if (oA->refCount-- == 1)
        GASStringNode_ReleaseNode(oA);

    result = finalCmp;
    GASValue_dtor((char*)&dummy);
    return result;
}
