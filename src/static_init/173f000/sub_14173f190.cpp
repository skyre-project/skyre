// name: Setting_fLODFadeOutMultActors_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077bf8 is the setting "fLODFadeOutMultActors:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_142077bf8[];

extern "C" void sub_14173f190() {
    DestroySetting<IniPrefSettings>(DAT_142077bf8);
}
