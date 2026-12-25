// name: RegisterhkpSerializedTrack1nInfoType  // src: GUESS (confidence: medium) (static initializer passes the "hkpSerializedTrack1nInfo" type-name string to a registration thunk wi)
// Calls sub_140ab1660 to register the hkpSerializedTrack1nInfo type (14-arg thunk).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* hkClass_ctor(void* a, const char* b, void* c, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143265ee0[];
extern "C" char DAT_1419f8e10[];

extern "C" void* sub_1400dc200() {
    return hkClass_ctor((void*)hkpSerializedTrack1nInfoClass, "hkpSerializedTrack1nInfo", 0, 0x20, 0, 0, 0, 0, (void*)DAT_1419f8e10, 2, 0, 0, 0, 0);
}
