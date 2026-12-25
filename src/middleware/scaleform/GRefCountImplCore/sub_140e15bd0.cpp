// name: GBufferedFile::GetLength  // src: SCALEFORM_SDK (identical code 1.000; declared int GBufferedFile::GetLength(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e15bd0: vcall-based max(inner->vf20()+[+0x24], inner->vf30()) gated on [+0x20]==2
#include "types/GBufferedFile.h"
extern "C" int sub_140e15bd0(GBufferedFile* self) {
    int r = (*(int (**)(void*))(*(char**)self->pFile + 0x30))(self->pFile);
    int savedR = r;
    if (r != -1 && self->BufferMode == 2) {
        int sum = (*(int (**)(void*))(*(char**)self->pFile + 0x20))(self->pFile);
        sum += (int)self->Pos;
        return sum > savedR ? sum : savedR;
    }
    return r;
}
