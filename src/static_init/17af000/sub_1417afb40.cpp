// name: Setting_uTraceStatusOfQuest_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bccb8 is the setting "uTraceStatusOfQuest:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bccb8[];

extern "C" void sub_1417afb40() {
    DestroySetting<IniSettings>(uTraceStatusOfQuest_Papyrus_Setting);
}
