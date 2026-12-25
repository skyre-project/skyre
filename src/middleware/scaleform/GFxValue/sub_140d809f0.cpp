// name: GFxMovieDataDef::LoadTaskData::GetMetadata  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.641; declared unsigned int GFxMovieDataDef::LoadTaskData::GetMetadata(char *,unsigned int)const)
// Copies the movie's metadata, at most `size` bytes. Without a buffer it returns how many there are.
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" void* crt_memcpy(void* out, const void* in, size_t size);  // 1415a97ec: memcpy

extern "C" unsigned sub_140d809f0(const GFxMovieDataDef__LoadTaskData* self, char* buffer, unsigned size) {
    const unsigned available = self->MetadataSize;
    if (!buffer)
        return available;
    const unsigned copied = size < available ? size : available;
    if (self->pMetadata)
        crt_memcpy(buffer, self->pMetadata, copied);
    return copied;
}
