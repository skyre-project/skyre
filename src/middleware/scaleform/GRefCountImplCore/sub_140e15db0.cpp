// name: GBufferedFile::LTell  // src: SCALEFORM_SDK (identical code 1.000; declared __int64 GBufferedFile::LTell(void))
// sub_140e15db0: mode-dispatched offset computation over a child object's virtual getter (+0x28).
#include "types/GFile.h"
#include "types/GBufferedFile.h"
extern "C" unsigned long long sub_140e15db0(GBufferedFile* bufferedFile /* src: GUESS (high) */) {
    if (bufferedFile->BufferMode == 1) {
        unsigned int a = bufferedFile->Pos;
        unsigned int b = bufferedFile->DataSize;
        return (unsigned long long)bufferedFile->FilePos + (unsigned long long)a - (unsigned long long)b;
    }
    GFile* obj = bufferedFile->pFile;
    unsigned long long r = (*(unsigned long long (**)(void*))(*(char**)obj + 0x28))(obj);
    if (r != 0xFFFFFFFFFFFFFFFFull && bufferedFile->BufferMode == 2)
        r += bufferedFile->Pos;
    return r;
}
