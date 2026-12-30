// name: GTessellator::growMonotone  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638; declared void GTessellator::growMonotone(GTessellator::MonotoneType *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Chunked-table slot allocation: stores {a3,0} record, links a2 node, updates a2 index fields.
#include "types/GTessellator.h"
#include "types/GTessellator__MonotoneType.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_140e91320_old_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91320_old_el {
    unsigned char monoVertex[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e91320_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91320_a1 {
    unsigned char _pad_0[0x2B0];
    unsigned long long unk2B0;  // 2B0
};
static_assert(sizeof(Struct_140e91320_a1) == 0x2B8, "Struct_140e91320_a1 layout");
}

namespace {
// Struct_140e91320_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91320_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e91320_a2) == 0x18, "Struct_140e91320_a2 layout");
}

namespace {
// Struct_140e91320_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e91320_base {
    int vertex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e91320_base) == 0x10, "Struct_140e91320_base layout");
}

extern "C" long long GArrayPagedBase_allocatePage_8efa0(char* container, unsigned long long page);  // 140e8efa0

extern "C" long long sub_140e91320(GTessellator* self, GTessellator__MonotoneType* tessellatorMonotoneType, int vertex) {
    unsigned long long vertexRecord[2];
    vertexRecord[1] = 0;
    *(int*)&vertexRecord[0] = vertex;
    if (tessellatorMonotoneType->start == nullptr) {
        unsigned long long* unk298 = &self->MonoVertices;
        unsigned long long vertexCount = unk298[0];
        unsigned long long firstPage = vertexCount >> 10;
        if (firstPage >= unk298[1]) {
            GArrayPagedBase_allocatePage_8efa0((char*)unk298, firstPage);
            vertexCount = unk298[0];
        }
        _mm_storeu_si128(&((__m128i*)(((unsigned long long*)unk298[3])[firstPage]))[(vertexCount & 0x3ff)],
                         _mm_loadu_si128((__m128i*)vertexRecord));
        unsigned long long old = unk298[0];
        unk298[0] = old + 1;
        *(unsigned long long*)&tessellatorMonotoneType->start =
            (unsigned long long)((char*)&((Struct_140e91320_old_el*)(((unsigned long long*)self->MonoVertices_Pages)[old >> 10]))[(old & 0x3ff)]);
        *(unsigned long long*)&tessellatorMonotoneType->prevVertex1 = 0xFFFFFFFFFFFFFFFFULL;
        unsigned storedCount = *(unsigned*)unk298;
        unsigned result = storedCount - 1;
        tessellatorMonotoneType->lastVertex = result;
        return result;
    } else {
        unsigned idx = tessellatorMonotoneType->lastVertex;
        Struct_140e91320_base* base = ARRAY_ELEMENT(Struct_140e91320_base, (((unsigned long long*)self->MonoVertices_Pages)[idx >> 10]), (idx & 0x3ff));
        if (base->vertex == vertex)
            return (long long)self->MonoVertices_Pages;
        unsigned long long* unk298 = &self->MonoVertices;
        unsigned long long reloadedCount = unk298[0];
        unsigned long long secondPage = reloadedCount >> 10;
        if (secondPage >= unk298[1]) {
            GArrayPagedBase_allocatePage_8efa0((char*)unk298, secondPage);
            reloadedCount = unk298[0];
        }
        _mm_storeu_si128(&((__m128i*)(((unsigned long long*)unk298[3])[secondPage]))[(reloadedCount & 0x3ff)],
                         _mm_loadu_si128((__m128i*)vertexRecord));
        unsigned long long old = unk298[0];
        unk298[0] = old + 1;
        base->next =
            (unsigned long long)((char*)&((Struct_140e91320_old_el*)(((unsigned long long*)self->MonoVertices_Pages)[old >> 10]))[(old & 0x3ff)]);
        tessellatorMonotoneType->prevVertex2 = tessellatorMonotoneType->prevVertex1;
        tessellatorMonotoneType->prevVertex1 = tessellatorMonotoneType->lastVertex;
        unsigned lastVertex = *(unsigned*)unk298 - 1;
        tessellatorMonotoneType->lastVertex = lastVertex;
        return lastVertex;
    }
}
