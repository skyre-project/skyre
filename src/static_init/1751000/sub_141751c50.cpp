// name: Setting_fCrimeRegardMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f420 is the setting "fCrimeRegardMult")
// sub_141751c50: init global GameSetting object via collection getter vfunc+0x10, then dtor it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f420;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141751c50(void) {
    DAT_14209f420 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_14209f420 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f420);
}
