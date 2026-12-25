// name: Setting_iMapMarkerVisibleDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8598 is the setting "iMapMarkerVisibleDistance")
// sub_1417760a0: store SettingT<GameSettingCollection> vtable into global, virtual-register it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8598;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417760a0(void) {
    try {
        DAT_1420a8598 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8598);
        ((Setting*)&DAT_1420a8598)->Destroy();
    } catch (...) {
        throw;
    }
}
