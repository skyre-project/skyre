#include "global_names.h"
// name: RegisterHkClassDescriptor_d2000  // src: GUESS (confidence: low) (static-init thunk calling sub_140ab1660 with class name string, parent, size and member tables)
// sub_1400d2970 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c6250[];
extern char DAT_14325c740[];
extern char DAT_14325c7c0[];
extern char str_1419dde10[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2970()
{
    hkClass_ctor(DAT_14325c7c0, str_hkbRealEventPayload, DAT_14325c740, 24, 0, 0, 0, 0, DAT_1419c6250, 1, 0, 0, 0, 0);
}
