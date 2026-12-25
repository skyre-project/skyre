// name: Setting_iMaxQueuedPathingRequests_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4048 is the setting "iMaxQueuedPathingRequests:Pathfinding")
// sub_1400f1e50: registry static-init thunk; TLS tag scope around a vtable registration, then atexit tail-call.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit(void);  // 1417b6370
extern "C" char DAT_1420d4048[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f1e50() {
    {
        TagScope g(&core1_tlsAllocTag, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d4048);
    }
    return crt_atexit(Setting_iMaxQueuedPathingRequests_Pathfinding_AtExit);
}
