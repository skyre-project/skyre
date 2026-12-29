#include "global_names.h"
// name: RegisterhkClassDescriptor_StaticInit  // src: GUESS (confidence: low) (single call to sub_140ab1660 with class name string, parent, instance size 96, and member tables)
// sub_1400d2c50 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419ccdb0[];
extern char DAT_1419cd990[];
extern char DAT_14325d030[];
extern char DAT_14325f7f0[];
extern char str_1419de4f0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2c50()
{
    hkClass_ctor(DAT_14325d030, str_hkbRegisteredGenerator, DAT_14325f7f0, 96, 0, 0, 0, 0, DAT_1419ccdb0, 3, DAT_1419cd990, 0, 0, 1);
}
