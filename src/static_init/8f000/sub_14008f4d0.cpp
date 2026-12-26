// name: Setting_fStoryTellerQuestFindTime_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3b88 is the setting "fStoryTellerQuestFindTime:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b3b88[];
extern "C" void dtor_14178fcb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008f4d0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3b88);
    atexit(dtor_14178fcb0);
}
