// name: AtExit_ProcedureTreeFactoryList_1431eaac8  // src: GUESS (confidence: medium) (exit handler: clears the global entry list of AIProcedureFactoryRegistry::GetSingleton)
// sub_14178b130 -- atexit destructor for the static object DAT_1431eaac8: tail-calls its dtor sub_140456e90(&DAT_1431eaac8).
#include "global_names.h"  // global names
extern "C" char DAT_1431eaac8[];
extern "C" void sub_140456e90(void*);
extern "C" void sub_14178b130() {
    sub_140456e90(BSTCreateFactoryManager_Create_static_data_2);
}
