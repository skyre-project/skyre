// name: UISaveLoadManager_IsSavingEnabled  // src: GUESS (confidence: low) (asks the save data system utility; the save and load commands and CONTINUE use it)
#include "types/BSWin32SaveDataSystemUtility.h"
extern "C" bool sub_14159aca0(void*** a);

extern "C" bool sub_140990c40(void) {
    return sub_14159aca0((void***)BSWin32SaveDataSystemUtility::GetSingleton());
}
