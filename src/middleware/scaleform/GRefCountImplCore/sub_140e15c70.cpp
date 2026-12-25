// name: GBufferedFile::LGetLength  // src: SCALEFORM_SDK (identical code 1.000; declared __int64 GBufferedFile::LGetLength(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e15c70: returns (result != -1 && a1->mode == 2) ? max(result, (int)a1->off24 + vcall28(obj)) : result
#include "types/GBufferedFile.h"
extern "C" long long sub_140e15c70(GBufferedFile* self) {
    long long result = (*(long long (**)(void*))(*(char**)self->pFile + 0x38))(self->pFile);
    long long fileLength = result;
    if (result != -1LL && self->BufferMode == 2) {
        long long bufferedLength = (long long)self->Pos + (*(long long (**)(void*))(*(char**)self->pFile + 0x28))(self->pFile);
        if (bufferedLength > fileLength)
            fileLength = bufferedLength;
        return fileLength;
    }
    return result;
}
