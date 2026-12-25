// name: Setting_sGenericCraftKeywordName06_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcd8 is the setting "sGenericCraftKeywordName06")
// sub_14177fa10: static init; stores SettingT vftable into DAT_1420afcd8, registers it via vfunc+0x10, then calls sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afcd8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177fa10() {
    DAT_1420afcd8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420afcd8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afcd8);
}
