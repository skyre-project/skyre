// name: hkNativeFileSystem::nativePlatformToHavokConvertPath  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200; declared static char const * hkNativeFileSystem::nativePlatformToHavokConvertPath(char const *,hkStringBuf &))
#include "types/hkStringBuf.h"
#include "global_names.h"
// sub_140aa6190: builds a path-like string on self (a2) from a1 using separator constants, then returns *(qword*)self.
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkStringBuf_replace_ae820(char* self, char c1, char c2, int flag);  // 140aae820
extern "C" void hkStringBuf_replace_ae870(char* self, const char* from, const char* to, int flag);  // 140aae870
extern "C" int hkStringBuf_startsWith(char* self, const char* p);  // 140aad9f0
extern "C" void hkStringBuf_chompStart(char* self, int n);  // 140aae1c0
extern "C" char DAT_1419bb100[];
extern "C" char DAT_1419bb104[];
extern "C" char DAT_1419bb108[];

extern "C" long long sub_140aa6190(const char* source /* src: GUESS (high) */, hkStringBuf* buf /* src: GUESS (medium) */) {
    hkStringBuf_assign((char*)buf, source);
    hkStringBuf_replace_ae820((char*)buf, 0x5c, 0x2f, 1);
    hkStringBuf_replace_ae870((char*)buf, DAT_1419bb104, str_Slash_2, 1);
    if (hkStringBuf_startsWith((char*)buf, DAT_1419bb108))
        hkStringBuf_chompStart((char*)buf, 2);
    return (long long)buf->string.data;
}
