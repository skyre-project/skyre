// name: GRenderer::~GRenderer  // src: SCALEFORM_SDK (slot 0 of vtable 141a2cb90 = GRenderer (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), the destructor)
#include "types/GMemoryHeap.h"
#include "types/GRenderer.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
extern "C" void* off_141A2CB90;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d6df20(GRenderer* a1, unsigned int a2) {
    void** cur = (void**)((void**)a1)[3];
    ((void**)a1)[0] = &off_141A2CB90;
    if (cur) {
        void** headRef = (void**)a1 + 2;
        void** sentinel = headRef ? (headRef - 1) : nullptr;
        while (cur != sentinel) {
            void** node = cur;
            cur = (void**)cur[2];
            (*(void (**)(void**, void**, unsigned int))(*(char**)node + 8))(node, (void**)a1, 1);
        }

        void** cur2 = (void**)((void**)a1)[3];
        if (cur2) {
            void** headRef2 = (void**)a1 + 2;
            void** sentinel2 = headRef2 ? (headRef2 - 1) : nullptr;
            while (cur2 != sentinel2) {
                void** nextSlot = cur2 + 2;
                void** node = cur2;
                cur2 = (void**)(*nextSlot);
                if (cur2) {
                    void** prev = (void**)node[1];
                    if (prev) {
                        prev[2] = node[2];
                        ((void**)node[2])[1] = node[1];
                    }
                }
                node[1] = nullptr;
                *nextSlot = nullptr;
                node[3] = nullptr;
            }
        }
    }

    GRefCountImplCore_dtor_f3100((void**)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, a1);
            return (void**)a1;
        }
        crt_global_delete((__int64)a1);
    }
    return (void**)a1;
}
