// name: ReleaseArrayBuffer  // src: GUESS (confidence: medium) (frees buffer at a1[0] via large-block header check, then zeroes begin/end/capacity)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

// Vector-like dtor: release buffer at vecFields[0] (large-block header check), zero vecFields[0..2].
extern "C" long long sub_140113d40(unsigned long long* vecFields /* src: GUESS (low) */) {
    long long result = 0;
    if (vecFields[0]) {
        if (((vecFields[2] - vecFields[0]) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
            if ((vecFields[0] - *(unsigned long long*)(vecFields[0] - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            ((void (*)(unsigned long long))operator_delete_sized)(*(unsigned long long*)(vecFields[0] - 8));
        } else {
            ((void (*)(unsigned long long))operator_delete_sized)(vecFields[0]);
        }
        result = 0;
        vecFields[0] = 0;
        vecFields[1] = 0;
        vecFields[2] = 0;
    }
    return result;
}
