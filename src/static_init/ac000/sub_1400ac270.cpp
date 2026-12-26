// name: Setting_bInitiallyLoadAllClips_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8b38 is the setting "bInitiallyLoadAllClips:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8b38[];
extern "C" void dtor_1417a0420();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac270() throw(...) {
    AddSetting<IniSettings>(desc_1420b8b38);
    atexit(dtor_1417a0420);
}
