#include "global_names.h"
// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static-init thunk passing class name, parent, size and tables to sub_140ab1660)
// sub_1400d1ea0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c87d8[];
extern char DAT_14325c740[];
extern char DAT_14325c940[];
extern char str_1419ddea0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d1ea0()
{
    hkClass_ctor(DAT_14325c940, str_hkbNamedEventPayload, DAT_14325c740, 24, 0, 0, 0, 0, DAT_1419c87d8, 1, 0, 0, 0, 0);
}
