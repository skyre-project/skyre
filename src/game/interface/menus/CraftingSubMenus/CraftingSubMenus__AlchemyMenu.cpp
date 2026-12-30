// CraftingSubMenus__AlchemyMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu.h
#include "types/UserEvents.h"
#include "types/MemoryManager.h"
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include <stdint.h>
#include <new>
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/InventoryEntryData.h"
#include "types/Inventory3DManager.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include "types/MessageBoxData.h"

namespace {
// Struct_FxStr_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FxStr_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409190e0_p100: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409190e0_p100 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409190e0_p100) == 0x18, "Struct_1409190e0_p100 layout");
}

namespace {
// Struct_1409190e0_p118: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409190e0_p118 {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409190e0_p118) == 0x20, "Struct_1409190e0_p118 layout");
}

namespace {
// Struct_140923090_msgBox: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140923090_msgBox {
    unsigned char _pad_0[0x38];
    unsigned int warningType;  // 38  src: GUESS (low) (field of MessageBoxData)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (low) (field of MessageBoxData)
};
static_assert(sizeof(Struct_140923090_msgBox) == 0x4C, "Struct_140923090_msgBox layout");
}

namespace {
// Struct_1409190e0_p138: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409190e0_p138 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* entryArray;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409190e0_p138) == 0x20, "Struct_1409190e0_p138 layout");
}

namespace {
// Struct_1409190e0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of CraftingSubMenus::AlchemyMenu, field names from there)
struct Struct_1409190e0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0xE8];
    unsigned char ingredientEntries[0x18];         // 100  src: SHAPE (embedded object: address only)
    unsigned char potionIndices[0x20];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char potionCreationData[0x20];         // 138  src: SHAPE (embedded object: address only)
    unsigned char categories[0x20];         // 158  src: SHAPE (embedded object: address only)
    unsigned char potionEffects[0x18];         // 178  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char newRecipeFormatString[0x8];          // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409190e0_self) == 0x198, "Struct_1409190e0_self layout");
}

// Opaque_14091dba0_proc__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091dba0_proc__p;

namespace {
struct Obj;
struct VObj;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void EffectItem_dtor(void* a1);  // 140148380
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void BGSCreatedObjectManager_AddPotion(char* self, long long a2, long long a3);  // 14063f270
extern "C" char* CraftingSubMenus_CraftingSubMenu_ctor(char* self, long long* movieRef, long long ctxArg, long long nameArg);  // 14091abb0
extern "C" void CraftingSubMenus_AlchemyMenu_CreateItemList(char* self);  // 140920fd0
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateCraftingInfo(char* self, unsigned actorValueIndex);  // 140922000
extern "C" void CraftingSubMenus_CraftingSubMenu_SetMenuDescription(char* self, void* a2);  // 1409264c0
extern "C" __int64 CraftingSubMenus_AlchemyMenu_SetSelectedIndex(char* self, int a2);  // 1409269e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char vtbl_141973ff8[];
extern "C" char vtbl_141974040[];
extern "C" const char* DAT_1420b00e8;
extern "C" const char* DAT_1420b0100;
extern "C" const char* DAT_1420b0118;
extern "C" const char* DAT_1420b0160;
extern "C" char* DAT_14219e588;
extern "C" Obj* DAT_143230778;
namespace {

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    union {
        const char* str;
        int* ptr;
        unsigned char bval;
        long long qval;
    };

    __forceinline GFxVal(const char* s) : p0(nullptr), type(4) {
        str = s;
    }
    __forceinline GFxVal(bool b) : p0(nullptr), type(2) {
        bval = b ? 1 : 0;
    }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, ptr);
            p0 = nullptr;
        }
    }
};

struct GFxValNoClear {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* ptr;

    __forceinline GFxValNoClear(const char* s) : p0(nullptr), type(4), ptr((int*)s) {}
    __forceinline ~GFxValNoClear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, ptr);
        }
    }
};

struct ArrAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(); }
};

struct TempArr {
    ArrAlloc alloc;
    ArrSize sz;

