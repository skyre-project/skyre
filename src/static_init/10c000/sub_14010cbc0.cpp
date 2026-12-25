// name: std::string::string  // src: GUESS (confidence: high) (copies the SSO/heap string layout size at +0x10, capacity at +0x18, allocates via operator new, and )
// sub_14010cbc0 -- std::string copy constructor (MSVC 14.16 layout: SSO buf/ptr at +0, size +0x10,
// capacity +0x18). Short source (size < 16): copy the 16-byte inline buffer, capacity 15.
// Otherwise capacity = min(size|15, 0x7fff...), allocate cap+1 via sub_14010ec50, memcpy size+1.
#include <emmintrin.h>
struct Opaque_14010cbc0_p;
typedef unsigned long long u64;
extern "C" void* MemoryManager_AllocAligned_0ec50(u64);  // 14010ec50: operator new
extern "C" void  crt_memcpy(void*, const void*, u64);  // 1415a97ec: memcpy

extern "C" u64* sub_14010cbc0(u64* self, u64* other) {
    self[2] = 0;
    self[3] = 0;
    u64 size = other[2];
    if (other[3] >= 0x10) other = (u64*)other[0];
    u64 cap;
    if (size < 0x10) {
        _mm_storeu_ps((float*)self, _mm_loadu_ps((const float*)other));
        cap = 0xf;
    } else {
        cap = size | 0xf;
        if (cap > 0x7fffffffffffffffull) cap = 0x7fffffffffffffffull;
        Opaque_14010cbc0_p* p = (Opaque_14010cbc0_p*)(MemoryManager_AllocAligned_0ec50(cap + 1));
        self[0] = (u64)p;
        crt_memcpy(p, other, size + 1);
    }
    self[2] = size;
    self[3] = cap;
    return self;
}
