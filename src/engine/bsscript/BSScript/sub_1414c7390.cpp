// name: BSScript::EntryTable::~EntryTable_1414c7390  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor)
// sub_1414c7390: thunk forwarding (this+8, ((char*)&sub_1414ca960), true) to sub_1414c4ff0 under an EH frame.

namespace {
// Struct_1414c7390_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c7390_self {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7390_self) == 0x10, "Struct_1414c7390_self layout");
}

// Opaque_1414c7390_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c7390_self;
extern "C" void BSTScatterTableBase_KillTable_c4ff0(void*, void*, bool);  // 1414c4ff0: BSScript_ClearEntryTable
extern "C" void EmptyFunction_ca960();  // a code address (was DAT_1414ca960, a zero data stub)

extern "C" void sub_1414c7390(Opaque_1414c7390_self* self /* src: GUESS (medium) */) {
    // Rethrowing catch-all: kept so the function keeps its EH frame.
    try {
        BSTScatterTableBase_KillTable_c4ff0(((Struct_1414c7390_self*)self)->hashMap, ((char*)&EmptyFunction_ca960), true);
    } catch (...) {
        throw;
    }
}