    __forceinline TempArr() {}
    __forceinline ~TempArr() {
        char* p = (char*)alloc.data;
        if (p) {
            unsigned int n = sz.size;
            if (n) {
                uint64_t count = n;
                do {
                    EffectItem_dtor(p);
                    p += 0x28;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            sz.size = 0;
        }
    }
};

}
extern "C" void CraftingSubMenus_AlchemyMenu_dtor(void*) throw(...);  // 14091c000
extern "C" void crt_global_delete(void* block, unsigned int size) throw(...);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void SendUIMessage_On_16ac0();  // 140916ac0
extern "C" void SendUIMessage_On_16af0();  // 140916af0
extern "C" void CraftingSubMenus_AlchemyMenu_CanFadeItemInfo();  // 14091edd0
extern "C" void CraftingSubMenus_AlchemyMenu_ChooseItem(char* self);  // 14091f150
extern "C" void sub_1409268e0();
extern "C" void CraftingSubMenu_Update3DItemPreview();  // 140926bd0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char str_14196f4b0[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_141973bd8[];
extern "C" char str_141973be8[];
extern "C" char str_141973bf8[];
extern "C" char str_141973c08[];
extern "C" char str_141973f48[];
namespace {

struct FxStr {
    uintptr_t p;

    __forceinline FxStr(const char* s) {
        GString_ctor_fc860(reinterpret_cast<void**>(&p), s);
    }

    __forceinline ~FxStr() {
        uintptr_t node = p & ~uintptr_t(3);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_FxStr_node*)node)->unk08[0]), -1) == 1) {
            void* alloc = GMemory_pGlobalHeap;
            ((void (*)(void*, unsigned long long))(*(const GMemoryHeap_vtbl**)alloc)->Free)(alloc, node);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct CallbackProcessor {
    struct Vtbl {
        void* pad0;
        void (*Process)(CallbackProcessor*, const FxStr&, void*);
    };
    Vtbl* vtbl;
};

}
namespace {
struct BSStr;
struct RefObj;
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void** BSTSmartPointer_IMessageBoxCallback_assign(void** self, void* other);  // 14091c770
extern "C" void CraftingSubMenus_AlchemyMenu_CraftItem(char* self);  // 14091fab0
extern "C" unsigned CraftingSubMenus_AlchemyMenu_SetPreviewItem(char* self, void* craft);  // 1409265a0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" UserEvents* DAT_1432048d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1419739a8[];
extern "C" char str_141973cb8[];
extern "C" void* vtbl_141973fc8[];
extern "C" const char* DAT_1420b0190;
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
namespace {

struct GFxVal_140923090 {
    void* obj;
    int type;
    int pad;
    int* val;

    __forceinline GFxVal_140923090() : obj(nullptr), type(4), val((int*)str_Empty_19) {}
    __forceinline ~GFxVal_140923090() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val);
        }
    }
};

struct MenuPtr {
    char* p;

    __forceinline MenuPtr(char* a) : p(a) {
        if (a) {
            RefCountImpl_AddRef(a);
        }
    }
    __forceinline ~MenuPtr() {
        if (p) {
            RefCountImpl_Release((RefObj*)p);
        }
    }
};

