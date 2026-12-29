// name: `dynamic initializer for 'hkbSequenceStringDataClass''  // src: LE_MAP (order: between 1400d32c0 and 1400d3390, callees or strings agree)
// sub_1400d3320 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419ca800[];
extern char DAT_14325acd0[];
extern char DAT_14325faf0[];
extern char str_1419e2560[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3320()
{
    hkClass_ctor(DAT_14325faf0, str_hkbSequenceStringData, hkReferencedObjectClass, 48, 0, 0, 0, 0, DAT_1419ca800, 2, 0, 0, 0, 0);
}
