// name: Setting_sUnequipItemOnPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abec8 is the setting "sUnequipItemOnPlayer")
// Sets a global vtable pointer, calls a manager's vslot 0x10 with it, then runs the cleanup at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abec8;

namespace {
struct SetGuard {
    char pad;
    ~SetGuard() { ((Setting*)&DAT_1420abec8)->Destroy(); }
};
}

extern "C" void sub_141788660() {
    DAT_1420abec8 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abec8);
}
