// name: GFxVertexArray::AppendVertices  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.947, 1 matched callees agree; declared void GFxVertexArray::AppendVertices(GFxVertexArray const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e86e20: compare element counts, grow dst array via sub_140e872a0, memcpy src block into tail.
#include "types/GFxVertexDesc.h"
#include "types/GFxVertexArray.h"

namespace {
// Struct_140e86e20_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e86e20_result {
    unsigned int formatId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140e86e20_result) == 0x8, "Struct_140e86e20_result layout");
}

extern "C" void* GFxVertexArray_Reserve(void* self, unsigned int n, int zero);  // 140e872a0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void* sub_140e86e20(GFxVertexArray* self, GFxVertexArray* source) {
    GFxVertexArray* A = self;
    GFxVertexArray* B = source;
    unsigned int formatId = *(unsigned int*)A->pVertexDesc;
    Struct_140e86e20_result* result = (Struct_140e86e20_result*)B->pVertexDesc;
    if (formatId == result->formatId) {
        if (formatId) {
            result = (Struct_140e86e20_result*)GFxVertexArray_Reserve(self, (*(unsigned int*)A) + (*(unsigned int*)B), 0);
            unsigned int newCount = (*(unsigned int*)A) + (*(unsigned int*)B);
            if ((A->AllocSize) >= newCount) {
                (*(unsigned int*)A) = newCount;
                if ((*(unsigned int*)B)) {
                    unsigned int stride = A->pVertexDesc->VertexSize;
                    unsigned int cnt = (*(unsigned int*)B);
                    return crt_memcpy(
                        (char*)A->pData + (unsigned int)((newCount - cnt) * stride),
                        B->pData,
                        (unsigned long long)(unsigned int)(cnt * stride));
                }
            }
        }
    }
    return result;
}
