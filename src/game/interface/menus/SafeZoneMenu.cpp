// SafeZoneMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SafeZoneMenu.h
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/SafeZoneMenu.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct IMenu;
extern "C" IMenu* IMenu_ctor(IMenu* self);  // 14116ed40
extern "C" char DAT_14197f198[];
extern "C" char DAT_14197f1e0[];
extern "C" BSScaleformManager* DAT_14369b060;
namespace {
struct SZBaseGuard {
    char* p;
    __forceinline SZBaseGuard(char* q) : p(q) { IMenu_ctor((IMenu*)q); }
    __forceinline ~SZBaseGuard() {}
};
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140974a80  name: SafeZoneMenu::SafeZoneMenu  // src: EXE (RTTI SafeZoneMenu; constructor stores vtbl_14197f198)
// SafeZoneMenu::SafeZoneMenu(): base ctor, vtable install, menu registration, state byte 0xB.
SafeZoneMenu* SafeZoneMenu::Construct() {
    SKD_FN(140974a80);
    SZBaseGuard g((char*)this);
    // install SafeZoneMenu vtable
    *(void**)this = SafeZoneMenu_vftable;
    // register the menu movie with the Scaleform manager
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_SafeZone, 2, 0.0f);
    this->depthPriority = 0xB;
    return this;
}

// sub_140974af0  name: SafeZoneMenu::~SafeZoneMenu  // src: COMMONLIB (vtable slot 0x0: ~SafeZoneMenu() override)
SafeZoneMenu* SafeZoneMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140974af0);
    *((void**)this) = SafeZoneMenu_vftable;
    this->Destruct();
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0x30);
    }
    return this;
}

// sub_140974b60  name: SafeZoneMenu::Create  // src: GUESS (confidence: medium) (0x30-byte alloc, base ctor, registration)
// SafeZoneMenu factory: allocates 0x30-byte menu object, base ctor + registration under alloc-tag 0x46.
// static
SafeZoneMenu* SafeZoneMenu::Create() {
    SKD_FN(140974b60);
    TagScope tag(0x46);
    GMemoryHeap* allocMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) (global allocator, vtbl alloc at 0x50)
    SafeZoneMenu* safeZoneMenu = (SafeZoneMenu*)((char* (*)(void*, unsigned, unsigned))allocMgr->vtbl->Alloc_A)(allocMgr, 0x30, 0);  // src: GUESS (medium) (new menu object)
    if (!safeZoneMenu)
        return nullptr;
    safeZoneMenu->IMenu::Construct();  // base ctor, src: GUESS (low)
    *(void**)safeZoneMenu = SafeZoneMenu_vftable;  // set vtable pointer
    BSScaleformManager_pInstance->LoadMovie(safeZoneMenu, &safeZoneMenu->uiMovie, str_SafeZone, 2, 0.0f);  // BSScaleformManager::LoadMovie (src: GUESS (low))
    safeZoneMenu->depthPriority = 0xB;
    return safeZoneMenu;  // src: GUESS (low)
}
