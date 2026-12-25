// name: Setting_fJumpFallHeightMinNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a88b0 is the setting "fJumpFallHeightMinNPC")
// sub_141770790: init DAT_1420a88b0 with SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a88b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770790(void)
{
    try {
        DAT_1420a88b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a88b0);
        ((Setting*)&DAT_1420a88b0)->Destroy();
    } catch (...) {
        throw;
    }
}
