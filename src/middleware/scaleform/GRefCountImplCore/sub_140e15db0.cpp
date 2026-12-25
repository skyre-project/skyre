// name: GBufferedFile::LTell  // src: SCALEFORM_SDK (identical code 1.000; declared __int64 GBufferedFile::LTell(void))
// sub_140e15db0: mode-dispatched offset computation over a child object's virtual getter (+0x28).
#include "types/GFile.h"
#include "types/GBufferedFile.h"
extern "C" unsigned long long sub_140e15db0(GBufferedFile* a1) {
    if (a1->BufferMode == 1) {
        unsigned int a = a1->Pos;
        unsigned int b = a1->DataSize;
        return (unsigned long long)a1->FilePos + (unsigned long long)a - (unsigned long long)b;
    }
    GFile* obj = a1->pFile;
    unsigned long long r = (*(unsigned long long (**)(void*))(*(char**)obj + 0x28))(obj);
    if (r != 0xFFFFFFFFFFFFFFFFull && a1->BufferMode == 2)
        r += a1->Pos;
    return r;
}
