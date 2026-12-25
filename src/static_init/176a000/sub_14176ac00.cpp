// name: Setting_fVATSMoveCameraLimbMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6390 is the setting "fVATSMoveCameraLimbMult")
// Init GameSettingCollection setting global: set vtable, call virtual +0x10 on singleton, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6390[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a6390)->Destroy(); }
};
}

extern "C" void sub_14176ac00() {
    SettingGuard g;
    *(char**)DAT_1420a6390 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420a6390);
}
