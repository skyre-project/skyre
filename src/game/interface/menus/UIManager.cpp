// UIManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIManager.h
#include "types/UIManager.h"
#include "types/Struct_1415e4ea0.h"
#include "types/MemoryManager.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UI_Manager.h"
// sub_141169070 -- UIManager singleton constructor. Publishes the instance
//   (DAT_14219e5c0), default-inits its many BSTArray/lock members
//   (sub_140ce0cb0/sub_140ce0970 pairs) and scalar fields, then under the TLS
//   alloc-tag scope (0x46) lazily constructs the two global static queues:
//   the UIMessage queue (DAT_1421a05c0, 0x40-entry ehvec array) and the fade
//   params (DAT_143210e38, defaults 1.0/0.5/3.0). -2 EH frame.
extern "C" void BSTArrayHeapAllocator_ctor(long long);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(long long);  // 140ce0970
extern "C" void sub_140ce8350(unsigned long long*, int);
extern "C" void ehvec_ctor(void*, unsigned long long, int, void*, void*);
extern "C" void* sub_1401ae4e0(void* dst);
extern "C" void BSFixedString_Release();  // 140eb1100
extern "C" long long DAT_14219e5c0;
extern "C" char DAT_1420d2f64[];
extern "C" char DAT_1420d2f60[];
extern "C" void* DAT_1421a05c0;
extern "C" void* DAT_143210e38;
extern "C" char DAT_14333b0b0[];
extern "C" char DAT_14333b080[];
extern "C" char DAT_14333b430[];
extern "C" void* vtbl_141a99f88[];
extern "C" long long _DAT_14333b0c0;
extern "C" void* _DAT_14333b0b8;
extern "C" long long _DAT_14333b3e8;
extern "C" long long _DAT_14333b3f0;
extern "C" int _DAT_14333b404;
extern "C" int _DAT_14333b40c;
extern "C" void* _DAT_14333b410;
extern "C" long long _DAT_14333b420;
extern "C" long long _DAT_14333b428;
extern "C" int _DAT_14333b084;
extern "C" int _DAT_14333b08c;
extern "C" int _DAT_14333b094;
extern "C" float _DAT_14333b09c;
extern "C" float _DAT_14333b0a0;
extern "C" float _DAT_14333b0a4;
extern "C" int _DAT_14333b0a8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void* OfflineLoadOrder_Init(void* a, void* mgr);  // 1415e0160
extern "C" long long Options_InitWidgets(void* a, void* mgr);  // 141606a20
extern "C" void UI_topBar_InitLayout(void* a, void* mgr);  // 14161f520
extern "C" void SideBar_CreateChildElements(void* a, void* mgr);  // 1415fcc50
extern "C" void* LoadOrder_Initialize(void* a, void* mgr);  // 1415f7d60
extern "C" void LoadOrderArchiveMenu_Initialize(void* a, void* mgr);  // 1416192c0
extern "C" void LoadOrderArchiveMenu_InitWidgets(void* a);  // 141618b60
extern "C" void SearchResultsPage_InitLayout(void* a, void* mgr);  // 141616410
extern "C" void SearchPage_InitComponents(void* a, void* mgr);  // 141612560
extern "C" void UI_homePage_Initialize(void* a, void* mgr);  // 1415ff4e0
extern "C" void* UI_bottomBar_ctor(void* mem, void* owner);  // 1415e6cf0
extern "C" void UI_bottomBar_Initialize(void* a, void* mgr);  // 1415e6c50
extern "C" void CreationsMenu_RebuildBottomBar(void* p);  // 1415f2570
extern "C" void* FilterSideBar_ctor_1eac0(void* a, void* mgr);  // 14161eac0
struct MemoryManager;
namespace {
// Struct_1415f02b0_child_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f02b0_child_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f02b0_child_2) == 0x10, "Struct_1415f02b0_child_2 layout");
}
namespace {
// Struct_1415f02b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f02b0_child {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    float width;                        // 14  src: GUESS (medium)
    float extent;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x34];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* helper;                        // 58  src: GUESS (low)
    char* manager;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f02b0_child) == 0x68, "Struct_1415f02b0_child layout");
}
extern "C" long long Options_Build(void* a, unsigned b);  // 1416054b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char vtbl_141b58240[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369acb8;
extern "C" int DAT_1420db8a4;
extern "C" float DAT_1420db8b8;
namespace {
struct Helper {
    char b[0x90];
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    explicit Helper(void* owner) { UI_bottomBar_ctor(this, owner); }
};
}

