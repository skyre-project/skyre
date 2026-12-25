// name: Setting_sDropEquippedItemWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac120 is the setting "sDropEquippedItemWarning")
// sub_14177c310: store SettingT<GameSettingCollection> vftable into global, call vslot 0x10 on sub_1401499e0() result, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac120;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177c310(void) {
    DAT_1420ac120 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420ac120 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac120);
}