struct MsgBox {
    char data[0x50];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline MsgBox() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct QuitCb {
    void* vt;
    unsigned int rc;
    unsigned int pad;
    char* menu;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline QuitCb(MenuPtr mp) : rc(0), vt(vtbl_141973fc8) {
        char* m = mp.p;
        if (m) {
            RefCountImpl_AddRef(m);
        }
        menu = m;
    }
};

}
namespace {
// Struct_140920fd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140920fd0_self {
    unsigned char _pad_0[0x120];
    char* selectedIndexes;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140920fd0_self) == 0x128, "Struct_140920fd0_self layout");
}
namespace {
// Struct_140920fd0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140920fd0_vtbl {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140920fd0_vtbl) == 0x1B, "Struct_140920fd0_vtbl layout");
}
namespace {
struct Owner;
using ll = long long;
}
extern "C" void InventoryEntryData_dtor(Owner* self);
extern "C" char ItemChange_IsQuestObject(char* self);
extern "C" ll* TESObjectREFR_GetInventoryItemAt(char* self, unsigned int index, char a3);
extern "C" unsigned int TESObjectREFR_GetInventoryItemCount(char* self, char a2, unsigned char a3);
extern "C" int CraftingItem_CompareNames(void*** entryA, void*** entryB);
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);
extern "C" void operator_delete_sized(void* p, size_t size);
extern "C" void CraftingSubMenus_AlchemyMenu_UpdateIngredientList(void* self);
extern "C" void CraftingSubMenus_AlchemyMenu_SetCategories(CraftingSubMenus__AlchemyMenu* self);
extern "C" void CraftingSubMenus_AlchemyMenu_FillEntryList(CraftingSubMenus__AlchemyMenu* self, void* list);
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
namespace {

struct OwnerPtr {
    Owner* p;  // src: GUESS (medium)
    __forceinline ~OwnerPtr() {
        if (p) {
            InventoryEntryData_dtor(p);
            operator_delete_sized(p, 0x18);
        }
    }
};

struct Entry {
    Owner* p;  // src: GUESS (medium)
    int f8;  // src: GUESS (low)
    unsigned char fc;  // src: GUESS (low)
    unsigned char fd;  // src: GUESS (low)

    __forceinline ~Entry() {
        if (p) {
            InventoryEntryData_dtor(p);
            operator_delete_sized(p, 0x18);
        }
    }
};

struct AllocFunctor {
    void* vtbl;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    __forceinline ~AllocFunctor() {
        vtbl = &vtbl_1417e1408;
    }
};

}
struct CraftingSubMenus__AlchemyMenu;
struct Inventory3DManager;
struct InventoryEntryData;
struct MemoryManager;
struct TESForm;
struct Opaque_1409265a0_value;
struct Owner_1409265a0;
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" char DAT_141973ca8[];
extern "C" long long* BGSCreatedObjectManager_ReplaceRefCountedPtr(long long* slot, TESForm* newObj);
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, TESForm* a, unsigned int b);
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* p, InventoryEntryData* x);
extern "C" long long CraftingSubMenu_SetItemInfo_Entry(void* self, InventoryEntryData* v);
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);

