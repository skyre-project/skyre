// name: Inventory3DManager::Inventory3DManager  // src: COMMUNITY (CrashLogger; the code agrees: sets Inventory3DManager vtable, singleton and member defaults)
#include "types/Inventory3DManager.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names
struct BaseExtraList;
extern "C" BaseExtraList* ExtraDataList_ctor(void* self);  // 140157420
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char DAT_1419778d8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* DAT_1432309f8;

extern "C" Inventory3DManager* sub_14093d7b0(Inventory3DManager* self) {
    char* embedded = (char*)&static_cast<BSTSingletonSDM&>(*self);  // src: GUESS (low) (interior sub-object at +0x10)
    // Global back-pointer to the owner, or null when the interior address is null.
    if (embedded == 0) {
        g_pInventory3DManager = 0;
    } else {
        g_pInventory3DManager = embedded - 0x10;
    }
    // Initialise the vtable and the fields that follow it.
    self->_refCount = 0;
    *(unsigned short*)&self->registered = 0;
    *(void**)self = Inventory3DManager_vftable;
    self->itemPosCopy.x = NiPoint3_ZERO;
    self->itemPosCopy.y = g_HighProcessData_ctor_float;
    self->itemPosCopy.z = g_HighProcessData_ctor_float_2;
    self->itemPos.x = NiPoint3_ZERO;
    self->itemPos.y = g_HighProcessData_ctor_float;
    self->itemPos.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&self->itemScaleCopy = 0x3F800000u;
    *(unsigned long long*)&self->itemScale = 0x3F800000ull;
    self->tempRef = 0;
    // Embedded BaseExtraList at +0x40.
    ExtraDataList_ctor(&self->originalExtra);
    self->loadedModels.unk00 = 0x80000000u;
    BSTArrayBase_ctor(&self->loadedModelCount);
    *(unsigned long long*)&self->zoomDistance = 0;
    self->loadTask = 0;
    *(unsigned short*)&self->enableUserInput = 0x101;
    self->startedZoom = 0;
    return self;
}
