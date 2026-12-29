// GFxMovieBindProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxMovieBindProcess.h
#include "types/GFxMovieBindProcess.h"
extern "C" __int64 GFxMovieBindProcess_BindNextFrame(GFxMovieBindProcess* self);
namespace {
// Struct_140d7f5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7f5b0_self {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140d7f5b0_self) == 0x40, "Struct_140d7f5b0_self layout");
}

// sub_140d7f170  name: GFxMovieBindProcess::Execute  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxMovieBindProcess::Execute(void))
// sub_140d7f170: do { r = sub_140d7dcb0(a1); } while ((int)r == 1); return r;
__int64 GFxMovieBindProcess::Execute() {
    SKD_FN(140d7f170);  // src: GUESS (confidence: low) (read off the code: this -> GFxMovieBindProcess)
    __int64 status;  // src: GUESS (low)
    do {
        status = GFxMovieBindProcess_BindNextFrame(this);  // src: GUESS (low)
    } while ((int)status == 1);  // retry while the callee returns 1
    return status;  // src: GUESS (low)
}

// sub_140d7f5b0  name: GFxMovieBindProcess::FinishBinding  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923; declared void GFxMovieBindProcess::FinishBinding(void))
// sub_140d7f5b0: if this->+0x30 is non-null, call its vfunc[4]; set byte ((this->+0x38))+0x70 = 1 and return this->+0x38.
void* GFxMovieBindProcess::FinishBinding() {
    SKD_FN(140d7f5b0);
    void* child = this->pImagePacker;  // src: GUESS (medium)
    if (child)
        (*(void (**)(void*))(*(char**)child + 0x20))(child);  // vfunc slot 4 (offset 0x20)
    char* target = (char*)this->pBindData;  // src: GUESS (medium)
    target[0x70] = 1;  // flag byte set on the target object
    return target;  // src: GUESS (low)
}
