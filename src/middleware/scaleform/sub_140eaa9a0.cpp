// name: GFILEFile::LTell  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.895; declared __int64 GFILEFile::LTell(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/GFILEFile.h"
extern "C" int ftell_a9a32(void* f);  // 1415a9a32
extern "C" int* crt_errno(void);  // 1415a986a

// sub_140eaa9a0: ftell on a1->FILE with errno-based error status at a1+0x2c
extern "C" long long sub_140eaa9a0(GFILEFile* self) {
    int filePosition = ftell_a9a32(self->fileHandle);
    s64 result = filePosition;
    if (filePosition < 0) {
        if (*crt_errno() == 2) {
            self->errorCode = 0x1001;
            return result;
        }
        if (*crt_errno() != 0xD && *crt_errno() != 1) {
            int z = (*crt_errno() == 0x1C);
            self->errorCode = z + 0x1003;
            return result;
        }
        self->errorCode = 0x1002;
    }
    return result;
}
