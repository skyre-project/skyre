// name: hkxNode_RegisterTypeDescriptor  // src: GUESS (confidence: medium) (static initializer passes a class-name string and 0x70 size to sub_140ab1660; registers a type descr)
// sub_1400e28e0: registers a hkxNode type descriptor via sub_140ab1660 (14-arg call, no EH frame).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1432722d0[];
extern "C" char DAT_143271de0[];
extern "C" char DAT_141a130e0[];
extern "C" char str_141a15578[];

extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned c,
                                   void* d, int e, void* f, int g, void* h, int i,
                                   void* j, void* k, int l, int m);

extern "C" long long sub_1400e28e0(void) {
    return hkClass_ctor(DAT_1432722d0, str_hkxNode, DAT_143271de0, 0x70,
                         0, 0, 0, 0, DAT_141a130e0, 7, 0, 0, 0, 1);
}
