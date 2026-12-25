// name: GetUIntOrFailValue  // src: GUESS (confidence: low) (wraps sub_140226250 with out-param, returns value or 0xFFFFFFFF on failure)
extern "C" char sub_140226250(char*, long long, unsigned int*, unsigned char, char);

// Calls sub_140226250 with an out-int; returns the out-value on success, else -1.
// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140226250 (mov rdi,rcx; mov rax,[rcx]), which uses it as a 64-bit pointer -- widened from int.
extern "C" int sub_140224130(char* obj /* src: GUESS (low) */, long long key /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    unsigned int outValue = 0;  // src: GUESS (medium)
    char success = sub_140226250(obj, key, &outValue, flags, flag);  // src: GUESS (high)
    unsigned int failValue = 0xFFFFFFFF;  // src: GUESS (high)
    if (success)
        return (int)outValue;
    return (int)failValue;
}
