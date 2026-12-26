// name: Setting_fLODFadeOutMultSkyCell_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c40 is the setting "fLODFadeOutMultSkyCell:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_142077c40[];

extern "C" void sub_14173f280() {
    DestroySetting<IniPrefSettings>(DAT_142077c40);
}
