// name: Setting_fVATSShotLongBurstTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5520 is the setting "fVATSShotLongBurstTime")
// sub_14176b1f0: set SettingT<GameSettingCollection> vtable into global, dispatch +0x10 on collection, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5520;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176b1f0() {
    try {
        DAT_1420a5520 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5520);
        ((Setting*)&DAT_1420a5520)->Destroy();
    } catch (...) {
        throw;
    }
}
