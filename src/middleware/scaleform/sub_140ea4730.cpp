// name: scePad_SendCloseReport  // src: GUESS (confidence: low) (sends the closing report to one connected device)
// sub_140ea4730: if (p && p->kind == 1) sub_140ea6580(p->id, record{0x30005,0,0,0}, 0x20)

namespace {
// Struct_140ea4730_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea4730_v3 {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea4730_v3) == 0x8, "Struct_140ea4730_v3 layout");
}

namespace {
// Struct_140ea4730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea4730_a1 {
    unsigned char isActive;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    unsigned int deviceHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea4730_a1) == 0x10, "Struct_140ea4730_a1 layout");
}
extern "C" void scePad_WriteOutputReport(unsigned int id, void* rec, int size);  // 140ea6580
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ea4730(Struct_140ea4730_a1* controller /* src: GUESS (medium) */) {
    if (controller) {
        if (controller->isActive == 1) {
            unsigned int unk08 = controller->deviceHandle;
            unsigned long long outReport[4];
            outReport[0] = 0;
            outReport[1] = 0;
            outReport[2] = 0;
            outReport[3] = 0;
            *(unsigned char*)&outReport[0] = 5;
            *((unsigned char*)((Struct_140ea4730_v3*)outReport)->unk02) = 3;
            scePad_WriteOutputReport(unk08, outReport, 0x20);
        }
    }
}
