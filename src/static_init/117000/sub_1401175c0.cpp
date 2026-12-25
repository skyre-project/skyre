// name: DestroyArrayStorage  // src: GUESS (confidence: low) (destroys [begin,end range, frees aligned block with header check, nulls begin/end/cap)
// sub_1401175c0: destroy [begin,end) range, free block (large-alloc header check), reset {begin,end,cap} to null
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_1401175c0(long long* a1) {
    long long v3;
    long long result = 0;
    long long v2 = a1[0];
    if (v2) {
        ReleaseRecordBlockRange((void**)v2, (void**)a1[1]);
        v3 = a1[0];
        if ((((unsigned long long)(a1[2] - a1[0])) & ~15ULL) >= 0x1000) {
            if ((unsigned long long)(v3 - *(long long*)(v3 - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            v3 = *(long long*)(v3 - 8);
        }
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)(v3), ((((unsigned long long)(a1[2] - a1[0])) & ~15ULL)) >= 0x1000 ? ((((unsigned long long)(a1[2] - a1[0])) & ~15ULL)) + 0x27 : ((((unsigned long long)(a1[2] - a1[0])) & ~15ULL)));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        result = 0;
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
    }
    return result;
}
