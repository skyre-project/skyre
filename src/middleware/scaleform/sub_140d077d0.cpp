// name: GFxResource::AddRef  // src: FO4_PDB (order: Scaleform::GFx::Resource::AddRef; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// Atomically increments the 32-bit reference count at +0x8 and returns the old count.
#include <intrin.h>

namespace {
// Struct_140d077d0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d077d0_a0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" long sub_140d077d0(const char* obj) {
    return _InterlockedExchangeAdd((volatile long*)&((Struct_140d077d0_a0*)obj)->refCount[0], 1);
}
