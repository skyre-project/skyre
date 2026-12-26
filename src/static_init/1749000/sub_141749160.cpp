// name: Setting_uiReferencesArrayDefaultSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bac8 is the setting "uiReferencesArrayDefaultSize:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207bac8[];

extern "C" void sub_141749160() {
    DestroySetting<IniSettings>(DAT_14207bac8);
}
