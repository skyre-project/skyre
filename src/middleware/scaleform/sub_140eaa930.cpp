// name: GFILEFile::IsWritable  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFILEFile::IsWritable(void))
#include "types/GFILEFile.h"
extern "C" bool sub_140eaa930(GFILEFile* a1) {
    return ((bool (*)(void*))a1->vtbl->IsValid)(a1) && (a1->unk28 & 2) != 0;
}
