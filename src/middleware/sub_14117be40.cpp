// name: GHeapRoot::GHeapRoot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914, 4 matched callees agree; declared GHeapRoot::GHeapRoot(GSysAllocPaged *))
// Initializes the object at a1: runs sub-inits on +0x168/+0x230/+0x888, zeroes +0x8b0/+0x8b8, registers globals, returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_14117be40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117be40_p {
    unsigned char _pad_0[0x168];
    unsigned char heapStarter[0xC8];         // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bookkeeper[0x658];        // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x28];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk8B0;          // 8B0
    unsigned long long unk8B8;          // 8B8
};
static_assert(sizeof(Struct_14117be40_p) == 0x8C0, "Struct_14117be40_p layout");
}
extern "C" void GSysAllocWrapper_ctor(void*, void*);  // 14117bf10
extern "C" void GHeapStarter_ctor(void* p, void* sysAlloc, long long, long long);  // 141190450
extern "C" void GHeapBookkeeper_ctor(void* p, void* sysAlloc, long long);  // 1411928c0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void* DAT_1433408b0;
extern "C" void* DAT_14333fdf0;

extern "C" void* sub_14117be40(void* self, void* sysAlloc) {
    Struct_14117be40_p* p = (Struct_14117be40_p*)self;
    GSysAllocWrapper_ctor(self, sysAlloc);
    GHeapStarter_ctor(&p->heapStarter, self, 0x8000, 0x2000);
    GHeapBookkeeper_ctor(&p->bookkeeper, self, 0x8000);
    GLock_ctor(&p->lock, 0);
    p->unk8B0 = 0;
    p->unk8B8 = 0;
    *(void**)Scaleform_HeapPT_GlobalPageTable = &p->heapStarter;
    Scaleform_HeapPT_GlobalRoot = self;
    return self;
}
