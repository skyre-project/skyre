// name: RegisterHavokClassDescriptor_StaticInit  // src: GUESS (confidence: low) (static initializer calling sub_140ab1660 with class name string, parent, size 88, and member tables)
// sub_1400d1c30 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419cad38[];
extern char DAT_14325f6f0[];
extern char DAT_14325f770[];
extern char str_1419e2318[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d1c30()
{
    hkClass_ctor(DAT_14325f6f0, str_hkbModifierWrapper, hkbModifierClass, 88, 0, 0, 0, 0, DAT_1419cad38, 1, 0, 0, 0, 0);
}
