// name: hkpCollisionFilterList::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +40 of hkpCollisionFilterList; the class has there hkpCollisionFilterList::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reverse-iterate child array at +0x20 (count at +0x28), virtual slot +8 per child; writes bool result to a2 and returns a2.

namespace {
// Struct_140b3ff20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3ff20_v10 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b3ff20_v10) == 0x30, "Struct_140b3ff20_v10 layout");
}

namespace {
// Struct_140b3ff20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3ff20_a1 {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b3ff20_a1) == 0x30, "Struct_140b3ff20_a1 layout");
}

namespace {
// Struct_140b3ff20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3ff20_a2 {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140b3ff20_a2) == 0x8, "Struct_140b3ff20_a2 layout");
}
extern "C" char* sub_140b3ff20(Struct_140b3ff20_a1* self, Struct_140b3ff20_a2* out /* src: GUESS (medium) */, void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */) {
    int lastIndex = self->unk28 - 1;
    long long remaining = lastIndex;
    if (lastIndex < 0) {
        out->unk00 = 1;
    } else {
        for (;;) {
            Struct_140b3ff20_v10* childFilter = (Struct_140b3ff20_v10*)((char**)self->unk20)[remaining];
            char enabledStorage;
            char* obj = (char*)&childFilter->unk28;
            char* r = (*(char* (**)(void*, void*, void*, void*))(*(char**)obj + 8))(obj, &enabledStorage, bodyA, bodyB);
            if (!*r)
                break;
            if (--remaining < 0) {
                out->unk00 = 1;
                return (char*)out;
            }
        }
        out->unk00 = 0;
    }
    return (char*)out;
}
