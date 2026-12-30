// name: GFxResourceFileInfo::GetHashCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared unsigned __int64 GFxResourceFileInfo::GetHashCode(void)const)
#include "types/GString__DataDesc.h"
#include "types/GFxResourceFileInfo.h"

extern "C" unsigned long long Scaleform_String_BernsteinHashFunction(void* p, unsigned long long n, unsigned int seed);  // 140cfe210

extern "C" unsigned long long sub_140d07b90(GFxResourceFileInfo* fileInfo /* src: GUESS (high) */) {
    GString__DataDesc* p = (GString__DataDesc*)(fileInfo->FileName & ~3ULL);
    unsigned long long h = Scaleform_String_BernsteinHashFunction(&p->Data[0], p->Size & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
    return h ^ (unsigned long long)(long long)(int)fileInfo->Format;
}
