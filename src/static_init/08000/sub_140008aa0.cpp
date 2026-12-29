// name: Setting_fMagicCasterTargetUpdateInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076ca0 is the setting "fMagicCasterTargetUpdateInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076ca0[];
extern "C" void Setting_fMagicCasterTargetUpdateInterval_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008aa0() throw(...) {
    AddSetting<GameSettings>(fMagicCasterTargetUpdateInterval_Setting);
    atexit(Setting_fMagicCasterTargetUpdateInterval_AtExit);
}
