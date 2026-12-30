// name: scePad_SendStartReports  // src: GUESS (confidence: medium) (writes an empty report, then one with the record's three colour bytes, to a connected pad)
// sub_140ea4520: if the connection (a1) is in state 1, emit a 0x20-byte packet {0x105} and, when a1+0xc is set,
// a second one {0x205, 3 bytes copied from a1+0x23b0} through sub_140ea6580(a1->id, pkt, 0x20)

namespace {
// Struct_140ea4520_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea4520_v {
    unsigned short reportHeader;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned short unk04;               // 04
    unsigned char ledRed[0x1];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ledGreen[0x1];           // 07  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char ledBlue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea4520_v) == 0x10, "Struct_140ea4520_v layout");
}

namespace {
// Struct_140ea4520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea4520_a1 {
    unsigned char isConnected;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    unsigned int deviceHandle;                 // 08  src: GUESS (medium)
    unsigned int userId;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x23A0];
    unsigned char lightBarRed;              // 23B0  src: GUESS (medium)
    unsigned char lightBarGreen;              // 23B1  src: GUESS (medium)
    unsigned char lightBarBlue;              // 23B2  src: GUESS (medium)
    unsigned char _pad_23B3[0x5];
};
static_assert(sizeof(Struct_140ea4520_a1) == 0x23B8, "Struct_140ea4520_a1 layout");
}
extern "C" long long scePad_WriteOutputReport(unsigned int, void*, unsigned int);  // 140ea6580

extern "C" void sub_140ea4520(Struct_140ea4520_a1* padState /* src: GUESS (medium) */) {
    unsigned long long v[4];
    if (padState->isConnected == 1) {
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        v[3] = 0;
        ((Struct_140ea4520_v*)v)->reportHeader = 0x105;
        ((Struct_140ea4520_v*)v)->unk04 = 0;
        scePad_WriteOutputReport(padState->deviceHandle, v, 0x20);
    }
    if (padState->userId != 0 && padState->isConnected == 1) {
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
        v[3] = 0;
        *((unsigned char*)((Struct_140ea4520_v*)v)->ledRed) = padState->lightBarRed;
        *((unsigned char*)((Struct_140ea4520_v*)v)->ledGreen) = padState->lightBarGreen;
        *((unsigned char*)((Struct_140ea4520_v*)v)->ledBlue) = padState->lightBarBlue;
        ((Struct_140ea4520_v*)v)->reportHeader = 0x205;
        scePad_WriteOutputReport(padState->deviceHandle, v, 0x20);
    }
}
