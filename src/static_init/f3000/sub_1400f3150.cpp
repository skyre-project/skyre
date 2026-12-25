// name: Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4408 is the setting "bStaticAvoidanceTriggerMovementBlocked:Pathfinding")
// sub_1400f3150: TLS-tagged registry static-init thunk; calls sub_14019d780()->vfn[1](&desc) under tag 0x66, then tail-calls sub_1415a7930(sub_1417b6ba0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4408[];
extern "C" char DAT_1417b6ba0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit(void);  // 1417b6ba0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f3150() {
    unsigned idx = g_tls_index;
    unsigned* v1 = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
    {
        TagScope g(v1);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4408);
    }
    return crt_atexit(Setting_bStaticAvoidanceTriggerMovementBlocked_Pathfinding_AtExit);
}
