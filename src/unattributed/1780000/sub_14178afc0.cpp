// name: AtExit_CreatorRegistry_1431e7968  // src: GUESS (confidence: medium) (exit handler: clears the global hash map that GetCreatorRegistry and LoadFactoryObjectArray use)
// sub_14178afc0 -- atexit destructor for the static object DAT_1431e7968: tail-calls its dtor
// sub_14044d210(&DAT_1431e7968).
#include "global_names.h"  // global names
extern "C" char DAT_1431e7968[];
extern "C" void BSTHashMap_Clear_4d210(void*);  // 14044d210

extern "C" void sub_14178afc0() {
    BSTHashMap_Clear_4d210(BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data_2);
}
