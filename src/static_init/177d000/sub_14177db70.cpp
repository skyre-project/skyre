// name: Setting_sContinue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf40 is the setting "sContinue")
// sub_14177db70: set GameSettingCollection setting vtable into global, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abf40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177db70(void) {
    try {
        DAT_1420abf40 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abf40);
        ((Setting*)&DAT_1420abf40)->Destroy();
    } catch (...) {
        throw;
    }
}
