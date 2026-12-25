// name: Setting_uiCullingJobBatchSize_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
// sub_1400e8790: registry static-init thunk; sets TLS tag 0x66, registers desc via vfunc+8, restores tag, tail-calls sub_1415a7930(sub_1417b2590).
#include "types/INISettingCollection.h"
#include <windows.h>

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __declspec(thread) unsigned g_tlsTag;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_uiCullingJobBatchSize_General_AtExit(void);  // 1417b2590
extern "C" char desc_1420cf7b8[];

extern "C" int sub_1400e8790() {
    {
        TagScope g(&g_tlsTag, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(desc_1420cf7b8);
    }
    return crt_atexit(Setting_uiCullingJobBatchSize_General_AtExit);
}
