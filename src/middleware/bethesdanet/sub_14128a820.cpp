// name: std::allocator<0x178>::deallocate  // src: GUESS (confidence: high) (allocator deallocate for an array of 0x178-byte elements (a1 = allocator, a2 = block, a3 = count). Over-aligned)
// sub_14128a820: allocator deallocate for an array of 0x178-byte elements (a1 = allocator, a2 = block, a3 = count).
// Over-aligned (>= 0x1000 byte) blocks keep their raw pointer in the slot just before the block.
#include <stdint.h>

extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

static inline void dealloc(void* p, uint64_t bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = *(void**)((char*)p - 8);
        if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F)
            _invalid_parameter_noinfo_noreturn();
        p = raw;
    }
    operator_delete_sized(p);
}

extern "C" void sub_14128a820(void* a1, void* buf /* src: GUESS (low) */, uint64_t elemCount /* src: GUESS (medium) */) {
    dealloc(buf, 0x178 * elemCount);
}
