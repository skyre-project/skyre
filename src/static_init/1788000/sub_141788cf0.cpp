// name: Setting_sWeapons_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad698 is the setting "sWeapons")
// sub_141788cf0: publish SettingT<GameSettingCollection> vtable into DAT_1420ad698, invoke factory vfunc+0x10, then finalise.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad698;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788cf0(void) {
    try {
        DAT_1420ad698 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420ad698);
        ((Setting*)&DAT_1420ad698)->Destroy();
    } catch (...) {
        throw;
    }
}
