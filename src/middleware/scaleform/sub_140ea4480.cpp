// name: scePad_InitHandleTable  // src: GUESS (confidence: low) (clears the 0x23B8-byte controller records and sets their start modes)
// sub_140ea4480: walks 0x23b8-byte records in [DAT_143278cc0, DAT_143281ba0), sets per-record mode words, calls sub_140ea4520 on each

namespace {
// Struct_140ea4480_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea4480_p {
    unsigned char _pad_0[0x2];
    unsigned char blue[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x23B0];
};
static_assert(sizeof(Struct_140ea4480_p) == 0x23B8, "Struct_140ea4480_p layout");
}
extern "C" long long scePad_SendStartReports(char* p);  // 140ea4520
extern "C" char DAT_143278cc0[];
extern "C" char DAT_143281ba0[];

extern "C" long long sub_140ea4480() {
    Struct_140ea4480_p* p = (Struct_140ea4480_p*)DAT_143278cc0;
    long long result;
    do {
        char* rec = (char*)p - 0x23b0;
        if (rec != 0) {
            int mode = *(int*)((char*)p - 0x23a4);
            *(unsigned*)((char*)p - 0x2368) = 9;
            switch (mode) {
            case 1:
                *(unsigned short*)p = 0;
                *((unsigned char*)p->blue) = 0x40;
                break;
            case 2:
                *(unsigned short*)p = 0x40;
                *((unsigned char*)p->blue) = 0;
                break;
            case 3:
                *(unsigned short*)p = 0x4000;
                *((unsigned char*)p->blue) = 0;
                break;
            case 4:
                *(unsigned short*)p = 0x20;
                *((unsigned char*)p->blue) = 0x20;
                break;
            default:
                break;
            }
            result = scePad_SendStartReports(rec);
        }
        ++p;
    } while ((char*)p < DAT_143281ba0);
    return result;
}
