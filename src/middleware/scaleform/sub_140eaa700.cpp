// name: GFILEFile::Flush  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared bool GFILEFile::Flush(void))
// sub_140eaa700: returns (fflush(*(FILE**)(this+0x20)) == 0)
#include "types/GFILEFile.h"
extern "C" int fflush_a99a8(void* stream);  // 1415a99a8

extern "C" bool sub_140eaa700(GFILEFile* self) {
    return fflush_a99a8(self->fileHandle) == 0;
}
