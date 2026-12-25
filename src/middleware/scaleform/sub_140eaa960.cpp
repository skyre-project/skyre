// name: GFILEFile::LGetLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared __int64 GFILEFile::LGetLength(void))
// sub_140eaa960: forwards to vtable slot 0x30 on the object and sign-extends the int result to 64 bits.
#include "types/GFILEFile.h"
extern "C" long long sub_140eaa960(GFILEFile* a1) {
    return ((int (*)(GFILEFile*))a1->vtbl->GetLength)(a1);
}
