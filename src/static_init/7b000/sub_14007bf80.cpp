// name: Setting_sServeSentenceQuestion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af450 is the setting "sServeSentenceQuestion")
#include "types/SettingInit.h"
extern "C" char desc_1420af450[];
extern "C" void dtor_1417871c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bf80() throw(...) {
    AddSetting<GameSettings>(desc_1420af450);
    atexit(dtor_1417871c0);
}
