// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static-init thunk passing class name string, parent, size 104 and member tables to hkClass routine)
// sub_1400d38d0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419ce280[];
extern char DAT_14325acd0[];
extern char DAT_143260400[];
extern char str_1419e2d40[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d38d0()
{
    hkClass_ctor(DAT_143260400, str_hkbStateMachineInternalState, hkReferencedObjectClass, 104, 0, 0, 0, 0, DAT_1419ce280, 11, 0, 0, 0, 0);
}
