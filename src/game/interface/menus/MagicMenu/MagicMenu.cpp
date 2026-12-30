// MagicMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicMenu.h
#include "polymorphic_object.h"
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/TESShout.h"
#include "types/GRefCountImplCore.h"
#include "types/ActorValueOwner.h"
#include "types/UserEvents.h"
#include "types/MagicFavoriteEntry.h"
#include "types/Struct_140953010.h"
#include "types/MenuItemEntry.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/Inventory3DManager.h"
#include "types/MemoryManager.h"
#include "types/MagicMenu.h"
#include <stdint.h>
#include <new>
#include "types/IMenu.h"
#include "types/MagicItemList.h"
#include "types/TESForm.h"
#include "types/ItemCard.h"
#include <stddef.h>
#include <intrin.h>
#include "types/AddCallbackVisitor.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include <string.h>

namespace {
// Struct_GStr_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GStr_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140951fe0_DAT_1432309f8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140951fe0_DAT_1432309f8 {
    unsigned char _pad_0[0x161];
    unsigned char fitModelToBound[0x7];  // 161  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Inventory3DManager)
};
static_assert(sizeof(Struct_140951fe0_DAT_1432309f8) == 0x168, "Struct_140951fe0_DAT_1432309f8 layout");
}

namespace {
// Struct_140952080_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140952080_v9 {
    unsigned char _pad_0[0x18];
    void* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140952080_v9) == 0x20, "Struct_140952080_v9 layout");
}

namespace {
// Struct_140952080_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140952080_v14 {
    unsigned char _pad_0[0x60];
    char* unk60;  // 60
};
static_assert(sizeof(Struct_140952080_v14) == 0x68, "Struct_140952080_v14 layout");
}

namespace {
// Struct_140952080_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140952080_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long updatedForm;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140952080_v8) == 0x20, "Struct_140952080_v8 layout");
}

namespace {
// Struct_140952080_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140952080_v5 {
    unsigned char _pad_0[0x10];
    unsigned long long eventName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140952080_v5) == 0x18, "Struct_140952080_v5 layout");
}

namespace {
// Struct_140952080_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140952080_v19 {
    unsigned char _pad_0[0x12];
    unsigned char wordFlags;  // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_140952080_v19) == 0x13, "Struct_140952080_v19 layout");
}

// Opaque_140952080_v10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140952080_v10;

// Opaque_140952080_v37: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140952080_v37;

namespace {
// Struct_140952080_cb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140952080_cb {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* menu;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140952080_cb) == 0x18, "Struct_140952080_cb layout");
}

