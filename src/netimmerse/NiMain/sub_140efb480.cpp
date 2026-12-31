// name: NiGeometryData::AllocateVertices  // src: GUESS (confidence: medium) (aligned block of count * 12 bytes; stands before AllocateColors, callers allocate vertices, colours, textures)
// sub_140efb480 -- allocate n*12 bytes from the memory manager (align arg=a3, aligned=1); store ptr at *self; return self.
#include "types/MemoryManager.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140efb480_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efb480_mem;

namespace {
// Struct_140efb480_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efb480_self {
    void* mem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140efb480_self) == 0x8, "Struct_140efb480_self layout");
}
extern "C" void* sub_140efb480(Struct_140efb480_self* self, unsigned count /* src: GUESS (medium) */, int align /* src: GUESS (medium) */) {
    unsigned byteSize = count * 0xc;  // 12-byte elements // src: GUESS (high)
    Opaque_140efb480_mem* mem = (Opaque_140efb480_mem*)MemoryManager::Instance().Allocate(byteSize, align, true);  // src: GUESS (medium)
    self->mem = mem;
    return self;
}
