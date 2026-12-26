// name: Setting_iMoodFaceValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f50 is the setting "iMoodFaceValue")
#include "types/SettingInit.h"
extern "C" char desc_1420a0f50[];
extern "C" void dtor_141757790();
extern "C" int atexit(void (*)());

extern "C" void sub_140032f20() throw(...) {
    AddSetting<GameSettings>(desc_1420a0f50);
    atexit(dtor_141757790);
}
