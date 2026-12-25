// name: GFxPathData::PathsIterator::Skip  // src: GUESS (confidence: medium) (steps over the edges of the path that were not read and returns the new position)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2bb90: advance a 16-bit-offset record cursor (bounded by count at +0x2c), returns new low-16 offset

namespace {
// Struct_140e2bb90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2bb90_v7 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2bb90_v7) == 0x10, "Struct_140e2bb90_v7 layout");
}

namespace {
// Struct_140e2bb90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2bb90_v6 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e2bb90_v6) == 0x10, "Struct_140e2bb90_v6 layout");
}

namespace {
// Struct_140e2bb90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2bb90_p {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0x6];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140e2bb90_p) == 0x30, "Struct_140e2bb90_p layout");
}
extern "C" void GFxPathData_PathsIterator_SkipComplex(void*);  // 140e2bc10

extern "C" short sub_140e2bb90(Struct_140e2bb90_p* p) {
    unsigned eax = p->unk28;
    long long unk28 = eax;
    if (eax < p->unk2C) {
        char* rcx = (char*)p->unk08;
        char* unk08;
        if (*rcx & 7) {
            GFxPathData_PathsIterator_SkipComplex(p);
            unk28 = p->unk28;
            unk08 = (char*)p->unk08;
        } else {
            unk08 = rcx + 1;
            p->unk08 = unk08;
        }
        char* unk10 = (char*)p->unk10;
        p->unk28 = (unsigned)unk28 + 1;
        Struct_140e2bb90_v6* pathPage = (Struct_140e2bb90_v6*)(unk10 - p->unk20);
        unk28 = pathPage->unk08;
        if ((long long)(unk08 - (char*)pathPage - 0xc) >= unk28) {
            Struct_140e2bb90_v7* unk00 = (Struct_140e2bb90_v7*)pathPage->unk00;
            char* r = (char*)&unk00->unk0C;
            if (!unk00)
                r = 0;
            unk28 = (long long)r;
            p->unk08 = r;
            if (unk00) {
                p->unk10 = r;
                p->unk20 = (long long)r - (long long)unk00;
            }
        }
    }
    return unk28;
}
