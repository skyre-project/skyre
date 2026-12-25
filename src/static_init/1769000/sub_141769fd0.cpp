// name: Setting_fTargetMovedCoveredMoveRepathLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4968 is the setting "fTargetMovedCoveredMoveRepathLength")
// sub_141769fd0: stores SettingT<GameSettingCollection> vftable into global, calls virtual on singleton, then calls Setting dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4968;
extern "C" void sub_141769fd0() {
    struct Guard {
        ~Guard() { ((Setting*)&DAT_1420a4968)->Destroy(); }
    } g;
    DAT_1420a4968 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4968);
}
