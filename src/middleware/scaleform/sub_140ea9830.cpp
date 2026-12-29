#include "array_element.h"
// name: pad::ReadInputReport  // src: GUESS (confidence: medium) (turns the report of a DualShock 4 into the numbers that games read)
// Takes a report of a DualShock 4 apart: buttons, sticks, movement and the fingers on the touch pad.
#include <stddef.h>

namespace {
// Struct_DAT_14327f870_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DAT_14327f870_el {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x1];  // 01
};
}

// src: GUESS (confidence: medium) (the bits that a DualShock 4 sends, as they are documented by users of the pad)
namespace {
enum Button : unsigned {
    kShare = 0x1,
    kL3 = 0x2,
    kR3 = 0x4,
    kOptions = 0x8,
    kUp = 0x10,
    kRight = 0x20,
    kDown = 0x40,
    kLeft = 0x80,
    kL2 = 0x100,
    kR2 = 0x200,
    kL1 = 0x400,
    kR1 = 0x800,
    kTriangle = 0x1000,
    kCircle = 0x2000,
    kCross = 0x4000,
    kSquare = 0x8000,
    kPlayStation = 0x10000,
    kTouchPad = 0x100000,
};
struct InputReport {  // after the number of the report
    unsigned char leftX;                // 00
    unsigned char leftY;                // 01
    unsigned char rightX;               // 02
    unsigned char rightY;               // 03
    unsigned char buttons1;             // 04  the lower half is the direction of the cross, 8 if it is not pressed
    unsigned char buttons2;             // 05
    unsigned char counter;              // 06  the two lowest bits are buttons, too
    unsigned char l2;                   // 07
    unsigned char r2;                   // 08
    unsigned char time[2];              // 09
    unsigned char unk0B;                // 0B
    unsigned char angularSpeed[6];      // 0C  three numbers
    unsigned char acceleration[6];      // 12
    unsigned char unk18[5];             // 18
    unsigned char battery;              // 1D
    unsigned char unk1E[2];             // 1E
    unsigned char numTouches;           // 20  how many of the next ones were filled since the last report
    struct Touch {
        unsigned char counter;          // 00
        unsigned char id1;              // 01
        unsigned char position1[3];     // 02  two numbers of 12 bits
        unsigned char id2;              // 05
        unsigned char position2[3];     // 06
    } touches[3];                       // 21
};
static_assert(offsetof(InputReport, time) == 0x09 && offsetof(InputReport, battery) == 0x1D && offsetof(InputReport, touches) == 0x21 &&
                  sizeof(InputReport::Touch) == 9,
              "layout");
struct InputData {  // what the library keeps
    unsigned char unk00[8];             // 00
    unsigned char counter;              // 08
    unsigned char battery;              // 09
    unsigned char unk0A[2];             // 0A
    unsigned buttons;                   // 0C  Button
    unsigned char leftX;                // 10
    unsigned char leftY;                // 11
    unsigned char rightX;               // 12
    unsigned char rightY;               // 13
    unsigned char l2;                   // 14
    unsigned char r2;                   // 15
    unsigned short time;                // 16
    unsigned char unk18;                // 18
    unsigned char unk19;                // 19
    unsigned short angularSpeed[3];     // 1A
    unsigned short acceleration[3];     // 20
    unsigned char unk26;                // 26
    unsigned char touchId1;             // 27
    unsigned char touchId2;             // 28
    unsigned char unk29;                // 29
    unsigned short touch1X;             // 2A
    unsigned short touch1Y;             // 2C
    unsigned short touch2X;             // 2E
    unsigned short touch2Y;             // 30
};
static_assert(offsetof(InputData, buttons) == 0x0C && offsetof(InputData, angularSpeed) == 0x1A && offsetof(InputData, touch1X) == 0x2A, "layout");
struct DeviceInfo {
    char unk00[0x24];                   // 00
    int version;                        // 24
};
}  // namespace

