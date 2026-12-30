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
    long long stringNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db1e90_obj) == 0x50, "Struct_140db1e90_obj layout");
}

namespace {
// Struct_140db1e90_strSearch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db1e90_strSearch {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db1e90_strSearch) == 0x18, "Struct_140db1e90_strSearch layout");
}

namespace {
// Struct_140db1e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db1e90_a1 {
    unsigned char _pad_0[0x8];
    void* result;                        // 08  src: GUESS (medium)
    void* thisObject;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* env;                        // 30  src: GUESS (low)
    int argCount;                          // 38  src: GUESS (medium)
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
extern "C" void GASValue_SetNumber(GASValue* self, double number);  // 140d2e430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db1e90(Struct_140db1e90_a1* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((GASFnCall*)call, 8)) {
        GASFnCall_ThisPtrError(call, "String", 0, 0);
        return;
    }

    Struct_140db1e90_obj* obj = (Struct_140db1e90_obj*)call->thisObject;
    if (call->argCount < 1) {
        Struct_140d0cd70* res = (Struct_140d0cd70*)call->result;  // src: GUESS (confidence: low) (read off the code: res -> Struct_140d0cd70)
        if (res->valueType >= 5) {
            GASValue_DropRefs(res);
        }
        res->valueType = 3;
        *(uint64_t*)&res->payload = 0xBFF0000000000000ULL;
        return;
    }

    Struct_140db1e90_strSearch* strThis = (Struct_140db1e90_strSearch*)*(long long*)(obj ? (char*)&obj->stringNode : (char*)0x68);
    strThis->refCount += 1;

    long long env = (long long)call->env;
    char* firstSlot = GASFnCall_Arg(call, 0);
    int lastIndex = -1;
    Struct_140db1e90_strSearch* strSearch;
    GASValue_ToStringImpl(firstSlot, &strSearch, (GASEnvironment*)env, -1, 0);

    if ((unsigned int)GASString_GetLength((GASString*)&strSearch) == 0) {
        unsigned int len = GASString_GetLength((GASString*)&strThis);
        GASValue_SetNumber((GASValue*)call->result, (double)(int64_t)len);
    } else {
        int maxIdx = 0x7FFFFFF;
        Opaque_140db1e90_pThis* pThis = (Opaque_140db1e90_pThis*)strThis->text;
        Opaque_140db1e90_pSearch* pSearch = (Opaque_140db1e90_pSearch*)strSearch->text;
        if (call->argCount > 1) {
            Val* secondSlot = (Val*)GASFnCall_Arg(call, 1);
            maxIdx = GASValue_ToNumber(secondSlot, (GASEnvironment*)call->env);
        }

        int firstSearch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pSearch);
        int i = 0;
        for (int c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pThis); c != 0; c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&pThis)) {
            if (i <= maxIdx && c == firstSearch) {
                Opaque_140db1e90_pThis* thisCursor = pThis;
                Opaque_140db1e90_pSearch* searchCursor = pSearch;
                int thisChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&thisCursor);
                int searchChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&searchCursor);
                while (thisChar != 0) {
                    if (searchChar == 0 || thisChar != searchChar) {
                        break;
                    }
                    thisChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&thisCursor);
                    searchChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&searchCursor);
                }
                if (searchChar == 0) {
                    lastIndex = i;
                }
                if (thisChar == 0) {
                    break;
                }
            }
            ++i;
        }

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->result;
        if (res->valueType >= 5) {
            GASValue_DropRefs(res);
        }
        res->valueType = 4;
        *(int*)&res->payload = lastIndex;
    }

    if ((strSearch->refCount += -1) == 0) {
        GASStringNode_ReleaseNode(strSearch);
    }
    if ((strThis->refCount += -1) == 0) {
        GASStringNode_ReleaseNode(strThis);
    }
}
