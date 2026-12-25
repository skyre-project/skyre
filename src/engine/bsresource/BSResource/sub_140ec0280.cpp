// name: BSSystemFile::CopyFileA  // src: FO4_PDB (order: between 140ebff50 and 140ec0590; same size, bytes alike, no other candidate close; FO4 size 33, here 33)
// sub_140ec0280: CopyFileA wrapper, returns 0 on success else 7.
#include <windows.h>

extern "C" int sub_140ec0280(const CHAR* srcPath /* src: GUESS (high) */, const CHAR* dstPath /* src: GUESS (high) */, bool failIfExists /* src: GUESS (high) */) {
    BOOL copied = CopyFileA(srcPath, dstPath, failIfExists);  // src: GUESS (medium)
    unsigned int errorCode = 7;  // src: GUESS (medium)
    if (copied)
        return 0;
    return (int)errorCode;
}