namespace {
// Struct_140952080_v33: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140952080_v33 {
    void* movie;                        // 00  src: GUESS (low)
    unsigned char listRoot[0x18];          // 08  src: GUESS (medium)
    void* entryList;                        // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
    unsigned char items[0x10];          // 38  src: GUESS (medium)
    unsigned char itemCount[0x8];           // 48  src: GUESS (medium)
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140952080_v33) == 0x58, "Struct_140952080_v33 layout");
}
struct VObj;
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" char* HUDMenu_PrepHudForHide();  // 140935550
extern "C" char vtbl_14197a7f8[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_143230018;
extern "C" Inventory3DManager* DAT_1432309f8;  // class: Inventory3DManager (te: singleton (methods retail calls on it))
namespace {
struct BaseMenu {
    char pad[0x30];
    __forceinline BaseMenu() { IMenu_ctor(this); }
    __forceinline ~BaseMenu() { IMenu_dtor_6ed80((void**)this); }
};

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad1;
    int* p2;
    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if (((type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
        }
    }
};

struct MagicMenuObj : BaseMenu {
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    GFxVal mc;
    uint8_t f60;

    __forceinline MagicMenuObj() {
        *(void**)this = vtbl_14197a7f8;
        f30 = 0;
        f38 = 0;
        f40 = 0;
        f60 = 0;
        *(uint32_t*)((char*)this + 0x1C) = 0xA489;
        BSScaleformManager_pInstance->LoadMovie((IMenu*)this, (void**)((char*)this + 0x10), "MagicMenu", 2, 0.0f);
        *(uint32_t*)((char*)this + 0x20) = 3;
        *(uint8_t*)((char*)this + 0x18) = 0;

        GFxVal tempVal;
        void* movie = *(void**)((char*)this + 0x10);
        ((void (*)(void*, void*, const char*))(*(const GFxMovieView_vtbl**)movie)->GetVariable)(movie, &mc, "Menu_mc");  // class: GUESS (confidence: medium) (read, not recorded)

        bool flag = ((uint8_t)mc.type & 0x8F) == 8;
        if (GFxValue_ObjectInterface_GetMember((void**)mc.p0, (VObj*)mc.p2, "bPCControlsReady", (char*)&tempVal, flag)) {
            f60 = 1;
        }
        ((UIBlurManager*)g_pUIBlurManager)->IncrementBlurCount();
        SendHUDMessage_PushHUDMode("InventoryMode");
        HUDMenu_PrepHudForHide();
        ((char*)g_pInventory3DManager)[0x161] = 0;
    }
};
}
extern "C" void ModelLoader_ClearUnusedModels(long long param_1, char drain, void* param_3, void* userData);  // 140197870
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" char DAT_14197a7f8[];
extern "C" char DAT_14196f478[];
extern "C" long long DAT_14219e5e8;
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};
struct Provider;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" int TESShout_GetHighestKnownVariation(char* self);  // 140387da0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void Inventory3DManager_SetModelScreenPosition(char* self, void* triple, float scalar);  // 14093e4f0
extern "C" void* ItemCard_ctor(char* outRec, void** srcRef);  // 140947110
extern "C" void SortedFormSet_AddSpellOrScroll_51050(void* self, long long form);  // 140951050
extern "C" void MagicFavorites_RemoveFavorite(void* self, long long val);  // 140951150
extern "C" bool MagicFavorites_IsFavorite(void* self, long long a2);  // 140951230
extern "C" void MagicMenu_RestoreIndices(IMenu* self);  // 1409547b0
extern "C" void* SpendSoulCallback_delete(void* self, char deleteFlags);  // 140956770
extern "C" void MagicItemList_Clear(void* self);  // 140956980
extern "C" long long MagicItemList_GetSelectedItem(char* menuList);  // 140956c10
extern "C" unsigned int MagicFavoriteEntry_GetFilterFlag(MagicFavoriteEntry* favoriteEntry);  // 140956d10
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void* PlayerInfoUpdater_ctor(MenuItemEntry* self, void** a2);  // 140966cc0
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" double DAT_141839e68;
extern "C" double DAT_141839e70;
extern "C" double DAT_141839e80;
extern "C" double DAT_141839e98;
extern "C" char vtbl_14196f5d8[];
extern "C" float DAT_141974188;
extern "C" double DAT_141977c38;
extern "C" double DAT_141977c40;
extern "C" double DAT_141977c48;
extern "C" double DAT_141977c50;
extern "C" char vtbl_14197a868[];
extern "C" double DAT_141b5be38;
extern "C" void* DAT_1420abc78;
extern "C" void* DAT_1420abcc0;
extern "C" const char* DAT_1420aeff0;
extern "C" long long DAT_1420af008;
extern "C" float DAT_1420bb178;
extern "C" float DAT_1420bb190;
extern "C" float DAT_1420bb1a8;
extern "C" float DAT_1420bb1c0;
extern "C" float DAT_1420bb1d8;
extern "C" float DAT_1420bb1f0;
extern "C" float DAT_1420bb208;
extern "C" float DAT_1420bb220;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UserEvents* DAT_1432048d0;
extern "C" void* DAT_143223e50;
extern "C" uint32_t DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" uint64_t DAT_1432581a8;
extern "C" uint64_t DAT_1432581b0;
extern "C" uint64_t DAT_1432581b8;
extern "C" uint64_t DAT_1432581c0;
extern "C" uint64_t DAT_1432581c8;
extern "C" uint64_t DAT_1432581d0;
extern "C" uint64_t DAT_1432581d8;
extern "C" uint64_t DAT_1432581e0;
extern "C" uint64_t DAT_1432581e8;
extern "C" uint64_t DAT_1432581f0;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct GFxVal_140952080 {
    void* p0;
    uint32_t type;
    uint32_t pad;
    uint64_t val;
};

struct Vec3 {
    float x, y, z;
};

struct MsgStruct {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint32_t fc;
    uint16_t f10;
};

struct FxResp1 {
    void* vtbl;
    GFxVal_140952080 vals[2];
    uint32_t idx;
    uint32_t pad;
};

}
extern "C" void PlayMenuAcceptSound(void*);  // 140991e00
extern "C" void MagicMenu_UpdateItem3D(char* self);  // 140953010
extern "C" void MagicMenu_RequestItemCardInfo(void*);  // 140953070
extern "C" void UIMessageQueue_AddMessage_On_533b0();  // 1409533b0
extern "C" void UIMessageQueue_AddMessage_On_533e0();  // 1409533e0
extern "C" void MagicMenu_CloseTweenMenu();  // 140953410
extern "C" long long MagicMenu_ItemSelect(void* self);  // 140953450
extern "C" long long MagicMenu_SaveIndices(char* self);  // 1409534e0
extern "C" void MagicMenu_DisabledItemSelect(void* a1);  // 140953660
extern "C" void MagicMenu_ShowShoutFail(char* self);  // 1409536f0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char str_14184ce08[];
extern "C" char str_14196f488[];
extern "C" char str_14196f498[];
extern "C" char str_14196f4b0[];
extern "C" char str_141978260[];
extern "C" char str_141978270[];
extern "C" char str_14196f4c0[];
extern "C" char str_1419782b8[];
extern "C" char str_141971b18[];
extern "C" char str_14197a850[];
extern "C" void* DAT_143275ae0;
namespace {

// Scaleform string wrapper: ctor builds the string, dtor releases the refcounted buffer.
struct GStr {
    void* p;
    __forceinline GStr(const char* s) {
        GString_ctor_fc860(&p, s);
    }
    __forceinline ~GStr() {
        uintptr_t base = (uintptr_t)p & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GStr_base*)base)->unk08[0], -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)base);
        }
    }
};

