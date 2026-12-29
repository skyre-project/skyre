// name: GFxMovieRoot::Setup3DDisplay  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714; declared void GFxMovieRoot::Setup3DDisplay(GFxDisplayContext &))
// Lazily initializes two 0x40-byte transform objects and binds them to context
#include "types/GRenderer.h"
#include "types/GMemoryHeap.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include <intrin.h>

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350

namespace {
struct Mat64 {
    __m128 row[4];
};
}

extern "C" void* sub_140d535f0(GFxMovieRoot* a1, GFxDisplayContext* a2) {
    Mat64** pMatB = (Mat64**)&a1->pPerspectiveMatrix3D;
    void** ctx = (void**)a2->pRenderConfig->pRenderer;
    if (!a1->pViewMatrix3D || !*pMatB) {
        Mat64 m1;
        Mat64 m2;
        NiMatrix4_SetIdentity((char*)&m1);
        NiMatrix4_SetIdentity((char*)&m2);
        ((GRenderer*)ctx)->vtbl->MakeViewAndPersp3D((GRenderer*)ctx, (char*)&a1->VisibleFrameRect, &m1, &m2, a1->PerspFOV, 0);
        if (!a1->pViewMatrix3D) {
            void* heap = a1->pHeap;
            Mat64* p = (Mat64*)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0x40, 0);
            if (p)
                NiMatrix4_SetIdentity((char*)p);
            else
                p = nullptr;
            *(void**)&a1->pViewMatrix3D = p;
            *p = m1;
        }
        if (!*pMatB) {
            void* heap = a1->pHeap;
            Mat64* p = (Mat64*)((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, 0x40, 0);
            if (p)
                NiMatrix4_SetIdentity((char*)p);
            else
                p = nullptr;
            *pMatB = p;
            *p = m2;
        }
    }
    *(void**)&a2->pViewMatrix3D = a1->pViewMatrix3D;
    ((GRenderer*)ctx)->vtbl->SetView3D((GRenderer*)ctx, a1->pViewMatrix3D);
    *(void**)&a1->ScreenToWorld_MatView = a1->pViewMatrix3D;
    *(void**)&a2->pPerspectiveMatrix3D = *pMatB;
    ((GRenderer*)ctx)->vtbl->SetPerspective3D((GRenderer*)ctx, *pMatB);
    void* res = *pMatB;
    *(void**)&a1->ScreenToWorld_MatProj = res;
    return res;
}
