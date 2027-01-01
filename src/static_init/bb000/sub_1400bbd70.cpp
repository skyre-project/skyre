// name: MessageBoxMenu_Init  // src: GUESS (confidence: medium) (both globals are used only by MessageBoxMenu methods; runs two constructors then atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258408[];
extern "C" void BSTArray_dtor_a8920();  // 1417a8920

extern "C" void sub_1400bbd70() {
    static_object::Array(g_MessageBoxMenu_BSTArrayHeapAllocator, BSTArray_dtor_a8920);
}
