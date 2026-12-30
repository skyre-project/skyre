// name: SkyrimScript_ScatterTable::~ScatterTable  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor)
// Thunk: forwards (this+8, ((char*)&sub_1409c2bf0), true) to sub_1409c2720 and returns its result.

namespace {
// Struct_1409c2a10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2a10_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c2a10_self) == 0x10, "Struct_1409c2a10_self layout");
}

// Opaque_1409c2a10_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c2a10_self;
extern "C" void sub_1409c2720(void*, void*, bool);
extern "C" void EmptyFunction_c2bf0();  // a code address (was DAT_1409c2bf0, a zero data stub)

extern "C" void sub_1409c2a10(Opaque_1409c2a10_self* self /* src: GUESS (medium) */) {
    try {
        sub_1409c2720(((Struct_1409c2a10_self*)self)->map, (void*)(&EmptyFunction_c2bf0), true);
    } catch (...) {
        throw;
    }
}
