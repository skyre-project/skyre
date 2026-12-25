// name: StructArrayImplementation::removeMember  // src: LE_MAP (matching code, ; matching code,  gives the same name)
// sub_140c62230: an array of structs of a dictionary class loses a member (hkDataWorldDict::removeClassMember,
// sub_140c5cb00, calls it for every such array): the member's column of values gives up its reference, and the
// columns behind it move up.
namespace {
// A column of values, counted by references.  // src: GUESS (medium) (an hkDataArrayImpl)
struct Struct_140c62230_column {
    virtual void Delete(int flags);
    unsigned char _pad_8[0x4];
    int references;  // 0C  // src: GUESS (high)
};

struct Struct_140c62230_member {
    const char* name;                   // 00  interned, so equal names are equal pointers
    Struct_140c62230_column* values;    // 08
};
static_assert(sizeof(Struct_140c62230_member) == 0x10, "Struct_140c62230_member layout");

struct Struct_140c62230_array {
    unsigned char _pad_0[0x10];
    Struct_140c62230_member* members;   // 10
    int memberCount;                    // 18
};
static_assert(sizeof(Struct_140c62230_array) == 0x20, "Struct_140c62230_array layout");
}

extern "C" void sub_140c62230(Struct_140c62230_array* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    for (int index = 0; index < self->memberCount; ++index) {
        if (self->members[index].name != name)
            continue;
        Struct_140c62230_column* values = self->members[index].values;
        if (--values->references == 0)
            values->Delete(1);
        const int count = --self->memberCount;
        for (int i = index; i < count; ++i)
            self->members[i] = self->members[i + 1];
        return;
    }
}
