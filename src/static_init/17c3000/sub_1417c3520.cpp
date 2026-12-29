// name: Setting_bUse64bitsHDRRenderTarget_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7378 is the setting "bUse64bitsHDRRenderTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7378[];

extern "C" void sub_1417c3520() {
    DestroySetting<IniPrefSettings>(bUse64bitsHDRRenderTarget_Display_Setting);
}
