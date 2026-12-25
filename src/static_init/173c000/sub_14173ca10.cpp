// name: Setting_fInvisibilityMaxRefraction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c70 is the setting "fInvisibilityMaxRefraction")
// sub_14173ca10: init global GameSetting vtable, virtual-call setting registration, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_142076c70[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_142076c70)->Destroy(); }
};
}

extern "C" void sub_14173ca10(void) {
    SettingGuard g;
    *(void**)DAT_142076c70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142076c70);
}
