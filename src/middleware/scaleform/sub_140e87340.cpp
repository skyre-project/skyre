// name: GFxVertexArray::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773; declared void GFxVertexArray::Resize(unsigned int))
#include "types/GFxVertexDesc.h"
#include "types/GFxVertexArray.h"
#include "types/GMemoryHeap.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

// Growable array resize: alloc new block (if larger), copy, free old, set count/cap.
extern "C" long long sub_140e87340(GFxVertexArray* vertexArray /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    long long result = ((unsigned int*)vertexArray)[0];
    if (count != (unsigned int)result) {
        GFxVertexDesc* p = (GFxVertexDesc*)(char*)vertexArray->pVertexDesc;
        if (p->VFormat) {
            if (count > ((unsigned int*)vertexArray)[1] && count > (unsigned int)result) {
                GMemoryHeap* obj = (GMemoryHeap*)vertexArray->pHeap;
                unsigned int sz = count * p->VertexSize;
                void* nd = (void*)((long long (*)(GMemoryHeap*, unsigned int, int))obj->vtbl->Alloc_A)(obj, sz, 0);
                void* old = vertexArray->pData;
                if (old) {
                    if (nd) {
                        crt_memcpy(nd, old, ((unsigned int*)vertexArray)[0] * ((GFxVertexDesc*)((char*)vertexArray->pVertexDesc))->VertexSize);
                        old = vertexArray->pData;
                    }
                    GMemoryHeap* mm = GMemory_pGlobalHeap;
                    result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(mm, old);
                }
                vertexArray->pData = nd;
                ((unsigned int*)vertexArray)[1] = count;
            }
            *(unsigned int*)vertexArray = count;
        }
    }
    return result;
}
