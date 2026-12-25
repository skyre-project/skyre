// name: Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4d78 is the setting "fMaxHeightFromObstacleBoxToToNavmesh:Pathfinding")
// sub_1400f5e60: static-init thunk; TLS tag scope around vcall slot 1 on sub_14019d780(), then atexit(dtor_1417b7ca0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d4d78[];
extern "C" void Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit(void);  // 1417b7ca0

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f5e60(void) {
    int r;
    {
        TagScope tag(&core1_tlsAllocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4d78);
    }
    r = crt_atexit(Setting_fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding_AtExit);
    return r;
}
