// name: Setting_fPersuasionAccuracyMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84f0 is the setting "fPersuasionAccuracyMaxDisposition")
// sub_141772860: set GameSettingCollection setting vptr global, vcall slot 0x10 on singleton, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a84f0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a84f0)->Destroy(); }
};
}

extern "C" void sub_141772860(void) {
    SettingGuard g;
    DAT_1420a84f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a84f0);
}
