// name: Setting_sMagicEffectItemAbsorb_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076608 is the setting "sMagicEffectItemAbsorb")
// sub_14173c170: stores a vtable into DAT_142076608, calls the GameSettingCollection getter and its vfunc +0x10 with the global's address, then releases the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076608;

namespace {
struct SettingRef {
    ~SettingRef() { ((Setting*)&DAT_142076608)->Destroy(); }
};
}

extern "C" void sub_14173c170(void) {
    SettingRef g;
    DAT_142076608 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076608);
}
