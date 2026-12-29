// name: UISaveLoadManager::PerformSaveValidityChecks  // src: GUESS (confidence: medium) (asks the save data utility and returns whether to go on; start button, save and load call it)
#include "types/BSWin32SaveDataSystemUtility.h"
extern "C" bool sub_14159aca0(void*** a);

extern "C" bool sub_140990c40(void) {
    return sub_14159aca0((void***)BSWin32SaveDataSystemUtility::GetSingleton());
}
