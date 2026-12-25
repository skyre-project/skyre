// name: GFxMovieDefImpl::GetMetadata  // src: SCALEFORM_SDK (slot of a matched vtable 0.622; declared unsigned int GFxMovieDefImpl::GetMetadata(char *,unsigned int)const)
// Copies the movie's metadata, at most `size` bytes. Without a buffer it returns how many there are.
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

namespace {
struct MovieDataDef {
    char unk00[0x40];                         // 00
    GFxMovieDataDef__LoadTaskData* loadData;  // 40
};
struct BindTaskData {
    char unk00[0x18];                   // 00
    MovieDataDef* dataDef;              // 18
};
}  // namespace

extern "C" void* crt_memcpy(void* out, const void* in, size_t size);  // 1415a97ec: memcpy

extern "C" unsigned sub_140d809a0(const GFxMovieDefImpl* self, char* buffer, unsigned size) {
    const GFxMovieDataDef__LoadTaskData* data = ((BindTaskData*)self->pBindData)->dataDef->loadData;
    const unsigned available = data->MetadataSize;
    if (!buffer)
        return available;
    const unsigned copied = size < available ? size : available;
    if (data->pMetadata)
        crt_memcpy(buffer, data->pMetadata, copied);
    return copied;
}
