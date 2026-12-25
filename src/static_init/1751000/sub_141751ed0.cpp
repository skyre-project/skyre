// name: Setting_fDetectEventDistancePlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef70 is the setting "fDetectEventDistancePlayer")
// sub_141751ed0: stores a vtable into global DAT_14209ef70, calls a virtual on sub_1401499e0()'s result with &global, then runs the global's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209ef70;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_14209ef70)->Destroy(); }
};
}

extern "C" void sub_141751ed0() {
    SettingCleanup g;
    DAT_14209ef70 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ef70);
}
