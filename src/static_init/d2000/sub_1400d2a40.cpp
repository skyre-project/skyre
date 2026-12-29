#include "global_names.h"
// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static initializer calling sub_140ab1660 with class name string, parent, size 40, member tables)
// sub_1400d2a40 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c8570[];
extern char DAT_1419c8950[];
extern char DAT_14325fb70[];
extern char DAT_14325fce0[];
extern char str_1419e2740[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2a40()
{
    hkClass_ctor(DAT_14325fce0, str_hkbRealVariableSequencedData, DAT_14325fb70, 40, 0, 0, 0, 0, DAT_1419c8570, 2, DAT_1419c8950, 0, 0, 0);
}
