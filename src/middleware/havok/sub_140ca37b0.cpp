// name: hkxVertexBuffer::setNumVertices  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_140ca37b0: configures attribute layout and resizes typed storage arrays
#include "types/hkxVertexBuffer.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Elem {
    int32_t offset;
    uint16_t type;
    uint16_t field_6;
    int32_t stride;
    uint8_t count;
    uint8_t pad[3];
};
}

extern "C" void** DAT_1420bce08;
extern "C" bool hkxVertexDescription_equals(const void* a, const void* b);  // 140ca3710
extern "C" unsigned int hkxVertexBuffer_VertexData_clear(char* a);  // 140ca3f60
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140ca37b0(hkxVertexBuffer* self, int count, const ArrData* src) {
    if (count == self->data.numVerts && hkxVertexDescription_equals(src, &self->desc.decls.data))
        return;

    ArrData* arr10 = (ArrData*)&self->data.vectorData.data;
    self->desc.decls.size = 0;
    hkxVertexBuffer_VertexData_clear((char*)arr10);

    for (int i = 0; i < src->size; ++i) {
        const Elem* s = (const Elem*)src->data + i;
        ArrData* dstArr = (ArrData*)&self->desc.decls.data;
        if (dstArr->size == (dstArr->capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dstArr, 0x10);
        }
        Elem* initPtr = (Elem*)dstArr->data + dstArr->size;
        if (initPtr) {
            initPtr->offset = 0;
            *(uint64_t*)&initPtr->type = 0;
        }
        Elem* d = (Elem*)dstArr->data + dstArr->size++;
        d->type = s->type;
        d->field_6 = s->field_6;
        d->count = s->count;

        switch (s->type) {
        case 1:
            d->offset = self->data.uint8Stride;
            self->data.uint8Stride += s->count;
            break;
        case 2:
            d->offset = self->data.uint16Stride;
            self->data.uint16Stride += 2 * (int32_t)s->count;
            break;
        case 3:
            d->offset = self->data.uint32Stride;
            self->data.uint32Stride += 4 * (int32_t)s->count;
            break;
        case 4: {
            uint8_t c = s->count;
            if ((uint8_t)(c - 3) <= 1u) {
                d->offset = self->data.vectorStride;
                self->data.vectorStride += 0x10;
            } else if (c < 3u) {
                d->offset = self->data.floatStride;
                self->data.floatStride += 4 * (int32_t)s->count;
            }
            break;
        }
        }
    }

    int dstCount = self->desc.decls.size;
    for (int j = 0; j < dstCount; ++j) {
        Elem* d = (Elem*)(self->desc.decls.data) + j;
        switch (d->type) {
        case 1:
            d->stride = self->data.uint8Stride;
            break;
        case 2:
            d->stride = self->data.uint16Stride;
            break;
        case 3:
            d->stride = self->data.uint32Stride;
            break;
        case 4: {
            uint8_t c = ((const Elem*)src->data)[j].count;
            if ((uint8_t)(c - 3) <= 1u) {
                d->stride = self->data.vectorStride;
            } else if (c < 3u) {
                d->stride = self->data.floatStride;
            }
            break;
        }
        }
    }

    int n1 = count * self->data.uint8Stride;
    self->data.numVerts = count;
    int cap1 = self->data.uint8Data.capacityAndFlags & 0x3FFFFFFF;
    if (cap1 < n1) {
        int req = n1 < 2 * cap1 ? 2 * cap1 : n1;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->data.uint8Data.data, req, 1);
    }
    self->data.uint8Data.size = n1;

    int cap2 = self->data.uint16Data.capacityAndFlags & 0x3FFFFFFF;
    int n2 = (uint32_t)(count * self->data.uint16Stride) >> 1;
    if (cap2 < n2) {
        int req = n2 < 2 * cap2 ? 2 * cap2 : n2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->data.uint16Data.data, req, 2);
    }
    self->data.uint16Data.size = n2;

    int cap3 = self->data.uint32Data.capacityAndFlags & 0x3FFFFFFF;
    int n3 = (uint32_t)(count * self->data.uint32Stride) >> 2;
    if (cap3 < n3) {
        int req = n3 < 2 * cap3 ? 2 * cap3 : n3;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->data.uint32Data.data, req, 4);
    }
    self->data.uint32Data.size = n3;

    int cap4 = self->data.floatData.capacityAndFlags & 0x3FFFFFFF;
    int n4 = (uint32_t)(count * self->data.floatStride) >> 2;
    if (cap4 < n4) {
        int req = n4 < 2 * cap4 ? 2 * cap4 : n4;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->data.floatData.data, req, 4);
    }
    self->data.floatData.size = n4;

    int cap5 = arr10->capAndFlags & 0x3FFFFFFF;
    int n5 = (uint32_t)(count * self->data.vectorStride) >> 4;
    if (cap5 < n5) {
        int req = n5 < 2 * cap5 ? 2 * cap5 : n5;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr10, req, 0x10);
    }
    arr10->size = n5;
}
