// name: Setting_iCrimeRegardBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f438 is the setting "iCrimeRegardBaseValue")
// sub_141757100: store SettingT<GameSettingCollection> vftable into global, call getter, virtual dispatch +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f438;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757100() {
    try {
        DAT_14209f438 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f438);
        ((Setting*)&DAT_14209f438)->Destroy();
    } catch (...) {
        throw;
    }
}
