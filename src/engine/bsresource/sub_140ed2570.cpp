// name: BSResource::`anonymous namespace'::GlobalPaths::MakeName  // src: FO4_PDB (order: between 140ed1db0 and 140ed3cd0; bytes alike, no other candidate close, callees or strings agree; FO4 size 180, here 182)
// Copies a path string into a 272-byte buffer, passing separators through sub_140ed79c0, then calls sub_140eb1120.
#include <stdint.h>
typedef uint64_t u64;
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" u64* sub_140ed2570(void*, u64* dest /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    char buffer[272];  // src: GUESS (medium)
    int ch = *path;  // src: GUESS (medium)
    char* writePos = buffer;  // src: GUESS (medium)
    const char* readPos = path;  // src: GUESS (medium)
    for (int budget = 0x102; *readPos; ch = *readPos) {  // budget: remaining copy slots  // src: GUESS (medium)
        if (!budget--)
            break;
        // Separators are rewritten by sub_140ed79c0 before copying.
        if (ch == 0x2f || ch == 0x5c)
            ch = (char)BSResource_QPathSeparator();
        ++readPos;
        *writePos++ = (char)ch;
    }
    if (readPos > path) {
        char lastChar = writePos[-1];  // src: GUESS (high)
        if (lastChar == 0x2f || lastChar == 0x5c) {
            writePos[-1] = (char)BSResource_QPathSeparator();
        } else {
            *writePos = (char)BSResource_QPathSeparator();
            writePos[1] = 0;
        }
    }
    return BSFixedString_write(dest, buffer);
}