// sub_1409190e0  name: CraftingSubMenus::AlchemyMenu::AlchemyMenu  // src: LE_MAP (??0AlchemyMenu@CraftingSubMenus@@QAE@AAV?$GPtr@VGFxMovieView@@@@AAVTESFurniture@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 9.6)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409190e0: CraftingSubMenus::AlchemyMenu constructor
CraftingSubMenus__AlchemyMenu* CraftingSubMenus__AlchemyMenu::AlchemyMenu(long long* initArgs /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(1409190e0);
    Struct_1409190e0_self* self /* src: GUESS (high) */ = (Struct_1409190e0_self*)this;
    // Base-class init with the "Alchemy" tag string
    {
        GFxVal v("Alchemy");  // src: GUESS (medium)
        CraftingSubMenus_CraftingSubMenu_ctor((char*)self, initArgs, extra, (long long)&v);
    }

    self->vtbl = vtbl_141973ff8;
    self->unk10 = vtbl_141974040;

    Struct_1409190e0_p100* entryArray = (Struct_1409190e0_p100*)&self->ingredientEntries;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)entryArray);
    BSTArrayBase_ctor((char*)&entryArray->count);

    Struct_1409190e0_p118* indexArray = (Struct_1409190e0_p118*)&self->potionIndices;  // src: GUESS (medium)
    indexArray->capacity = 0x80000000;
    BSTArrayBase_ctor((char*)&indexArray->count);

    Struct_1409190e0_p138* listHolder = (Struct_1409190e0_p138*)&self->potionCreationData;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)listHolder);
    BSTArrayBase_ctor((char*)&listHolder->count);
    listHolder->entryArray = (char*)entryArray;

    this->categories.objectInterface = nullptr;
    this->categories.type = 0;
    this->resultPotionEntry = nullptr;
    this->unknownPotion = nullptr;
    this->resultPotion = nullptr;
    this->currentIngredientIdx = 0;

    BSFixedString_ctor_b0f90((char**)&self->newRecipeFormatString, "<font color=\"#%x\">%s</font>");
    *(char*)&this->playerHasPurityPerk = 0;

    char buffer[1024];  // src: GUESS (medium)
    crt_sprintf_s_18990(buffer, 0x400, "%s: %s", sAlchemy, sAlchemyMenuDescription);
    CraftingSubMenus_CraftingSubMenu_SetMenuDescription((char*)self, buffer);

    // Flag bits 0x8f == 7: push two extra filter values
    if ((this->buttonText.type & 0x8f) == 7) {
        {
            GFxValNoClear addLabel(sAdd);  // src: GUESS (low)
            GFxValue_ObjectInterface_SetElement((__int64*)this->buttonText.objectInterface, this->buttonText.value, 0, (__int64)&addLabel);
        }
        {
            GFxValNoClear clearLabel(sClearSelections);  // src: GUESS (low)
            GFxValue_ObjectInterface_SetElement((__int64*)this->buttonText.objectInterface, this->buttonText.value, 2, (__int64)&clearLabel);
        }
    }

    float fval = 0.0f;  // src: GUESS (medium)
    BGSEntryPoint_HandleEntryPoint(0x49, g_pPlayer, &fval);
    this->playerHasPurityPerk = (fval > 0.0f);

    bool flag1 = ((this->craftingMenu.type & 0x8f) == 8);  // src: GUESS (low)
    GFxValue_ObjectInterface_GetMember((void**)this->craftingMenu.objectInterface, (VObj*)this->craftingMenu.value, "CategoryList", (char*)&self->categories, flag1);

    GFxVal vBool(true);  // src: GUESS (medium)
    char flag2 = ((this->craftingMenu.type & 0x8f) == 8);  // src: GUESS (low)
    GFxValue_ObjectInterface_Invoke((void**)this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, 0, "SetPartitionedFilterMode", (char*)&vBool, 1, flag2);

    CraftingSubMenus_AlchemyMenu_CreateItemList((char*)self);
    CraftingSubMenus_AlchemyMenu_SetSelectedIndex((char*)self, -1);
    CraftingSubMenus_CraftingSubMenu_UpdateCraftingInfo((char*)self, 0x10);

    // Temporary array scope: appends the alchemy entry to the created-object list
    {
        TempArr tmp;  // src: GUESS (medium)
        BGSCreatedObjectManager_AddPotion(BGSCreatedObjectManager_pInstance, (long long)&self->potionEffects, (long long)&tmp);
    }

    return (CraftingSubMenus__AlchemyMenu*)self;
}

// sub_14091d180  name: CraftingSubMenus::AlchemyMenu::`scalar deleting destructor'  // src: LE_MAP (??_GAlchemyMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::AlchemyMenu)
// sub_14091d180: calls sub_14091c000(a1); if (a2&1) { if (!(a2&4)) vcall[0x60] on global; else sub_141177a80(a1,0x1A0); } returns a1
// body: MUDCRAB (unmapped/support/Obj91d180.cpp)
CraftingSubMenus__AlchemyMenu* CraftingSubMenus__AlchemyMenu::Open(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(14091d180);
    CraftingSubMenus__AlchemyMenu* self /* src: GUESS (low) */ = this;
    CraftingSubMenus_AlchemyMenu_dtor(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x1A0);
    }
    return self;  // src: GUESS (low)
}

