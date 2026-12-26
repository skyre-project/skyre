// name: Setting_fNoteDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba828 is the setting "fNoteDistance:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fNoteDistance_Interface[];

extern "C" void sub_1417a4bf0() {
    DestroySetting<IniSettings>(Setting_fNoteDistance_Interface);
}
