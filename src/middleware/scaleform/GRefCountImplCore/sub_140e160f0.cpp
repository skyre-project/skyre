// name: GBufferedFile::SkipBytes  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared int GBufferedFile::SkipBytes(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e160f0: buffered-window read with fallback virtual read via source at +0x10 (vslot +0x58).
#include "types/GFile.h"
#include "types/GBufferedFile.h"
extern "C" int sub_140e160f0(GBufferedFile* self, int numBytes) {
    int result = 0;
    if (self->BufferMode == 1) {
        int position = self->Pos;
        result = (int)self->DataSize - position;
        if (result >= numBytes)
            result = numBytes;
        self->Pos = result + position;
        numBytes -= result;
    }
    if (numBytes) {
        GFile* src = self->pFile;
        int skipped = (*(int (**)(void*))(*(char**)src + 0x58))(src);
        if (skipped != -1) {
            *(long long*)&self->Pos = 0;
            *(long long*)&self->FilePos += (long long)skipped;
            return skipped + result;
        }
        if (result <= 0)
            return -1;
    }
    return result;
}
