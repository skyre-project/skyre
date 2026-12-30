// ContainerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerMenu.h
#include "types/NiRefObject.h"
#include "types/GFxMovieView.h"
#include "types/TESObjectREFR.h"
#include "types/Inventory3DManager.h"
#include "types/ContainerMenu.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_GStr_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GStr_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409132f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409132f0_p {
    unsigned char _pad_0[0x40];
    unsigned long long baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409132f0_p) == 0x48, "Struct_1409132f0_p layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void PlayMenuAcceptSound(void*);  // 140991e00
extern "C" void ContainerMenu_UpdateItem3D(void* self);  // 1409112b0
extern "C" void ContainerMenu_RequestItemCardInfo(void*);  // 140911310
extern "C" void UIMessageQueue_AddMessage_On_11680();  // 140911680
extern "C" void ContainerMenu_ItemTransfer(char* a1);  // 1409116b0
extern "C" void ContainerMenu_EquipItem(char* a1);  // 140911810
extern "C" long long ContainerMenu_QuantitySliderOpen(char* a1);  // 1409119d0
extern "C" void sub_140911a70(void*);
extern "C" void sub_140911a90(char* a);
extern "C" void sub_140911aa0();
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void ContainerMenu_ZoomItemModel(void*);  // 140911ac0
extern "C" void ContainerMenu_CheckForMouseEquip(void*);  // 140911cb0
extern "C" char str_14184ce08[];
extern "C" char str_14196f488[];
extern "C" char str_14196f498[];
extern "C" char str_14196f4b0[];
extern "C" char str_141971ae8[];
extern "C" char str_14184e148[];
extern "C" char str_14196f528[];
extern "C" char str_141971af8[];
extern "C" char str_141971b08[];
extern "C" char str_141971b18[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_14196f518[];
extern "C" char str_141971b30[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {

struct GStr {
    uintptr_t ptr;
    __forceinline GStr(const char* s) {
        GString_ctor_fc860((void**)&ptr, s);
    }
    __forceinline ~GStr() {
        uintptr_t node = ptr & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GStr_node*)node)->unk08[0], -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)node);
        }
    }
};

struct Processor {
    struct Vtbl {
        void* pad0;
        void (*Register)(Processor*, const GStr*, void*);
    };
    Vtbl* vtbl;
};

}
namespace {
struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            // release the refcount; the last owner runs the vtable destructor slot
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* subObj = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};

extern "C" unsigned DAT_143256180;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BaseExtraList_GetDroppedItemRef(char* xlist, RefrPtr* out);  // 1401665f0
extern "C" void BaseExtraList_GetFirstValidDroppedItem(char* xlist, RefrPtr* out);  // 1401667d0
extern "C" char ContainerMenu_AddDroppedItem(char* self, void** refs);  // 140913480: src: GUESS (low)
extern "C" bool BSTArray_BinarySearch_U64(char* table, unsigned long long* key);  // 140914640

}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140910e50  name: ContainerMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140910e50: if (this->+0x10) { vcall[0x130](obj); return sub_14093dae0(global); } return garbage
long long ContainerMenu::PostDisplay_140910e50() {
    SKD_FN(140910e50);
    s64 retval;  // src: GUESS (low)
    void* movie = this->uiMovie;  // src: GUESS (medium)
    if (movie) {
        // movie vtable slot at +0x130 (GFxMovieView), then render the 3D inventory
        ((GFxMovieView*)movie)->vtbl->Display((GFxMovieView*)movie);
        // sub_14093dae0 is Inventory3DManager::Render (known name, comment only)
        return g_pInventory3DManager->Render();
    }
    return retval;  // src: GUESS (low)
}

