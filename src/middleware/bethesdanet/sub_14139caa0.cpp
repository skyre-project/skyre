// name: std::vector<bnet::NotificationRecord>::push_back  // src: GUESS (confidence: high) (append 0x68-byte record (u16 pair + two sub-objects) to container at a1, growing when full)
// sub_14139caa0: append 0x68-byte record (u16 pair + two sub-objects) to container at a1, growing when full

namespace {
// Struct_14139caa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139caa0_a1 {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139caa0_a1) == 0x18, "Struct_14139caa0_a1 layout");
}

namespace {
// Struct_14139caa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139caa0_a2 {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short messageId;               // 02  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139caa0_a2) == 0x40, "Struct_14139caa0_a2 layout");
}

namespace {
// Struct_14139caa0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139caa0_v2 {
    unsigned short systemId;               // 00  src: GUESS (low)
    unsigned short messageId;               // 02  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139caa0_v2) == 0x40, "Struct_14139caa0_v2 layout");
}
extern "C" char* FixedStringW_FixedStringW_Move_90360(char* dst, char* src);  // 141390360
extern "C" char* std_vector_bnet_NotificationRecord_Emplace_reallocate(char* self, char* pos, char* src);  // 14138e080

extern "C" char* sub_14139caa0(Struct_14139caa0_a1* self /* src: GUESS (medium) */, Struct_14139caa0_a2* object /* src: GUESS (low) */) {
    Struct_14139caa0_v2* unk08 = (Struct_14139caa0_v2*)self->end;
    if (self->capacityEnd == (char*)unk08)
        return std_vector_bnet_NotificationRecord_Emplace_reallocate((char*)self, (char*)unk08, (char*)object);
    unk08->systemId = object->systemId;
    unk08->messageId = object->messageId;
    FixedStringW_FixedStringW_Move_90360((char*)&unk08->unk08, (char*)&object->unk08);
    char* result = FixedStringW_FixedStringW_Move_90360((char*)&unk08->unk38, (char*)&object->unk38);
    *(long long*)&self->end += 0x68;
    return result;
}