// sub_14091dba0  name: CraftingSubMenus::AlchemyMenu::Accept  // src: LE_MAP (?Accept@AlchemyMenu@CraftingSubMenus@@UAEXPAVCallbackProcessor@FxDelegateHandler@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::AlchemyMenu)
// sub_14091dba0: registers 8 menu callback handlers on the passed processor interface
void CraftingSubMenus__AlchemyMenu::RegisterCallbacks(Opaque_14091dba0_proc__p* proc__p) {
    SKD_FN(14091dba0);
    CallbackProcessor* proc = (CallbackProcessor*)proc__p;
    (void)((void*)this);
    proc->vtbl->Process(proc, FxStr(str_SetSelectedItem), reinterpret_cast<void*>(&sub_1409268e0));
    proc->vtbl->Process(proc, FxStr(str_ChooseItem), reinterpret_cast<void*>(&CraftingSubMenus_AlchemyMenu_ChooseItem));
    proc->vtbl->Process(proc, FxStr(str_ShowItem3D), reinterpret_cast<void*>(&CraftingSubMenu_Update3DItemPreview));
    proc->vtbl->Process(proc, FxStr(str_CanFadeItemInfo), reinterpret_cast<void*>(&CraftingSubMenus_AlchemyMenu_CanFadeItemInfo));
    proc->vtbl->Process(proc, FxStr(str_CloseMenu), reinterpret_cast<void*>(&SendUIMessage_On_16ac0));
    proc->vtbl->Process(proc, FxStr(str_CraftButtonPress), reinterpret_cast<void*>(&SendUIMessage_On_16af0));
    proc->vtbl->Process(proc, FxStr(str_StartMouseRotation), reinterpret_cast<void*>(&MenuConfirm_SetTrue));
    proc->vtbl->Process(proc, FxStr(str_StopMouseRotation), reinterpret_cast<void*>(&MenuConfirm_SetFalse));
}

// sub_140923090  name: CraftingSubMenus::AlchemyMenu::ProcessUserEvent  // src: COMMONLIB (slot 0x5 of vtbl_141973ff8 (RTTI CraftingSubMenus::AlchemyMenu) = CraftingSubMenus::AlchemyMenu::ProcessUserEvent in include/RE/A/AlchemyMenu.h)
// CraftingSubMenus::AlchemyMenu input event handler (sub_140923090)
bool CraftingSubMenus__AlchemyMenu::ProcessUserEvent(void* event__p /* src: GUESS (medium) */) {
    SKD_FN(140923090);
    s64* event = (s64*)event__p;
    char* self /* src: GUESS (medium) */ = (char*)this;
    long long eventCode = *event;  // src: GUESS (medium)
    UserEvents* ui = g_pUserEvents;  // src: GUESS (low)

    if (eventCode == (long long)ui->xButton.data) {
        CraftingSubMenus_AlchemyMenu_CraftItem(self);
        return 1;
    }
    if (eventCode == (long long)ui->yButton.data) {
        CraftingSubMenus_AlchemyMenu_SetPreviewItem(self, nullptr);
        CraftingSubMenus_AlchemyMenu_CreateItemList(self);
        if ((this->buttonText.type & 0x8F) == 7) {
            GFxVal_140923090 val;
            GFxValue_ObjectInterface_SetElement((__int64*)this->buttonText.objectInterface, this->buttonText.value, 2, (__int64)&val);
        }
        GFxValue_ObjectInterface_Invoke(
            (void**)this->craftingMenu.objectInterface,
            (char*)this->craftingMenu.value,
            0,
            str_UpdateButtonText,
            nullptr,
            0,
            (this->craftingMenu.type & 0x8F) == 8);
        GFxValue_ObjectInterface_Invoke(
            (void**)this->craftingMenu.objectInterface,
            (char*)this->craftingMenu.value,
            0,
            str_UpdateItemDisplay,
            nullptr,
            0,
            (this->craftingMenu.type & 0x8F) == 8);
        return 1;
    }
    if (eventCode == (long long)ui->cancel.data) {
        Struct_140923090_msgBox* msgBox = (Struct_140923090_msgBox*)new MsgBox();  // src: GUESS (medium)
        BSString_Set_0d710((BSStr*)&((MessageBoxData*)msgBox)->bodyText, sQuitAlchemy, 0);
        BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sYes);
        BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sNo);
        QuitCb* quitCb = new QuitCb(MenuPtr(self));  // src: GUESS (medium)
        BSTSmartPointer_IMessageBoxCallback_assign(&(*(void**)&((MessageBoxData*)msgBox)->callback), quitCb);
        msgBox->warningType = 0x19;
        msgBox->menuDepth = 4;
        MessageBoxMenu_QueueMessage((long long)msgBox);
        return 1;
    }
    return 0;
}

