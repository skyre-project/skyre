// name: Setting_sForcedLoadScreenEditorID_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf38 is the setting "sForcedLoadScreenEditorID:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf38[];

extern "C" void sub_1417a75d0() {
    DestroySetting<IniSettings>(sForcedLoadScreenEditorID_Interface_Setting);
}
