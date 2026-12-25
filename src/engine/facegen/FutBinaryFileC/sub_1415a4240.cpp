// name: readBuffer  // src: FO4_PDB (readBuffer, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.896), agrees with candidate rank 1)
// Bounds-checked nested byte-copy from *a4 into a1; on overflow reports "string buffer" error and returns 0.
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void futSetLastError(int code, void* s, void* a3, void* a4);

extern "C" char sub_1415a4240(char* out /* name src: FO4_PDB */, unsigned int unitSize /* name src: FO4_PDB */, unsigned int numUnits /* name src: FO4_PDB */, unsigned long long* itr /* name src: FO4_PDB */, unsigned int eof /* name src: FO4_PDB */) {
    u64 size = unitSize;  // src: GUESS (medium)
    // Check the total byte count against the space left before the cursor's low dword.
    if (eof - *(unsigned int*)itr >= numUnits * unitSize) {
        if (numUnits) {
            u64 remaining = numUnits;  // src: GUESS (medium)
            do {
                if ((unsigned int)size) {
                    u64 bytes = size;  // src: GUESS (medium)
                    do {
                        // Copy one byte from the source cursor and advance both pointers.
                        *out++ = *(char*)((*itr)++);
                        --bytes;
                    } while (bytes);
                }
                --remaining;
            } while (remaining);
        }
        return 1;
    } else {
        unsigned long long errBuf[4];  // src: GUESS (medium)
        errBuf[2] = 0;
        errBuf[3] = 0xF;
        *(char*)&errBuf[0] = 0;
        std_string_assign_0d1b0(errBuf, "string buffer", 0xDu);
        ((void (*)(int, void*))futSetLastError)(1, errBuf);
        return 0;
    }
}
