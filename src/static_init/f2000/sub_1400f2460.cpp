// name: Setting_bCreateDebugInfo_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4228 is the setting "bCreateDebugInfo:Pathfinding")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d4228[];
extern "C" void Setting_bCreateDebugInfo_Pathfinding_AtExit(void);  // 1417b66b0

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// Registry static-init thunk: sets TLS tag, registers table with registry, atexit dtor.
extern "C" int sub_1400f2460(void) {
    {
        TagScope t(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4228);
    }
    return crt_atexit(Setting_bCreateDebugInfo_Pathfinding_AtExit);
}
