// name: _Adjust_manually_vector_aligned  // src: GUESS (confidence: high) (reads the original pointer from the header at p[-8], range-checks the offset, and calls invalid_para)
// _Adjust_manually_vector_aligned: bump *a2 by 0x27, recover original pointer from header at p[-8], range-check (noreturn on failure), store it back.
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" unsigned long long sub_14010c170(unsigned long long* block /* src: GUESS (medium) */, unsigned long long* byteCount /* src: GUESS (low) */) {
    *byteCount += 0x27;
    unsigned long long v = *(unsigned long long*)(*block - 8);
    unsigned long long r = *block - v - 8;
    if (r > 0x1F) {
        _invalid_parameter_noinfo_noreturn();
    }
    *block = v;
    return r;
}
