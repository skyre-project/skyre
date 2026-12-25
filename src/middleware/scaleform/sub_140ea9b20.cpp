// name: pad::ReadCalibration  // src: GUESS (confidence: medium) (fills the calibration that 140ea8040 passes on to 140ea3d60 from the pad's calibration feature report)
// sub_140ea9b20: The motion sensor calibration of a DualShock 4 from its calibration feature report (2 by cable, 5 by radio):
// eighteen numbers of two bytes, the lower byte first, from byte 1 on. The six limits of the gyroscope come in another order
// by radio (all "plus" limits, then all "minus" ones) than by cable (plus and minus of each axis together).
namespace {

struct Calibration {  // src: GUESS (confidence: medium) (the order of a DualShock 4's calibration report)
    short gyroPitchBias;                // 00
    short gyroYawBias;                  // 02
    short gyroRollBias;                 // 04
    short gyroPitchPlus;                // 06
    short gyroPitchMinus;               // 08
    short gyroYawPlus;                  // 0A
    short gyroYawMinus;                 // 0C
    short gyroRollPlus;                 // 0E
    short gyroRollMinus;                // 10
    short gyroSpeedPlus;                // 12
    short gyroSpeedMinus;               // 14
    short accelXPlus;                   // 16
    short accelXMinus;                  // 18
    short accelYPlus;                   // 1A
    short accelYMinus;                  // 1C
    short accelZPlus;                   // 1E
    short accelZMinus;                  // 20
    short unk22;                        // 22  the last number of the report
};
static_assert(sizeof(Calibration) == 0x24, "Calibration layout");

}  // namespace

extern "C" unsigned short libScePad_ReadUInt16(const unsigned char* bytes);  // 140ea3ab0: a number of two bytes, the lower one first

extern "C" void sub_140ea9b20(Calibration* calibration /* src: GUESS (medium) */, const unsigned char* report /* src: GUESS (high) */,
                              bool isByRadio /* src: GUESS (high) */) {
    Calibration& c = *calibration;
    if (isByRadio) {
        c.gyroPitchBias = libScePad_ReadUInt16(report + 1);
        c.gyroYawBias = libScePad_ReadUInt16(report + 3);
        c.gyroRollBias = libScePad_ReadUInt16(report + 5);
        c.gyroPitchPlus = libScePad_ReadUInt16(report + 7);
        c.gyroYawPlus = libScePad_ReadUInt16(report + 9);
        c.gyroRollPlus = libScePad_ReadUInt16(report + 0xB);
        c.gyroPitchMinus = libScePad_ReadUInt16(report + 0xD);
        c.gyroYawMinus = libScePad_ReadUInt16(report + 0xF);
    } else {
        c.gyroPitchBias = libScePad_ReadUInt16(report + 1);
        c.gyroYawBias = libScePad_ReadUInt16(report + 3);
        c.gyroRollBias = libScePad_ReadUInt16(report + 5);
        c.gyroPitchPlus = libScePad_ReadUInt16(report + 7);
        c.gyroPitchMinus = libScePad_ReadUInt16(report + 9);
        c.gyroYawPlus = libScePad_ReadUInt16(report + 0xB);
        c.gyroYawMinus = libScePad_ReadUInt16(report + 0xD);
        c.gyroRollPlus = libScePad_ReadUInt16(report + 0xF);
    }
    c.gyroRollMinus = libScePad_ReadUInt16(report + 0x11);
    c.gyroSpeedPlus = libScePad_ReadUInt16(report + 0x13);
    c.gyroSpeedMinus = libScePad_ReadUInt16(report + 0x15);
    c.accelXPlus = libScePad_ReadUInt16(report + 0x17);
    c.accelXMinus = libScePad_ReadUInt16(report + 0x19);
    c.accelYPlus = libScePad_ReadUInt16(report + 0x1B);
    c.accelYMinus = libScePad_ReadUInt16(report + 0x1D);
    c.accelZPlus = libScePad_ReadUInt16(report + 0x1F);
    c.accelZMinus = libScePad_ReadUInt16(report + 0x21);
    c.unk22 = libScePad_ReadUInt16(report + 0x23);
}
