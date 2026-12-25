// name: Setting_fMagicDiseaseTransferMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4a8 is the setting "fMagicDiseaseTransferMult")
// sub_141777b80: init GameSettingCollection setting global via getter + vfunc+0x10, dtor on exit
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
extern "C" void* DAT_1420ab4a8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab4a8)->Destroy(); }
};
}

extern "C" void sub_141777b80() {
    SettingGuard g;
    DAT_1420ab4a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab4a8);
}
