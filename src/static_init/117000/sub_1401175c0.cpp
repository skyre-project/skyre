// name: DestroyArrayStorage  // src: GUESS (confidence: low) (destroys [begin,end range, frees aligned block with header check, nulls begin/end/cap)
// sub_1401175c0: destroy [begin,end) range, free block (large-alloc header check), reset {begin,end,cap} to null
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1401175c0(long long* recordRange /* src: GUESS (medium) */) {
    long long rangeBuffer;
    long long result = 0;
    long long rangeBegin = recordRange[0];
    if (rangeBegin) {
        ReleaseRecordBlockRange((void**)rangeBegin, (void**)recordRange[1]);
        rangeBuffer = recordRange[0];
        if ((((unsigned long long)(recordRange[2] - recordRange[0])) & ~15ULL) >= 0x1000) {
            if ((unsigned long long)(rangeBuffer - *(long long*)(rangeBuffer - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            rangeBuffer = *(long long*)(rangeBuffer - 8);
        }
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)(rangeBuffer), ((((unsigned long long)(recordRange[2] - recordRange[0])) & ~15ULL)) >= 0x1000 ? ((((unsigned long long)(recordRange[2] - recordRange[0])) & ~15ULL)) + 0x27 : ((((unsigned long long)(recordRange[2] - recordRange[0])) & ~15ULL)));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        result = 0;
        recordRange[0] = 0;
        recordRange[1] = 0;
        recordRange[2] = 0;
    }
    return result;
}
