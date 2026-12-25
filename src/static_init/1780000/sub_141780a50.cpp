// name: Setting_sItemFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac828 is the setting "sItemFade")
// sub_141780a50: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then sub_140fc2320 on global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac828;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141780a50() {
    try {
        DAT_1420ac828 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac828);
        ((Setting*)&DAT_1420ac828)->Destroy();
    } catch (...) {
        throw;
    }
}
