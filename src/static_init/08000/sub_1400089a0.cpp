// name: Setting_fMagicBoltMaximumDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b80 is the setting "fMagicBoltMaximumDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b80[];
extern "C" void Setting_fMagicBoltMaximumDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400089a0() throw(...) {
    AddSetting<GameSettings>(fMagicBoltMaximumDistance_Setting);
    atexit(Setting_fMagicBoltMaximumDistance_AtExit);
}
