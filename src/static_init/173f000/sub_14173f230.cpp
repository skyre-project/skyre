// name: Setting_fLODFadeOutMultObjects_LOD_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 142077c28 is the setting "fLODFadeOutMultObjects:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077c28[];

extern "C" void sub_14173f230() {
    DestroySetting<IniPrefSettings>(fLODFadeOutMultObjects_LOD_Setting);
}
