// name: hkDefaultMemoryTrackerAllocator::operator new  // src: GUESS (confidence: low) (allocates through slot 1 of the allocator in the thread's memory router)
// sub_140abefa0: fetch TLS-slot object, tail-dispatch virtual slot 1 with a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abefa0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abefa0_v {
    unsigned char _pad_0[0x2C0];
    char* allocator;  // 2C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abefa0_v) == 0x2C8, "Struct_140abefa0_v layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140abefa0(unsigned int size /* src: GUESS (high) */) {
    Struct_140abefa0_v* v = (Struct_140abefa0_v*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* obj = v->allocator;
    return (*(long long (**)(void*, unsigned int))(*(char**)obj + 8))(obj, size);
}
