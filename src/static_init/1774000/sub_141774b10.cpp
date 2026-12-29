// name: Setting_fVATSSmartCameraCheckHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa290 is the setting "fVATSSmartCameraCheckHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa290[];

extern "C" void sub_141774b10() {
    DestroySetting<GameSettings>(fVATSSmartCameraCheckHeight_Setting);
}
