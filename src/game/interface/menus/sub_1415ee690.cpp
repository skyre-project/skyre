// name: UIManager::AddScrollingListWidget  // src: GUESS (confidence: medium) (registers name, allocates 0x100-byte list, appends to root child array)
// sub_1415ee690 -- UI helper: with the global UI manager (DAT_14369acb8) and its +0x38 sub-object present, register the
// widget name (std::string-style: SSO below 0x10, else heap pointer) with sub_1415fc930, allocate + construct a 0x100-byte
// UI_ScrollingList (sub_14161c040), make sure the instance is the stock class (vfn 0x78 otherwise), and -- when the manager
// root has no pending child count (+0xf0) -- default its geometry (hidden flag, size 3840, -1920 offset, 350x400 box, y shift
// -800 / +100, width block, flags 3). Finally append it to the root child array (+0xe0, heap-allocator functor).
#include "types/Struct_1415ee690.h"
#include "types/UIScrollingListEntry.h"
#include "types/MemoryManager.h"
#include "types/SideBar.h"

namespace {
// Struct_1415ee690_widget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ee690_widget {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;  // 18
    unsigned char _pad_1C[0x3C];
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0xC];
    float unk84;  // 84
    unsigned char _pad_88[0x4];
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
};
static_assert(sizeof(Struct_1415ee690_widget) == 0x98, "Struct_1415ee690_widget layout");
}

namespace {
// Struct_1415ee690_uiManager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ee690_uiManager {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
    unsigned char _pad_20[0x18];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1415ee690_uiManager) == 0x40, "Struct_1415ee690_uiManager layout");
}

// Opaque_1415d2bb0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d2bb0_owner;
extern "C" long long SideBar_FindOrCreateNodeByName(SideBar* sub /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */);  // 1415fc930
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct SideBar;
extern "C" void* UI_ScrollingList_ctor_1c040(void* mem /* src: GUESS (medium) */, void* root /* src: GUESS (medium) */, void* nameStr /* src: GUESS (medium) */);  // 14161c040
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char vtbl_141b5b570[];
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" float DAT_141b5c084;
extern "C" float DAT_141b5c0bc;

namespace {
struct Functor {
    void* vt;
    void* owner;
};
struct Widget {
    char b[0x100];  // src: GUESS (medium) (widget storage block)
    static void* operator new(unsigned long long n /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Widget(void* root /* src: GUESS (medium) */, void* nm /* src: GUESS (medium) */) { UI_ScrollingList_ctor_1c040(this, root, nm); }
};
}

extern "C" void sub_1415ee690(Opaque_1415d2bb0_owner* unused /* src: GUESS (low) */, UIScrollingListEntry* name /* src: GUESS (medium) */) {
    Struct_1415ee690_uiManager* uiManager = (Struct_1415ee690_uiManager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) (global UI manager)
    SideBar* subObject = (SideBar*)uiManager->unk38;  // src: GUESS (medium) (+0x38 sub-object)
    if (!subObject) return;
    const char* widgetKey = (name->nameCapacity >= 0x10) ? (const char*)name->unk00 : (char*)name;  // src: GUESS (high) (SSO string data pointer)
    SideBar_FindOrCreateNodeByName(subObject, widgetKey);
    Struct_1415ee690_widget* widget = (Struct_1415ee690_widget*)new Widget((void*)uiManager->unk18, (char*)name);  // src: GUESS (medium) (new scrolling list)
    if (*(void**)widget != (void*)vtbl_141b5b570) ((void (*)(void*))(*(void***)widget)[0x78 / 8])(widget);
    Struct_1415ee690* rootNode = (Struct_1415ee690*)uiManager->unk18;  // src: GUESS (medium) (manager root)
    if ((int)rootNode->unkF0 == 0) {
        ((char*)widget)[0x98] = 0;
        void** vtable = *(void***)widget;  // src: GUESS (medium) (object vtable)
        void (*setFloatFn)(void*, float) = (void (*)(void*, float))vtable[0xb0 / 8];  // src: GUESS (low) (vfn 0xb0 float setter)
        if (vtable == (void**)vtbl_141b5b570) {
            widget->unk58 = 3840.0f;
        } else {
            setFloatFn(widget, kFloat_3840);
            vtable = *(void***)widget;
        }
        if (vtable == (void**)vtbl_141b5b570)
            widget->unk84 = -1920.0f;
        else
            ((void (*)(void*, float))vtable[0xa0 / 8])(widget, kFloat_Neg1920);
        widget->unk8C = 350.0f;
        widget->unk90 = 0.0f;
        widget->unk94 = 400.0f;
        float oldY = widget->unk10;  // src: GUESS (medium) (y position before shift)
        widget->unk10 = oldY - 800.0f;
        widget->unk18 = (oldY + 900.0f) - 800.0f;
        float savedValue = widget->unk5C;  // src: GUESS (low) (value swapped into +0x60)
        widget->unk5C = 3840.0f;
        widget->unk60 = savedValue;
        widget->unk64 = 3840.0f;
        widget->unk68 = 3;
        widget->unk70 = 0;
        rootNode = (Struct_1415ee690*)uiManager->unk18;
    }
    void** childArray = &rootNode->unkE0;  // src: GUESS (medium) (root child array)
    Functor functor;  // src: GUESS (medium) (heap-allocator functor for child array)
    functor.vt = vtbl_1417e16e8;
    functor.owner = childArray;
    unsigned insertIndex = BSTArrayBase_AddUninitialized(&rootNode->unkF0, &functor, rootNode->unkE8, 8);  // src: GUESS (medium) (index returned by array append)
    if (insertIndex != 0xFFFFFFFFu) (*(void***)childArray)[insertIndex] = widget;
}
