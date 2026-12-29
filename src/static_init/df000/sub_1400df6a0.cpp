// name: Register_hkaSkeletonMapperDataSimpleMapping  // src: GUESS (confidence: medium) (static init with fixed args passed to sub_140ab1660, which the comment says is a registration call f)
// Calls sub_140ab1660 with a fixed hkaSkeletonMapperDataSimpleMapping registration argument set.
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* a, void* b, void*, int d, void* e, int f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143270180[];
extern "C" char DAT_141a0bf70[];
extern "C" char DAT_141a0a870[];

extern "C" void* sub_1400df6a0() {
  return hkClass_ctor((void*)hkaSkeletonMapperDataSimpleMappingClass, (void*)str_hkaSkeletonMapperDataSimpleMapping, 0, 0x40, nullptr, 0, nullptr, 0, (void*)DAT_141a0a870, 3, nullptr, nullptr, 0, 0);
}
