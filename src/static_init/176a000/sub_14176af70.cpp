// name: Setting_fVATSRadialStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5448 is the setting "fVATSRadialStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5448[];

extern "C" void sub_14176af70() {
    DestroySetting<GameSettings>(fVATSRadialStart_Setting);
}