extern "C" unsigned short libScePad_ReadUInt16(const unsigned char* bytes);  // 140ea3ab0: a number of two bytes, the lower one first
// The number in some bits of a report
extern "C" unsigned ExtractBits(const unsigned char* bytes, int firstBit, int bitCount, bool isSigned);  // 140ea43f0

static __forceinline void ReadDirection(unsigned direction, unsigned* buttons) {
    switch (direction) {
    case 0: *buttons |= kUp; break;
    case 1: *buttons |= kUp | kRight; break;
    case 2: *buttons |= kRight; break;
    case 3: *buttons |= kRight | kDown; break;
    case 4: *buttons |= kDown; break;
    // Those with "left" forget what was there before.
    case 5: *buttons = kDown | kLeft; break;
    case 6: *buttons = kLeft; break;
    case 7: *buttons = kLeft | kUp; break;
    }
}

static __forceinline unsigned ReadButtons(const InputReport* report, unsigned buttons, const DeviceInfo* device) {
    constexpr int kLastVersionOfOldPads = 0x11;  // in their reports the last two buttons are the other way round
    struct Bit {
        unsigned char mask;
        unsigned button;
    };
    static const Bit kBits1[] = {{0x10, kSquare}, {0x20, kCross}, {0x40, kCircle}, {0x80, kTriangle}};
    static const Bit kBits2[] = {{0x01, kL1}, {0x02, kR1}, {0x04, kL2}, {0x08, kR2}, {0x10, kShare}, {0x20, kOptions}, {0x40, kL3}, {0x80, kR3}};

    ReadDirection(report->buttons1 & 0x0F, &buttons);
    for (const Bit& bit : kBits1) {
        if (report->buttons1 & bit.mask)
            buttons |= bit.button;
    }
    for (const Bit& bit : kBits2) {
        if (report->buttons2 & bit.mask)
            buttons |= bit.button;
    }
    const bool isOldPad = device->version <= kLastVersionOfOldPads;
    if (report->counter & (isOldPad ? 1 : 2))
        buttons |= kTouchPad;
    if (report->counter & (isOldPad ? 2 : 1))
        buttons |= kPlayStation;
    return buttons;
}

extern "C" void sub_140ea9830(const DeviceInfo* device, const unsigned char* bytes, void* /* unused */, unsigned char headerPairs, InputData* data) {
    auto* report = (const InputReport*)&ARRAY_ELEMENT(Struct_DAT_14327f870_el, bytes, headerPairs)->unk01[0];
    data->buttons = ReadButtons(report, data->buttons, device);
    data->leftX = report->leftX;
    data->leftY = report->leftY;
    data->rightX = report->rightX;
    data->rightY = report->rightY;
    data->l2 = report->l2;
    data->r2 = report->r2;
    data->counter = report->counter >> 2;
    data->battery = report->battery & 0x7F;
    data->time = libScePad_ReadUInt16(report->time);
    for (int i = 0; i < 3; ++i)
        data->angularSpeed[i] = libScePad_ReadUInt16(&report->angularSpeed[2 * i]);
    for (int i = 0; i < 3; ++i)
        data->acceleration[i] = libScePad_ReadUInt16(&report->acceleration[2 * i]);
    data->unk18 = report->unk0B;

    const bool hasNewerTouch = report->numTouches == 2 || report->numTouches == 3;
    const InputReport::Touch& touch = report->touches[hasNewerTouch ? report->numTouches - 1 : 0];
    data->unk26 = 0;
    data->touchId1 = touch.id1;
    data->touchId2 = touch.id2;
    data->touch1X = ExtractBits(&touch.position1[0], 0, 12, false);
    data->touch1Y = ExtractBits(&touch.position1[1], 4, 12, false);
    data->touch2X = ExtractBits(&touch.position2[0], 0, 12, false);
    data->touch2Y = ExtractBits(&touch.position2[1], 4, 12, false);
}
