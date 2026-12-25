// name: Setting_sEffectsListDisplaySec_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef88 is the setting "sEffectsListDisplaySec")
// sub_14177ebb0: store SettingT<GameSettingCollection> vtable into global, call virtual +0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aef88[];

namespace {
struct SettingSlotGuard {
    Setting* p;
    ~SettingSlotGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177ebb0(void) {
    SettingSlotGuard g{ (Setting*)DAT_1420aef88 };
    *(void**)DAT_1420aef88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420aef88);
}
