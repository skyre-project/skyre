// name: GASStringProto::LastIndexOf  // src: GUESS (confidence: high) (header comment names it; searches backward-style for last match, returns index or -1, takes optional)
// sub_140db1e90: Scaleform GASStringProto::LastIndexOf (ActionScript String.lastIndexOf)
#include "types/Struct_140d0cd70.h"
#include <stdint.h>
struct GASEnvironment;
struct GASFnCall;
struct GASString;
struct GASValue;

// Opaque_140db1e90_pSearch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db1e90_pSearch;

// Opaque_140db1e90_pThis: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db1e90_pThis;

namespace {
// Struct_140db1e90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1e90_obj {
    unsigned char _pad_0[0x48];
    long long unk48;  // 48
};
static_assert(sizeof(Struct_140db1e90_obj) == 0x50, "Struct_140db1e90_obj layout");
}

namespace {
// Struct_140db1e90_strSearch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1e90_strSearch {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db1e90_strSearch) == 0x18, "Struct_140db1e90_strSearch layout");
}

namespace {
// Struct_140db1e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1e90_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140db1e90_a1) == 0x40, "Struct_140db1e90_a1 layout");
}

namespace {
struct Obj;
struct Val;
}

extern "C" long long Scaleform_UTF8Util_DecodeNextChar_Advance0(void* a1);  // 140d048a0
extern "C" unsigned long long GASString_GetLength(GASString* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(void* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(void* v, void* out, GASEnvironment* ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASValue_SetNumber(GASValue* a1, double a2);  // 140d2e430

extern "C" void sub_140db1e90(Struct_140db1e90_a1* a1) {
    if (!GASFnCall_CheckThisPtr((GASFnCall*)a1, 8)) {
        GASFnCall_ThisPtrError(a1, "String", 0, 0);
        return;
    }

    Struct_140db1e90_obj* obj = (Struct_140db1e90_obj*)a1->unk10;
    if (a1->unk38 < 1) {
        Struct_140d0cd70* res = (Struct_140d0cd70*)a1->unk08;  // src: GUESS (confidence: low) (read off the code: res -> Struct_140d0cd70)
        if (res->unk00 >= 5) {
            GASValue_DropRefs(res);
        }
        res->unk00 = 3;
        *(uint64_t*)&res->unk08 = 0xBFF0000000000000ULL;
        return;
    }

    Struct_140db1e90_strSearch* strThis = (Struct_140db1e90_strSearch*)*(long long*)(obj ? (char*)&obj->unk48 : (char*)0x68);
    strThis->unk10 += 1;

    long long env = (long long)a1->unk30;
    char* arg0 = GASFnCall_Arg(a1, 0);
    int lastIndex = -1;
    Struct_140db1e90_strSearch* strSearch;
    GASValue_ToStringImpl(arg0, &strSearch, (GASEnvironment*)env, -1, 0);

    if ((unsigned int)GASString_GetLength((GASString*)&strSearch) == 0) {
        unsigned int len = GASString_GetLength((GASString*)&strThis);
        GASValue_SetNumber((GASValue*)a1->unk08, (double)(int64_t)len);
    } else {
        int maxIdx = 0x7FFFFFF;
        Opaque_140db1e90_pThis* pThis = (Opaque_140db1e90_pThis*)strThis->unk00;
        Opaque_140db1e90_pSearch* pSearch = (Opaque_140db1e90_pSearch*)strSearch->unk00;
        if (a1->unk38 > 1) {
            Val* arg1 = (Val*)GASFnCall_Arg(a1, 1);
            maxIdx = GASValue_ToNumber(arg1, (GASEnvironment*)a1->unk30);
        }

        int firstSearch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pSearch);
        int i = 0;
        for (int c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pThis); c != 0; c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pThis)) {
            if (i <= maxIdx && c == firstSearch) {
                Opaque_140db1e90_pThis* s1 = pThis;
                Opaque_140db1e90_pSearch* s2 = pSearch;
                int c1 = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s1);
                int c2 = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s2);
                while (c1 != 0) {
                    if (c2 == 0 || c1 != c2) {
                        break;
                    }
                    c1 = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s1);
                    c2 = Scaleform_UTF8Util_DecodeNextChar_Advance0(&s2);
                }
                if (c2 == 0) {
                    lastIndex = i;
                }
                if (c1 == 0) {
                    break;
                }
            }
            ++i;
        }

        Struct_140d0cd70* res = (Struct_140d0cd70*)a1->unk08;
        if (res->unk00 >= 5) {
            GASValue_DropRefs(res);
        }
        res->unk00 = 4;
        *(int*)&res->unk08 = lastIndex;
    }

    if ((strSearch->unk10 += -1) == 0) {
        GASStringNode_ReleaseNode(strSearch);
    }
    if ((strThis->unk10 += -1) == 0) {
        GASStringNode_ReleaseNode(strThis);
    }
}
