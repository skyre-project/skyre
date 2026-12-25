// name: Setting_fRefTranslationAlmostDonePercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772c0 is the setting "fRefTranslationAlmostDonePercent")
// sub_14173e0a0: stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on the collection, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420772c0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)&DAT_1420772c0)->Destroy(); }
};
}

extern "C" void sub_14173e0a0() {
    DAT_1420772c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingFinalizer g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420772c0);
}
