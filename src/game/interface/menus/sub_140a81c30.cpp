// name: std::allocator<Json::PathArgument>::deallocate  // src: GUESS (confidence: medium) (items of 40 bytes; the vector of path arguments in jsoncpp calls it)
// Frees the storage of a vector of 40-byte items.
#include <stddef.h>

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140a81c30(void* /*allocator*/, void* block /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    size_t size = count * 40;
    if (size >= 0x1000) {
        // a big block is aligned to 32 bytes and keeps the address malloc gave just before it
        char* aligned = (char*)block;
        block = ((void**)block)[-1];
        size += 0x27;
        if ((size_t)(aligned - (char*)block) - 8 > 0x1F)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, size);
}
