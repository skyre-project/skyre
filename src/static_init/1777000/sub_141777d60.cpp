// name: Setting_fMagicDualCastingTimeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb68 is the setting "fMagicDualCastingTimeBase")
// sub_141777d60: store SettingT<GameSettingCollection> vtable into global, virtual-call it, then destroy it via scope guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420abb68;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420abb68)->Destroy(); }
};
}

extern "C" void sub_141777d60(void) {
    SettingGuard g;
    DAT_1420abb68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abb68);
}
