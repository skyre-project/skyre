// name: Setting_iConsoleHistoryCharBufferSize_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba908 is the setting "iConsoleHistoryCharBufferSize:Menu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba908[];

extern "C" void sub_1417a4eb0() {
    DestroySetting<IniSettings>(iConsoleHistoryCharBufferSize_Menu_Setting);
}
