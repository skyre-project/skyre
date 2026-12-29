#include "global_names.h"
// name: RegisterHkClassStatic  // src: GUESS (confidence: medium) (static initializer passes the string "hkClass" with a fixed type-info table and size 0x40 to a regis)
// sub_1400e3950: calls sub_140ab1660(&DAT_143272fa0, "hkClass", 0, 0x40, 0, 0, 0, 0, &off_141a16ae0, 7, 0, 0, 0, 0)
extern "C" long long hkClass_ctor(void* a, const char* name, void*, int c, void* d, int e, void* f, int g, void* h, int i, void* j, void* k, int l, int m);  // 140ab1660
extern "C" char DAT_143272fa0[];
extern "C" char off_141a16ae0[];

extern "C" long long sub_1400e3950() {
    return hkClass_ctor(hkClassVersion1Class, "hkClass", 0, 0x40, 0, 0, 0, 0, off_141a16ae0, 7, 0, 0, 0, 0);
}
