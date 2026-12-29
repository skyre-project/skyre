// name: Setting_fVATSKillMoveEnd_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95d8 is the setting "fVATSKillMoveEnd:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95d8[];

extern "C" void sub_1417a0d80() {
    DestroySetting<IniSettings>(fVATSKillMoveEnd_VATS_Setting);
}
