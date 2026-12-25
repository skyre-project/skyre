// name: GMemoryHeap::CreateRootHeapPT  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GMemoryHeap * GMemoryHeap::CreateRootHeapPT(void))
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct Desc {
    int a;
    int pad;
    long long b, c, d, e, f, g, h;
};
}

extern "C" GMemoryHeap* GMemoryHeap_CreateRootHeapPT_7cc60(void* p);  // 14117cc60

extern "C" GMemoryHeap* sub_14117cd20() {
    Desc v;
    v.h = 0;
    _ReadWriteBarrier();
    v.a = 8;
    _ReadWriteBarrier();
    v.b = 0x10;
    _ReadWriteBarrier();
    v.c = 0x4000;
    _ReadWriteBarrier();
    v.d = 0x4000;
    _ReadWriteBarrier();
    v.e = 0x40000;
    _ReadWriteBarrier();
    v.f = 0;
    _ReadWriteBarrier();
    v.g = 1;
    return GMemoryHeap_CreateRootHeapPT_7cc60(&v);
}
