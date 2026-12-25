// name: Setting_iQuestReminderPipboyDisabledTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcc8 is the setting "iQuestReminderPipboyDisabledTime")
// sub_14177baf0: init global setting-vtable slot, invoke getter's vslot+0x10 on it, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adcc8;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177baf0() {
    SettingGuard g{reinterpret_cast<Setting*>(&DAT_1420adcc8)};
    DAT_1420adcc8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adcc8);
}