// Registers one named callback on the processor (vtable slot 1).
__forceinline void Register(void* proc, const GStr& name, void* fn) {
    ((void (*)(void*, const GStr*, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)proc)->Process)(proc, &name, fn);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void* vtbl_14196f3b0[];
extern "C" void* DAT_1420ad760;
extern "C" void* DAT_1420ad688;
extern "C" void* DAT_1420ad778;
extern "C" void* DAT_1420ad790;
extern "C" void* DAT_1420ad7a8;
extern "C" void* DAT_1420ad7c0;
extern "C" void* DAT_1420ad7d8;
extern "C" void* DAT_1420aeca8;
extern "C" void* DAT_1420ad7f0;
extern "C" void* DAT_1420ad808;
namespace {

struct GFxValue {
    void* pObjectInterface;
    int Type;
    int pad;
    union {
        void* pString;
        double NValue;
        bool BValue;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(1), pString(nullptr) {}
    __forceinline GFxValue(void* s) : pObjectInterface(nullptr), Type(4), pString(s) {}
    __forceinline GFxValue(double d) : pObjectInterface(nullptr), Type(3), NValue(d) {}
    __forceinline GFxValue(bool b) : pObjectInterface(nullptr), Type(2), BValue(b) {}

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pString);
            pObjectInterface = nullptr;
        }
    }
};

struct FxResponseArgsList {
    void** vftable;
    char* data;
    long long size;
    long long cap;

    __forceinline FxResponseArgsList() : vftable(vtbl_14196f3b0), data(nullptr), size(0), cap(0) {
        GFxValue v;
        Add(v);
    }

    __forceinline void Add(const GFxValue& v) {
        GFxValueArray_PushBack((char*)&data, (char*)&v);
    }

    __forceinline ~FxResponseArgsList() {
        ReleaseGFxValueArray(data, size);
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, data);
    }
};

}
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
namespace {
struct GFxResult {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        int* ptr;
        unsigned char bval;
    };

    __forceinline GFxResult() : p0(nullptr), type(0) {}
    __forceinline ~GFxResult() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, reinterpret_cast<char*>(this), ptr);
            p0 = nullptr;
        }
    }
};

struct GFxArg {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        int* ptr;
        double dval;
    };

    __forceinline GFxArg(double d) : p0(nullptr), type(3), dval(d) {}
    __forceinline ~GFxArg() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, reinterpret_cast<char*>(this), ptr);
        }
    }
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" int DAT_1420bb138;
extern "C" int* DAT_1420bb140;
extern "C" unsigned int DAT_1420bb168;
extern "C" int DAT_1432580d0;
// 14117a9d0
namespace {

struct GFxValueNull {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    long long val;

    __forceinline GFxValueNull() : pObj(nullptr), type(1), val(0) {}

    __forceinline ~GFxValueNull() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObj, this, (int*)val);
            pObj = nullptr;
        }
    }
};

struct GFxValueDouble {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        int* pval;
    };

    __forceinline explicit GFxValueDouble(double d) : pObj(nullptr), type(3), dval(d) {}

    __forceinline ~GFxValueDouble() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObj, this, pval);
        }
    }
};

struct FxResponseArgsList_1409547b0 {
    void* vtbl;
    char* data;
    long long size;
    long long cap;

    __forceinline FxResponseArgsList_1409547b0() : vtbl(((char*)vtbl_14196f3b0)), data(nullptr), size(0), cap(0) {
        GFxValueNull nullVal;
        ((unsigned long long (*)(void* a1, const void* a2))GFxValueArray_PushBack)(&data, &nullVal);
    }

    __forceinline void Add_1409547b0(const GFxValueDouble& v) {
        ((unsigned long long (*)(void* a1, const void* a2))GFxValueArray_PushBack)(&data, &v);
    }

    __forceinline ~FxResponseArgsList_1409547b0() {
        ((long long (*)(void* a1, long long a2))ReleaseGFxValueArray)(data, size);
        (*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->Free((*(GMemoryHeap**)&GMemory_pGlobalHeap), data);
    }
};

}
// Scaleform-style value: {object/interface ptr, type bits (bit 6 = needs release), payload at +0x10}
struct Val {
    void* a;
    unsigned type;
    void* b;
};
extern "C" char DAT_14197a840[];
extern "C" char DAT_1418f4e60[];
extern "C" char DAT_14196f460[];
namespace {
struct TagScope_140956a60 {
    unsigned old;
    explicit TagScope_140956a60(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140956a60() { core1_tlsAllocTag = old; }
};
}

// sub_140951e90  name: MagicMenu::MagicMenu  // src: EXE (RTTI MagicMenu; stores vtbl_14197a7f8 as its own vptr)
// MagicMenu::ctor
void* MagicMenu::Construct() {
    SKD_FN(140951e90);
    __assume(this != nullptr);
    return new ((void*)this) MagicMenuObj();
}

// sub_140951fe0  name: MagicMenu::~MagicMenu  // src: LE_MAP (??1MagicMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 11.4)
// sub_140951fe0: MagicMenu init: set vtable, enable InventoryMode, conditional release of +0x48, tail-call base.
void MagicMenu::Destruct() {
    SKD_FN(140951fe0);
    // install MagicMenu vtable before any base-class teardown runs
    (*(const MagicMenu_vtbl**)this) = (const MagicMenu_vtbl*)MagicMenu_vftable;
    *((char*)((Struct_140951fe0_DAT_1432309f8*)g_pInventory3DManager)->fitModelToBound) = 1;
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_InventoryMode);
    ModelLoader_ClearUnusedModels(ModelLoader_pInstance, 1, 0, 0);
    // flag bit 6 at +0x50 gates release of the pointer at +0x48
    if (((this->root.type) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)*(void**)&this->root.value);
        this->root.objectInterface = 0;
    }
    this->IMenu::Destruct();
}

