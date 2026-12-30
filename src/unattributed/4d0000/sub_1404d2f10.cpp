// name: NavMeshEntryTable::~NavMeshEntryTable_1404d2f10  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor)
// Thunk: forwards (self+8, &nullsub_1404d45b0, true) to sub_1404d1bf0 under an EH frame.
#include <windows.h>

namespace {
// Struct_1404d2f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2f10_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2f10_self) == 0x10, "Struct_1404d2f10_self layout");
}

extern "C" void BSTScatterTableBase_KillTable_d1bf0(void* self, void* fn, bool flag);  // 1404d1bf0
extern "C" void EmptyFunction_d45b0();  // 1404d45b0

extern "C" void sub_1404d2f10(Struct_1404d2f10_self* self /* src: GUESS (medium) */) {
    try {
        BSTScatterTableBase_KillTable_d1bf0(&self->map, (void*)&EmptyFunction_d45b0, true);
    } catch (...) {
        throw;
    }
}
