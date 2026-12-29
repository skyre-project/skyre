// name: GFxVertexArray::SetFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared bool GFxVertexArray::SetFormat(GRenderer::VertexFormat))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e87430: if flag at +0 is clear, recompute +4 as (+4 * old[+0x10]->[+4]) / new[+0x10]->[+4] via sub_140e86fc0; returns 1 on success, 0 if flag set.
#include "types/GFxVertexDesc.h"
#include "types/GFxVertexArray.h"

extern "C" void* GFxVertexArray_GetFormatDescription(void* p, int format);  // 140e86fc0

extern "C" char sub_140e87430(GFxVertexArray* self, int format /* src: GUESS (medium) */) {
    if (self->Size)
        return 0;
    unsigned totalBytes = self->AllocSize * ((GFxVertexDesc*)((void*)self->pVertexDesc))->VertexSize;
    unsigned* formatDescription = (unsigned*)GFxVertexArray_GetFormatDescription(self, format);
    *(void**)&self->pVertexDesc = formatDescription;
    self->AllocSize = totalBytes / formatDescription[1];
    return 1;
}
