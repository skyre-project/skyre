// name: Setting_bDisableAssertQueuing_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6278 is the setting "bDisableAssertQueuing:MESSAGES")
// sub_14009b890: registry static-init thunk; TLS tag scope around factory vcall, then atexit(dtor).
#include "types/SettingInit.h"
#include "global_names.h"
#include "mem_context.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420b6278[];
extern "C" void Setting_bDisableAssertQueuing_MESSAGES_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b890() throw(...) {
    AddSetting<IniSettings>(bDisableAssertQueuing_MESSAGES_Setting);
    crt_atexit(Setting_bDisableAssertQueuing_MESSAGES_AtExit);
}
