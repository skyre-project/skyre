// name: hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::~hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>  // src: FO4_PDB (order: between 140abeea0 and 140abf190; same size, bytes alike, no other candidate close; FO4 size 33, here 33)
// sub_140abeef0: tail-calls vfunc +0x10 on singleton DAT_14325bb10 with buffer and byte size 24 * (count + 1)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14325bb10;

namespace {
struct BufferDesc {
    void* data;
    uint32_t pad08;
    uint32_t count;
};
}  // namespace

extern "C" uint64_t sub_140abeef0(BufferDesc* bufferDesc /* src: GUESS (low) */) {
    void* mgr = hkDefaultMemoryTrackerAllocator_s_allocator;
    return (*(uint64_t (**)(void*, void*, uint32_t))(*(char**)mgr + 0x10))(
        mgr,
        bufferDesc->data,
        24u * (bufferDesc->count + 1u));
}
