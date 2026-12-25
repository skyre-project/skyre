// name: Setting_sHairColor1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acea0 is the setting "sHairColor1")
// sub_141780140: install SettingT vtable into DAT_1420acea0, run vfunc+0x10 on a looked-up object, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acea0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141780140(void) {
    DAT_1420acea0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420acea0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acea0);
}
