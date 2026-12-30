// name: hkConstraintCinfo::SaveBinary  // src: LE_MAP (?SaveBinary@hkConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141091180: issue counted call via a2->+0x2a0 sub-object, vtable dispatch on a2/a1 children, final counted call.

namespace {
// Struct_141091180_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091180_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141091180_unk00) == 0x68, "Struct_141091180_unk00 layout");
}

namespace {
// Struct_141091180_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091180_unk00_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141091180_unk00_2) == 0x28, "Struct_141091180_unk00_2 layout");
}

namespace {
// Struct_141091180_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091180_v6 {
    unsigned char _pad_0[0x18];
    char* firstUserData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141091180_v6) == 0x20, "Struct_141091180_v6 layout");
}

namespace {
// Struct_141091180_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091180_v8 {
    unsigned char _pad_0[0x18];
    char* userData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141091180_v8) == 0x20, "Struct_141091180_v8 layout");
}

namespace {
// Struct_141091180_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091180_a1 {
    Struct_141091180_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    Struct_141091180_v6* firstBody;         // 18  src: GUESS (low)
    Struct_141091180_v8* secondBody;         // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141091180_a1) == 0x28, "Struct_141091180_a1 layout");
}

namespace {
// Struct_141091180_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091180_a2 {
    Struct_141091180_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x298];
    void* outputStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_141091180_a2) == 0x2A8, "Struct_141091180_a2 layout");
}

namespace {
// Struct_141091180_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091180_v2 {
    unsigned char _pad_0[0x8];
    int bytesWritten;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141091180_v2) == 0x20, "Struct_141091180_v2 layout");
}
extern "C" int sub_141091180(Struct_141091180_a1* self /* src: GUESS (medium) */, Struct_141091180_a2* serializer /* src: GUESS (medium) */) {
    int versionNumber = 2;
    int elementSize = 4;
    Struct_141091180_v2* unk2A0 = (Struct_141091180_v2*)serializer->outputStream;
    unk2A0->bytesWritten += (((int (*)(void*, int*, int, int*, int))unk2A0->writeFunc))(unk2A0, &versionNumber, 4, &elementSize, 1);
    char* unk18 = 0;
    Struct_141091180_v6* firstBody = self->firstBody;
    char* firstUserData;
    if (firstBody)
        firstUserData = firstBody->firstUserData;
    else
        firstUserData = 0;
    (*(void (**)(void*, void*))(serializer->vtbl)->unk60)(serializer, firstUserData);
    Struct_141091180_v8* unk20 = self->secondBody;
    if (unk20)
        unk18 = unk20->userData;
    (*(void (**)(void*, void*))(serializer->vtbl)->unk60)(serializer, unk18);
    (*(void (**)(void*))(self->vtbl)->unk20)(self);
    Struct_141091180_v2* outputStream = (Struct_141091180_v2*)serializer->outputStream;
    elementSize = 4;
    int result = (((int (*)(void*, void*, int, int*, int))outputStream->writeFunc))(outputStream, &self->unk10, 4, &elementSize, 1);
    outputStream->bytesWritten += result;
    return result;
}
