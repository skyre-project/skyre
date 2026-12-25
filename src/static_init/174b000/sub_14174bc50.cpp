// name: Setting_iAVDSkillStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cab0 is the setting "iAVDSkillStart")
// Stores GameSettingCollection setting vtable into global, invokes vfunc+0x10 on sub_1401499e0() result, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209cab0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209cab0)->Destroy(); }
};
}

extern "C" void sub_14174bc50() {
    SettingGuard g;
    *(void**)DAT_14209cab0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_14209cab0);
}
