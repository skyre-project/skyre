// name: hkNativeFileSystem::nativeHavokToPlatformConvertPath  // src: HAVOK_SDK (matching code by its callees; copies the path and turns / into \)
#include "types/hkStringBuf.h"
extern "C" hkStringBuf* hkStringBuf_assign(hkStringBuf* self, const char* p2);
extern "C" void hkStringBuf_replace_ae820(hkStringBuf* self, char c1, char c2, int c3);  // 140aae820
// sub_140aa6150: init path (a2,a1), set separators '/' and '\\', return *(qword*)a2
extern "C" long long sub_140aa6150(const char* a1, hkStringBuf* a2) {
    hkStringBuf_assign(a2, a1);
    hkStringBuf_replace_ae820(a2, 0x2f, 0x5c, 1);
    return *(long long*)a2;
}
