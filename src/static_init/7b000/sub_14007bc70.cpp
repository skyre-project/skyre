// name: Setting_sSceneBlockingActorActivation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af858 is the setting "sSceneBlockingActorActivation")
#include "types/SettingInit.h"
extern "C" char desc_1420af858[];
extern "C" void dtor_141786f90();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bc70() throw(...) {
    AddSetting<GameSettings>(desc_1420af858);
    atexit(dtor_141786f90);
}
