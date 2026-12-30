// name: BSScript_RegisterHandlerAtOffset8  // src: GUESS (confidence: low) (thin wrapper passing self+8, a code address and true to sub_1414c4e10; purpose unclear)
// Thunk: calls sub_1414c4e10(self + 8, &sub_1414ca940, true) under an EH scope.

namespace {
// Struct_1414c7330_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c7330_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7330_self) == 0x10, "Struct_1414c7330_self layout");
}

// Opaque_1414c7330_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7330_self;
extern "C" void BSTHashMap_ClearEntries_c4e10(void*, void*, bool);  // 1414c4e10
extern "C" void EmptyFunction_ca940(void*, void*);  // a code address (was DAT_1414ca940, a zero data stub)
extern "C" void sub_1414c7330(Opaque_1414c7330_self* self /* src: GUESS (low) */) {
    try {
        BSTHashMap_ClearEntries_c4e10(((Struct_1414c7330_self*)self)->hashMap, ((char*)&EmptyFunction_ca940), true);
    } catch (...) {
        throw;
    }
}
