// name: Setting_fLODBoundRadiusMult_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077668 is the setting "fLODBoundRadiusMult:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077668[];

extern "C" void sub_14173e880() {
    DestroySetting<IniSettings>(fLODBoundRadiusMult_LOD_Setting);
}
