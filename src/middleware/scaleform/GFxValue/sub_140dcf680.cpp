// name: GASTextSnapshotProto::HitTestTextNearPos  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 2 matched callees agree; declared static void GASTextSnapshotProto::HitTestTextNearPos(GASFnCall const &))
// sub_140dcf680: TextSnapshot-style dispatcher; scales three sampled floats and calls sub_140e09640/sub_140d2e430.
#include "types/GASFnCall.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dcf680_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf680_d {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf680_d) == 0x70, "Struct_140dcf680_d layout");
}

namespace {
// Struct_140dcf680_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf680_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcf680_a1) == 0x40, "Struct_140dcf680_a1 layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void* self, int id);  // 140d0c7f0
extern "C" int TextLayout_GetCharIndexAtPoint(void* p, float x, float y, float z);  // 140e09640
extern "C" char GASValue_SetNumber(void* p, double d);  // 140d2e430
extern "C" char DAT_141a2d648[];
extern "C" float DAT_141b5be8c;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dcf680(GASFnCall* fnCall /* src: GUESS (medium) */) {
    char* thisBase;
    if (GASFnCall_CheckThisPtr(fnCall, 0x2b)) {
        thisBase = (char*)fnCall->ThisPtr;
        Struct_140dcf680_d* d = (Struct_140dcf680_d*)((char*)thisBase - 0x20);
        if (!thisBase)
            d = 0;
        if (d && fnCall->NArgs >= 2) {
            float f0 = GASValue_ToNumber((Val*)GASFnCall_Arg(fnCall, 0), (char*)fnCall->Env);
            float f1 = GASValue_ToNumber((Val*)GASFnCall_Arg(fnCall, 1), (char*)fnCall->Env);
            float f2 = 0.0f;
            if (fnCall->NArgs > 2)
                f2 = GASValue_ToNumber((Val*)GASFnCall_Arg(fnCall, 2), (char*)fnCall->Env);
            float s = kFloat_20;
            f1 *= s;
            f0 *= s;
            f2 *= s;
            int number = TextLayout_GetCharIndexAtPoint(&d->snapshotData, f0, f1, f2);
            return GASValue_SetNumber(fnCall->Result, number);
        }
    } else {
        return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, str_TextSnapshot);
    }
    return (char)thisBase;
}
