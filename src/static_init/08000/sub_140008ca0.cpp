// name: Setting_fMagicSprayMaximumDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076bb0 is the setting "fMagicSprayMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076bb0[];
extern "C" void Setting_fMagicSprayMaximumDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008ca0() throw(...) {
    AddSetting<GameSettings>(fMagicSprayMaximumDistance_Setting);
    atexit(Setting_fMagicSprayMaximumDistance_AtExit);
}
