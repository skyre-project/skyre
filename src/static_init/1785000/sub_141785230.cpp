// name: Setting_sRSMFinishedWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af138 is the setting "sRSMFinishedWarning")
// sub_141785230: store SettingT vftable into DAT_1420af138, virtual-call +0x10 on singleton, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af138;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_1420af138)->Destroy(); }
};
}

extern "C" void sub_141785230(void) {
    Scope s;
    DAT_1420af138 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420af138);
}
