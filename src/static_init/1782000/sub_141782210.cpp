// name: Setting_sMoveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd20 is the setting "sMoveMarker")
// sub_141782210: store SettingT<GameSettingCollection> vptr into global, dispatch via getter, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420acd20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141782210(void) {
    try {
        DAT_1420acd20 = (void*)desc_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acd20);
        ((Setting*)&DAT_1420acd20)->Destroy();
    } catch (...) {
        throw;
    }
}
