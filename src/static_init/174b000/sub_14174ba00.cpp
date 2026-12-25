// name: Setting_fNPCGeneticVariation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c8a0 is the setting "fNPCGeneticVariation")
// sub_14174ba00: init global GameSettingCollection setting, dispatch vslot 0x10 on collection, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209c8a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174ba00() {
    DAT_14209c8a0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_14209c8a0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209c8a0);
}
