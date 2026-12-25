// name: Setting_sMagicConcentration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a48 is the setting "sMagicConcentration")
// Stores the SettingT<GameSettingCollection> vftable into a global, invokes virtual slot +0x10 on the singleton from sub_1401499e0, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076a48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d1f0() {
    try {
        DAT_142076a48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076a48);
        ((Setting*)&DAT_142076a48)->Destroy();
    } catch (...) {
        throw;
    }
}
