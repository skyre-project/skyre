// name: hkStackTracerCallTreeRecord::~hkStackTracerCallTreeRecord  // src: GUESS (confidence: medium) (quits the call tree at +0x20 and frees the arrays at +0x10 and 0)
// sub_140abda70: conditional teardown of two array members (+0x20 sub-object, +0x10 / +0x0 buffers) via DAT_1420bce08 allocator vtable
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140abda70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abda70_a1 {
    void* entries;                        // 00  src: GUESS (low)
    unsigned int entryCount;                 // 08  src: GUESS (low)
    int capacity;                          // 0C  src: GUESS (low)
    void* items;                        // 10  src: GUESS (low)
    unsigned int itemCount;                 // 18  src: GUESS (low)
    int count;                          // 1C  src: GUESS (low)
    unsigned char callTree[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isInitialized;                         // 40  src: GUESS (low)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140abda70_a1) == 0x48, "Struct_140abda70_a1 layout");
}
extern "C" void hkStackTracer_CallTree_quit(void*);  // 140ab27e0
extern "C" void hkStackTracer_CallTree_dtor();  // 140ab27d0
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140abda70(Struct_140abda70_a1* self /* src: GUESS (high) */) {
    if (self->isInitialized)
        hkStackTracer_CallTree_quit(&self->callTree);
    ((void (*)(void*))hkStackTracer_CallTree_dtor)(&self->callTree);
    int cnt = self->count;
    self->itemCount = 0;
    long long result = cnt;
    if (cnt >= 0) {
        unsigned n = (unsigned)cnt & 0x3fffffffu;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->items, n * 0x18u);
    }
    self->items = 0;
    self->count = 0x80000000u;
    int capacity = self->capacity;
    self->entryCount = 0;
    if (capacity >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, ((unsigned)capacity & 0x3fffffffu) << 5);
    }
    self->capacity = 0x80000000u;
    self->entries = 0;
    return result;
}