// sub_140920fd0  name: CraftingSubMenus::AlchemyMenu::CreateItemList  // src: LE_MAP (?CreateItemList@AlchemyMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 19.1, gap 12.0)
// Reconstruct sub_140920fd0: clears and rebuilds sorted item list from inventory, then invokes InvalidateListData
void CraftingSubMenus__AlchemyMenu::CreateItemList() {
    SKD_FN(140920fd0);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->ingredientEntries;  // src: GUESS (medium)
    Entry* data = (Entry*)arr->data;  // src: GUESS (medium)
    if (data) {
        unsigned int count = arr->size;  // src: GUESS (medium)
        if (count) {
            u64 n = count;  // src: GUESS (medium)
            Entry* cur = data;  // src: GUESS (medium)
            do {
                Owner* item = cur->p;  // src: GUESS (medium)
                if (item) {
                    InventoryEntryData_dtor(item);
                    operator_delete_sized(item, 0x18);
                }
                ++cur;
                --n;
            } while (n);
        }
        // clear the count after releasing the old entries
        arr->size = 0;
    }

    char* strPtr = (char*)&((Struct_140920fd0_self*)this)->selectedIndexes;  // src: GUESS (low)
    if ((*(int*)&this->selectedIndexes) >= 0) {
        strPtr = ((Struct_140920fd0_self*)this)->selectedIndexes;
    }
    if (strPtr) {
        this->selectedIndexCount = 0;
    }

    CraftingSubMenus_AlchemyMenu_UpdateIngredientList(this);

    // number of inventory entries to walk
    int total = TESObjectREFR_GetInventoryItemCount((*(char**)&g_pPlayer), 0, 1);  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (high)
    if (total > 0) {
        do {
            OwnerPtr itemGuard;  // src: GUESS (medium)
            Owner* raw = (Owner*)TESObjectREFR_GetInventoryItemAt((*(char**)&g_pPlayer), idx, 0);  // src: GUESS (medium)
            itemGuard.p = raw;
            if (raw) {
                Struct_140920fd0_vtbl* vtbl = (Struct_140920fd0_vtbl*)*(char**)raw;  // src: GUESS (medium)
                if (vtbl->formType == 0x1E && !ItemChange_IsQuestObject((char*)raw)) {
                    Entry entry;  // src: GUESS (medium)
                    entry.p = raw;
                    itemGuard.p = nullptr;
                    entry.f8 = 0;
                    *(unsigned short*)&entry.fc = 0x100;

                    // binary search for the sorted insertion index
                    unsigned int insIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                    int curCount = arr->size;  // src: GUESS (medium)
                    if (curCount) {
                        int low = 0;  // src: GUESS (medium)
                        int high = curCount - 1;  // src: GUESS (medium)
                        if (high >= 0) {
                            while (insIdx == 0xFFFFFFFF) {
                                int mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                                int cmp = CraftingItem_CompareNames((void***)&entry, (void***)((char*)arr->data + ((long long)mid << 4)));  // src: GUESS (medium)
                                if (cmp > 0) {
                                    low = mid + 1;
                                } else if (cmp < 0) {
                                    high = mid - 1;
                                } else {
                                    insIdx = mid;
                                }
                                if (low > high) {
                                    break;
                                }
                            }
                        }
                        if (insIdx == 0xFFFFFFFF) {
                            insIdx = low;
                        }
                    } else {
                        insIdx = 0;
                    }

                    if (insIdx != 0xFFFFFFFF) {
                        bool ok;  // src: GUESS (medium)
                        {
                            AllocFunctor func;  // src: GUESS (medium)
                            func.vtbl = &vtbl_1417e16e8;
                            func.arr = arr;
                            ok = BSTArrayBase_InsertUninitialized(
                                &arr->size,
                                &func.vtbl,
                                (char*)arr->data,
                                arr->capacity,
                                insIdx,
                                0x10);
                        }
                        if (ok) {
                            Entry* dst = (Entry*)((char*)arr->data + ((unsigned long long)insIdx << 4));  // src: GUESS (medium)
                            dst->p = entry.p;
                            entry.p = nullptr;
                            dst->f8 = entry.f8;
                            dst->fc = entry.fc;
                            dst->fd = entry.fd;
                        }
                    }
                }
            }
            ++idx;
        } while (idx < total);
    }

    CraftingSubMenus_AlchemyMenu_SetCategories(this);
    CraftingSubMenus_AlchemyMenu_FillEntryList(this, arr);

    // mask off the flag bits that select the InvalidateListData path
    unsigned int flags = this->categories.type & 0x8F;  // src: GUESS (medium)
    if (flags - 6 <= 2) {
        GFxValue_ObjectInterface_Invoke(
            (void**)this->categories.objectInterface,
            (char*)this->categories.value,
            0,
            "InvalidateListData",
            nullptr,
            0,
            flags == 8);
    }
}