// sub_141169070  name: UIManager::UIManager  // src: GUESS (confidence: medium) (singleton ctor publishing instance)
// sub_141169070 -- UIManager singleton constructor. Publishes the instance
//   (DAT_14219e5c0), default-inits its many BSTArray/lock members
//   (sub_140ce0cb0/sub_140ce0970 pairs) and scalar fields, then under the TLS
//   alloc-tag scope (0x46) lazily constructs the two global static queues:
//   the UIMessage queue (DAT_1421a05c0, 0x40-entry ehvec array) and the fade
//   params (DAT_143210e38, defaults 1.0/0.5/3.0). -2 EH frame.
long long UIManager::Construct_141169070() {
    SKD_FN(141169070);
    UIManager* uiManager /* src: GUESS (medium) (ctor arg, published to DAT_14219e5c0) */ = this;
    UI_pInstance = (long long)uiManager;
    // BSTArray/lock member pairs, default-initialised in place
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk08);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk18);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk20);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk30);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk38);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk48);  // src: GUESS (low)
    uiManager->unk50 = 0;
    uiManager->unk58 = 0;
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk60);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk70);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk78);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk88);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk90);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unkA0);  // src: GUESS (low)
    uiManager->unkA8 = 0;
    uiManager->unkB0 = 0;
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unkB8);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unkC8);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unkD0);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unkE0);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unkE8);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unkF8);  // src: GUESS (low)
    uiManager->unk100 = 0;
    uiManager->unk108 = 0;
    BSTArrayHeapAllocator_ctor((long long)&uiManager->unk110);  // src: GUESS (low)
    BSTArrayBase_ctor((long long)&uiManager->unk120);  // src: GUESS (low)
    *(long long*)((long long)uiManager + 0x134) = 0;
    uiManager->unk13C = 0;
    uiManager->unk140 = g_UIManager_ctor_data_2;
    uiManager->unk150 = 0;
    uiManager->unk158 = 0;
    uiManager->unk160 = 0;
    uiManager->unk168 = 0;
    uiManager->unk170 = 0;
    uiManager->unk17C = 0;
    uiManager->unk180 = 0;
    uiManager->unk1A4 = 0;
    uiManager->unk1B8 = 0;
    sub_140ce8350((unsigned long long*)&uiManager->unk180, 0);  // src: GUESS (low)
    uiManager->unk1C0 = 1;

    // lazily construct the global statics under alloc tag 0x46
    TagScope guard(0x46);
    if (g_pUIMessageQueue == 0) {
        g_pUIMessageQueue = g_UIManager_ctor_data_4;
        _DAT_14333b0c0 = 0;
        _DAT_14333b0b8 = vtbl_141a99f88;
        _DAT_14333b3e8 = 0;
        _DAT_14333b3f0 = 0;
        _DAT_14333b404 = 0;
        _DAT_14333b40c = 0;
        _DAT_14333b410 = g_UIManager_ctor_data;
        _DAT_14333b420 = 0;
        _DAT_14333b428 = 0;
        ehvec_ctor(g_UIManager_ctor_data_5, 0x20, 0x40,
                   (void*)&sub_1401ae4e0, (void*)&BSFixedString_Release);
        g_pUIMessageQueue = g_UIManager_ctor_data_4;
    }
    if (g_UIManager_ctor_pMenuCursorState == 0) {
        _DAT_14333b084 = 0;
        _DAT_14333b08c = 0;
        _DAT_14333b094 = 0;
        _DAT_14333b09c = 1.0f;
        _DAT_14333b0a0 = 0.5f;
        _DAT_14333b0a4 = 3.0f;
        _DAT_14333b0a8 = 0;
        g_UIManager_ctor_pMenuCursorState = g_UIManager_ctor_data_3;
    }
    return (long long)uiManager;  // src: GUESS (low)
}

