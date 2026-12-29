// name: Setting_fRenderDepthMaxDepth_Imagespace_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ee8 is the setting "fRenderDepthMaxDepth:Imagespace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ee8[];

extern "C" void sub_1417c5fc0() {
    DestroySetting<IniSettings>(fRenderDepthMaxDepth_Imagespace_Setting);
}
