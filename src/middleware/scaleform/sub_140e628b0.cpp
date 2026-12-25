// name: GCompoundShape::BeginPath  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.620, 1 matched callees agree; declared void GCompoundShape::BeginPath(int,int,int))
// Appends a 32-byte record to a chunked deque (64 per block) and updates min/max at +0x50/+0x54.
#include "types/GCompoundShape.h"
#include <string.h>

extern "C" void GArrayPagedBase_allocatePage_636c0(void* container, unsigned long long blockIdx);  // 140e636c0

namespace {
struct Rec {
    void* p;
    int z;
    int h;
    int a;
    int b;
    int c;
    int d;
};
}

extern "C" long long sub_140e628b0(GCompoundShape* self, int a2, int a3, int a4) {
    Rec r;
    r.p = self;
    r.z = 0;
    r.h = *(int*)&self->Vertices;
    r.a = a2;
    r.b = a3;
    r.c = a4;

    unsigned long long n = *(unsigned long long*)&self->Paths;
    unsigned long long blk = n >> 6;
    if (blk >= self->Paths_NumPages) {
        GArrayPagedBase_allocatePage_636c0((unsigned long long*)&self->Paths, blk);
        n = *(unsigned long long*)&self->Paths;
    }
    char** blocks = (char**)self->Paths_Pages;
    char* base = blocks[blk];
    *(Rec*)(base + ((n & 0x3f) << 5)) = r;

    ++*(unsigned long long*)&self->Paths;
    unsigned long long m = *(unsigned long long*)&self->Paths - 1;
    char** blocks2 = (char**)self->Paths_Pages;
    *(void**)&self->CurrPath = blocks2[m >> 6] + ((m & 0x3f) << 5);
    long long result = (long long)self->Paths_Pages;

    if (a2 >= 0) {
        if (a2 < self->MinStyle) self->MinStyle = a2;
        if (a2 > self->MaxStyle) self->MaxStyle = a2;
    }
    if (a3 >= 0) {
        if (a3 < self->MinStyle) self->MinStyle = a3;
        if (a3 > self->MaxStyle) self->MaxStyle = a3;
    }
    return result;
}
