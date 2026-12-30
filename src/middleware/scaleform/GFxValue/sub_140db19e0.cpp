#include "global_names.h"
#include "types/GASFnCall.h"
// name: GASStringProto::StringCharCodeAt  // src: GUESS (confidence: medium) (ActionScript charCodeAt: the code of the character at an index, or not a number)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db19e0: validate Val-indexed numeric source; on success forward double, else store tag-3 fallback value

namespace {
// Struct_140db19e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db19e0_v2 {
    unsigned char _pad_0[0x48];
    unsigned char stringValue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db19e0_v2) == 0x50, "Struct_140db19e0_v2 layout");
}

// GASFnCall in sub_140db19e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140db19e0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140db19e0_v8 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    double quietNaN;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db19e0_v8) == 0x10, "Struct_140db19e0_v8 layout");
}
struct Val;
extern "C" char DAT_14183dd78[];
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" unsigned int GASString_GetCharAt(char*** self, int idx);  // 140d0a410
extern "C" void GASValue_SetNumber(char* p, double d);  // 140d2e430
extern "C" double GASNumberUtil_NaN();  // 140d0b210
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db19e0(GASFnCall* object /* src: GUESS (low) */) {
    if (!GASFnCall_CheckThisPtr((void**)object, 8)) {
        GASFnCall_ThisPtrError((char*)object, str_String, 0, 0);
        return;
    }
    Struct_140db19e0_v2* unk10 = (Struct_140db19e0_v2*)object->ThisPtr;
    char* stringBase = unk10 ? (char*)&unk10->stringValue : (char*)0x68;
    if (object->NArgs >= 1) {
        char* indexArg = GASFnCall_Arg((char*)object, 0);
        int innerIndex = GASValue_ToNumber((Val*)indexArg, (char*)object->Env);
        if (innerIndex >= 0 && innerIndex < (int)GASString_GetLength((long long*)stringBase)) {
            unsigned int charAt = GASString_GetCharAt((char***)stringBase, innerIndex);
            GASValue_SetNumber((char*)object->Result, charAt);
            return;
        }
    }
    double quietNaN = GASNumberUtil_NaN();
    Struct_140db19e0_v8* unk08 = (Struct_140db19e0_v8*)object->Result;
    if (unk08->T >= 5u)
        GASValue_DropRefs((unsigned char*)unk08);
    unk08->quietNaN = quietNaN;
    unk08->T = 3;
}
