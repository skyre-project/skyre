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
    unsigned long long stackTop;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long pageEnd;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6b410_env) == 0x28, "Struct_140d6b410_env layout");
}

namespace {
// Struct_140d6b410_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6b410_p1 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6b410_p1) == 0x14, "Struct_140d6b410_p1 layout");
}

namespace {
// Struct_140d6b410_env2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6b410_env2 {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    long long pageStart;                    // 18  src: GUESS (medium)
    unsigned long long pageEnd;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    int pageCount;  // 38  src: GUESS (medium)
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
extern "C" int GASString_LocaleCompare_CaseCheck(char*** stringHolder, char* putf8str, unsigned long long knownLength, char caseSensitive);  // 140d0a4e0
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d6b410(GASArraySortFunctor* sortFunctor /* src: GUESS (medium) */, GASValue* leftValue /* src: GUESS (medium) */, GASValue* rightValue /* src: GUESS (medium) */) {
    Val dummy;
    Val resVal;

    char* leftOperand = leftValue ? (char*)leftValue : (char*)&dummy;
    dummy.type = 0;
    char* rightOperand = rightValue ? (char*)rightValue : (char*)&dummy;
    int result = 0;

    if (sortFunctor->Func_Function) {
        Struct_140d6b410_env* env = (Struct_140d6b410_env*)sortFunctor->Env;
        resVal.type = 0;

        env->stackTop += 0x20;
        unsigned long long sp1 = env->stackTop;
        if (sp1 >= env->pageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&env->stackTop);
            sp1 = env->stackTop;
        }
        GASValue_ctor_0b700((char*)sp1, rightOperand);

        Struct_140d6b410_env2* env2 = (Struct_140d6b410_env2*)sortFunctor->Env;
        *(unsigned long long*)&env2->stackTop += 0x20;
        unsigned long long sp2 = (unsigned long long)env2->stackTop;
        if (sp2 >= env2->pageEnd) {
            GASPagedStack_GASValue_32_PushPage((long long*)&env2->stackTop);
            sp2 = (unsigned long long)env2->stackTop;
        }
        GASValue_ctor_0b700((char*)sp2, leftOperand);

        Struct_140d6b410_env2* env3 = (Struct_140d6b410_env2*)sortFunctor->Env;
        int count = 2;
        int firstArg = (int)(((long long)env3->stackTop - env3->pageStart) >> 5) + (env3->pageCount << 5) - 0x20;

        FnCall fn;
        fn.result = &resVal;
        long long thisP = sortFunctor->This;
        long long funcObj = (long long)sortFunctor->Func_Function;
        fn.env = (long long)env3;
        long long localThis = (long long)sortFunctor->Func_LocalFrame;
        fn.firstArgIdx = firstArg;
        fn.vftable = vtbl_141a23588;
        fn.thisPtr = thisP;
        fn.flags = 0;
        fn.fn1 = 0;
        fn.fn2 = 0;
        fn.nargs = 2;

        (*(void(__fastcall**)(long long, FnCall*, long long, long long))(*(long long*)funcObj + 0x50))(
            funcObj, &fn, localThis, 0);

        Struct_140d6b410_env2* env4 = (Struct_140d6b410_env2*)sortFunctor->Env;
        do {
            GASValue_dtor((char*)env4->stackTop);
            *(unsigned long long*)&env4->stackTop -= 0x20;
            if ((unsigned long long)env4->stackTop < (unsigned long long)env4->pageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&env4->stackTop);
            --count;
        } while (count);

        if (fn.result) {
            double d = GASValue_ToNumber(fn.result, (char*)sortFunctor->Env);
            int flags = sortFunctor->Flags;
            fn.vftable = vtbl_141a23588;
            int cmp = d;
            if (flags & 2)
                cmp = -cmp;

            unsigned char f = fn.flags;
            if ((f & 2) == 0) {
                Struct_140d6b410_p1* primaryRef = (Struct_140d6b410_p1*)fn.fn1;
                if (primaryRef) {
                    int rc = primaryRef->refCount;
                    if (rc & 0x3FFFFFF) {
                        primaryRef->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)primaryRef);
                        f = fn.flags;
                    }
                }
            }
            fn.fn1 = 0;
            if ((f & 1) == 0) {
                Struct_140d6b410_p1* secondaryRef = (Struct_140d6b410_p1*)fn.fn2;
                if (secondaryRef) {
                    int rc = secondaryRef->refCount;
                    if (rc & 0x3FFFFFF) {
                        secondaryRef->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)secondaryRef);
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
                Struct_140d6b410_p1* primaryRef = (Struct_140d6b410_p1*)fn.fn1;
                if (primaryRef) {
                    int rc = primaryRef->refCount;
                    if (rc & 0x3FFFFFF) {
                        primaryRef->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)primaryRef);
                        f = fn.flags;
                    }
                }
            }
            fn.fn1 = 0;
            if ((f & 1) == 0) {
                Struct_140d6b410_p1* secondaryRef = (Struct_140d6b410_p1*)fn.fn2;
                if (secondaryRef) {
                    int rc = secondaryRef->refCount;
                    if (rc & 0x3FFFFFF) {
                        secondaryRef->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)secondaryRef);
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

    if ((((long long*)sortFunctor)[1] & 0x10) != 0) {
        const long long numMask = 0x3FF680000000000LL;
        long long env = sortFunctor->Env;
        bool okA;
        if ((unsigned char)(*leftOperand - 3) <= 1u) {
            numA = GASValue_ToNumber((Val*)leftOperand, (char*)env);
            okA = true;
        } else {
            GASValue_ToStringImpl(leftOperand, (long long*)&strObj1, env, -1, 0);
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
        if ((unsigned char)(*rightOperand - 3) <= 1u) {
            numB = GASValue_ToNumber((Val*)rightOperand, (char*)sortFunctor->Env);
            okB = true;
        } else {
            GASValue_ToStringImpl(rightOperand, (long long*)&strObj1, sortFunctor->Env, -1, 0);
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
            if (((long long*)sortFunctor)[1] & 2)
                cmp = -cmp;
            result = cmp;
            GASValue_dtor((char*)&dummy);
            return result;
        }
    }

    Obj* strObjA = (Obj*)endPtr;
    GASValue_ToStringImpl(leftOperand, (long long*)&strObjA, sortFunctor->Env, -1, 0);
    GASValue_ToStringImpl(rightOperand, (long long*)&strObj1, sortFunctor->Env, -1, 0);

    int flags = sortFunctor->Flags;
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

    int finalCmp = (((long long*)sortFunctor)[1] & 2) ? -result : result;
    if (oB->refCount-- == 1)
        GASStringNode_ReleaseNode(oB);
    Obj* oA = strObjA;
    if (oA->refCount-- == 1)
        GASStringNode_ReleaseNode(oA);

    result = finalCmp;
    GASValue_dtor((char*)&dummy);
    return result;
}
