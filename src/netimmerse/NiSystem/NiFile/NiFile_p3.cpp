// NiFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiFile.cpp.
#include "types/NiFile.h"
#include <stdio.h>

// sub_140eade30  name: NiFile::Flush  // src: LE_MAP (?Flush@NiFile@@IAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eade30 -- flush the buffered bytes of a file-backed writer: when the file handle flag (+0x40) is
// clear just reset the position (+0x24); otherwise fwrite(buf=+0x30, 1, count=+0x28, FILE*=+0x38) and fail
// (clear the ok byte at +0x44, return false) on a short write.  On success the pending count (+0x28) is
// zeroed and true returned.
bool NiFile::Flush() {
    SKD_FN(140eade30);
    if ((int)this->mode == 0) {
        this->bufferReadSize = 0;
    } else if (this->pos != 0) {
        size_t written = fwrite(this->buffer, 1, this->pos, (FILE*)this->file);  // src: GUESS (high)
        if ((int)written != (int)this->pos) {
            this->isGood = false;
            return false;
        }
    }
    this->pos = 0;
    return true;
}
