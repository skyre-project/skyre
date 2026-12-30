// name: GASNumberObject::GetTextValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.870; declared char const * GASNumberObject::GetTextValue(GASEnvironment *)const)
#include "types/GASNumberObject.h"
#pragma strict_gs_check(on)
// sub_140db4fa0: format double at +0x48 into stack buffer, store into +0x50, return (+0x50 & ~3) + 0xC.
extern "C" char* GASNumberUtil_ToString(double number, char* dst, unsigned long long sizeInBytes, int numberBase);  // 140d0b270
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" unsigned long long sub_140db4fa0(GASNumberObject* numberObject /* src: GUESS (high) */) {
    char buf[64];
    const char* s = GASNumberUtil_ToString(numberObject->ResolveHandler_LocalFrame, buf, 0x40, 0xA);
    BSFixedString_Set(&numberObject->ResolveHandler_Flags, s);
    return (numberObject->ResolveHandler_Flags & 0xFFFFFFFFFFFFFFFCULL) + 0xC;
}
