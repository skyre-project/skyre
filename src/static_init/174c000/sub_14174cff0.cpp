// name: Setting_iSpeechChallengeDifficultyAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df98 is the setting "iSpeechChallengeDifficultyAverage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209df98;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_14209df98)->Destroy(); }
};
}
// Registers a SettingT<GameSettingCollection> vtable-backed setting and forwards it to the collection, then cleans it up.
extern "C" void sub_14174cff0() {
    SettingCleanup g;
    DAT_14209df98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209df98);
}
