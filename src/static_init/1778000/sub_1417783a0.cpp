// name: Setting_fMagicLesserPowerCooldownTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abaf0 is the setting "fMagicLesserPowerCooldownTimer")
// sub_1417783a0: init global GameSettingCollection setting slot, call vfunc+0x10 on getter result, then cleanup via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abaf0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_1420abaf0)->Destroy(); }
};
}

extern "C" void sub_1417783a0() {
    SettingSlotGuard g;
    DAT_1420abaf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abaf0);
}
