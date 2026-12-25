// name: GSysFile::IsValid  // src: SCALEFORM_SDK (called from a matched function 1.000; declared bool GSysFile::IsValid(void))
// sub_140e9c120: returns (this->+0x10) != null && virtual slot 2 of that object returns true
#include "types/GSysFile.h"
extern "C" bool sub_140e9c120(GSysFile* p) {
    char* v = (char*)p->pFile;
    return v && (*(bool (**)(void*))(*(char**)v + 0x10))(v);
}
