// name: hkDataObjectDict::removeMember  // src: GUESS (confidence: high) (hkDataWorldDict::removeClassMember, sub_140c5cb00, calls it on every object of the class; the object's (name, value) pairs and its class's member records)
// sub_140c62420: takes a member's value out of a dictionary object: the value is freed as the type its class declares
// for that member, and the last (name, value) pair takes the removed one's place. A name the object has no value for
// is left alone.
namespace {
struct Struct_140c62420_value {  // one (name, value) pair of the object
    const char* name;                   // 00  interned
    unsigned long long value;           // 08
};
static_assert(sizeof(Struct_140c62420_value) == 0x10, "Struct_140c62420_value layout");

struct Struct_140c62420_member {  // the member records of hkDataClassDict, as in sub_140c622f0
    const char* name;                   // 00
    void* typeName;                     // 08
    unsigned char unk10[0x8];
    int type;  // 18  hkDataObject::Type
    unsigned char unk1C[0xC];
};
static_assert(sizeof(Struct_140c62420_member) == 0x28, "Struct_140c62420_member layout");

struct Struct_140c62420_class {
    unsigned char _pad_0[0x28];
    Struct_140c62420_class* parent;  // 28
    unsigned char _pad_30[0x10];
    Struct_140c62420_member* members;   // 40
    int memberCount;                    // 48
};
static_assert(sizeof(Struct_140c62420_class) == 0x50, "Struct_140c62420_class layout");

struct Struct_140c62420_object {
    unsigned char _pad_0[0x10];
    Struct_140c62420_class* klass;      // 10
    Struct_140c62420_value* values;     // 18
    int valueCount;                     // 20
};
static_assert(sizeof(Struct_140c62420_object) == 0x28, "Struct_140c62420_object layout");

__forceinline const Struct_140c62420_member* FindMember(const Struct_140c62420_class* klass, const char* name) {
    for (; klass; klass = klass->parent)
        for (int i = 0; i < klass->memberCount; ++i)
            if (klass->members[i].name == name)
                return &klass->members[i];
    return nullptr;
}
}

extern "C" void FreeValues_604c0(int type, void* values, int numValues);  // 140c604c0: frees what values of a type hold

extern "C" void sub_140c62420(Struct_140c62420_object* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    int index = 0;
    while (index < self->valueCount && self->values[index].name != name)
        ++index;
    if (index == self->valueCount)
        return;

    Struct_140c62420_value& value = self->values[index];
    const Struct_140c62420_member* member = FindMember(self->klass, value.name);
    if (member)
        FreeValues_604c0(member->type, &value.value, 1);

    const int last = --self->valueCount;
    if (last != index)
        self->values[index] = self->values[last];
}
