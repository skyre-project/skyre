// name: GetFileSize  // src: GUESS (confidence: medium) (calls _stat64i32 on path, returns st_size, returns 0 on stat failure)
// sub_140eacf20: returns st_size of _stat64i32(path), or 0 if the stat call failed.
#include <windows.h>
#include <stdint.h>

extern "C" __declspec(dllimport) int _stat64i32(const char* path, void* buf);

namespace {
struct StatBuf {
    char pad[0x14];
    unsigned int st_size;
    char rest[0x20];
};
}

extern "C" unsigned int sub_140eacf20(const char* path /* src: GUESS (high) */) {
    StatBuf st;  // src: GUESS (medium) stat output buffer
    int stat_result = _stat64i32(path, &st);  // src: GUESS (high) nonzero means stat failed
    unsigned int file_size = st.st_size;  // src: GUESS (high) read before the error check
    if (stat_result)
        return 0;
    return file_size;  // src: GUESS (low)
}
