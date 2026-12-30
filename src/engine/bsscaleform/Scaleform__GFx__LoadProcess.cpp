// Scaleform__GFx__LoadProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__LoadProcess.h
#include "types/Scaleform__GFx__LoadProcess.h"
#include "types/Struct_140d271d0.h"
#include "types/Struct_140d79230.h"
#include <stdint.h>
namespace {
// Struct_140df97a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df97a0_self_2 {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df97a0_self_2) == 0x50, "Struct_140df97a0_self_2 layout");
}
namespace {
}
extern "C" long long GFxStream_ReadRgba(void* self, void* out);  // 140d79300
extern "C" int64_t GFxStream_ReadRgb(char* s, unsigned char* out);  // 140d79230

// sub_140df97a0  name: Scaleform::GFx::LoadProcess::ReadRgbaTag  // src: FO4_PDB (Scaleform::GFx::LoadProcess::ReadRgbaTag, Diaphora partial match (Same rare KOKA hash, ratio 0.710), agrees with candidate rank 1)
// sub_140df97a0: picks the object at +0x3e8 (or the embedded one at +0x48) and forwards to sub_140d79230 (a3 <= 0x16) or sub_140d79300
int64_t Scaleform__GFx__LoadProcess::ReadRgbaTag(Struct_140d79230* data /* src: GUESS (low) */, int kind /* src: GUESS (low) */) {
    SKD_FN(140df97a0);
    Scaleform__GFx__LoadProcess* self /* src: GUESS (medium) */ = this;
    // Fall back to the inline sub-object at +0x48 when the pointer at +0x3e8 is unset.
    Struct_140d271d0* obj = (Struct_140d271d0*)self->altStream;  // src: GUESS (medium)
    if (kind > 0x16) {
        if (!obj)
            obj = (Struct_140d271d0*)((Struct_140df97a0_self_2*)self)->stream;
        return GFxStream_ReadRgba(obj, data);
    }
    if (!obj)
        obj = (Struct_140d271d0*)((Struct_140df97a0_self_2*)self)->stream;
    return GFxStream_ReadRgb((char*)obj, (unsigned char*)data);
}
