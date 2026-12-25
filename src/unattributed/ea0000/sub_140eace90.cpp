// name: NiStandardizeFilePath  // src: LE_MAP (?NiStandardizeFilePath@@YAXPAD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
// sub_140eace90 -- normalise a path in place: '/' -> '\', collapse duplicate separators (keeping a leading UNC pair)
extern "C" void sub_140eace90(char* path /* src: GUESS (high) */) {
    if (path != 0) {
        u64 length = 0xffffffffffffffffULL;  // src: GUESS (high)
        do { length = length + 1; } while (path[length] != 0);
        u64 readIdx = 0;  // src: GUESS (high)
        bool prevSep = false;  // src: GUESS (high)
        u64 writeIdx = readIdx;  // src: GUESS (high)
        if (length != 0) {
            do {
                char ch = path[readIdx];  // src: GUESS (high)
                if (path[readIdx] == '/') ch = '\\';
                // Drop a repeated separator, but keep the first two chars so a leading UNC "\\" survives.
                if (ch != '\\' || !prevSep || readIdx < 2) {
                    path[writeIdx] = ch;
                    writeIdx = writeIdx + 1;
                    prevSep = (ch == '\\');
                }
                readIdx = readIdx + 1;
            } while (readIdx < length);
        }
        path[writeIdx] = 0;
    }
}
