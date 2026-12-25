// name: InitGlobalHeaderCounterPair  // src: GUESS (confidence: medium) (placement-news a Pk into DAT_14369ade8, whose ctor runs the header init and counter init calls, then)
// sub_1401237e0: construct the global pair (header DAT_14369ade8 + counter DAT_14369adf8); returns &DAT_14369ade8.
#include <new>
#include "global_names.h"  // global names
struct Opaque_1401237e0_unusedArg;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" char DAT_14369ade8[];
extern "C" char DAT_14369adf8[];
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor(g_pRecord_2); } ~A() { BSTArrayHeapAllocator_dtor(g_pRecord_2); } };
struct B { B() { BSTArrayBase_ctor(g_ShutdownGlobalRecordArray_BSTArrayBase); } };
struct Pk : A { B b; Pk() {} };
}
extern "C" char* sub_1401237e0(Opaque_1401237e0_unusedArg*) {
    new (g_pRecord_2) Pk();
    return g_pRecord_2;
}
