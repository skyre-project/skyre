// name: GBufferedFile::BytesAvailable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764; declared int GBufferedFile::BytesAvailable(void))
#include "types/GFile.h"
#include "types/GBufferedFile.h"
extern "C" int sub_140e158f0(GBufferedFile* p) {
    GFile* inner = p->pFile;
    int r = (*(int (**)(void*))(*(char**)inner + 0x60))(inner);
    int mode = p->BufferMode;
    if (mode == 1)
        return r + (int)p->DataSize - (int)p->Pos;
    if (mode != 2)
        return r;
    int v = r - (int)p->Pos;
    int res = 0;
    if (v >= 0)
        res = v;
    return res;
}
