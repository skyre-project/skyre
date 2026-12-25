// name: Setting_fActorArmorDesirabilitySkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8850 is the setting "fActorArmorDesirabilitySkillMult")
// Sets the SettingT<GameSettingCollection> global, calls a virtual registrar on the singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8850;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420a8850)->Destroy(); }
};
}

extern "C" void sub_14176dd60() {
    SettingRelease guard;
    DAT_1420a8850 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8850);
}
