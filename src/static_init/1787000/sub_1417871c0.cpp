// name: Setting_sServeSentenceQuestion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af450 is the setting "sServeSentenceQuestion")
// sub_1417871c0: stores SettingT vtable into DAT_1420af450, calls vfunc+0x10 on singleton, then dtor's the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af450;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af450)->Destroy(); }
};
}

extern "C" void sub_1417871c0() {
    SettingGuard g;
    DAT_1420af450 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af450);
}
