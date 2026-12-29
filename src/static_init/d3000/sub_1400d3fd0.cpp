// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static-init thunk; calls sub_140ab1660 with class name string, parent, size, and member tables)
// sub_1400d3fd0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419ce9b0[];
extern char DAT_14325acd0[];
extern char DAT_14325f4f0[];
extern char str_1419e2008[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3fd0()
{
    hkClass_ctor(DAT_14325f4f0, str_hkbTimerModifierInternalState, hkReferencedObjectClass, 24, 0, 0, 0, 0, DAT_1419ce9b0, 1, 0, 0, 0, 0);
}
