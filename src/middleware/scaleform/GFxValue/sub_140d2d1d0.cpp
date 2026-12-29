// name: GASActionBufferData::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725; declared void GASActionBufferData::Read(GFxStreamContext *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2d1d0: allocate a[a3] buffer into a1, memcpy from reader a2, advance reader offset; returns new offset.
#include "types/GFxStreamContext.h"
#include "types/GASActionBufferData.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d2d1d0.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" size_t sub_140d2d1d0(GASActionBufferData* self, GFxStreamContext* streamContext, unsigned int size /* src: GUESS (medium) */) {
    GFxStreamContext* p = streamContext;
    size_t bufferLen = size;
    if (p->CurBitIndex)
        ++*(size_t*)&(*(int64_t*)&p->CurByteIndex);
    p->CurBitIndex = 0;
    GMemoryHeap* g = GMemory_pGlobalHeap;
    void* buffer = ((void* (*)(void*, void*, unsigned int, int))g->vtbl->AllocAutoHeap_E)(g, self, size, 0);
    self->pBuffer = buffer;
    crt_memcpy(buffer, (char*)p->pData + (size_t)(*(int64_t*)&p->CurByteIndex), size);
    self->BufferLen = (int)bufferLen;
    size_t position = *(int64_t*)&p->CurByteIndex;
    if (p->CurBitIndex)
        ++position;
    size_t result = bufferLen + position;
    (*(int64_t*)&p->CurByteIndex) = result;
    p->CurBitIndex = 0;
    return result;
}
