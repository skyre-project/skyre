// name: Setting_iSpeechChallengeDifficultyEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df80 is the setting "iSpeechChallengeDifficultyEasy")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209df80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// static-init thunk: install SettingT vtable into global, query collection, virtual-register, dtor
extern "C" void sub_14174d040(void) {
    try {
        DAT_14209df80 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209df80);
        ((Setting*)&DAT_14209df80)->Destroy();
    } catch (...) {
        throw;
    }
}
