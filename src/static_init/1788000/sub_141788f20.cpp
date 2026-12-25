// name: Setting_sYes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc88 is the setting "sYes")
// sub_141788f20: init global setting vftable, virtual call on sub_1401499e0 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abc88;

extern "C" void sub_141788f20(void) {
    try {
        DAT_1420abc88 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420abc88);
        ((Setting*)&DAT_1420abc88)->Destroy();
    } catch (...) {
        throw;
    }
}
