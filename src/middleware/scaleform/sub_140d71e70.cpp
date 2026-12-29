// name: GMsgFormat::FinishFormatD  // src: GUESS (confidence: medium) (when a format was given, marks the end of the arguments, evaluates the formatters and writes the result)
// sub_140d71e70: conditional state update and tail-call dispatch
#include <stdint.h>

namespace {
// Struct_140d71e70_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GMsgFormat (confidence: medium), field names from there)
struct Struct_140d71e70_a1 {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;                // 09
    unsigned short NonPosParamNum;               // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d71e70_a1) == 0x10, "Struct_140d71e70_a1 layout");
}

extern "C" void sub_140d70e00(char* queue);
extern "C" void GMsgFormat_MakeString(char* self);  // 140d72bc0

extern "C" void sub_140d71e70(Struct_140d71e70_a1* a1) {
    if (a1->NonPosParamNum != 0) {
        a1->FirstArgNum = 0xFF;
        sub_140d70e00((char*)a1);
    } else {
        GMsgFormat_MakeString((char*)a1);
    }
}
