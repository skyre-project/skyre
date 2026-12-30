// name: BSScript::EntryTable::~EntryTable_1414c7360  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor)
// sub_1414c7360: forwards this+8, ((char*)&sub_1414ca950) and true to sub_1414c4f10 under an EH state frame.

namespace {
// Struct_1414c7360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7360_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7360_self) == 0x10, "Struct_1414c7360_self layout");
}
extern "C" void BSTScatterTableBase_KillTable_c4f10(void* self, void* fn, bool flag);  // 1414c4f10
extern "C" void EmptyFunction_ca950();  // a code address (was DAT_1414ca950, a zero data stub)

extern "C" void sub_1414c7360(Struct_1414c7360_self* self /* src: GUESS (low) */) {
    try {
        BSTScatterTableBase_KillTable_c4f10(&self->hashMap, ((char*)&EmptyFunction_ca950), true);
    } catch (...) {
        throw;
    }
}
