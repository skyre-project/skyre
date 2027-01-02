// name: `anonymous namespace'::WriteToFile  // src: LE_MAP (?WriteToFile@?A0xbf3ca3b4@@YA_NAAVBSSystemFile@@PADI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
// Loop-calls sub_140ec0600 over a buffer, merges its status into *a1 (keeping bits 0xA0000000), returns success flag.
extern "C" int BSSystemFile_DoWrite(void* f, const void* buf, unsigned long long n, void* written);  // 140ec0600

extern "C" unsigned char sub_140ffad10(int* dest /* src: GUESS (medium) */, const void* buffer /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */) {
    u64 remaining = size;  // src: GUESS (medium)
    u64 written = 0;  // src: GUESS (medium)
    const char* cursor = (const char*)buffer;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    if (size) {
        do {
            if (!success)
                break;
            int status = BSSystemFile_DoWrite(dest, cursor, remaining, &written);  // src: GUESS (medium)
            // Replace the low status bits, keep the 0xA0000000 flags of *dest.
            *dest &= 0xA0000000;
            *dest |= status;
            if (status) {
                success = 0;
            } else {
                remaining -= written;
                cursor += written;
            }
        } while (remaining);
    }
    return success;  // src: GUESS (low)
}
