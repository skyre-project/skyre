// name: Setting_sDisabledProgramFlowContexts_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b62d8 is the setting "sDisabledProgramFlowContexts:MESSAGES")
// sub_14009b970: registry static-init thunk; sets TLS tag 0x66, registers vtable entry, restores tag, atexit dtor.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b62d8[];
extern "C" char DAT_141794ed0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit(void);  // 141794ed0

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b970() {
    int* tag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    {
        TagScope scope(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b62d8);
    }
    return crt_atexit(Setting_sDisabledProgramFlowContexts_MESSAGES_AtExit);
}
