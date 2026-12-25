// name: Json::Reader::Reader  // src: GUESS (confidence: high) (constructor: the empty node stack, the error list and the strings)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a7b6b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b6b0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xF];
    void* unk60;                        // 60
    unsigned long long unk68;           // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0xF];
    void* unkA8;                        // A8
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned char unkBC;                // BC
    unsigned char _pad_BD[0x3];
};
static_assert(sizeof(Struct_140a7b6b0_a1) == 0xC0, "Struct_140a7b6b0_a1 layout");
}

namespace {
// Struct_140a7b6b0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b6b0_v2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a7b6b0_v2) == 0x10, "Struct_140a7b6b0_v2 layout");
}

namespace {
// Struct_140a7b6b0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b6b0_v3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140a7b6b0_v3) == 0x10, "Struct_140a7b6b0_v3 layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" char* sub_140a7b6b0(Struct_140a7b6b0_a1* self) {
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        Struct_140a7b6b0_v2* memory = (Struct_140a7b6b0_v2*)MemoryManager_Allocate_0b9f0(0x10);
        self->unk00 = memory;
        memory->unk00 = 0;
        memory->unk08 = 0;
        *(void**)self->unk00 = self;
        self->unk28 = 0;
        self->unk30 = 0;
        self->unk38 = 0;
        self->unk40 = 0;
        self->unk48 = 0;
        Struct_140a7b6b0_v3* unk28 = (Struct_140a7b6b0_v3*)MemoryManager_Allocate_0b9f0(0x10);
        self->unk28 = unk28;
        unk28->unk00 = 0;
        unk28->unk08 = 0;
        *(void**)self->unk28 = &self->unk28;
        self->unk60 = 0;
        self->unk68 = 0xF;
        self->unk50 = 0;
        self->unk70 = 0;
        self->unk78 = 0;
        self->unk80 = 0;
        self->unk88 = 0;
        self->unk90 = 0;
        self->unkA8 = 0;
        self->unkB0 = 0xF;
        self->unk98 = 0;
        self->unkB8 = 1;
        self->unkBC = 0;
        return (char*)self;
    } catch (...) {
        throw;
    }
}
