// DialogueMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with DialogueMenu.cpp.
#include <windows.h>
#include <stddef.h>
#include "types/DialogueMenu.h"
#include "types/BSScaleformManager.h"
#include "types/GMemoryHeap.h"
#include "types/IMenu.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Provider;
extern "C" char DAT_14196f560[];
extern "C" char DAT_141974a98[];
extern "C" void __cdecl GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void __cdecl GFxValue_Release(void* p);  // 140575960
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0 {
    void** vt;
    char vals[0x18];
    int count;
    FxArgs0() {
        vt = (void**)FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(vals, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    ~FxArgs0() { CRT_EHVectorDestructorIterator(vals, 0x18, 1, GFxValue_Release); }
};
static_assert(offsetof(FxArgs0, vals) == 0x8 && offsetof(FxArgs0, count) == 0x20 && sizeof(FxArgs0) == 0x28,
              "FxResponseArgs<0> layout");
}
struct BSScaleformManager;
extern "C" char DAT_143275ae0[];
extern "C" char DAT_14219e5c0[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_141974998[];
extern "C" char DAT_1419749e8[];
extern "C" char DAT_1419749f8[];
extern "C" char DAT_141974a08[];
extern "C" char DAT_1432563f9;
extern "C" void SendHUDMessage_PushHUDMode(const void* modeName /* src: GUESS (medium) */);  // 140935090
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* handlerList /* src: GUESS (low) */, void* handler /* src: GUESS (low) */);  // 1403ccde0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) (saved previous TLS tag)
    TagScope(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_14092b040  name: DialogueMenu::HideDialogueText  // src: LE_MAP (order: between 14092ad40 and 14092b0d0, callees or strings agree)
// sub_14092b040: construct 1-element FxResponseArgs array, call sub_14117a9d0 with "HideDialogueText", then destroy array.
void DialogueMenu::HideDialogueText() {
    SKD_FN(14092b040);
    FxArgs0 args;  // src: GUESS (medium) -- 1-element response args, destroyed on return
    FxValue_AssignAndInvokeCall(this->uiMovie, str_HideDialogueText, (Provider*)&args, (void*)GFxValue_ctor_75550);
}

// sub_14092bbe0  name: DialogueMenu::DialogueMenu  // src: LE_MAP (??0DialogueMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14092bbe0: allocates and constructs a 0x50-byte DialogueMenu object under a TLS tag scope; returns it or null.
DialogueMenu* DialogueMenu::Construct_14092bbe0() {
    SKD_FN(14092bbe0);
    TagScope tag(0x46);
    char* memoryManager = *(char**)GMemory_pGlobalHeap;  // src: GUESS (medium) (global allocator manager)
    // Allocate the 0x50-byte DialogueMenu via the manager's vtable allocator slot.
    DialogueMenu* menu = (DialogueMenu*)((char* (*)(char*, unsigned int, int))(*(const GMemoryHeap_vtbl**)memoryManager)->Alloc_A)(memoryManager, 0x50, 0);  // src: GUESS (medium) (allocation result)
    if (menu) {
        menu->IMenu::Construct();  // src: GUESS (low)
        *(char**)menu = DialogueMenu_vftable;
        *(char**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu) = DialogueMenu_vftable_BSTEventSink;
        BSTArrayHeapAllocator_ctor(&menu->lastTopicTexts);  // src: GUESS (low)
        BSTArrayBase_ctor(&menu->lastTopicTexts.size);  // src: GUESS (low)
        menu->menuFlags = 0x4400;
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, "DialogueMenu", 2, 0.0f);  // src: GUESS (low)
        menu->inputContext = 1;
        menu->depthPriority = 3;
        DialogueMenu_bMenuFadingOut = 0;
        SendHUDMessage_PushHUDMode("DialogueMode");
        BSTEventSource_MenuOpenCloseEvent_RegisterSink(*(char**)UI_pInstance + 8, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu));  // src: GUESS (low)
    } else {
        menu = 0;
    }
    return menu;  // src: GUESS (low)
}
