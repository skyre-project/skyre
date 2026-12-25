// name: GFILEFile::Close  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.891; declared bool GFILEFile::Close(void))
// sub_140eaa5a0: fclose wrapper; on failure maps errno to status code at +0x2c, on success clears the handle.
#include "types/GFILEFile.h"
extern "C" int fclose_a98b2(void* f);  // 1415a98b2
extern "C" int* crt_errno(void);  // 1415a986a

extern "C" char sub_140eaa5a0(GFILEFile* a1) {
    if (fclose_a98b2(a1->unk20)) {
        if (*crt_errno() == 2) {
            a1->unk2C = 0x1001;
            return 0;
        } else if (*crt_errno() == 0xD || *crt_errno() == 1) {
            a1->unk2C = 0x1002;
            return 0;
        } else {
            int v = (*crt_errno() == 0x1C);
            a1->unk2C = v + 0x1003;
            return 0;
        }
    } else {
        a1->unk18 = 0;
        a1->unk20 = 0;
        a1->unk2C = 0;
        return 1;
    }
}
