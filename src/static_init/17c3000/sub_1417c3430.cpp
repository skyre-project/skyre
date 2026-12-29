// name: Setting_bCreateShadowRenderTarget_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d73a8 is the setting "bCreateShadowRenderTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73a8[];

extern "C" void sub_1417c3430() {
    DestroySetting<IniSettings>(bCreateShadowRenderTarget_Display_Setting);
}
