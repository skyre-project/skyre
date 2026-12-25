// name: Setting_fMagicFogOptimalDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bc8 is the setting "fMagicFogOptimalDistance")
// sub_14173cce0: set global vtable slot, virtual-dispatch registration on GameSettingCollection, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076bc8;

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)&DAT_142076bc8)->Destroy(); }
};
}

extern "C" void sub_14173cce0() {
    SettingReleaseGuard g;
    DAT_142076bc8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076bc8);
}
