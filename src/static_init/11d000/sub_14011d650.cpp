// name: InitGlobalPairStatic  // src: GUESS (confidence: low) (placement-new constructs a global pair, calls init on header and counter, returns the header address)
// sub_14011d650: construct the global pair (header DAT_14369adb0 + counter DAT_14369adc0); returns &DAT_14369adb0.
#include <new>
#include "global_names.h"  // global names
struct Opaque_14011d650_unusedArg;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(char* a);  // 140ce0f30
extern "C" char DAT_14369adb0[];
extern "C" char DAT_14369adc0[];
namespace {
struct A { A() { BSTArrayHeapAllocator_ctor(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator); } ~A() { BSTArrayHeapAllocator_dtor(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator); } };
struct B { B() { BSTArrayBase_ctor(g_StaticInit_TeardownHolder_BSTArrayBase); } };
struct Pk : A { B b; Pk() {} };
}
extern "C" char* sub_14011d650(Opaque_14011d650_unusedArg*) {
    new (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) Pk();
    return g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
}
