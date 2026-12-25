// name: GFILEFile::GetLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared int GFILEFile::GetLength(void))
// The length of the file; its position stays the same. Returns -1 if the position is unknown.
#include "gfx_file.h"

extern "C" int sub_140eaa8b0(gfx::File* self) {
    const int position = self->Tell();
    if (position < 0)
        return -1;
    self->Seek(0, gfx::kSeekEnd);
    const int length = self->Tell();
    self->Seek(position, gfx::kSeekStart);
    return length;
}
