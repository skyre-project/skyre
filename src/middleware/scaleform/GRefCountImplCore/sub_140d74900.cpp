// name: GWaitable::GWaitable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944, 1 matched callees agree; declared GWaitable::GWaitable(bool))
// sub_140d74900 -- ref-counted wrapper ctor: vtable(base then derived vtbl_141a2d3a8), rc=1; if flag: allocate a 0x48-byte block from the global pool
// (DAT_143275ae0 vfn[10]), zero +8/+0x10/+0x18, sub_140d6eb10(blk+0x20, 0), blk[0]=1, self->+0x10 = blk (null if alloc fails); else self->+0x10 = 0.
#include "types/GMemoryHeap.h"
#include "types/Struct_140d74900.h"
#include "types/GWaitable.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d74900_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74900_blk {
    unsigned char _pad_0[0x20];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74900_blk) == 0x28, "Struct_140d74900_blk layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2d3a8[];
extern "C" void GLock_ctor(void* p, int z);  // 140d6eb10

extern "C" void** sub_140d74900(GWaitable* self, char flag) {
    *(void**)self = vtbl_1418ef390;
    _ReadWriteBarrier();
    *(void**)self = vtbl_141a2d3a8;
    self->RefCount = 1;
    if (flag != 0) {
        Struct_140d74900* blk = (Struct_140d74900*)((char* (*)(void*, int, int))(*(void***)GMemory_pGlobalHeap)[0x50 / 8])(GMemory_pGlobalHeap, 0x48, 0);
        if (blk != nullptr) {
            blk->unk08 = 0;
            blk->unk10 = 0;
            blk->unk18 = 0;
            GLock_ctor(((Struct_140d74900_blk*)blk)->lock, 0);
            blk->unk00 = 1;
            *(void**)&self->pHandlers = blk;
            return (void**)self;
        }
        self->pHandlers = nullptr;
        return (void**)self;
    }
    self->pHandlers = nullptr;
    return (void**)self;
}
