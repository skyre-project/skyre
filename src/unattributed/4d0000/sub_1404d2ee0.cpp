// name: NavMeshEntryTable::~NavMeshEntryTable_1404d2ee0  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor)
// sub_1404d2ee0: forwards this+8 with a static callback and flag=1 to sub_1404d1b00 (EH-wrapped thunk).

namespace {
// Struct_1404d2ee0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d2ee0_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2ee0_self) == 0x10, "Struct_1404d2ee0_self layout");
}

// Opaque_1404d2ee0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d2ee0_self;
extern "C" void BSTScatterTableBase_KillTable_d1b00(void* self, void* fn, bool flag);  // 1404d1b00
extern "C" void EmptyFunction_d45a0();  // a code address (was DAT_1404d45a0, a zero data stub)

extern "C" void sub_1404d2ee0(Opaque_1404d2ee0_self* self /* src: GUESS (low) */) {
    try {
        BSTScatterTableBase_KillTable_d1b00(((Struct_1404d2ee0_self*)self)->map, ((char*)&EmptyFunction_d45a0), true);
    } catch (...) {
        throw;
    }
}
