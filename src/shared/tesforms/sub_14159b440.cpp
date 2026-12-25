// name: TESForm::UpdateSystemStatusFlag  // src: GUESS (confidence: low) (queries BSWin32SystemUtility, stores flag-or-result byte at obj+0x10, returns the check result)
// sub_14159b440: calls sub_141598ef0, then sub_141599440(result); stores (flag | result) byte at obj+0x10 and returns result.
#include "types/BSWin32SystemUtility.h"
struct BSWin32SystemUtility;

namespace {
// Struct_14159b440_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159b440_obj {
    unsigned char _pad_0[0x10];
    char unk10;  // 10
};
static_assert(sizeof(Struct_14159b440_obj) == 0x11, "Struct_14159b440_obj layout");
}
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" bool ReturnFalse_99440(BSWin32SystemUtility*);  // 141599440

extern "C" char sub_14159b440(Struct_14159b440_obj* obj /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (high) (returned type from prototype)
    char result = ReturnFalse_99440(utility);  // src: GUESS (low) (boolean result of the check)
    char stored = flag;  // src: GUESS (medium) (value written to obj+0x10)
    if (result)
        stored = 1;
    obj->unk10 = stored;
    return result;
}
