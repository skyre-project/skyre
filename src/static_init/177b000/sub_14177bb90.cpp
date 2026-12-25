// name: Setting_sAccept_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abcd0 is the setting "sAccept")
// sub_14177bb90: set SettingT<GameSettingCollection> vftable into global, call virtual on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abcd0;

extern "C" void sub_14177bb90(void) {
    try {
        DAT_1420abcd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420abcd0);
        ((Setting*)&DAT_1420abcd0)->Destroy();
    } catch (...) {
        throw;
    }
}
