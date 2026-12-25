// name: Setting_sChoose_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdc0 is the setting "sChoose")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420abdc0, calls getter + vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abdc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d3a0(void) {
    try {
        DAT_1420abdc0 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abdc0);
        ((Setting*)&DAT_1420abdc0)->Destroy();
    } catch (...) {
        throw;
    }
}
