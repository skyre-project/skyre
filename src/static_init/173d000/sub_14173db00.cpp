// name: Setting_sMagicTypeVoicePower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769d0 is the setting "sMagicTypeVoicePower")
// sub_14173db00: set global SettingT vtable, call getter, virtual dispatch slot 0x10, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420769d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173db00(void)
{
    try {
        DAT_1420769d0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420769d0);
        ((Setting*)&DAT_1420769d0)->Destroy();
    } catch (...) {
        throw;
    }
}
