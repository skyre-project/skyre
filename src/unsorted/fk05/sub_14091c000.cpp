// name: CraftingSubMenus::AlchemyMenu::~AlchemyMenu  // src: GUESS (confidence: high) (resets vtables, releases m178 ingredient, then calls base CraftingSubMenu dtor sub_14091c1f0)
// sub_14091c000 — CraftingSubMenus::AlchemyMenu::~AlchemyMenu
#include <stdint.h>
#include "global_names.h"  // global names
struct AlchemyItem;
struct CraftingSubMenus__AlchemyMenu;
struct CraftingSubMenus__CraftingSubMenu;
struct TESForm;

extern "C" bool TESForm_IsCreated(char* a);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(void* owner, AlchemyItem* form);  // 14063f650
extern "C" void ReleaseOwnedEntries(void* holder);  // 14091bb10
extern "C" void CraftingSubMenus_CraftingSubMenu_dtor(CraftingSubMenus__CraftingSubMenu* self);  // 14091c1f0
extern "C" unsigned int CraftingSubMenus_AlchemyMenu_SetPreviewItem(CraftingSubMenus__AlchemyMenu* self, TESForm* craft);  // 1409265a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" char vtbl_141973ff8[];
extern "C" char vtbl_141974040[];
extern "C" long long DAT_14219e588;

namespace {

__forceinline void ReleaseIngredient(char* p) {
    if (p) {
        if (TESForm_IsCreated(p) && *(unsigned char*)(p + 0x1A) == 0x2E) {
            BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)p);
        }
    }
}

struct BaseSubMenu {
    char pad[0x100];
    __forceinline ~BaseSubMenu() {
        CraftingSubMenus_CraftingSubMenu_dtor((CraftingSubMenus__CraftingSubMenu*)this);
    }
};

struct Member100 {
    void* p[3];
    __forceinline ~Member100() {
        ReleaseOwnedEntries(p);
    }
};

struct Member118 {
    int cap;
    int pad;
    void* data;
    long long unk128;
    int size;
    int pad134;
    __forceinline ~Member118() {
        void* ptr = (cap < 0) ? (void*)&data : data;
        if (ptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Member138 {
    void* data;
    long long unk140;
    int size;
    int pad14C;
    long long unk150;
    __forceinline ~Member138() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct Member158 {
    void* val;
    unsigned int flags;
    unsigned int pad164;
    int* mgr;
    long long unk170;
    __forceinline ~Member158() {
        if ((unsigned char)(flags >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(val, &val, mgr);
            val = 0;
        }
    }
};

struct MemberRef {
    char* p;
    __forceinline ~MemberRef() {
        ReleaseIngredient(p);
    }
};

struct Member190 {
    char* s[2];
    __forceinline ~Member190() {
        BSFixedString_Release(s);
    }
};

struct AlchemyMenu : BaseSubMenu {
    Member100 m100;
    Member118 m118;
    Member138 m138;
    Member158 m158;
    MemberRef m178;
    MemberRef m180;
    long long m188;
    Member190 m190;

    __forceinline ~AlchemyMenu() {
        *(void**)this = vtbl_141973ff8;
        *(void**)((char*)this + 0x10) = vtbl_141974040;
        CraftingSubMenus_AlchemyMenu_SetPreviewItem((CraftingSubMenus__AlchemyMenu*)this, 0);
        char* p = m178.p;
        if (p) {
            m178.p = 0;
            if (TESForm_IsCreated(p) && *(unsigned char*)(p + 0x1A) == 0x2E) {
                BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)p);
            }
        }
    }
};

}  // namespace

extern "C" void sub_14091c000(AlchemyMenu* self) {
    self->AlchemyMenu::~AlchemyMenu();
}
