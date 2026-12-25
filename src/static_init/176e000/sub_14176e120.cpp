// name: Setting_fBSUnitsPerFoot_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87a8 is the setting "fBSUnitsPerFoot")
// Init global GameSetting object: set vftable, virtual-call on singleton with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a87a8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a87a8)->Destroy(); }
};
}

extern "C" void sub_14176e120() {
    SettingGuard g;
    DAT_1420a87a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a87a8);
}