// sub_1415f02b0  name: UIManager::Refresh  // src: GUESS (confidence: medium) (refresh of sub-objects keyed off mode word +0x88)
// sub_1415f02b0 -- UI manager (DAT_14369acb8) refresh. If the mode word (+0x88) is 2 just refresh the +0x48 and +0x60
// sub-objects. Otherwise refresh the full set of sub-objects (+0x68,+0x38,+0x40,+0x50 x2,+0x20,+0x28,+0x18), set the child at
// +0x30 back pointer, compute its extent (ceil(int/float)), reset its fields, construct a 0x90-byte helper (sub_1415e6cf0) into
// child+0x58, run the child init virtual (stock class -> sub_1415f2570), refresh +0x58/+0x60 and tail into sub_1416054b0.
// static
long long UIManager::Refresh() {
    SKD_FN(1415f02b0);
    UI_Manager* ui_mgr = (UI_Manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) (global UI manager, DAT_14369acb8)
    unsigned mode_arg;  // src: GUESS (low) (value passed to the final tail call)
    if (ui_mgr->unk88 == 2) {
        OfflineLoadOrder_Init((*(void**)&ui_mgr->offlineLoadOrder), ui_mgr);
        Options_InitWidgets((*(void**)&ui_mgr->optionsPage), ui_mgr);
        mode_arg = ui_mgr->unk88;
    } else {
        UI_topBar_InitLayout((*(void**)&ui_mgr->topBar), ui_mgr);
        SideBar_CreateChildElements((*(void**)&ui_mgr->sideBar), ui_mgr);
        LoadOrder_Initialize((*(void**)&ui_mgr->loadOrderPage), ui_mgr);
        LoadOrderArchiveMenu_Initialize((*(void**)&ui_mgr->archiveMenu), ui_mgr);
        LoadOrderArchiveMenu_InitWidgets((*(void**)&ui_mgr->archiveMenu));
        SearchResultsPage_InitLayout((*(void**)&ui_mgr->searchResultsPage), ui_mgr);
        SearchPage_InitComponents((*(void**)&ui_mgr->searchPage), ui_mgr);
        UI_homePage_Initialize((*(void**)&ui_mgr->homePage), ui_mgr);
        Struct_1415f02b0_child* child = (Struct_1415f02b0_child*)(*(char**)&ui_mgr->detailsPage);  // src: GUESS (medium) (sub-object at +0x30, gets back pointer)
        child->manager = (char*)ui_mgr;
        float extent = ceilf((float)g_MenuManager_UpdateViewportLayout_int_3 / g_MenuManager_UpdateViewportLayout_float);  // src: GUESS (low) (ceil of int/float ratio)
        *(unsigned long long*)((Struct_1415f02b0_child_2*)child)->unk0C = 0;
        child->width = 3840.0f;
        child->extent = extent;
        child->unk50 = 10;
        ((char*)child)[0x92] = 0;
        Struct_1415e4ea0* helper = (Struct_1415e4ea0*)(new Helper(((char*)child)));  // src: GUESS (medium) (0x90-byte helper stored in child+0x58)
        child->helper = helper;
        UI_bottomBar_Initialize(helper, ui_mgr);
        if (child->unk00 == (void*)vtbl_141b58240)
            CreationsMenu_RebuildBottomBar(child);
        else
            ((void (*)(void*))((void**)child->unk00)[0x88 / 8])(child);
        FilterSideBar_ctor_1eac0((*(void**)&ui_mgr->filterSideBar), ui_mgr);
        Options_InitWidgets((*(void**)&ui_mgr->optionsPage), ui_mgr);
        mode_arg = 0;
    }
    return Options_Build((*(void**)&ui_mgr->optionsPage), mode_arg);
}
