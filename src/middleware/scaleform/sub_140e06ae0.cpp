// name: GFxDrawingContext::AcquirePath  // src: SCALEFORM_SDK (called from a matched function 0.842, 1 matched callees agree; declared bool GFxDrawingContext::AcquirePath(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// Gated teardown/reset of a1's state (sub_140e06ae0): optional flush, vtable dispatch, field clear, re-init.
#include "types/GFxDrawingContext.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e06ae0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06ae0_v4 {
    unsigned char _pad_0[0x40];
    unsigned char pathAllocator[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char paths[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e06ae0_v4) == 0x60, "Struct_140e06ae0_v4 layout");
}

namespace {
// Struct_140e06ae0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06ae0_v5 {
    unsigned char _pad_0[0x40];
    unsigned char pathAllocator[0x18];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char paths[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e06ae0_v5) == 0x60, "Struct_140e06ae0_v5 layout");
}

extern "C" char* sub_140e247a0(char* a);
extern "C" void GFxPathPacker_ClosePath(void* p);  // 140e27050
extern "C" void GFxPathPacker_Pack(void* a, void* b, void* c);  // 140e29220
extern "C" void GFxShapeBase_ResetCache(void* p);  // 140e2b4d0
extern "C" void GFxPathPacker_SetMoveTo(void* p, unsigned a, unsigned b, int c);  // 140e2b620
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e06ae0(GFxDrawingContext* self, char newShapeFlag) {
    if (self->PathPacker_EdgesIndex != 0) {
        if (self->PathPacker_Fill0)
            GFxPathPacker_ClosePath(&self->PathPacker_Fill0);
        if (((char*)self)[0xb8]) {
            Struct_140e06ae0_v4* shapes = (Struct_140e06ae0_v4*)(*(char**)&self->Shapes);
            // splitlocal_fix: retail stack record rsp+0x20..0x66 {path +0x0, pathBuffer +0x20, v9 +0x45} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v7[0x0 + 0x50];
            using slf_v7_t0 = char[32];
            slf_v7_t0& path = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
            static_assert(sizeof(slf_v7_t0) <= 0x20, "splitlocal_fix: path overruns its retail slot");
            using slf_v7_t1 = void*;
            slf_v7_t1& pathBuffer = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x20);
            static_assert(sizeof(slf_v7_t1) <= 0x25, "splitlocal_fix: pathBuffer overruns its retail slot");
            using slf_v7_t2 = volatile char;
            slf_v7_t2& hasPath = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x0 + 0x45);
            static_assert(sizeof(slf_v7_t2) <= 0x1, "splitlocal_fix: v9 overruns its retail slot");
            sub_140e247a0(path);
            hasPath = 1;
            GFxPathPacker_Pack(path, &shapes->pathAllocator, &shapes->paths);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pathBuffer);
        }
        Struct_140e06ae0_v5* currentShapes = (Struct_140e06ae0_v5*)(*(char**)&self->Shapes);
        if (self->PathPacker_EdgesIndex) {
            GFxPathPacker_Pack(&self->PathPacker_Fill0, &currentShapes->pathAllocator, &currentShapes->paths);
            currentShapes = (Struct_140e06ae0_v5*)(*(char**)&self->Shapes);
        }
        GFxShapeBase_ResetCache(currentShapes);
        (((char*)self->Shapes))[0x38] &= (char)0xef;
        *(unsigned long long*)&self->PathPacker_CurvesNum = 0;
        self->PathPacker_EdgesIndex = 0;
        ((char*)self)[0x5d] = 0;
        GFxPathPacker_SetMoveTo(&self->PathPacker_Fill0, self->PathPacker_Ex, self->PathPacker_Ey, 0);
        ((char*)self)[0xb8] = newShapeFlag;
        return 1;
    }
    return 0;
}
