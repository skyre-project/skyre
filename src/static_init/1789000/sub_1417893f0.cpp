// name: Setting_fEyeHeadingMaxOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0550 is the setting "fEyeHeadingMaxOffsetEmotionSad")
// sub_1417893f0: init global SettingT vtable ptr, virtual-call sub_1401499e0() result with &global, then sub_140fc2320(&global) via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0550;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417893f0() {
    DAT_1420b0550 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420b0550 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b0550);
}
