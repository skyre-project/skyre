// name: Setting_fIBLFHaloFetch_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8598 is the setting "fIBLFHaloFetch:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8598[];

extern "C" void sub_1417c3f30() {
    DestroySetting<IniSettings>(fIBLFHaloFetch_Display_Setting);
}
