// name: Setting_iArmorBaseSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87f0 is the setting "iArmorBaseSkill")
// sub_141775290: init global GameSettingCollection setting, register it via vfunc +0x10, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a87f0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141775290() {
    *(void**)DAT_1420a87f0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)DAT_1420a87f0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a87f0);
}
