// name: Setting_fLockpickSkillPartialPickMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa890 is the setting "fLockpickSkillPartialPickMult")
// sub_141770e70: set DAT_1420aa890 to SettingT<GameSettingCollection> vftable, register via vslot +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa890;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141770e70(void) {
    SettingGuard g{ reinterpret_cast<Setting*>(&Setting_fLockpickSkillPartialPickMult) };
    Setting_fLockpickSkillPartialPickMult = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fLockpickSkillPartialPickMult);
}
