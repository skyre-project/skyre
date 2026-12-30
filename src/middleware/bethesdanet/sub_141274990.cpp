// name: AlignedBlock_Free_141274990  // src: GUESS (confidence: medium) (frees a block; for a large one the real address stands before it and is checked)
// sub_141274990: cloned from sub_140117850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141274990: aligned-block base recovery (size>=0x1000 header check) then tail-call sub_1415a743c(base, size)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" long long sub_141274990(void* a1, char* blockBase /* src: GUESS (medium) */, unsigned long long elemCount /* src: GUESS (medium) */) {
    unsigned long long sz = elemCount << 4;
    char* base = blockBase;
    if (sz >= 0x1000) {
        unsigned long long h = *(unsigned long long*)(blockBase - 8);
        sz += 0x27;
        if (((unsigned long long)blockBase - h - 16) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        base = (char*)h;
    }
    return ((long long (*)(void*, unsigned long long))operator_delete_sized)(base, sz);
}
