// name: Setting_sForcedLoadScreenEditorID_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baf38 is the setting "sForcedLoadScreenEditorID:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf38[];
extern "C" void dtor_1417a75d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400b9dd0() throw(...) {
    AddSetting<IniSettings>(sForcedLoadScreenEditorID_Interface_Setting);
    crt_atexit(dtor_1417a75d0);
}
