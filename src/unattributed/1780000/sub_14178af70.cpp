// name: TESForm_KeyedHandlerMap_AtExit  // src: GUESS (confidence: medium) (atexit stub calling clear on DAT_1431e77a8, which TESForm::DispatchKeyedHandler uses)
// sub_14178af70 -- atexit destructor for the static object DAT_1431e77a8: tail-calls its dtor sub_140449590(&DAT_1431e77a8).
#include "global_names.h"  // global names
extern "C" char DAT_1431e77a8[];
extern "C" void BSTHashMap_Clear_49590(void*);  // 140449590
extern "C" void sub_14178af70() {
    BSTHashMap_Clear_49590(AIProcess_ProcessLand_High_static_data_2);
}
