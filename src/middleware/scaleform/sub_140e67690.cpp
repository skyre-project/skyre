// name: GFx_WriteCoordArray  // src: SCALEFORM_SDK (similar code, object vote 0.750; declared void GFx_WriteCoordArray(GFile *,GArrayLH<short,2,GArrayDefaultPolicy> const &))
// Writes an array of coordinates to the file: its type, the number of them and then each one.
#include "gfx_array.h"
#include "gfx_file.h"

namespace {
struct CoordArray {  // GArrayLH<SInt16>
    unsigned unk00;                     // 00
    gfx::ArrayData coords;              // 08
};
static_assert(offsetof(CoordArray, coords) == 0x08, "layout");
}  // namespace

extern "C" void sub_140e67690(const CoordArray* array, gfx::File* file) {
    file->WriteUInt32(array->unk00);
    const size_t count = array->coords.size;
    file->WriteUInt32(count);
    for (size_t i = 0; i < count; ++i)
        file->WriteUInt16(((const unsigned short*)array->coords.items)[i]);
}
