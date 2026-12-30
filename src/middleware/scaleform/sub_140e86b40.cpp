// name: GFxVertexArray::operator=  // src: GUESS (confidence: low) (makes room when the sizes differ and copies the vertices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e86b40: conditional realloc/copy of block a1 sized from src a2, then re-layout.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Sub {
    int v0;
    int v1;
};
struct Blk {
    int n0;
    int n1;
    void* data;
    Sub* sub;
    void* alloc;
};
}

extern "C" void GFxVertexArray_Resize(void* a, int z);  // 140e87340
extern "C" void* GFxVertexArray_GetFormatDescription(void* a, unsigned v);  // 140e86fc0
extern "C" void GFxVertexArray_AppendVertices(void* a, void* b);  // 140e86e20
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_140e86b40(int* object /* src: GUESS (low) */, int* source /* src: GUESS (medium) */) {
    Blk* A = (Blk*)object;
    Blk* B = (Blk*)source;
    int sourceCount = B->n0;
    int ownCapacity = A->n1;
    int ownVertexSize = A->sub->v1;
    int sourceVertexSize = B->sub->v1;
    GFxVertexArray_Resize(object, 0);
    if ((unsigned)(ownCapacity * ownVertexSize) > (unsigned)(2 * sourceVertexSize * sourceCount)) {
        unsigned oldCapacity = A->n1;
        if (oldCapacity) {
            Sub* sub = A->sub;
            if (sub->v0) {
                unsigned newCapacity = A->n0;
                void* data = 0;
                if (!newCapacity)
                    newCapacity = 0;
                if (newCapacity > oldCapacity || newCapacity != oldCapacity) {
                    if (newCapacity)
                        data = (*(void* (**)(void*, unsigned, int))(*(char**)A->alloc + 0x50))(A->alloc, newCapacity * sub->v1, 0);
                    void* oldData = A->data;
                    if (oldData) {
                        if (data) {
                            crt_memcpy(data, oldData, (unsigned)(A->n0 * A->sub->v1));
                            oldData = A->data;
                        }
                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldData);
                    }
                    A->n1 = newCapacity;
                    A->data = data;
                }
            }
        }
    }
    unsigned e = B->sub->v0;
    if (A->n0 == 0) {
        unsigned totalBytes = A->n1 * A->sub->v1;
        void* formatDescription = GFxVertexArray_GetFormatDescription(object, e);
        A->sub = (Sub*)formatDescription;
        A->n1 = totalBytes / (unsigned)((Sub*)formatDescription)->v1;
    }
    GFxVertexArray_AppendVertices(object, source);
    return object;
}
