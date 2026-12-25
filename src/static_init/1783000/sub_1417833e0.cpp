// name: Setting_sNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abdf0 is the setting "sNone")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420abdf0, dispatches via factory result vslot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420abdf0;

extern "C" void sub_1417833e0(void) {
    try {
        DAT_1420abdf0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abdf0);
        ((Setting*)&DAT_1420abdf0)->Destroy();
    } catch (...) {
        throw;
    }
}
