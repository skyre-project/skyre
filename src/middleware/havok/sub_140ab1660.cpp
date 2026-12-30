// name: hkClass::hkClass  // src: HAVOK_SDK (declared in hkClass.h; stores name, parent, object size, interfaces, enums, members, defaults, attributes, flags and version; 616 static initialisers call it)
// sub_140ab1660 -- 0x50-byte descriptor constructor (617 callers, all static initialisers): stores its 13 used
// arguments field by field and returns this. The 5th argument ([rsp+0x28]) is not read.

namespace {
// Struct_140ab1660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkClass at the same offsets
struct Struct_140ab1660_self {
    void* name;                        // 00
    void* parent;                        // 08
    int objectSize;                          // 10
    int numImplementedInterfaces;                          // 14
    void* declaredEnums;                        // 18
    int declaredEnumCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* declaredMembers;                        // 28
    int declaredMemberCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* defaults;                        // 38
    void* attributes;                        // 40
    int flags;                          // 48
    int describedVersion;                          // 4C
};
static_assert(sizeof(Struct_140ab1660_self) == 0x50, "Struct_140ab1660_self layout");
}
extern "C" char* sub_140ab1660(Struct_140ab1660_self* self, void* a2, void* a3, int size /* src: GUESS (medium) */, int unusedArg /* src: GUESS (low) */, int numInterfaces /* src: GUESS (high) */, void* enums /* src: GUESS (high) */, int a8, void* members /* src: GUESS (high) */,
                               int a10, void* a11, void* a12, int a13, int version /* src: GUESS (high) */) {
    (void)unusedArg;
    self->numImplementedInterfaces = numInterfaces;
    self->declaredEnums = enums;
    self->declaredEnumCount = a8;
    self->declaredMembers = members;
    self->declaredMemberCount = a10;
    self->defaults = a11;
    self->attributes = a12;
    self->name = a2;
    self->parent = a3;
    self->objectSize = size;
    self->flags = a13;
    self->describedVersion = version;
    return (char*)self;
}
