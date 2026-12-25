// name: Setting_bIndEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ad0 is the setting "bIndEnable:Display")
// Registry static-init thunk: tag-scoped registration of DAT_1420d8ad0, then atexit(dtor_1417c5010).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bIndEnable_Display_AtExit(void);  // 1417c5010
extern "C" char DAT_1420d8ad0[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsAllocTag;

struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope() : p(&g_tlsAllocTag), old(*p) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140106260() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8ad0);
    }
    return crt_atexit(Setting_bIndEnable_Display_AtExit);
}
