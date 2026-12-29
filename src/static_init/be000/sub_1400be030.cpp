// name: Setting_bShowSubtitleSpeakerName_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb9d0 is the setting "bShowSubtitleSpeakerName:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9d0[];
extern "C" void dtor_1417a9d60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400be030() throw(...) {
    AddSetting<IniSettings>(bShowSubtitleSpeakerName_Interface_Setting);
    atexit(dtor_1417a9d60);
}
