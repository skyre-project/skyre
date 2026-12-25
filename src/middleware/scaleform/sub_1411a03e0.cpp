// name: png_set_crc_action  // src: GUESS (confidence: high) (the only function of libpng with this message; it sets the flags for wrong checksums)
// Says what the PNG reader does when a checksum is wrong, for chunks that are necessary and for the others.
#include "types/PngReadContext.h"

namespace {
enum CrcAction { kErrorQuit = 1,
                 kWarnDiscard = 2,
                 kWarnUse = 3,
                 kQuietUse = 4,
                 kNoChange = 5 };
enum CrcFlags : unsigned {
    kAncillaryUse = 0x100,
    kAncillaryNoWarning = 0x200,
    kAncillaryMask = 0x300,
    kCriticalUse = 0x400,
    kCriticalIgnore = 0x800,
    kCriticalMask = 0xC00,
};
}  // namespace

extern "C" void png_warning_a16f0(PngReadContext* png, const char* message);  // 1411a16f0: png_warning

extern "C" void sub_1411a03e0(PngReadContext* png, int criticalAction, int ancillaryAction) {
    if (!png)
        return;
    unsigned& flags = png->unk150;
    switch (criticalAction) {
    case kNoChange:
        break;
    case kWarnUse:
        flags = (flags & ~kCriticalMask) | kCriticalUse;
        break;
    case kQuietUse:
        flags |= kCriticalUse | kCriticalIgnore;
        break;
    case kWarnDiscard:
        png_warning_a16f0(png, "Can't discard critical data on CRC error.");
        // and then the same as for a value that is not known
    default:
        flags &= ~kCriticalMask;
        break;
    }
    switch (ancillaryAction) {
    case kNoChange:
        break;
    case kWarnUse:
        flags = (flags & ~kAncillaryMask) | kAncillaryUse;
        break;
    case kQuietUse:
        flags |= kAncillaryUse | kAncillaryNoWarning;
        break;
    case kErrorQuit:
        flags = (flags & ~kAncillaryMask) | kAncillaryNoWarning;
        break;
    default:
        flags &= ~kAncillaryMask;
        break;
    }
}
