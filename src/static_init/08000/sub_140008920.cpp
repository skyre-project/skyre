// name: Setting_fMagicBallOptimalDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b38 is the setting "fMagicBallOptimalDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076b38[];
extern "C" void Setting_fMagicBallOptimalDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008920() throw(...) {
    AddSetting<GameSettings>(DAT_142076b38);
    atexit(Setting_fMagicBallOptimalDistance_AtExit);
}
