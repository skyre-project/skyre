#include "global_names.h"
// name: StaticInit_RegisterHkClassDescriptor  // src: GUESS (confidence: low) (compiler-generated initializer; one call to sub_140ab1660 with class name string and member tables)
// sub_1400d2040 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c8f78[];
extern char DAT_14325c940[];
extern char DAT_14325c9c0[];
extern char str_1419dded0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2040()
{
    hkClass_ctor(DAT_14325c9c0, str_hkbNamedRealEventPayload, DAT_14325c940, 32, 0, 0, 0, 0, DAT_1419c8f78, 1, 0, 0, 0, 0);
}
