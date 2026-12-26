// name: Setting_fVATSLimbSelectCamPanTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad908 is the setting "fVATSLimbSelectCamPanTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad908[];

extern "C" void sub_14177b320() {
    DestroySetting<GameSettings>(DAT_1420ad908);
}
