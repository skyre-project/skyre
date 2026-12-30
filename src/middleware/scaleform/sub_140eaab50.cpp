// name: GFILEFile::SkipBytes  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.883; declared int GFILEFile::SkipBytes(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns (int)(vfunc78(this, (int64)idx, 1) - vfunc28(this)), or -1 if either is -1.
#include "types/GFILEFile.h"
extern "C" int sub_140eaab50(GFILEFile* self, int delta /* src: GUESS (medium) */) {
    long long oldPosition = ((long long (*)(GFILEFile*))self->vtbl->LTell)(self);
    long long newPosition = ((long long (*)(GFILEFile*, long long, int))self->vtbl->LSeek)(self, delta, 1);
    if (oldPosition == -1LL || newPosition == -1LL)
        return -1;
    return (unsigned)newPosition - (unsigned)oldPosition;
}