// sub_140910e90  name: ContainerMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140910e90: registers 14 Scaleform callback functions on a handler processor
void ContainerMenu::Accept(FxDelegateHandler__CallbackProcessor* a2__p) {
    SKD_FN(140910e90);
    Processor* a2 = (Processor*)a2__p;
    (void)((void*)this);
    {
        GStr s(str_PlaySound);
        a2->vtbl->Register(a2, &s, (void*)PlayMenuAcceptSound);
    }
    {
        GStr s(str_UpdateItem3D);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_UpdateItem3D);
    }
    {
        GStr s(str_RequestItemCardInfo);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_RequestItemCardInfo);
    }
    {
        GStr s(str_CloseMenu);
        a2->vtbl->Register(a2, &s, (void*)UIMessageQueue_AddMessage_On_11680);
    }
    {
        GStr s(str_ItemTransfer);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_ItemTransfer);
    }
    {
        GStr s(str_EquipItem);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_EquipItem);
    }
    {
        GStr s(str_QuantitySliderOpen);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_QuantitySliderOpen);
    }
    {
        GStr s(str_TakeAllItems);
        a2->vtbl->Register(a2, &s, (void*)sub_140911a70);
    }
    {
        GStr s(str_ToggleFavorite);
        a2->vtbl->Register(a2, &s, (void*)sub_140911a90);
    }
    {
        GStr s(str_DisabledItemSelect);
        a2->vtbl->Register(a2, &s, (void*)sub_140911aa0);
    }
    {
        GStr s(str_StartMouseRotation);
        a2->vtbl->Register(a2, &s, (void*)MenuConfirm_SetTrue);
    }
    {
        GStr s(str_StopMouseRotation);
        a2->vtbl->Register(a2, &s, (void*)MenuConfirm_SetFalse);
    }
    {
        GStr s(str_ZoomItemModel);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_ZoomItemModel);
    }
    {
        GStr s(str_CheckForMouseEquip);
        a2->vtbl->Register(a2, &s, (void*)ContainerMenu_CheckForMouseEquip);
    }
}

// sub_1409132f0  name: ContainerMenu::UpdateDroppedItems  // src: LE_MAP (?UpdateDroppedItems@ContainerMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 6.0)
// sub_1409132f0: resolve reference at 0x143256180 and process its extra-list references with sub_140913480
void ContainerMenu::UpdateDroppedItems() {
    SKD_FN(1409132f0);
    // resolves the main reference, then runs the two extra-list passes on it
    RefrPtr mainRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, &mainRef.p);
    TESObjectREFR* ref = (TESObjectREFR*)mainRef.p;  // src: GUESS (medium)
    if (ref) {
        RefrPtr refA;  // src: GUESS (medium)
        RefrPtr refB;  // src: GUESS (medium)
        // only actors of type 0x3E get their extra-list refs processed
        TESObjectREFR* actor = (TESObjectREFR*)((ref->formType == 0x3E) ? (char*)ref : nullptr);  // src: GUESS (medium)
        if (actor) {
            if (ref->IsDead(0)) {
                BaseExtraList_GetDroppedItemRef((char*)&ref->extraList, &refA);
                BaseExtraList_GetFirstValidDroppedItem((char*)&ref->extraList, &refB);
            }
            if (refA.p) {
                unsigned long long keyA;  // src: GUESS (low)
                // when this's filter count is 0 every entry passes, otherwise the key must match
                if (this->updatedObjects.size == 0 || (keyA = ((Struct_1409132f0_p*)refA.p)->baseObject, BSTArray_BinarySearch_U64((char*)&this->updatedObjects, &keyA))) {
                    ContainerMenu_AddDroppedItem((char*)this, (void**)&refA.p);
                }
            }
            if (refB.p) {
                unsigned long long keyB;  // src: GUESS (low)
                if (this->updatedObjects.size == 0 || (keyB = ((Struct_1409132f0_p*)refB.p)->baseObject, BSTArray_BinarySearch_U64((char*)&this->updatedObjects, &keyB))) {
                    ContainerMenu_AddDroppedItem((char*)this, (void**)&refB.p);
                }
            }
        }
    }
}

namespace {
// the class destructor body (sub_14090fdd0) as a scope guard: it runs when the scope ends, before the flags are tested
struct DtorScope_140914e50 {
    ContainerMenu* menu;
    explicit DtorScope_140914e50(ContainerMenu* m) : menu(m) {}
    ~DtorScope_140914e50() { menu->Destruct(); }
};
}

// sub_140914e50  name: ContainerMenu::~ContainerMenu  // src: COMMONLIB (vtable slot 0x0: ~ContainerMenu() override)
// sub_140914e50: calls sub_14090fdd0(a1); if (a2&1) { if (!(a2&4)) vcall[0x60](g_obj,a1) else sub_141177a80(a1,0xC0) }; returns a1
// body: MUDCRAB (unmapped/support/Obj914e50.cpp)
ContainerMenu* ContainerMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140914e50);
    {
        DtorScope_140914e50 body(this);
    }
    // bit 0: deferred release; bit 2 selects the global-object path
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0xC0);
    }
    return this;
}
