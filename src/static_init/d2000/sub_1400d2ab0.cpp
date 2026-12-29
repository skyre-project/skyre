// name: `dynamic initializer for 'hkbRealVariableSequencedDataSampleClass''  // src: LE_MAP (??__EhkbRealVariableSequencedDataSampleClass@@YAXXZ, matched by unique string "hkbRealVariableSequencedDataSample")
// sub_1400d2ab0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c7970[];
extern char DAT_1419c7d68[];
extern char DAT_14325fc90[];
extern char str_1419e26f0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2ab0()
{
    hkClass_ctor(hkbRealVariableSequencedDataSampleClass, str_hkbRealVariableSequencedDataSample, 0, 8, 0, 0, 0, 0, DAT_1419c7970, 2, DAT_1419c7d68, 0, 0, 0);
}
