// name: Setting_iBoneLODDistMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1f8 is the setting "iBoneLODDistMult")
// sub_141756ed0: init global GameSettingCollection setting via vcall at +0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f1f8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141756ed0(void) {
    DAT_14209f1f8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_14209f1f8 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209f1f8);
}
