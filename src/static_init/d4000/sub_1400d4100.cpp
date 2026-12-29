// name: RegisterhkClassDescriptor_d4000  // src: GUESS (confidence: low) (static-init thunk passing class name, parent, size and tables to sub_140ab1660; class identity unkno)
// sub_1400d4100 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c3380[];
extern char DAT_1419c4648[];
extern char DAT_14325f570[];
extern char DAT_14325f770[];
extern char str_1419e2118[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d4100()
{
    hkClass_ctor(DAT_14325f570, str_hkbTransformVectorModifier, hkbModifierClass, 160, 0, 0, 0, 0, DAT_1419c3380, 8, DAT_1419c4648, 0, 0, 0);
}
