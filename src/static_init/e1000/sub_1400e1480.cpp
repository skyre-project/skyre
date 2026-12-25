// name: hkpPoweredChainData::RegisterType  // src: GUESS (confidence: medium) (static initializer passes the class name string and size 0x60 to a registration routine)
// sub_1400e1480: calls sub_140ab1660 with the hkpPoweredChainData registration record (14 args).
#include <windows.h>

extern "C" char DAT_143271a30[];
extern "C" char DAT_143263ef0[];
extern "C" char DAT_141a11920[];
extern "C" char DAT_141a11a88[];

extern "C" long long hkClass_ctor(void* a, const char* b, void* c, int d, long long e, int f, long long g, int h, long long i, int j, long long k, long long l, int m, int n);  // 140ab1660

extern "C" long long sub_1400e1480(void) {
    return hkClass_ctor(DAT_143271a30, "hkpPoweredChainData", DAT_143263ef0, 0x60,
                         0, 0, 0, 0, (long long)DAT_141a11920, 9,
                         (long long)DAT_141a11a88, 0, 0, 0);
}
