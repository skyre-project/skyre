// name: Setting_fMagicSprayOptimalDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076b98 is the setting "fMagicSprayOptimalDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076b98[];
extern "C" void Setting_fMagicSprayOptimalDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008d20() throw(...) {
    AddSetting<GameSettings>(fMagicSprayOptimalDistance_Setting);
    atexit(Setting_fMagicSprayOptimalDistance_AtExit);
}
