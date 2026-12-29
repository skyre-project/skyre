// name: GFxMovieDataDef::LoadTaskData::BeginSWFLoading  // src: GUESS (confidence: medium) (takes over the movie's header and the file attributes, then signals the waiting threads)
// Copies a 0x48-byte record from a2 into this+0x50..0x70, calls sub_140df67f0 on this+0x78, then re-inits via sub_140e14600/720 and tail-calls sub_140e14e40.
#include <windows.h>

namespace {
// Struct_140d7dbe0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7dbe0_v6 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7dbe0_v6) == 0x18, "Struct_140d7dbe0_v6 layout");
}

namespace {
// Struct_140d7dbe0_a1_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d7dbe0_a1::unkE8; used as GFxLoadUpdateSync by the code it comes from or goes to, field names from there)
struct Struct_140d7dbe0_a1_unkE8 {
    unsigned char _pad_0[0x38];
    unsigned char WC[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7dbe0_a1_unkE8) == 0x40, "Struct_140d7dbe0_a1_unkE8 layout");
}

namespace {
// Struct_140d7dbe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dbe0_a1 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned char unk78[0x5C];          // 78  src: SHAPE (embedded object: address only)
    int unkD4;                          // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0xC];
    Struct_140d7dbe0_a1_unkE8* unkE8;  // E8
};
static_assert(sizeof(Struct_140d7dbe0_a1) == 0xF0, "Struct_140d7dbe0_a1 layout");
}

namespace {
// Struct_140d7dbe0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7dbe0_a2 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x2];
    unsigned int unk44;  // 44
};
static_assert(sizeof(Struct_140d7dbe0_a2) == 0x48, "Struct_140d7dbe0_a2 layout");
}

extern "C" void GFxExporterInfoImpl_SetData(char* self, unsigned short w, unsigned int d, void* p1, void* p2, unsigned int d2, void* z);  // 140df67f0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d7dbe0(Struct_140d7dbe0_a1* self, Struct_140d7dbe0_a2* header /* src: GUESS (medium) */) {
    self->unk50 = header->unk00;
    self->unk54 = header->unk04;
    unsigned int unk08 = header->unk08;
    unsigned int unk14 = header->unk14;
    unsigned int unk10 = header->unk10;
    self->unk5C = header->unk0C;
    self->unk60 = unk10;
    self->unk64 = unk14;
    self->unk58 = unk08;
    self->unk68 = header->unk18;
    self->unk6C = header->unk1C;
    self->unk70 = header->unk20;
    GFxExporterInfoImpl_SetData((char*)&self->unk78,
                                header->unk40,
                                header->unk28,
                                header->unk38,
                                header->unk30,
                                header->unk44,
                                nullptr);
    Struct_140d7dbe0_v6* unkE8 = (Struct_140d7dbe0_v6*)self->unkE8;
    unsigned int unkD8 = self->unkD8;
    GMutex_Lock((char*)&unkE8->unk10);
    char** unk38 = (char**)&self->unkE8->WC;
    self->unkD8 = unkD8;
    self->unkD4 = 1;
    GWaitConditionImpl_NotifyAll(unk38);
    GMutex_Unlock((char*)&unkE8->unk10);
}
