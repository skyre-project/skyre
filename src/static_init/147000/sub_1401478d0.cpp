// name: SettingT<GameSettingCollection>::`scalar deleting destructor'  // src: LE_MAP (??_G?$SettingT@VGameSettingCollection@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$SettingT@VGameSettingCollection@@)
// sub_1401478d0: SettingT<GameSettingCollection> scalar deleting dtor (vptr set, unregister, base dtor, optional free 0x18)
#include "types/Setting.h"
#include "types/SettingT.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_1401478d0(SettingT* self, char flag) {
    try {
        *(char**)self = SettingT_GameSettingCollection_vftable;
        char* v = (char*)((void* (*)(void*))GameSettingCollection_GetSingleton)((void*)self);
        (*(void (**)(void*, void*))(*(char**)v + 0x10))(v, (void*)self);
        Setting_dtor_c2320((Setting*)self);
        if (flag & 1)
            operator_delete_sized((void*)self, 0x18);
    } catch (...) {
        throw;
    }
    return (void*)self;
}
