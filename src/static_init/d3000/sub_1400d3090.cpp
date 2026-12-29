// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static initializer calls sub_140ab1660 with class name string, parent, size 224, and member/enum tab)
// sub_1400d3090 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c3778[];
extern char DAT_1419c83f0[];
extern char DAT_1420c1100[];
extern char DAT_14325f370[];
extern char DAT_14325f770[];
extern char str_1419e1da8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3090()
{
    hkClass_ctor(DAT_14325f370, str_hkbSenseHandleModifier, hkbModifierClass, 224, 0, 0, DAT_1419c3778, 1, DAT_1420c1100, 19, DAT_1419c83f0, 0, 0, 2);
}
