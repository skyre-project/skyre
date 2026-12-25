// name: Setting_iSaveGameScreenShotWidthWS_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7348 is the setting "iSaveGameScreenShotWidthWS:Display")
// Registry static-init thunk: TLS tag scope around a vfunc call, then atexit(dtor) tail call.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iSaveGameScreenShotWidthWS_Display_AtExit(void);  // 1417c36b0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d7348[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103ba0() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7348);
    }
    return crt_atexit(Setting_iSaveGameScreenShotWidthWS_Display_AtExit);
}
