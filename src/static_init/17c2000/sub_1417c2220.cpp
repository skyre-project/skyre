// name: Setting_fLensFlareFalloffRange_ImageSpace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ec8 is the setting "fLensFlareFalloffRange:ImageSpace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ec8[];

extern "C" void sub_1417c2220() {
    DestroySetting<IniSettings>(fLensFlareFalloffRange_ImageSpace_Setting);
}
