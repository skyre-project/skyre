// name: Setting_fTimeSpanMorningStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a618 is the setting "fTimeSpanMorningStart")
// sub_141743d40: store SettingT<GameSettingCollection> vftable in global, call vfunc+0x10 on singleton, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a618;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141743d40() {
    DAT_14207a618 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14207a618 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14207a618);
}
