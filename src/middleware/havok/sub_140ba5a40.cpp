// name: hkpConstrainedSystemFilter::constraintAddedCallback  // src: LE_MAP (?constraintAddedCallback@hkpConstrainedSystemFilter@@UAEXPAVhkpConstraintInstance@@@Z, matched by vtable slot 0x1 of hkpConstrainedSystemFilter (+0x48))
// sub_140ba5a40: virtual probe on a2->+0x18 (==0xB ends early); else sub_140c07010 then tail-call sub_140b7eff0

namespace {
// Struct_140ba5a40_a2_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba5a40_a2::unk28; class not known)
struct Struct_140ba5a40_a2_unk28 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba5a40_a2_unk28) == 0x28, "Struct_140ba5a40_a2_unk28 layout");
}

namespace {
// Struct_140ba5a40_a2_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ba5a40_a2::unk30; class not known)
struct Struct_140ba5a40_a2_unk30 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba5a40_a2_unk30) == 0x28, "Struct_140ba5a40_a2_unk30 layout");
}

namespace {
// Struct_140ba5a40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba5a40_a2 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    Struct_140ba5a40_a2_unk28* entityA;   // 28  src: GUESS (medium)
    Struct_140ba5a40_a2_unk30* entityB;   // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba5a40_a2) == 0x38, "Struct_140ba5a40_a2 layout");
}
extern "C" void* hkAgentNnMachine_FindAgent(char* a, char* b);  // 140c07010
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(char* self);  // 140b7eff0

extern "C" long long sub_140ba5a40(void* a1, Struct_140ba5a40_a2* pairRec /* src: GUESS (medium) */) {
    char* obj = (char*)pairRec->unk18;
    int r = (*(int (**)(void*))(*(char**)obj + 0x58))(obj);
    if (r != 0xB) {
        void* p = hkAgentNnMachine_FindAgent((char*)&pairRec->entityA->unk20, (char*)&pairRec->entityB->unk20);
        if (p)
            return ((long long (*)(void*))hkpWorldAgentUtil_removeAgentAndItsToiEvents)(p);
        return 0;
    }
    return (unsigned)r;
}
