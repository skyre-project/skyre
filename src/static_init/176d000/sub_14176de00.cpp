// name: Setting_fActorLuckSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87d8 is the setting "fActorLuckSkillMult")
// sub_14176de00: set GameSettingCollection-setting vtable into global, call virtual on singleton, then sub_140fc2320 teardown.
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
extern "C" void* DAT_1420a87d8;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176de00(void) {
    SettingGuard g((void*)&DAT_1420a87d8);
    DAT_1420a87d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a87d8);
}
