// name: scePad_GetDeviceAddress_Feature  // src: GUESS (confidence: low) (reads a feature report of the controller and copies 6 bytes of it)
// Looks up a record, queries sub_140ea60f0 into a stack buffer, and copies 6 bytes to the out buffer.

namespace {
// Struct_140ea31e0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea31e0_out_2 {
    unsigned char unk00[0x1];           // 00  src: SHAPE (embedded object: address only)
    unsigned char unk01[0x1];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk02[0x1];           // 02  src: SHAPE (embedded object: address only)
    unsigned char unk03[0x1];           // 03  src: SHAPE (embedded object: address only)
    unsigned char unk04[0x1];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk05[0x3];           // 05  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea31e0_out_2) == 0x8, "Struct_140ea31e0_out_2 layout");
}

namespace {
// Struct_140ea31e0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea31e0_out {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_140ea31e0_out) == 0x8, "Struct_140ea31e0_out layout");
}

namespace {
// Struct_140ea31e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea31e0_rec {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea31e0_rec) == 0x10, "Struct_140ea31e0_rec layout");
}
extern "C" void* FindEntryById(void* a1, bool a2);  // 140ea47c0
extern "C" long long libScePad_GetFeatureReport(int a1, void* a2, unsigned short a3);  // 140ea60f0

extern "C" unsigned int sub_140ea31e0(void* a1, Struct_140ea31e0_out* out) {
    unsigned long long v5[8];
    unsigned char* b;
    Struct_140ea31e0_rec* rec = (Struct_140ea31e0_rec*)FindEntryById(a1, true);
    if (!rec)
        return 0x80920007u;
    v5[0] = 0;
    v5[1] = 0;
    v5[2] = 0;
    v5[3] = 0;
    v5[4] = 0;
    v5[5] = 0;
    v5[6] = 0;
    v5[7] = 0;
    b = (unsigned char*)v5;
    b[0] = 0x12;
    if (libScePad_GetFeatureReport(rec->unk08, v5, 0x10))
        return 0x809200FFu;
    out->unk00 = 0;
    b = (unsigned char*)v5;
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk00) = b[6];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk01) = b[5];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk02) = b[4];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk03) = b[3];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk04) = b[2];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk05) = b[1];
    return 0;
}
