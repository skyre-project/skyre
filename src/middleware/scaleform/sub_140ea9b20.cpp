// name: pad::ReadCalibration  // src: GUESS (confidence: medium) (fills the calibration that 140ea8040 passes on to 140ea3d60 from the pad's calibration feature report)
// sub_140ea9b20: The motion sensor calibration of a DualShock 4 from its calibration feature report (2 by cable, 5 by radio):
// eighteen numbers of two bytes, the lower byte first, from byte 1 on. The six limits of the gyroscope come in another order
// by radio (all "plus" limits, then all "minus" ones) than by cable (plus and minus of each axis together).
#include "sce_pad_state.h"

extern "C" unsigned short libScePad_ReadUInt16(const unsigned char* bytes);  // 140ea3ab0: a number of two bytes, the lower one first

extern "C" void sub_140ea9b20(pad::Calibration* calibration /* src: GUESS (medium) */, const unsigned char* report /* src: GUESS (high) */,
                              bool isByRadio /* src: GUESS (high) */) {
    pad::Calibration& c = *calibration;
    if (isByRadio) {
        c.gyroBias[0] = libScePad_ReadUInt16(report + 1);
        c.gyroBias[1] = libScePad_ReadUInt16(report + 3);
        c.gyroBias[2] = libScePad_ReadUInt16(report + 5);
        c.gyroRange[0][0] = libScePad_ReadUInt16(report + 7);
        c.gyroRange[1][0] = libScePad_ReadUInt16(report + 9);
        c.gyroRange[2][0] = libScePad_ReadUInt16(report + 0xB);
        c.gyroRange[0][1] = libScePad_ReadUInt16(report + 0xD);
        c.gyroRange[1][1] = libScePad_ReadUInt16(report + 0xF);
    } else {
        c.gyroBias[0] = libScePad_ReadUInt16(report + 1);
        c.gyroBias[1] = libScePad_ReadUInt16(report + 3);
        c.gyroBias[2] = libScePad_ReadUInt16(report + 5);
        c.gyroRange[0][0] = libScePad_ReadUInt16(report + 7);
        c.gyroRange[0][1] = libScePad_ReadUInt16(report + 9);
        c.gyroRange[1][0] = libScePad_ReadUInt16(report + 0xB);
        c.gyroRange[1][1] = libScePad_ReadUInt16(report + 0xD);
        c.gyroRange[2][0] = libScePad_ReadUInt16(report + 0xF);
    }
    c.gyroRange[2][1] = libScePad_ReadUInt16(report + 0x11);
    c.testSpeed[0] = libScePad_ReadUInt16(report + 0x13);
    c.testSpeed[1] = libScePad_ReadUInt16(report + 0x15);
    c.accelRange[0][0] = libScePad_ReadUInt16(report + 0x17);
    c.accelRange[0][1] = libScePad_ReadUInt16(report + 0x19);
    c.accelRange[1][0] = libScePad_ReadUInt16(report + 0x1B);
    c.accelRange[1][1] = libScePad_ReadUInt16(report + 0x1D);
    c.accelRange[2][0] = libScePad_ReadUInt16(report + 0x1F);
    c.accelRange[2][1] = libScePad_ReadUInt16(report + 0x21);
    c.unk22 = libScePad_ReadUInt16(report + 0x23);
}
