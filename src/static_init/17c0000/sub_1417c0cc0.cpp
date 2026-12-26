// name: Setting_fMeshLODFadeBoundDefault_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6728 is the setting "fMeshLODFadeBoundDefault:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6728[];

extern "C" void sub_1417c0cc0() {
    DestroySetting<IniPrefSettings>(DAT_1420d6728);
}