// sub_1409265a0  name: CraftingSubMenus::AlchemyMenu::SetPreviewItem  // src: LE_MAP (?SetPreviewItem@AlchemyMenu@CraftingSubMenus@@QAEXPAVAlchemyItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 6.6)
// Sets owner craft pointer (+0x170), refreshes craft state, notifies "bCanCraft".
unsigned CraftingSubMenus__AlchemyMenu::SetPreviewItem(TESForm* craft /* src: GUESS (medium) */) {
    SKD_FN(1409265a0);
    struct Tmp {
        Opaque_1409265a0_value* value;  // src: GUESS (low)
        unsigned flags;  // src: GUESS (low)
        u64 extra;  // src: GUESS (low)
    } tmp;  // src: GUESS (medium)
    InventoryEntryData* newCraft;  // src: GUESS (medium)
    InventoryEntryData* owner;  // src: GUESS (medium)
    bool hasCraft;  // src: GUESS (high)

    // Release the old craft before replacing it, unless clearing with no new craft.
    if (this->resultPotionEntry && !craft)
        g_pInventory3DManager->UnloadInventoryItem();
    BGSCreatedObjectManager_ReplaceRefCountedPtr((long long*)&this->resultPotion, craft);
    owner = this->resultPotionEntry;
    if (owner) {
        ((void (*)(void* self))InventoryEntryData_dtor)(owner);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(owner, 0x18);
    }
    if (craft) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        newCraft = (InventoryEntryData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
        if (newCraft)
            newCraft = InventoryEntryData_ctor(newCraft, craft, 1);
    } else {
        newCraft = 0;
    }
    this->resultPotionEntry = newCraft;
    if (newCraft) {
        Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, newCraft);  // retail rdx = newCraft
        CraftingSubMenu_SetItemInfo_Entry(this, newCraft);
    } else {
        ((long long (*)(CraftingSubMenus__AlchemyMenu* self, int v))CraftingSubMenus_AlchemyMenu_SetSelectedIndex)(this, this->currentIngredientIdx);
    }
    hasCraft = this->resultPotionEntry != nullptr;
    tmp.value = 0;
    tmp.flags = 2;
    *(unsigned char*)&tmp.extra = hasCraft;
    GFxValue_ObjectInterface_SetMember(this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, str_bCanCraft, &tmp.value,
                                       ((this->craftingMenu.type) & 0x8f) == 8);
    unsigned result = tmp.flags >> 6;  // src: GUESS (medium)
    if (tmp.flags & 0x40)
        ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(tmp.value, &tmp.value, (int*)tmp.extra);
    return result;
}
