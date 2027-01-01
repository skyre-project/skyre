// name: StaticInit_TutorialMenu_BSTArray_143258a98  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size; used by TutorialMenu::OpenTutorialMenu sub_140987240)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258a98[];
extern "C" void BSTArray_dtor_a9f10();  // 1417a9f10

extern "C" void sub_1400be210() {
    static_object::Array(TutorialMenu_TutorialsShownA, BSTArray_dtor_a9f10);
}
