// name: StructArrayImplementation::_find  // src: FO4_PDB (StructArrayImplementation::_find, grow rv6 G1)
// Finds the column of a member in an array of structs; -1 if there is none.
#include "havok_data_world.h"

namespace {
struct Column {
    const char* name;                   // 00
    void* values;                       // 08
};
struct StructArray {  // StructArrayImplementation
    havok::ObjectHeader header;         // 00
    clib::hkArrayOf<Column> columns;    // 10
    havok::DictClass* type;             // 20
};
static_assert(offsetof(StructArray, type) == 0x20, "StructArray layout");
}  // namespace

extern "C" int sub_140c5eb90(const StructArray* self, const char* name) {
    const char* storedName = havok::Intern(havok::TrackerOf(self->type->world), name);
    for (int i = 0; i < self->columns.size; ++i)
        if (self->columns.items[i].name == storedName) return i;
    return -1;
}
