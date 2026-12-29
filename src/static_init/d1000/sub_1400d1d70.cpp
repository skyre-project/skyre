// name: StaticInit_RegisterhkClassDescriptor  // src: GUESS (confidence: medium) (static initializer calls sub_140ab1660 with class name string, parent, instance size, and member tab)
// sub_1400d1d70 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419ca490[];
extern char DAT_14325acd0[];
extern char DAT_14325ed80[];
extern char str_1419e1280[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d1d70()
{
    hkClass_ctor(DAT_14325ed80, str_hkbMoveCharacterModifierInternalState, hkReferencedObjectClass, 24, 0, 0, 0, 0, DAT_1419ca490, 1, 0, 0, 0, 0);
}
