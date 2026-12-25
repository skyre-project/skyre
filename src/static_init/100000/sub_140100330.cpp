// name: Setting_uShadowFilterType_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b60 is the setting "uShadowFilterType:Display")
// TLS tag-scope guard: save TLS+0x768, set 0x66, vcall slot 1 on sub_14019d780() result, restore, atexit(sub_1417c16e0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6b60[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uShadowFilterType_Display_AtExit(void);  // 1417c16e0

namespace {
struct TagScope {
    int* slot;
    int saved;
    explicit TagScope(unsigned int idx) {
        slot = (int*)((char*)*(void**)(__readgsqword(0x58) + (unsigned __int64)idx * 8) + 0x768);
        saved = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_140100330(void) {
    {
        TagScope g(g_tls_index);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d6b60);
    }
    return crt_atexit(Setting_uShadowFilterType_Display_AtExit);
}
