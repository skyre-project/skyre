// name: Setting_fPersuasionAccuracyMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9018 is the setting "fPersuasionAccuracyMinSelect")
// sub_141772950: init GameSettingCollection setting global via vslot+0x10, then dtor it on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9018;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9018)->Destroy(); }
};
}

extern "C" void sub_141772950() {
    SettingGuard g;
    DAT_1420a9018 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a9018);
}
