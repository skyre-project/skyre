// name: FavoritesMenu::~FavoritesMenu_14092c820  // src: EXE (destructor, RTTI: sets the vtable of FavoritesMenu)
// sub_14092c820: FavoritesMenu::~FavoritesMenu (vtable reset, member teardown, tail-call base dtor)
#include "types/IMenu.h"
#include "types/MenuEventHandler.h"
#include "types/FavoritesMenu.h"
#include "global_names.h"  // global names

extern "C" char DAT_141975188[];
extern "C" char DAT_1419751d8[];
extern "C" char DAT_1418f02e0[];
extern "C" void* DAT_1431dfd78;

extern "C" void MenuControls_UnregisterHandler(void* a, void* b);  // 14095f580
extern "C" void FavoritesMenu_CleanupFavorites(void* self);  // 14092d7a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" void sub_14092c820(FavoritesMenu* self) {
    *(void**)self = FavoritesMenu_vftable;
    (*(void **)&static_cast<MenuEventHandler&>(*(self))) = FavoritesMenu_vftable_MenuEventHandler;
    MenuControls_UnregisterHandler(g_pMenuControls, &static_cast<MenuEventHandler&>(*(self)));
    FavoritesMenu_CleanupFavorites(self);
    if (self->favorites.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->favorites);
        self->favorites.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->favorites.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->favorites);
    if (self->root.type & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(self->root.objectInterface, (char*)&self->root, (int*)self->root.value);
        self->root.objectInterface = 0;
    }
    (*(void **)&static_cast<MenuEventHandler&>(*(self))) = MenuEventHandler_vftable;
    self->Destruct();
}
