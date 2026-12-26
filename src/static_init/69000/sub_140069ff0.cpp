// name: Setting_fDialogZoomOutSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad998 is the setting "fDialogZoomOutSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420ad998[];
extern "C" void dtor_14177a650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069ff0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad998);
    atexit(dtor_14177a650);
}
