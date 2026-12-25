// name: Setting_fVATSSkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a58 is the setting "fVATSSkillFactor")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7a58[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)DAT_1420a7a58)->Destroy(); }
};
}

extern "C" void sub_14176b240() {
    SettingRelease g;
    *(void**)DAT_1420a7a58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a7a58);
}
