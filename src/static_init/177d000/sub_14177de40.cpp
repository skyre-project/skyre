// name: Setting_ssCreationsEnableMissingCreationCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac690 is the setting "ssCreationsEnableMissingCreationCheck")
// sub_14177de40: init DAT_1420ac690 with SettingT<GameSettingCollection> vtbl, register via virtual call, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac690;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177de40(void) {
    try {
        DAT_1420ac690 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac690);
        ((Setting*)&DAT_1420ac690)->Destroy();
    } catch (...) {
        throw;
    }
}
