// name: Setting_sCanNotTrainHigher_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae778 is the setting "sCanNotTrainHigher")
// sub_14177cc70: init DAT_1420ae778 to SettingT vftable, call vfunc+0x10 on the GameSettingCollection singleton, then release the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae778;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177cc70(void) {
    SettingGuard g = { (Setting*)&DAT_1420ae778 };
    DAT_1420ae778 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae778);
}
