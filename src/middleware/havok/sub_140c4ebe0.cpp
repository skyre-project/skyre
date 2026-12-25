// name: hkaSplineCompressedAnimation::writeReal  // src: FO4_PDB (order: between 140c4d5b0 and 140c4ec20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 55, here 55)
// sub_140c4ebe0: calls sub_140c4ec20(4, a2), stores float a1 at buf->base + (buf->size - 4), returns buf->base
#include <windows.h>

extern "C" void hkaSplineCompressedAnimation_writeZeros(unsigned int n, void* buf);  // 140c4ec20: reserve n bytes in buf: retail forwards rdx = a2 (dropped until 2026-11-12)

struct Buf {
    char* base;
    int size;
};

extern "C" void* sub_140c4ebe0(float realValue /* src: GUESS (medium) */, Buf* object /* src: GUESS (low) */) {
    hkaSplineCompressedAnimation_writeZeros(4, object);
    char* base = object->base;
    int idx = object->size - 4;
    *(float*)(base + idx) = realValue;
    return base;
}
