// name: Json::PathArgument::PathArgument_String  // src: GUESS (confidence: high) (constructor from a string: copies the text, index 0, kind 2 (key))
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a7b4c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b4c0_a1 {
    char keyChars;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    unsigned long long keyLength;           // 10  src: GUESS (medium)
    unsigned long long keyCapacity;           // 18  src: GUESS (medium)
    unsigned int index;                 // 20  src: GUESS (medium)
    unsigned int kind;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7b4c0_a1) == 0x28, "Struct_140a7b4c0_a1 layout");
}

namespace {
// Struct_140a7b4c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b4c0_a2 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7b4c0_a2) == 0x20, "Struct_140a7b4c0_a2 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" __int64 sub_140a7b4c0(Struct_140a7b4c0_a1* self, Struct_140a7b4c0_a2* object /* src: GUESS (low) */) {
    if (object->capacity >= 0x10u)
        object = (Struct_140a7b4c0_a2*)object->next;
    self->keyLength = 0;
    unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
    self->keyCapacity = 0xF;
    self->keyChars = 0;
    do
        ++index;
    while (*((char*)object + index));
    std_string_assign_0d1b0((long long*)self, object, index);
    self->index = 0;
    self->kind = 2;
    return (__int64)self;
}
