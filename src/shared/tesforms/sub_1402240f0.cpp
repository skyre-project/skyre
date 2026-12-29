// name: LookupUIntOrMinusOne  // src: GUESS (confidence: low) (wraps sub_140226130 with a zeroed out-param; returns the value on success, else -1; owning class unc)
// sub_1402240f0: calls sub_140226130 with a zeroed out-param; returns the out value if nonzero result, else -1.
extern "C" bool sub_140226130(char* node, char* target, unsigned int* out, unsigned char a3, bool a4);

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_140226130 (mov rax,[rcx]; mov r15,rdx), which uses it as a 64-bit pointer -- widened from int.
extern "C" int sub_1402240f0(char* ctx /* src: GUESS (low) */, char* key /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    unsigned int outValue = 0;  // src: GUESS (medium) out-param filled by callee
    bool found = sub_140226130(ctx, key, &outValue, flags, flag);  // src: GUESS (medium) callee success result
    return found ? (int)outValue : -1;
}
