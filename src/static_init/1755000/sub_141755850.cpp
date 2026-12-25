// name: Setting_fSneakDetectionSizeLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee68 is the setting "fSneakDetectionSizeLarge")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ee68;

extern "C" void sub_141755850() {
    try {
        DAT_14209ee68 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_14209ee68);
        ((Setting*)&DAT_14209ee68)->Destroy();
    } catch (...) {
        throw;
    }
}
