// name: GFxAmpMemItemExtra::Write  // src: SCALEFORM_SDK (similar code, object vote 0.759; declared void GFxAmpMemItemExtra::Write(GFile &,unsigned long)const)
// Writes the numbers of a picture for the profiler. Programs of older versions do not expect the place in the texture atlas.
#include <stddef.h>
#include "gfx_file.h"

namespace {
struct MemItemExtra {  // GFxAmpMemItemExtra
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    unsigned imageId;                   // 10
    unsigned atlasId;                   // 14
    unsigned atlasRect[4];              // 18
};
static_assert(offsetof(MemItemExtra, imageId) == 0x10 && offsetof(MemItemExtra, atlasRect) == 0x18, "GFxAmpMemItemExtra layout");
}  // namespace

extern "C" void sub_140e60b90(const MemItemExtra* self, gfx::File* file, unsigned version) {
    constexpr unsigned kFirstVersionWithAtlas = 12;
    file->WriteUInt32(self->imageId);
    if (version < kFirstVersionWithAtlas)
        return;
    file->WriteUInt32(self->atlasId);
    for (unsigned side : self->atlasRect)
        file->WriteUInt32(side);
}