// sub_140952080  name: MagicMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// FavoritesMenu::ProcessMessage (sub_140952080)
__int64 MagicMenu::ProcessMessage(UIMessage* message /* src: GUESS (high) */) {
    SKD_FN(140952080);
    TagScope tagScope(0x46);
    unsigned int res = 0;

    switch (message->type) {
    case 1: {
        g_pInventory3DManager->Begin3D(2);
        (*(uint8_t*)&g_pInventory3DManager->enableUserInput) = 0;

        Vec3 vec;
        vec.x = fMagic3DItemPosX_Interface;
        vec.y = fMagic3DItemPosY_Interface;
        vec.z = fMagic3DItemPosZ_Interface;
        float w = fMagic3DItemPosScale_Interface;

        if ((float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34 > kFloat_1p333333) {
            vec.x = fMagic3DItemPosXWide_Interface;
            vec.y = fMagic3DItemPosYWide_Interface;
            vec.z = fMagic3DItemPosZWide_Interface;
            w = fMagic3DItemPosScaleWide_Interface;
        }
        Inventory3DManager_SetModelScreenPosition((char*)g_pInventory3DManager, &vec, w);

        GFxVal_140952080 listValue;
        listValue.p0 = nullptr;
        listValue.type = 0;
        void* view = this->uiMovie;
        ((GFxMovieView*)view)->vtbl->Invoke((GFxMovieView*)view, (const char*)("_root.GetInventoryItemList"), (void*)&listValue, nullptr, 0);  // class: GUESS (confidence: medium) (read, not recorded)

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140952080_v33* newItemList = (Struct_140952080_v33*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
        if (newItemList) {
            GRefCountImplCore* movie = (GRefCountImplCore*)this->uiMovie;
            if (movie) {
                RefCountImpl_AddRef((char*)movie);
                movie = (GRefCountImplCore*)this->uiMovie;
            }
            newItemList->movie = movie;
            GFxVal_140952080* unk08 = (GFxVal_140952080*)&newItemList->listRoot;
            unk08->p0 = nullptr;
            unk08->type = 0;
            newItemList->entryList = nullptr;
            newItemList->unk28 = 0;
            BSTArrayHeapAllocator_ctor((char*)&newItemList->items);
            BSTArrayBase_ctor((char*)&newItemList->itemCount);
            newItemList->unk50 = 0;

            GFxVal_140952080 oldEntryList;
            oldEntryList.p0 = nullptr;
            oldEntryList.type = 0;

            if (unk08 != &listValue) {
                if ((unk08->type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(unk08->p0, (char*)unk08, (int*)unk08->val);
                    unk08->p0 = nullptr;
                }
                unk08->type = listValue.type;
                unk08->val = listValue.val;
                if ((listValue.type >> 6) & 1) {
                    void* listObject = listValue.p0;
                    unk08->p0 = listObject;
                    GFxValue_ObjectInterface_ObjectAddRef(listObject, (char*)unk08, (int*)unk08->val);
                }
            }
            GFxValue_ObjectInterface_GetMember((void**)listValue.p0, (VObj*)listValue.val, "entryList", (char*)&newItemList->entryList, (listValue.type & 0x8F) == 8);
            if ((oldEntryList.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(oldEntryList.p0, (char*)&oldEntryList, (int*)oldEntryList.val);
            }
        } else {
            newItemList = nullptr;
        }
        *(char**)&this->itemList = (char*)newItemList;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140952080_v37* cardStorage = (Opaque_140952080_v37*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        void* newCard = cardStorage ? ItemCard_ctor((char*)cardStorage, &this->uiMovie) : nullptr;
        *(void**)&this->itemCard = newCard;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MenuItemEntry* menuItemEntry = (MenuItemEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
        MenuItemEntry* newBottomBar = (MenuItemEntry*)(menuItemEntry ? PlayerInfoUpdater_ctor(menuItemEntry, &this->uiMovie) : nullptr);
        *(void**)&this->bottomBar = newBottomBar;

        this->PopulateCategoriesList();
        this->RebuildAddSpellList();
        this->UpdatePlayerInfo();
        MagicMenu_RestoreIndices(this);

        if ((listValue.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(listValue.p0, (char*)&listValue, (int*)listValue.val);
        }
        break;
    }
    case 3: {
        g_pInventory3DManager->End3D();
        MagicItemList* itemList = this->itemList;
        if (itemList) {
            MagicItemList_Clear(itemList);
            void* listObject = itemList->view;
            if (listObject)
                ((GFxMovieView*)listObject)->vtbl->Release((GFxMovieView*)listObject);  // class: GUESS (confidence: medium) (read, not recorded)
            itemList->view = nullptr;
            if (itemList->items.data) {
                BSTArrayHeapAllocator_Deallocate((void**)&itemList->items);
                itemList->items.size = 0;
            } else {
                BSTArrayBase_dtor_e0ca0(&itemList->items.size);
            }
            BSTArrayHeapAllocator_dtor(&itemList->items);
            if ((itemList->entryList.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(itemList->entryList.objectInterface, (char*)&itemList->entryList, (int*)itemList->entryList.value);
                itemList->entryList.objectInterface = nullptr;
            }
            if ((itemList->root.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(itemList->root.objectInterface, (char*)&itemList->root, (int*)itemList->root.value);
                itemList->root.objectInterface = nullptr;
            }
            listObject = itemList->view;
            if (listObject)
                ((GFxMovieView*)listObject)->vtbl->Release((GFxMovieView*)listObject);  // class: GUESS (confidence: medium) (read, not recorded)
            operator_delete_sized(itemList, 0x58);
        }
        ItemCard* itemCard = this->itemCard;
        if (itemCard) {
            void* reloadedView = itemCard->view;
            if (reloadedView)
                ((GFxMovieView*)reloadedView)->vtbl->Release((GFxMovieView*)reloadedView);  // class: GUESS (confidence: medium) (read, not recorded)
            FreeBlockAndNull((void**)&itemCard->shoutRecoveryText);
            FreeBlockAndNull((void**)&itemCard->infoText);
            if ((itemCard->obj.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(itemCard->obj.objectInterface, (char*)itemCard, (int*)itemCard->obj.value);
                itemCard->obj.objectInterface = nullptr;
            }
            operator_delete_sized(itemCard, 0x40);
        }
        MenuItemEntry* bottomBar = (MenuItemEntry*)this->bottomBar;
        if (bottomBar) {
            if (((uint32_t)bottomBar->count >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(bottomBar->item, (char*)bottomBar, (int*)bottomBar->extraData);
                bottomBar->item = nullptr;
            }
            operator_delete_sized(bottomBar, 0x18);
        }
        break;
    }
    case 7: {
        Struct_140952080_v9* eventInfo = (Struct_140952080_v9*)*(char**)&message->data;
        if (!eventInfo)
            break;
        Opaque_140952080_v10* unk18 = (Opaque_140952080_v10*)eventInfo->userEvent;
        UserEvents* strHolder = g_pUserEvents;
        if (unk18 == (void*)strHolder->yButton.data) {
            MagicFavoriteEntry* selectedItem = (MagicFavoriteEntry*)MagicItemList_GetSelectedItem((char*)this->itemList);
            if (selectedItem) {
                long long next = (long long)selectedItem->next;
                if ((MagicFavoriteEntry_GetFilterFlag(selectedItem) & 0x100) == 0 && next) {
                    if (MagicFavorites_IsFavorite(g_pMagicFavorites, next))
                        MagicFavorites_RemoveFavorite(g_pMagicFavorites, next);
                    else
                        SortedFormSet_AddSpellOrScroll_51050(g_pMagicFavorites, next);
                    UIUtils_PlayMenuSound_920a0("UIFavorite");
                    this->itemList->Update_Impl((TESObjectREFR*)g_pPlayer);
                }
            }
            TutorialMenu_OpenTutorialMenu(0x103);
        } else if (unk18 == (void*)strHolder->xButton.data) {
            Struct_140953010* selectedItem = (Struct_140953010*)MagicItemList_GetSelectedItem((char*)this->itemList);
            if (selectedItem) {
                TESForm* form = (TESForm*)selectedItem->magicForm;
                if (form && form->formType == 0x77) {
                    int highestKnownVariation = TESShout_GetHighestKnownVariation((char*)form);
                    bool hasKnownVariant = false;
                    if (highestKnownVariation >= 0) {
                        char** cursor = &(*(char**)&((TESShout*)form)->variations[0].word);
                        s64 remaining = (int64_t)highestKnownVariation + 1;
                        do {
                            Struct_140952080_v19* variant = (Struct_140952080_v19*)*cursor;
                            if (((bool (*)(char*))(*(const GFxMovieView_vtbl**)variant)->Invoke)((char*)variant) &&  // class: GUESS (confidence: medium) (read, not recorded)
                                (variant->wordFlags & 1) == 0) {
                                hasKnownVariant = true;
                            }
                            cursor += 3;
                            --remaining;
                        } while (remaining);

                        if (hasKnownVariant) {
                            ActorValueOwner* avOwner = (ActorValueOwner*)(g_pPlayer + 0xb8);
                            float souls = avOwner->GetActorValue(0x85);
                            if (souls <= 0.0f) {
                                MessageBoxMenu_Create_625f0(sFailSpendSoul, 0, 0, 0x19, 4, (long long)sOk, 0LL);
                            } else {
                                BSStr str;
                                str.data = nullptr;
                                str.size = 0;
                                BSString_Set_0d710(&str, sConfirmSpendSoul, 0);

                                char arr[24];
                                BSTArrayHeapAllocator_ctor(arr);
                                BSTArrayBase_ctor(arr + 0x10);
                                void* functor[2];
                                functor[0] = vtbl_1417e16e8;
                                functor[1] = arr;
                                BSTArrayBase_InitialReserve(arr + 0x10, (void***)functor, 2, 0x10);
                                functor[0] = vtbl_1417e1408;

                                BSTArray_AppendStringSlot((long long*)arr, sOk);
                                BSTArray_AppendStringSlot((long long*)arr, sCancel);

                                Struct_140952080_cb* cb = (Struct_140952080_cb*)MemoryManager_Allocate_0b9f0(0x18);
                                if (cb) {
                                    cb->refCount = 0;
                                    cb->vtbl = vtbl_14197a868;
                                    cb->menu = this;
                                } else {
                                    cb = nullptr;
                                }
                                if (cb)
                                    _InterlockedIncrement((volatile long*)&cb->refCount);

                                MessageBoxMenu_Create_62940((const char**)&str, (char**)&cb, false, 0x19, 0xa, arr);

                                if (cb && _InterlockedExchangeAdd((volatile long*)&cb->refCount, -1) == 1) {
                                    ((PolymorphicObject*)cb)->DeletingDtor(1);
                                }
                                BSTArray_BSString_dtor(arr);
                                if (str.data) {
                                    if (MemoryManager_Instance_uiinitFence != 2)
                                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                    MemoryManager_Instance_cbuffer.Deallocate(str.data, false);
                                }
                            }
                        }
                    }
                }
            }
        } else if (unk18 == (void*)strHolder->quickMagic.data) {
            MsgStruct msg;
            msg.f0 = 5;
            msg.f4 = 9;
            msg.f8 = 0;
            msg.fc = 0;
            msg.f10 = 0;
            void* view = this->uiMovie;
            ((void (*)(void*, MsgStruct*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, &msg);  // class: GUESS (confidence: medium) (read, not recorded)
        } else if (unk18 == (void*)strHolder->leftEquip.data) {
            FxResp1 resp;
            resp.vtbl = vtbl_14196f5d8;
            EHVectorConstructorIterator(resp.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
            GFxVal_140952080 tmp;
            tmp.p0 = nullptr;
            tmp.type = 3;
            *(double*)&tmp.val = kDouble_1;
            resp.idx = 2;
            if ((resp.vals[1].type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(resp.vals[1].p0, (char*)&resp.vals[1], (int*)resp.vals[1].val);
                resp.vals[1].p0 = nullptr;
            }
            resp.vals[1].type = tmp.type;
            resp.vals[1].val = tmp.val;
            if ((tmp.type >> 6) & 1) {
                resp.vals[1].p0 = tmp.p0;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.p0, (char*)&resp.vals[1], (int*)tmp.val);
            }
            if ((tmp.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(tmp.p0, (char*)&tmp, (int*)tmp.val);
            }
            FxValue_AssignAndInvokeCall(this->uiMovie, "AttemptEquip", (Provider*)&resp, tmp.p0);
            CRT_EHVectorDestructorIterator(resp.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
        } else if (unk18 == (void*)strHolder->rightEquip.data) {
            FxResp1 resp;
            resp.vtbl = vtbl_14196f5d8;
            EHVectorConstructorIterator(resp.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
            GFxVal_140952080 tmp;
            tmp.p0 = nullptr;
            tmp.type = 3;
            *(double*)&tmp.val = 0.0;
            resp.idx = 2;
            if ((resp.vals[1].type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(resp.vals[1].p0, (char*)&resp.vals[1], (int*)resp.vals[1].val);
                resp.vals[1].p0 = nullptr;
            }
            resp.vals[1].type = tmp.type;
            resp.vals[1].val = tmp.val;
            if ((tmp.type >> 6) & 1) {
                resp.vals[1].p0 = tmp.p0;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.p0, (char*)&resp.vals[1], (int*)tmp.val);
            }
            if ((tmp.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(tmp.p0, (char*)&tmp, (int*)tmp.val);
            }
            FxValue_AssignAndInvokeCall(this->uiMovie, "AttemptEquip", (Provider*)&resp, tmp.p0);
            CRT_EHVectorDestructorIterator(resp.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
        }
        break;
    }
    case 8: {
        Struct_140952080_v8* updateInfo = (Struct_140952080_v8*)*(char**)&message->data;
        if (updateInfo && updateInfo->refHandle == hPlayer && updateInfo->updatedForm == 0) {
            this->RebuildAddSpellList();
            this->UpdatePlayerInfo();
        }
        break;
    }
    case 12: {
        char* uiMessageInfo = (char*)message->data;
        if (!uiMessageInfo)
            break;
        uint64_t eventName = ((Struct_140952080_v5*)uiMessageInfo)->eventName;
        if (eventName == g_strFavorites_2) {
            this->SelectCategory(0.0, uiMessageInfo + 0x18);
        } else if (eventName == g_strAll_4) {
            this->SelectCategory(kDouble_1, uiMessageInfo + 0x18);
        } else if (eventName == g_strAlteration) {
            this->SelectCategory(kDouble_2, uiMessageInfo + 0x18);
        } else if (eventName == g_strIllusion) {
            this->SelectCategory(kDouble_3, uiMessageInfo + 0x18);
        } else if (eventName == g_strDestruction) {
            this->SelectCategory(kDouble_4, uiMessageInfo + 0x18);
        } else if (eventName == g_strConjuration) {
            this->SelectCategory(kDouble_5, uiMessageInfo + 0x18);
        } else if (eventName == g_strRestoration) {
            this->SelectCategory(kDouble_6, uiMessageInfo + 0x18);
        } else if (eventName == g_strShouts) {
            this->SelectCategory(kDouble_7, uiMessageInfo + 0x18);
        } else if (eventName == g_strPowers) {
            this->SelectCategory(kDouble_8, uiMessageInfo + 0x18);
        } else if (eventName == g_strEffects) {
            this->SelectCategory(kDouble_9, uiMessageInfo + 0x18);
        } else if (eventName == ((uint64_t)g_pInterfaceStrings->closeMenu.data)) {
            MsgStruct msg;
            msg.f0 = 5;
            msg.f4 = 9;
            msg.f8 = 0;
            msg.fc = 0;
            msg.f10 = 0;
            void* view = this->uiMovie;
            ((void (*)(void*, MsgStruct*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, &msg);  // class: GUESS (confidence: medium) (read, not recorded)
            Menu_SendUserEvent(uiMessageInfo + 0x18, 1);
        }
        break;
    }
    default:
        res = this->IMenu::ProcessMessage(message);
        break;
    }

    return res;
}

// sub_140952cd0  name: MagicMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140952cd0: if (a1->+0x10) { sub_14093dae0((char*)DAT_1432309f8); return obj->vfunc[0x130](obj); } return rax;
long long MagicMenu::PostDisplay_140952cd0() {
    SKD_FN(140952cd0);
    s64 result;  // src: GUESS (low)
    if (this->uiMovie) {
        g_pInventory3DManager->Render();
        void* obj = this->uiMovie;  // src: GUESS (medium) (GFxMovieView, class not in headers)
        return (*(long long (**)(void*))(*(char**)obj + 0x130))(obj);
    }
    return result;
}

// sub_140952d10  name: MagicMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140952d10: registers 10 Scaleform callback handlers on the FxDelegateHandler processor.
void MagicMenu::Accept(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */) {
    SKD_FN(140952d10);
    (void)((void*)this);
    Register(processor, GStr(str_PlaySound), (void*)PlayMenuAcceptSound);
    Register(processor, GStr(str_UpdateItem3D), (void*)MagicMenu_UpdateItem3D);
    Register(processor, GStr(str_RequestItemCardInfo), (void*)MagicMenu_RequestItemCardInfo);
    Register(processor, GStr(str_CloseMenu), (void*)UIMessageQueue_AddMessage_On_533b0);
    Register(processor, GStr(str_ShowTweenMenu), (void*)UIMessageQueue_AddMessage_On_533e0);
    Register(processor, GStr(str_CloseTweenMenu), (void*)MagicMenu_CloseTweenMenu);
    Register(processor, GStr(str_ItemSelect), (void*)MagicMenu_ItemSelect);
    Register(processor, GStr(str_SaveIndices), (void*)MagicMenu_SaveIndices);
    Register(processor, GStr(str_DisabledItemSelect), (void*)MagicMenu_DisabledItemSelect);
    Register(processor, GStr(str_ShowShoutFail), (void*)MagicMenu_ShowShoutFail);
}

// sub_1409539a0  name: MagicMenu::SetCategoriesList  // src: LE_MAP (?SetCategoriesList@MagicMenu@@IAEXXZ, matched by unique string "SetCategoriesList")
// sub_1409539a0: populates FxResponseArgsList with 9 category triples (label, id, flag), invokes "SetCategoriesList", and sets "hideButtonFlag" on the Scaleform movie.
void MagicMenu::PopulateCategoriesList() {
    SKD_FN(1409539a0);
    // Offsets 0x48-0x58 below are raw: the MagicMenu header has no members there.
    FxResponseArgsList args;  // src: GUESS (medium)

    args.Add(GFxValue(sFavorites));
    args.Add(GFxValue(1.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sAllItems));
    args.Add(GFxValue(-257.0));
    args.Add(GFxValue(true));

    args.Add(GFxValue(sAlteration));
    args.Add(GFxValue(2.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sIllusion));
    args.Add(GFxValue(4.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sDestruction));
    args.Add(GFxValue(8.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sConjuration));
    args.Add(GFxValue(16.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sRestoration));
    args.Add(GFxValue(32.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sShouts));
    args.Add(GFxValue(64.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sPowers));
    args.Add(GFxValue(128.0));
    args.Add(GFxValue(false));

    args.Add(GFxValue(sActiveEffects));
    args.Add(GFxValue(256.0));
    args.Add(GFxValue(false));

    FxValue_AssignAndInvokeCall(this->uiMovie, "SetCategoriesList", (Provider*)&args, nullptr);

    GFxValue hideVal(256.0);  // src: GUESS (medium)
    bool resolve = ((*(unsigned char*)&this->root.type & 0x8F) == 8);  // src: GUESS (low)
    GFxValue_ObjectInterface_SetMember((void**)this->root.objectInterface, (char*)this->root.value, "hideButtonFlag", &hideVal, resolve);
}

// sub_140954950  name: MagicMenu::SelectCategory  // src: GUESS (confidence: medium) (invokes Scaleform "SelectCategory" via ObjectInterface::Invoke, then applies the bool result to targ)
// sub_140954950: invoke Scaleform SelectCategory method and apply result
void MagicMenu::SelectCategory(double categoryIndex /* src: GUESS (low) */, void* target /* src: GUESS (low) */) {
    SKD_FN(140954950);
    GFxArg arg(categoryIndex);  // src: GUESS (high)
    GFxResult res;  // src: GUESS (high)
    char isDisplayObj = (this->root.type & 0x8F) == 8;  // src: GUESS (medium) // flag bits gate whether the object is a display object
    // Scaleform call: "SelectCategory" with the category index as the single numeric arg
    GFxValue_ObjectInterface_Invoke(
        *reinterpret_cast<void***>((char*)&this->root),
        (char*)this->root.value,
        reinterpret_cast<long long>(&res),
        "SelectCategory",
        reinterpret_cast<char*>(&arg),
        1,
        isDisplayObj);
    // Forward the bool result of the call to the target
    Menu_SendUserEvent(target, res.bval);
}

// sub_140956600  name: MagicMenu::~MagicMenu  // src: COMMONLIB (vtable slot 0x0: ~MagicMenu() override)
// sub_140956600: MagicMenu::~MagicMenu (scalar deleting variant, flag bit 1 = delete, bit 4 = sized free)
MagicMenu* MagicMenu::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140956600);
    try {
        // Install this class's vtable as the object's first pointer.
        (*(void**)this) = MagicMenu_vftable;
        ((char*)g_pInventory3DManager)[0x161] = 1;
        UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
        SendHUDMessage_PopHUDMode(str_InventoryMode);
        ((void (*)(long long, char))ModelLoader_ClearUnusedModels)(ModelLoader_pInstance, 1);
        // Bit 6 of the flags word at +0x50 marks an owned pointer at +0x48 that must be released.
        if ((this->root.type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        this->IMenu::Destruct();
        // Bit 1 of flags requests deletion; bit 4 selects the sized free path.
        if (flags & 1) {
            if (!(flags & 4)) {
                ((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap), this);
                return this;
            }
            crt_global_delete(this, 0x68);
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1409547b0  name: MagicMenu::RestoreIndices  // src: GUESS (confidence: medium) (builds GFx args from index globals, invokes "RestoreIndices" on uiMovie, called from MagicMenu::Proc)
// sub_1409547b0: builds an FxResponseArgsList from global index state and invokes "RestoreIndices"
void MagicMenu::RestoreIndices() {
    SKD_FN(1409547b0);
    IMenu* self = (IMenu*)this;
    FxResponseArgsList_1409547b0 args;
    args.Add_1409547b0(GFxValueDouble((double)g_MagicMenu_int));

    for (unsigned int i = 0; i < g_MagicMenu_SaveIndices_BSTArrayBase; ++i) {
        int* base = (g_MagicMenu_data < 0) ? (int*)&g_MagicMenu_data_2 : g_MagicMenu_data_2;
        args.Add_1409547b0(GFxValueDouble((double)base[i]));
    }

    ((long long (*)(void* ctx, int* val, Provider* prov))FxValue_AssignAndInvokeCall)(self->uiMovie, (int*)"RestoreIndices", (Provider*)&args);
}

// sub_140956a60  name: MagicMenu::Create  // src: GUESS (confidence: medium) (allocates 0x68 object, sets vtable, calls BSScaleformManager::LoadMovie, returns the new menu)
// sub_140956a60: MagicMenu factory: allocate 0x68 object, init fields, bind menu, query controls ready, restore TLS tag.
// static
MagicMenu* MagicMenu::Create() {
    SKD_FN(140956a60);
    TagScope_140956a60 tag(0x46);  // src: GUESS (low) TLS allocation tag held for the duration of the factory
    MagicMenu* self = 0;  // src: GUESS (medium) the MagicMenu object being built
    GMemoryHeap* heap = (*(GMemoryHeap**)&GMemory_pGlobalHeap);  // src: GUESS (medium) allocator/heap object used for the 0x68 allocation
    MagicMenu* alloc = (MagicMenu*)((void* (*)(void*, unsigned, int))heap->vtbl->Alloc_A)(heap, 0x68, 0);  // src: GUESS (medium) raw memory from heap vfunc +0x50
    self = alloc;
    if (self) {
        self->IMenu::Construct();
        *(char**)self = MagicMenu_vftable;
        self->itemList = 0;
        self->itemCard = 0;
        self->bottomBar = 0;
        self->root.objectInterface = 0;
        self->root.type = 0;
        self->pcControlsReady = 0;
        self->menuFlags = 0xa489;
        float defaultAlpha = 0.0f;  // src: GUESS (low) passed as the alpha argument to the bind call
        BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, str_MagicMenu, 2, defaultAlpha);
        self->inputContext = 3;
        self->depthPriority = 0;
        Val ctxVal;  // src: GUESS (low) scratch value passed by address to the GetMember helper
        ctxVal.a = 0;
        ctxVal.type = 0;
        {
            void* menuIface = self->uiMovie;  // src: GUESS (low) interface pointer bound above
            (*(void (**)(void*, void*, const char*))(*(char**)menuIface + 0x88))(menuIface, &self->root, str_MenuMc);
        }
        bool controlsReady = ((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(self->root.objectInterface, (VObj*)self->root.value,  // src: GUESS (low)
                                                                                                                                       str_bPCControlsReady, &ctxVal,
                                                                                                                                       (self->root.type & 0x8f) == 8);  // src: GUESS (low) result flag: controls ready query
        if (controlsReady)
            self->pcControlsReady = 1;
        (*(UIBlurManager**)&g_pUIBlurManager)->IncrementBlurCount();
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_InventoryMode);
        ((void (*)())HUDMenu_PrepHudForHide)();
        g_pInventory3DManager->fitModelToBound = 0;
        if ((ctxVal.type >> 6) & 1)
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(ctxVal.a, &ctxVal, ctxVal.b);
    } else {
        self = 0;
    }
    return self;
}
