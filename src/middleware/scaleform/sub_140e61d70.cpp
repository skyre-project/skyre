// name: ImageInfo::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 2 matched callees agree; declared void ImageInfo::Write(GFile &,unsigned long)const)
// Writes what is known about an image to the file.
#include <stddef.h>
#include "gfx_file.h"
#include "gfx_text.h"

namespace {
struct ImageInfo {  // ImageInfo
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    unsigned id;                        // 10
    gfx::String name;                   // 18
    gfx::String heapName;               // 20
    unsigned bytes;                     // 28
    bool isExternal;                    // 2C
    unsigned atlasId;                   // 30
    unsigned atlasTop;                  // 34
    unsigned atlasBottom;               // 38
    unsigned atlasLeft;                 // 3C
    unsigned atlasRight;                // 40
};
static_assert(offsetof(ImageInfo, id) == 0x10 && offsetof(ImageInfo, bytes) == 0x28 && offsetof(ImageInfo, atlasRight) == 0x40, "ImageInfo layout");
}  // namespace

extern "C" void writeString(gfx::File* file, const gfx::String* text);  // 140e626f0: writeString

extern "C" void sub_140e61d70(const ImageInfo* self, gfx::File* file) {
    file->WriteUInt32(self->id);
    writeString(file, &self->name);
    writeString(file, &self->heapName);
    file->WriteUInt32(self->bytes);
    file->WriteUByte(self->isExternal);
    file->WriteUInt32(self->atlasId);
    file->WriteUInt32(self->atlasTop);
    file->WriteUInt32(self->atlasBottom);
    file->WriteUInt32(self->atlasLeft);
    file->WriteUInt32(self->atlasRight);
}
