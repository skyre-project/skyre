// name: Setting_sResetToDefaults_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae658 is the setting "sResetToDefaults")
// sub_141786630: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then sub_140fc2320 on global at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ae658;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae658)->Destroy(); }
};
}

extern "C" void sub_141786630() {
    SettingGuard g;
    DAT_1420ae658 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae658);
}
