// name: GASValue::ToBool  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627, 1 matched callees agree; declared bool GASValue::ToBool(GASEnvironment const *)const)
// sub_140d0dde0 -- BSScript::Variable::ToBool(ctx) truthiness test.
//   tag @p1[0]: 5 array (non-empty + element eval via sub_140d0dc20/sub_140d0d400
//   unless ctx[0xf8]>6), 3 double (true iff finite/zero-mantissa and != 0),
//   4 int!=0, 2 bool byte, 6/8 ptr!=0, 7 via sub_140d0dda0, 0xb true, else false.
// No EH frame; saves xmm6.
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d0dde0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0dde0_arr {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d0dde0_arr) == 0x20, "Struct_140d0dde0_arr layout");
}
extern "C" char StringToNumber(double*, void*);  // 140d0dc20
extern "C" char Scaleform_GFx_NumberUtil_IsNaN(double);  // 140d0d400
extern "C" GFxASCharacter* GASValue_ToASCharacter(char*, long long);  // 140d0dda0

extern "C" bool sub_140d0dde0(GASValue* operand /* src: GUESS (high) */, GASEnvironment* environment /* src: GUESS (medium) */) {
    char c = *(char*)operand;
    if (c == 5) {
        Struct_140d0dde0_arr* arr = (Struct_140d0dde0_arr*)operand->payload;
        if (arr->length != 0) {
            if ((unsigned char)environment->StringContext_SWFVersion > 6)
                return true;
            double loc;
            if (StringToNumber(&loc, arr->text) != 0) {
                double v = loc;
                if (Scaleform_GFx_NumberUtil_IsNaN(v) == 0 && v != 0.0)
                    return true;
            }
        }
    } else if (c == 3) {
        double d = *(double*)&operand->payload;
        unsigned long long bits = (unsigned long long)operand->payload;
        if ((bits & 0x7ff0000000000000ULL) != 0x7ff0000000000000ULL ||
            (bits & 0xfffffffffffffULL) == 0) {
            if (d != 0.0)
                return true;
            return false;
        }
    } else {
        if (c == 4)
            return *(int*)&operand->payload != 0;
        if (c == 2)
            return ((char*)operand)[8];
        if (c != 6) {
            if (c == 7) {
                return GASValue_ToASCharacter((char*)operand, (long long)environment) != 0;
            }
            if (c != 8) {
                if (c != 0xb)
                    return false;
                return true;
            }
        }
        return operand->payload != nullptr;
    }
    return false;
}
