// name: Setting_fAIFaceTargetAnimationAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a44e8 is the setting "fAIFaceTargetAnimationAngle")
#include "types/SettingInit.h"
extern "C" char desc_1420a44e8[];
extern "C" void dtor_141761790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042ce0() throw(...) {
    AddSetting<GameSettings>(desc_1420a44e8);
    atexit(dtor_141761790);
}
