// name: `dynamic initializer for 'hkbTransitionEffectClass''  // src: LE_MAP (??__EhkbTransitionEffectClass@@YAXXZ, matched by unique string "hkbTransitionEffect")
// sub_1400d42a0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c1e00[];
extern char DAT_1419d07f0[];
extern char DAT_1420be690[];
extern char DAT_14325d3b0[];
extern char DAT_143260680[];
extern char str_1419e3168[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d42a0()
{
    hkClass_ctor(DAT_143260680, str_hkbTransitionEffect, hkbGeneratorClass, 80, 0, 0, DAT_1419d07f0, 2, DAT_1420be690, 3, DAT_1419c1e00, 0, 0, 0);
}
