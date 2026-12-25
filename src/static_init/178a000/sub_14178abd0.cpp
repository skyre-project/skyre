// name: Setting_sActionPointsPunch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ba8 is the setting "sActionPointsPunch")
// sub_14178abd0: init DAT_1420b0ba8 vptr, vcall via sub_1401499e0 result +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0ba8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178abd0() {
    try {
        DAT_1420b0ba8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0ba8);
        ((Setting*)&DAT_1420b0ba8)->Destroy();
    } catch (...) {
        throw;
    }
}
