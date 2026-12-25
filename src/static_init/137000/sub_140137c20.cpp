// name: std::vector::~vector  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<CHN*>::~vector -- free the buffer (with big-block alignment fixup) and null the three pointers
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140137c20(char** v)
{
    char* ptr = v[0];
    if (ptr) {
        unsigned long long sz = (unsigned long long)(v[2] - ptr) & ~7ull;
        char* blk = ptr;
        if (sz >= 0x1000) {
            char* real = *(char**)(ptr - 8);
            sz += 0x27;
            if ((unsigned long long)(ptr - real - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            blk = real;
        }
        ((void (*)(void*, unsigned long long))operator_delete_sized)(blk, sz);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
    }
}
