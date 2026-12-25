// name: Setting_sLackRequiredToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afde0 is the setting "sLackRequiredToImprove")
// SettingT<GameSettingCollection> static init: publish vtable, register via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afde0;

extern "C" void sub_141780f50() {
    struct G {
        ~G() { ((Setting*)&DAT_1420afde0)->Destroy(); }
    } g;
    DAT_1420afde0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420afde0);
}
