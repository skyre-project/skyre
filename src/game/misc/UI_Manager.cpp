// UI_Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Manager.h
#include "types/UI_Manager.h"
#include "types/UI_element.h"
#include "types/UI_image.h"
#include "types/UI_DialogMessage.h"
#include "types/UI_detailsPage.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "types/UI_topBar.h"
#include "types/UI_homePage.h"
#include "types/SideBar.h"
#include "types/SearchResultsPage.h"
#include "types/SearchPage.h"
#include "types/Options.h"
#include "types/LoadOrderArchive.h"
#include "types/FilterSideBar.h"
#include "types/MemoryManager.h"
#include "types/LoadOrder.h"
#include "types/OfflineLoadOrder.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_1415f0720_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f0720_a1_2 {
    unsigned char _pad_0[0xBC];
    unsigned char unkBC[0x8];           // BC  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0xC];           // C4  src: SHAPE (embedded object: address only)
    unsigned char callbacks[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415f0720_a1_2) == 0xD8, "Struct_1415f0720_a1_2 layout");
}
namespace {
}
namespace {
// Struct_1415f0720_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f0720_v6 {
    unsigned char _pad_0[0xB0];
    char* textureSlot;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f0720_v6) == 0xB8, "Struct_1415f0720_v6 layout");
}
// Opaque_1415eddb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eddb0_ctx;
namespace {
struct Elem16 {
    void* ptr;
    void* cb;
};
struct ControlBlock {
    char pad[0x58];
};
struct Func {
    void* vt;
    void* fn;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    char pad[5];
    void* self;
    void* pad2[3];
    Func* target;
};
}
extern "C" void SharedPtrControlBlock_Decref(void* a1);
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);
extern "C" char* std_vector_int_Emplace_reallocate_2fbb0(long long* v, char* where, int* val);
extern "C" void sub_1401307c0(char* a, bool b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" UI_detailsPage* UI_detailsPage_ctor(UI_detailsPage* self);
extern "C" void* Warning_ctor(void* self);
extern "C" long long sub_1415edcf0(char* self);
extern "C" UI_DialogMessage* sub_1415edd70(void*, void*, void** r8);
extern "C" long long* UI_DialogDownloadCC_GetSingleton(Opaque_1415eddb0_ctx* ctx, char* a2, long long** srcPtr);
extern "C" void* vtbl_141b59c18[];
extern "C" void* vtbl_141b5a488[];
extern "C" void* vtbl_141b5a5a8[];
extern "C" void* vtbl_141b5a808[];
extern "C" void* vtbl_141b5aff0[];
extern "C" void* vtbl_141b5b168[];
extern "C" void* vtbl_141b5b450[];
extern "C" void* vtbl_141b5b6d0[];
extern "C" void* vtbl_141b5b818[];
extern "C" float DAT_141b5beb4;
extern "C" __m128 DAT_141b5c180;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369aea8;
namespace {

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct SubD0 {
    char pad[0x20];
    __forceinline SubD0() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
    __forceinline ~SubD0() {
        sub_1401307c0((char*)this, false);
    }
};

struct FuncGuard {
    Func f;
    __forceinline FuncGuard(void* fn, unsigned char b, void* self) {
        f.vt = vtbl_141b59c18;
        f.fn = fn;
        f.b0 = b;
        f.b1 = b;
        f.b2 = b;
        f.self = self;
        f.target = &f;
    }
    __forceinline ~FuncGuard() {
        if (f.target) {
            (*(void (**)(void*, bool))(*(char**)f.target + 0x20))(f.target, f.target != &f);
            f.target = nullptr;
        }
    }
};

struct SharedGuard {
    Elem16 e;
    __forceinline SharedGuard(ControlBlock* cb) {
        e.ptr = (char*)cb + 0x10;
        e.cb = cb;
    }
    __forceinline ~SharedGuard() {
        if (e.cb)
            SharedPtrControlBlock_Decref(e.cb);
    }
};

}

// sub_1415f0720  name: UI_Manager::UI_Manager  // src: GUESS (confidence: high) (returns `this`, zeroes many members, allocates and wires UI_image and other UI subobjects, matches t)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415f0720: UI_Manager constructor
char* UI_Manager::Construct_1415f0720(int menuMode /* src: GUESS (low) */) {
    SKD_FN(1415f0720);
    UI_Manager* object /* src: GUESS (low) */ = this;
    object->unk00 = 0;
    object->unk08 = 0;
    object->unk10 = 0;
    object->unk90 = 0;
    object->unk98 = 0;
    object->unkA0 = 0;
    object->unkB0 = 0;
    *(uint64_t*)((Struct_1415f0720_a1_2*)object)->unkBC = 0;
    *(uint64_t*)((Struct_1415f0720_a1_2*)object)->unkC4 = 0;

    char* unkD0 = (char*)((Struct_1415f0720_a1_2*)object)->callbacks;
    void* volatile tmp56 = unkD0;
    void* volatile tmp57;
    SubD0* embeddedObj = new (unkD0) SubD0();
    (void)embeddedObj;

    UI_image* tileImage = (UI_image*)mm_alloc(0xb8);
    tmp56 = tileImage;
    Struct_1415f0720_v6* unk78 = (Struct_1415f0720_v6*)(tileImage ? tileImage->Construct(nullptr) : nullptr);
    object->unk78 = (char*)unk78;

    UIMenuListNode* next = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* data;
    if (next) {
        while (next->id != 0) {
            next = next->next;
            if (!next) {
                data = nullptr;
                goto found_v8;
            }
        }
        data = next->data;
    } else {
        data = nullptr;
    }
found_v8:
    unk78->textureSlot = (char*)data;
    float tileWidth = kFloat_50;
    float tileHeight = tileWidth;
    if (data) {
        tileHeight = data->height;
        tileWidth = data->width;
    }
    struct {
        uint64_t z;
        float x;
        float y;
    } rect0;
    rect0.z = 0;
    rect0.x = tileWidth;
    rect0.y = tileHeight;
    ((UI_image*)unk78)->vf8(&rect0);

    object->unk88 = menuMode;
    int* unk08 = (int*)object->unk08;
    int loadOrderKind;
    char* unk18;

    if (menuMode == 2) {
        loadOrderKind = 9;
        if ((int*)object->unk10 == unk08) {
            std_vector_int_Emplace_reallocate_2fbb0((long long*)object, (char*)unk08, &loadOrderKind);
        } else {
            *unk08 = 9;
            object->unk08 += 4;
        }
        object->unk18 = 0;
        object->unk30 = 0;
        object->unk38 = 0;
        object->unk40 = 0;
        object->unk50 = 0;
        object->unk20 = 0;
        object->unk28 = 0;
        object->unk58 = 0;

        OfflineLoadOrder* offlineLoadOrder = (OfflineLoadOrder*)mm_alloc(0xb0);
        tmp56 = offlineLoadOrder;
        unk18 = offlineLoadOrder ? (char*)offlineLoadOrder->Construct() : nullptr;
        object->unk48 = unk18;
    } else {
        loadOrderKind = 0;
        if ((int*)object->unk10 == unk08) {
            std_vector_int_Emplace_reallocate_2fbb0((long long*)object, (char*)unk08, &loadOrderKind);
        } else {
            *unk08 = 0;
            object->unk08 += 4;
        }

        UI_homePage* uiHomePage = (UI_homePage*)mm_alloc(0x108);
        tmp56 = uiHomePage;
        if (uiHomePage) {
            __m128 r = kVec4_0_0_1_1;
            uiHomePage->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)uiHomePage = vtbl_141b5a5a8;
            *(uint64_t*)&uiHomePage->unk6C = 0;
            *(uint64_t*)&uiHomePage->unk74 = 0;
            *(uint64_t*)&uiHomePage->unk7C = 0;
            uiHomePage->unk84 = 0;
            uiHomePage->unk98 = 0;
            uiHomePage->unkA0 = 0;
            uiHomePage->unkA8 = 0;
            char* sub = (char*)&uiHomePage->scrollingLists;
            tmp57 = sub;
            BSTArrayHeapAllocator_ctor(sub);
            BSTArrayBase_ctor(sub + 0x10);
        } else {
            uiHomePage = nullptr;
        }
        object->unk18 = (char*)uiHomePage;

        UI_detailsPage* uiDetailsPage = (UI_detailsPage*)mm_alloc(0x228);
        tmp56 = uiDetailsPage;
        UI_detailsPage* detailsPage = uiDetailsPage ? UI_detailsPage_ctor(uiDetailsPage) : nullptr;
        *(void**)&object->unk30 = detailsPage;

        SideBar* sideBar = (SideBar*)mm_alloc(0xf8);
        tmp56 = sideBar;
        if (sideBar) {
            __m128 r = kVec4_0_0_1_1;
            sideBar->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)sideBar = vtbl_141b5a488;
            sideBar->unk68 = 0;
            sideBar->unk70 = 0;
            sideBar->unk78 = 0;
            *(uint64_t*)&sideBar->unk80 = 0;
            *(uint64_t*)&sideBar->unk88 = 0;
            *(uint64_t*)&sideBar->unk90 = 0;
            sideBar->unk98 = 0;
            sideBar->unkD0 = 0;
            sideBar->unkD8 = 0;
            sideBar->unkE0 = 0;
        } else {
            sideBar = nullptr;
        }
        *(char**)&object->unk38 = (char*)sideBar;

        LoadOrder* loadOrder = (LoadOrder*)mm_alloc(0xc8);
        tmp56 = loadOrder;
        char* loadOrderPage = loadOrder ? (char*)loadOrder->Construct() : nullptr;
        *(char**)&object->unk40 = loadOrderPage;

        LoadOrderArchive* loadOrderArchive = (LoadOrderArchive*)mm_alloc(0x100);
        tmp56 = loadOrderArchive;
        if (loadOrderArchive) {
            __m128 r = kVec4_0_0_1_1;
            loadOrderArchive->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)loadOrderArchive = vtbl_141b5b450;
            loadOrderArchive->unk68 = 0;
            loadOrderArchive->unk70 = 0;
            loadOrderArchive->unk78 = 0;
            loadOrderArchive->unk80 = 0;
            loadOrderArchive->unk88 = 0;
            loadOrderArchive->unk90 = 0;
            loadOrderArchive->unkC0 = 0;
            loadOrderArchive->unkC8 = 0;
            loadOrderArchive->unkD0 = 0;
            char* sub = (char*)&loadOrderArchive->unkE8;
            tmp57 = sub;
            BSTArrayHeapAllocator_ctor(sub);
            BSTArrayBase_ctor(sub + 0x10);
        } else {
            loadOrderArchive = nullptr;
        }
        *(char**)&object->unk50 = (char*)loadOrderArchive;

        SearchResultsPage* searchResultsPage = (SearchResultsPage*)mm_alloc(0xf8);
        tmp56 = searchResultsPage;
        if (searchResultsPage) {
            __m128 r = kVec4_0_0_1_1;
            searchResultsPage->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)searchResultsPage = vtbl_141b5b168;
            *(uint64_t*)&searchResultsPage->unk80 = 0;
            *(uint64_t*)&searchResultsPage->unk88 = 0;
            *(uint64_t*)&searchResultsPage->unk90 = 0;
            searchResultsPage->unk98 = 0;
            searchResultsPage->unkB8 = 0;
            searchResultsPage->unkC0 = 0;
        } else {
            searchResultsPage = nullptr;
        }
        *(char**)&object->unk20 = (char*)searchResultsPage;

        SearchPage* searchPage = (SearchPage*)mm_alloc(0xe8);
        tmp56 = searchPage;
        if (searchPage) {
            __m128 r = kVec4_0_0_1_1;
            searchPage->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)searchPage = vtbl_141b5aff0;
            searchPage->unk78 = 0;
            searchPage->unk80 = 0xf;
            *(uint8_t*)&searchPage->unk68 = 0;
            searchPage->unk88 = 1320.0f;
            searchPage->unk8C = 0x445d4000;
            searchPage->unk90 = 2520.0f;
            searchPage->unk94 = 0x44a00000;
            searchPage->unkC8 = 0;
            searchPage->unkD0 = 0xf;
            searchPage->unkB8 = 0;
            searchPage->unkE4 = 0xbf800000;
        } else {
            searchPage = nullptr;
        }
        *(char**)&object->unk28 = (char*)searchPage;

        FilterSideBar* filterSideBar = (FilterSideBar*)mm_alloc(0xe0);
        tmp56 = filterSideBar;
        if (filterSideBar) {
            __m128 r = kVec4_0_0_1_1;
            filterSideBar->UI_element::Construct(nullptr, 0, (const float*)&r);
            *(void***)filterSideBar = vtbl_141b5b6d0;
            filterSideBar->unk68 = 0;
            filterSideBar->unk70 = 0;
            filterSideBar->unk78 = 0;
            *(uint64_t*)&filterSideBar->unk80 = 0;
            *(uint64_t*)&filterSideBar->unk88 = 0;
            *(uint64_t*)&filterSideBar->unk90 = 0;
            filterSideBar->unk98 = 0;
        } else {
            filterSideBar = nullptr;
        }
        *(char**)&object->unk58 = (char*)filterSideBar;
        object->unk48 = 0;
        unk18 = object->unk18;
    }
    object->unk70 = unk18;

    Options* options = (Options*)mm_alloc(0xc8);
    tmp56 = options;
    if (options) {
        __m128 r = kVec4_0_0_1_1;
        options->UI_element::Construct(nullptr, 0, (const float*)&r);
        *(void***)options = vtbl_141b5a808;
        options->unk68 = 0;
        options->unk70 = 0;
        options->unk78 = 0;
        options->unkA8 = 0;
        options->unkB0 = 0;
        options->unkB8 = 0;
    } else {
        options = nullptr;
    }
    object->unk60 = (char*)options;

    UI_topBar* uiTopBar = (UI_topBar*)mm_alloc(0x78);
    tmp56 = uiTopBar;
    if (uiTopBar) {
        __m128 r = kVec4_0_0_1_1;
        uiTopBar->UI_element::Construct(nullptr, 0, (const float*)&r);
        uiTopBar->unk60 = 0;
        uiTopBar->visible = 1;
        uiTopBar->unk50 = 0;
        *(void***)uiTopBar = vtbl_141b5b818;
        uiTopBar->unk70 = 0;
        uiTopBar->unk68 = 0;
    } else {
        uiTopBar = nullptr;
    }
    object->unk68 = (char*)uiTopBar;

    if (object->unk88 == 2) {
        object->unk80 = 0;
    } else {
        void* newObj = mm_alloc(0x340);  // src: GUESS (confidence: medium)
        tmp56 = newObj;
        void* warning = newObj ? Warning_ctor(newObj) : nullptr;
        *(void**)&object->unk80 = warning;
    }

    {
        FuncGuard fg((void*)&UI_DialogDownloadCC_GetSingleton, (unsigned char)loadOrderKind, (char*)object);
        tmp57 = &fg.f;
        loadOrderKind = 2;
        int key = 0x16;
        ControlBlock* cb_mem = (ControlBlock*)mm_alloc(0x58);
        ControlBlock* cb = cb_mem ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cb_mem, &key, &fg.f, &loadOrderKind) : nullptr;
        SharedGuard sg(cb);
        fg.~FuncGuard();
        BSTArray_EmplaceMove(unkD0, &sg.e);
    }

    {
        FuncGuard fg((void*)&sub_1415edd70, (unsigned char)loadOrderKind, (char*)object);
        tmp57 = &fg.f;
        loadOrderKind = 2;
        int key = 0x10;
        ControlBlock* cb_mem = (ControlBlock*)mm_alloc(0x58);
        ControlBlock* cb = cb_mem ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cb_mem, &key, &fg.f, &loadOrderKind) : nullptr;
        SharedGuard sg(cb);
        fg.~FuncGuard();
        BSTArray_EmplaceMove(unkD0, &sg.e);
    }

    if (object->unk88 == 2) {
        FuncGuard fg((void*)&sub_1415edcf0, (unsigned char)loadOrderKind, (char*)object);
        tmp57 = &fg.f;
        loadOrderKind = 0;
        int key = 0x35;
        ControlBlock* cb_mem = (ControlBlock*)mm_alloc(0x58);
        ControlBlock* cb = cb_mem ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(cb_mem, &key, &fg.f, &loadOrderKind) : nullptr;
        SharedGuard sg(cb);
        fg.~FuncGuard();
        BSTArray_EmplaceMove(unkD0, &sg.e);
    }

    __nop();
    return (char*)object;
}
