// name: BSSaveDataRequest::SetIgnoreMissingContent  // src: GUESS (confidence: medium) (sets byte +0x10, which the load handler combines with the missing-content dialogue setting being off)
// sub_14159b440: calls sub_141598ef0, then sub_141599440(result); stores 1 at obj+0x10 when the check succeeds, else flag.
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

// body: MUDCRAB (skyrim_shared/facegen/Owner159b430_159b440.cpp)
extern "C" void sub_14159b440(Struct_14159b440_obj* obj /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (high) (returned type from prototype)
    if (ReturnFalse_99440(utility))
        obj->unk10 = 1;
    else
        obj->unk10 = flag;
}
