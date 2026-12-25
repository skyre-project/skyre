// name: ObjectRegistryTable::ObjectRegistryTable  // src: GUESS (confidence: medium) (empties the global BSTArray at 14369ae78 that ObjRegistry_Unregister searches)
// sub_14012aa50: construct the global pair (header DAT_14369ae78 + counter DAT_14369ae88); returns &DAT_14369ae78.
#include <new>
#include "global_names.h"  // global names
struct Opaque_14012aa50_unusedArg;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" char DAT_14369ae78[];
extern "C" char DAT_14369ae88[];
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor(g_pEntry_3); } ~A() { BSTArrayHeapAllocator_dtor(g_pEntry_3); } };
struct B { B() { BSTArrayBase_ctor(g_TESFileContainer_KillAll_BSTArrayBase); } };
struct Pk : A { B b; Pk() {} };
}
extern "C" char* sub_14012aa50(Opaque_14012aa50_unusedArg*) {
    new (g_pEntry_3) Pk();
    return g_pEntry_3;
}
