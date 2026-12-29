// name: GAS_GlobalParseInt  // src: GUESS (confidence: medium) (ActionScript parseInt: reads a text as a whole number in the given or detected base)
// sub_140d18990: Scaleform ActionScript parseInt implementation
#include <stdint.h>

namespace {
// Struct_140d18990_retVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d18990_retVal {
    unsigned char _pad_0[0x8];
    double unk08;  // 08
};
static_assert(sizeof(Struct_140d18990_retVal) == 0x10, "Struct_140d18990_retVal layout");
}

namespace {
// Struct_140d18990_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d18990_a1 {
    unsigned char _pad_0[0x8];
    void* Result;  // 08
    unsigned char _pad_10[0x20];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d18990_a1) == 0x40, "Struct_140d18990_a1 layout");
}

namespace {
struct Obj {
    const char* str;
    uint64_t pad08;
    int32_t refCount;
    int32_t pad14;
    uint32_t len;
};

struct Val {
    unsigned char type;
    unsigned char pad[7];
    union {
        double d;
        int32_t i;
    };
};
}

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" Val* GASFnCall_Arg(char* a1, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* a2);  // 140d0dfc0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char GASValue_SetNumber(unsigned char* a1, double a2);  // 140d2e430
extern "C" long crt_strtol(const char* str, char** endptr, int base);  // 1415a998a

extern "C" void sub_140d18990(Struct_140d18990_a1* a1) {
    if (a1->NArgs < 1)
        return;

    long long ctx = (long long)a1->Env;
    int radix = 10;
    Val* arg0 = GASFnCall_Arg((char*)a1, 0);
    Obj* strObj;
    GASValue_ToStringImpl((char*)arg0, (long long*)&strObj, ctx, -1, 0);

    Obj* s = strObj;
    int64_t offset;
    if (a1->NArgs >= 2) {
        Val* arg1 = GASFnCall_Arg((char*)a1, 1);
        radix = GASValue_ToInt32(arg1, (char*)a1->Env);
        if (radix < 2 || (offset = 0, radix > 36)) {
            double nanVal = GASNumberUtil_NaN();
            Struct_140d18990_retVal* retVal = (Struct_140d18990_retVal*)a1->Result;
            if (*(unsigned char*)retVal >= 5u)
                GASValue_DropRefs((unsigned char*)retVal);
            retVal->unk08 = nanVal;
            *(unsigned char*)retVal = 3;
            goto cleanup;
        }
        s = strObj;
    } else {
        offset = 0;
        if (s->len > 1u && s->str[0] == '0') {
            char c1 = s->str[1];
            radix = 8;
            if (c1 == 'x' || (offset = 1, c1 == 'X')) {
                radix = 16;
                offset = 2;
            }
        }
    }

    {
        const char* raw = s->str;
        char* endPtr = nullptr;
        int32_t parsed = crt_strtol(s->str + offset, &endPtr, radix);
        if (raw + offset == endPtr && radix != 8) {
            double nanVal = GASNumberUtil_NaN();
            GASValue_SetNumber((unsigned char*)a1->Result, nanVal);
        } else {
            Struct_140d18990_retVal* retVal = (Struct_140d18990_retVal*)a1->Result;
            if (*(unsigned char*)retVal >= 5u)
                GASValue_DropRefs((unsigned char*)retVal);
            *(unsigned char*)retVal = 4;
            *(int32_t*)&retVal->unk08 = parsed;
        }
    }

cleanup:
    if ((strObj->refCount -= 1) == 0)
        GASStringNode_ReleaseNode(strObj);
}
