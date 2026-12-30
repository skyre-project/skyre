// name: RegisterCallbackAtOffset8  // src: GUESS (confidence: low) (thin wrapper passing this+8 and a code-address descriptor with flag=true to a callee)
// sub_1414c7790: forwards (this+8, ((char*)&sub_1414ca8f0), true) to sub_1414c4d30 under an EH frame.
#include <windows.h>

namespace {
// Struct_1414c7790_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c7790_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7790_self) == 0x10, "Struct_1414c7790_self layout");
}

// Opaque_1414c7790_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7790_self;
// sub_1414c4d30 is BSScript::Internal::StackTable::Clear (known name, comment only).
extern "C" void BSTScatterTableBase_KillTable_void_cdecl(void* p, void* desc, bool flag);  // 1414c4d30
extern "C" void EmptyFunction_ca8f0();  // a code address (was DAT_1414ca8f0, a zero data stub)
extern "C" void sub_1414c7790(Opaque_1414c7790_self* self /* src: GUESS (medium) */) {
    try {
        BSTScatterTableBase_KillTable_void_cdecl(((Struct_1414c7790_self*)self)->hashMap, ((char*)&EmptyFunction_ca8f0), true);
    } catch (...) {
        throw;
    }
}
