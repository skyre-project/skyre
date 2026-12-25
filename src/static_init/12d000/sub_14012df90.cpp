// name: std::vector::~vector  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<T*> destructor: deallocate buffer (big-allocation aligned path) and null begin/end/cap
#include <stddef.h>
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_14012df90(char** v)
{
    char* p = v[0];
    if (p) {
        size_t sz = (size_t)(v[2] - p) & ~(size_t)7;
        char* blk = p;
        if (sz >= 0x1000) {
            char* real = ((char**)p)[-1];
            sz += 0x27;
            if ((size_t)(p - real) - 8 > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            blk = real;
        }
        ((void (*)(void*, size_t))operator_delete_sized)(blk, sz);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
    }
}
