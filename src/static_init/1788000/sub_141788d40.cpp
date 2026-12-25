// name: Setting_sWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5d8 is the setting "sWeight")
// Sets the GameSettingCollection setting vtable in a global, registers it via a virtual call, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad5d8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_141788d40() {
    DAT_1420ad5d8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420ad5d8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad5d8);
}
