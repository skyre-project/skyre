// hkMemoryStreamReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryStreamReader.h
#include "types/hkMemoryStreamReader.h"
#include <stdint.h>

// sub_140cba730  name: hkMemoryStreamReader::rewindToMark  // src: LE_MAP (?rewindToMark@hkMemoryStreamReader@@UAE?AW4hkResult@@XZ, matched by vtable slot 0x8 of hkMemoryStreamReader)
// sub_140cba730: copies int at +0x20 to +0x18 if non-negative, returns 0 or 1.
uint32_t hkMemoryStreamReader::rewindToMark_140cba730() {
    SKD_FN(140cba730);
    int32_t markPos = this->markPos;
    if (markPos < 0)
        return 1;
    this->bufCurrent = markPos;
    return 0;
}

// sub_140cba760  name: hkMemoryStreamReader::seek  // src: LE_MAP (?seek@hkMemoryStreamReader@@UAE?AW4hkResult@@HW4SeekWhence@hkStreamReader@@@Z, matched by vtable slot 0xa of hkMemoryStreamReader)
// sub_140cba760: stream seek with origin (0=set, 1=cur, 2=end) clamped to [0, size]
int hkMemoryStreamReader::seek_140cba760(int offset, int origin) {
    SKD_FN(140cba760);
    int pos = -1;
    switch (origin) {
    case 0:
        pos = offset;
        break;
    case 1:
        pos = this->bufCurrent + offset;
        break;
    case 2:
        pos = this->bufSize - offset;
        break;
    }

    if (pos < 0) {
        this->bufCurrent = 0;
        return 1;
    }

    int end = this->bufSize;
    if (pos > end) {
        this->bufCurrent = end;
        return 1;
    }

    this->bufCurrent = pos;
    return 0;
}
