// name: hkFloatParseUtil::calcFloatTextWithPoint  // src: HAVOK_SDK (called from a matched function 0.788, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkFloatParseUtil::calcFloatTextWithPoint(float,hkStringBuf &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkStringBuf.h"
#include <windows.h>
#include "global_names.h"

extern "C" int hkFloatParseUtil_getFloatType(float a1);  // 140cc1a60
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" int FindCharInRange(char* self, char c, int a, int b);  // 140aad7a0
extern "C" char* hkStringBuf_add(char* self, const char* str);  // 140aadff0
extern "C" char DAT_141a1edc8[];

// Formats float a1 into self as "%g" with ".0" appended if no '.' present.
extern "C" long long sub_140cc1ba0(float value /* src: GUESS (low) */, hkStringBuf* buffer) {
    int floatType = hkFloatParseUtil_getFloatType(value);
    if (floatType != 5)
        return (long long)hkStringBuf_assign((char*)buffer, ((const char* const*)kSpecialFloatNames)[floatType]);
    hkStringBuf_printf((char*)buffer, "%g", (double)value);
    int r = FindCharInRange((char*)buffer, 0x2E, 0, 0x7FFFFFFF);
    if (r == -1)
        return (long long)hkStringBuf_add((char*)buffer, ".0");
    return (long long)(unsigned int)r;
}
