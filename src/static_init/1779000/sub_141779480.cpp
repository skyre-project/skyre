// name: Setting_fShockBoltGrowWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab598 is the setting "fShockBoltGrowWidth")
// sub_141779480: set global vtable ptr, virtual-call via sub_1401499e0 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab598;

extern "C" void sub_141779480(void) {
    try {
        DAT_1420ab598 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab598);
        ((Setting*)&DAT_1420ab598)->Destroy();
    } catch (...) {
        throw;
    }
}
