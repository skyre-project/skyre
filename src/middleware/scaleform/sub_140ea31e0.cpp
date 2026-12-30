// name: scePad_GetDeviceAddress_Feature  // src: GUESS (confidence: low) (reads a feature report of the controller and copies 6 bytes of it)
// Looks up a record, queries sub_140ea60f0 into a stack buffer, and copies 6 bytes to the out buffer.

namespace {
// Struct_140ea31e0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea31e0_out_2 {
    unsigned char macAddress[0x1];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    unsigned long long macAddress;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea31e0_out) == 0x8, "Struct_140ea31e0_out layout");
}

namespace {
// Struct_140ea31e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea31e0_rec {
    unsigned char _pad_0[0x8];
    unsigned int deviceHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea31e0_rec) == 0x10, "Struct_140ea31e0_rec layout");
}
extern "C" void* FindEntryById(void* id, bool requireActive);  // 140ea47c0
extern "C" long long libScePad_GetFeatureReport(int handle, void* report, unsigned short size);  // 140ea60f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140ea31e0(void* deviceId /* src: GUESS (medium) */, Struct_140ea31e0_out* out) {
    unsigned long long report[8];
    unsigned char* b;
    Struct_140ea31e0_rec* rec = (Struct_140ea31e0_rec*)FindEntryById(deviceId, true);
    if (!rec)
        return 0x80920007u;
    report[0] = 0;
    report[1] = 0;
    report[2] = 0;
    report[3] = 0;
    report[4] = 0;
    report[5] = 0;
    report[6] = 0;
    report[7] = 0;
    b = (unsigned char*)report;
    b[0] = 0x12;
    if (libScePad_GetFeatureReport(rec->deviceHandle, report, 0x10))
        return 0x809200FFu;
    out->macAddress = 0;
    b = (unsigned char*)report;
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->macAddress) = b[6];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk01) = b[5];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk02) = b[4];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk03) = b[3];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk04) = b[2];
    *((unsigned char*)((Struct_140ea31e0_out_2*)out)->unk05) = b[1];
    return 0;
}
