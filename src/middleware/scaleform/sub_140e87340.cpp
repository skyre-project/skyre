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
extern "C" long long sub_140e87340(GFxVertexArray* a1, unsigned int a2) {
    long long result = ((unsigned int*)a1)[0];
    if (a2 != (unsigned int)result) {
        GFxVertexDesc* p = (GFxVertexDesc*)(char*)a1->pVertexDesc;
        if (p->VFormat) {
            if (a2 > ((unsigned int*)a1)[1] && a2 > (unsigned int)result) {
                GMemoryHeap* obj = (GMemoryHeap*)a1->pHeap;
                unsigned int sz = a2 * p->VertexSize;
                void* nd = (void*)((long long (*)(GMemoryHeap*, unsigned int, int))obj->vtbl->Alloc_A)(obj, sz, 0);
                void* old = a1->pData;
                if (old) {
                    if (nd) {
                        crt_memcpy(nd, old, ((unsigned int*)a1)[0] * ((GFxVertexDesc*)((char*)a1->pVertexDesc))->VertexSize);
                        old = a1->pData;
                    }
                    GMemoryHeap* mm = GMemory_pGlobalHeap;
                    result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(mm, old);
                }
                a1->pData = nd;
                ((unsigned int*)a1)[1] = a2;
            }
            *(unsigned int*)a1 = a2;
        }
    }
    return result;
}
