// name: GBufferedFile::FlushBuffer  // src: SCALEFORM_SDK (called from a matched function 0.875; declared void GBufferedFile::FlushBuffer(void))
// sub_140e15b00: state-dispatch update; vcalls at obj+0x48 (state 1) / obj+0x78 (state 0) accumulate into +0x30.
#include "types/GBufferedFile.h"

namespace {
// Struct_140e15b00_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e15b00_rbx {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140e15b00_rbx) == 0x38, "Struct_140e15b00_rbx layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e15b00(GBufferedFile* bufferedFile /* src: GUESS (medium) */) {
    GBufferedFile* rbx = bufferedFile;
    int modeIndex = rbx->BufferMode - 1;
    if (modeIndex) {
        if (modeIndex == 1) {
            void* rcx = rbx->pFile;
            unsigned int r8 = (unsigned int)(int)rbx->Pos;
            long long rdx = (long long)rbx->pBuffer;
            long long r = (*(long long (**)(void*, long long, unsigned int))(*(char**)rcx + 0x48))(rcx, rdx, r8);
            *(long long*)&rbx->FilePos += (long long)(int)r;
            rbx->Pos = 0;
        }
    } else {
        int r8 = rbx->DataSize;
        int edx = rbx->Pos;
        if (r8 != edx) {
            void* rcx = rbx->pFile;
            long long r = (*(long long (**)(void*, long long, long long))(*(char**)rcx + 0x78))(
                rcx, edx - r8, 1);
            rbx->FilePos = r;
        }
        *(long long*)&*(int*)&rbx->Pos = 0;
    }
}
