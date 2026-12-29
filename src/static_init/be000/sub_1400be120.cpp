// name: Setting_iSubtitleSpeakerNameColor_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb9e8 is the setting "iSubtitleSpeakerNameColor:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9e8[];
extern "C" void dtor_1417a9e00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400be120() throw(...) {
    AddSetting<IniSettings>(iSubtitleSpeakerNameColor_Interface_Setting);
    atexit(dtor_1417a9e00);
}
