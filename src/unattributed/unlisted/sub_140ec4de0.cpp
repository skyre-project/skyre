// name: BSTranslateFileError  // src: FO4_PDB (BSTranslateFileError, confidence: medium; stands at the same place in 10 paired functions; 0 neighbours of the same source file paired; size 0.91; callees same 0, other 0)
// Translates a Windows error into BSResource's own result code. A broken pipe just means the data ended.
#include <windows.h>

extern "C" long long sub_140ec4de0(int windowsError /* src: GUESS (high) */) {
    switch (windowsError) {
    case ERROR_SUCCESS:
    case ERROR_BROKEN_PIPE: return 0;
    case ERROR_FILE_NOT_FOUND: return 2;
    case ERROR_ALREADY_EXISTS: return 3;
    case ERROR_PATH_NOT_FOUND: return 4;
    case ERROR_WRITE_PROTECT: return 5;
    default: return 7;
    }
}
