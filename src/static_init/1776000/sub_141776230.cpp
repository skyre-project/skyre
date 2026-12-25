// name: Setting_iPCStartSpellSkillLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8550 is the setting "iPCStartSpellSkillLevel")
// sub_141776230: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then finalize global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8550;
namespace {
struct Fin {
    ~Fin() { ((Setting*)&DAT_1420a8550)->Destroy(); }
};
}
extern "C" void sub_141776230() {
    Fin g;
    DAT_1420a8550 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8550);
}
