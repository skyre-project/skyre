// name: hkProcess::isOk  // src: HAVOK_SDK (vtable slot 0x5 of hkProcess, declared by hkProcess: bool isOk())
// sub_141124530: returns true if this->+0x18 is non-null and sub_140ab7e70(ptr, &tmp) yields a non-zero byte.
#include "types/hkProcess.h"
extern "C" char* hkOArchive_isOk(void*, void*);  // 140ab7e70

extern "C" bool sub_141124530(hkProcess* self) {
    char out;
    hkDisplaySerializeOStream* outStream = self->outStream;
    if (!outStream)
        return false;
    return *hkOArchive_isOk(outStream, &out) != 0;
}
