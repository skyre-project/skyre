// name: Setting_fMagicBallMaximumDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b50 is the setting "fMagicBallMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b50[];
extern "C" void Setting_fMagicBallMaximumDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400088a0() throw(...) {
    AddSetting<GameSettings>(fMagicBallMaximumDistance_Setting);
    atexit(Setting_fMagicBallMaximumDistance_AtExit);
}
