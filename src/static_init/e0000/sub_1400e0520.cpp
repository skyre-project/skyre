// name: hkpOverwritePivotConstraintAtom::RegisterType  // src: GUESS (confidence: medium) (static initializer passing a class-name string and type-info block to a registration helper, 14 args)
// sub_1400e0520: registers hkpOverwritePivotConstraintAtom (calls sub_140ab1660 with 14 args)
#include <windows.h>
#include "global_names.h"
extern "C" void* hkClass_ctor(void* a, const char* b, void* c, int d, unsigned long long e, unsigned f, unsigned long long g, unsigned h, void* i, unsigned j, unsigned long long k, unsigned long long l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143270ed0[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f780[];
extern "C" char DAT_141a0dad8[];
extern "C" long long sub_1400e0520() {
    return (long long)hkClass_ctor(DAT_143270ed0, (const char*)str_hkpOverwritePivotConstraintAtom, DAT_143270c50, 4, 0, 0, 0, 0, DAT_141a0dad8, 1, 0, 0, 0, 0);
}
