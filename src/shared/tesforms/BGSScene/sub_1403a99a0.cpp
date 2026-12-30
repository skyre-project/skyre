// name: BGSScene::RestartAllCurrentPhaseActionsFunctor::operator()  // src: FO4_PDB (??RRestartAllCurrentPhaseActionsFunctor@BGSScene@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSSceneAction@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.4 above the next one)
// sub_1403a99a0: if obj flag bit0 set, call vfn+0x28 and maybe set flag bit1 and vfn+0x88; always vfn+0x68; return 1.
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSScene.h"

namespace {
// Struct_1403a99a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a99a0_ctx {
    void* loadBuffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a99a0_ctx) == 0x8, "Struct_1403a99a0_ctx layout");
}

extern "C" int sub_1403a99a0(Struct_1403a99a0_ctx* ctx /* src: GUESS (low) */, BGSScene* self /* src: GUESS (medium) */) {
    // byte at 0x14 is the flags byte (the header's formID slot); bit0 gates the block
    if (((unsigned char*)self)[0x14] & 1) {
        if (!((unsigned char (*)(void*))(*(BGSScene_vtbl**)self)->ClearData)(self))
            ((unsigned char*)self)[0x14] |= 2;
        self->FinishLoadGame((BGSLoadFormBuffer*)ctx->loadBuffer);
    }
    self->CheckSaveGame(ctx->loadBuffer);
    return 1;
}
