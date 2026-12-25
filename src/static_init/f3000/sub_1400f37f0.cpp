// name: Setting_fMaxAvoidanceRadius_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4548 is the setting "fMaxAvoidanceRadius:Pathfinding")
// sub_1400f37f0: registry static-init thunk; sets TLS tag 0x66 around sub_14019d780()->vfunc+8(DAT_1420d4548), then atexit(sub_1417b6f50 dtor via sub_1415a7930).
#include "types/INISettingCollection.h"
#include <intrin.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fMaxAvoidanceRadius_Pathfinding_AtExit(void);  // 1417b6f50
extern "C" char DAT_1420d4548[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned saved;
    unsigned* slot;
    TagScope(unsigned v) : slot(&cellaudit_tls768) { saved = *slot; *slot = v; }
    ~TagScope() { *slot = saved; }
};
}

extern "C" int sub_1400f37f0() {
    {
        TagScope t(0x66);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d4548);
    }
    return crt_atexit(Setting_fMaxAvoidanceRadius_Pathfinding_AtExit);
}
