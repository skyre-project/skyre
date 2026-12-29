// name: Setting_fLODFadeOutMultItems_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c10 is the setting "fLODFadeOutMultItems:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077c10[];

extern "C" void sub_14173f1e0() {
    DestroySetting<IniPrefSettings>(fLODFadeOutMultItems_LOD_Setting);
}
