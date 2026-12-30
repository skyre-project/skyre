// LoadingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadingMenu.h
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/GFxMovieView.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/ControlMap.h"
#include "types/LoadingMenu.h"
#include <stdint.h>
#include <new>
#include <intrin.h>
#include <windows.h>
#include "types/IMenu.h"
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

namespace {
// Struct_14094b680_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094b680_payload {
    unsigned char _pad_0[0x10];
    long long currentLocation;                    // 10  src: GUESS (medium)
    char isLoadingIntoInterior;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14094b680_payload) == 0x20, "Struct_14094b680_payload layout");
}
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char vtbl_141978d40[];
extern "C" BSScaleformManager* DAT_14369b060;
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
    uint64_t val;
    __forceinline GFxVal() : p0(nullptr), type(0), val(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
            p0 = nullptr;
        }
    }
};

struct ArrAlloc {
    char pad[0x10];
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrData {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrData() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrData() { BSTArrayBase_dtor_e0ca0(); }
};

struct BSTArr {
    ArrAlloc alloc;
    ArrData data;
    __forceinline BSTArr() {}
    __forceinline ~BSTArr() {}
};

struct LoadingMenuObj : BaseMenu {
    GFxVal mc;
    uint16_t flags50;
    uint16_t pad52[3];
    BSTArr arr;
    uint32_t f70;
    uint32_t pad74;
    uint64_t f78;

    __forceinline LoadingMenuObj() {
        *(void**)this = vtbl_141978d40;
        flags50 = 0;
        f70 = 0;
        f78 = 0;
        if (BSScaleformManager_pInstance->LoadMovie((IMenu*)this, (void**)((char*)this + 0x10), "LoadingMenu", 2, 0.0f)) {
            void* movie = *(void**)((char*)this + 0x10);
            ((void (*)(void*, void*, const char*))(*(const GFxMovieView_vtbl**)movie)->GetVariable)(movie, &mc, "Menu_mc");  // class: GUESS (confidence: medium) (read, not recorded)
        }
        *(uint32_t*)((char*)this + 0x1C) = 0x20803;
        *(uint32_t*)((char*)this + 0x20) = 0x13;
        *(uint8_t*)((char*)this + 0x18) = 9;
    }
};
}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void LoadingMenu_RequestPlayerInfo();  // 14094bb30
extern "C" void LoadingMenu_RequestLoadingText();  // 14094b8a0
extern "C" char DAT_141978d98[];
extern "C" char DAT_141978db0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1420d8c08;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_143230a00;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_1418f51e0[];
extern "C" char DAT_1418f51d0[];
extern "C" long long MistMenu_Show(char resetMenu);  // 140965710
extern "C" void UI3DSceneManager_PushLightScheme(char* self, int idx);  // 14098ad10
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void IMenu_RefreshPlatform(char* a);  // 14116eef0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
struct BaseMenu_14094cac0 {
    void* vt;
    __forceinline ~BaseMenu_14094cac0() { IMenu_dtor_6ed80(&vt); }
};

struct LoadingMenuDtor : BaseMenu_14094cac0 {
    char pad[0x78];  // src: GUESS (low) (unnamed padding up to the +0x78 end of the object)
    __forceinline ~LoadingMenuDtor() {
        vt = vtbl_141978d40;
        LoadingMenu* self = (LoadingMenu*)this;  // src: GUESS (high) (alias of this for byte-offset access)
        if (self->loadScreens.data != nullptr) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->loadScreens);
            self->loadScreens.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        // flag bit 6 at +0x38: release the GFx value held at +0x30
        if (((self->root.type >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)&self->root.objectInterface, (char*)&self->root, *(int**)&self->root.value);
            self->root.objectInterface = nullptr;
        }
    }
};
}
extern "C" char DAT_141978d40[];
extern "C" char DAT_141978d88[];
extern "C" char DAT_1418f4e60[];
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

// sub_14094b4e0  name: LoadingMenu::LoadingMenu  // src: EXE (RTTI LoadingMenu; stores vtbl_141978d40 as its own vptr)
// LoadingMenu::ctor
void* LoadingMenu::Construct() {
    SKD_FN(14094b4e0);
    __assume(this != nullptr);
    return new ((void*)this) LoadingMenuObj();
}

// sub_14094b5b0  name: LoadingMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
long long LoadingMenu::Accept(void** processor /* src: GUESS (medium) */) {
    SKD_FN(14094b5b0);
    try {
        void* nameFirst;  // src: GUESS (low)  // GString buffer, filled by GString::ctor (sub_140cfc860)
        void* nameSecond;  // src: GUESS (low)  // GString buffer, filled by GString::ctor (sub_140cfc860)
        long long callResult;  // src: GUESS (medium)
        GString_ctor_fc860(&nameFirst, str_RequestPlayerInfo);
        ((FxDelegateHandler__CallbackProcessor*)processor)->Process(&nameFirst, (void*)LoadingMenu_RequestPlayerInfo);
        // release the first string's refcounted buffer
        if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)nameFirst & ~(uintptr_t)3))->refCount, -1) == 1)
            ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((uintptr_t)nameFirst & ~(uintptr_t)3));
        GString_ctor_fc860(&nameSecond, str_RequestLoadingText);
        callResult = ((long long (*)(void*, void*, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)processor)->Process)(processor, &nameSecond, (void*)LoadingMenu_RequestLoadingText);
        // release the second string's refcounted buffer
        if (_InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((uintptr_t)nameSecond & ~(uintptr_t)3))->refCount, -1) == 1)
            return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((uintptr_t)nameSecond & ~(uintptr_t)3));
        return callResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14094b680  name: LoadingMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_14094b680: fade-in/fade-out menu state update on request record a2 for menu state a1.
int LoadingMenu::ProcessMessage_14094b680(UIMessage* request /* src: GUESS (medium) */) {
    SKD_FN(14094b680);
    if (this->uiMovie && request && ((*(unsigned char*)&this->menuFlags & 0x40) != 0 || request->type == 1)) {
        int requestType = request->type;  // src: GUESS (medium) (request record type field)
        if (requestType) {
            int typeIndex = requestType - 1;  // src: GUESS (low) (zero-based message kind)
            if (typeIndex) {
                if (typeIndex != 2)
                    return this->IMenu::ProcessMessage(request);
                g_LoadingMenu_ProcessMessage_flag = 1;
                ControlMap_pInstance->PushInputContext(0);
                unsigned stateBits = this->root.type & 0x8f;  // src: GUESS (medium) (masked this input state)
                if (stateBits - 6 <= 2u) {
                    GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, str_FadeOutMenu, 0, 0, stateBits == 8);
                }
                return 0;
            }
            g_LoadingMenu_ProcessMessage_flag = 1;
            this->currentLocation = 0;
            *(short*)&this->loadingIntoInterior = 0;
            this->numNonDefaultScreens = 0;
            this->artScreen = 0;
            UI3DSceneManager_PushLightScheme(UI3DSceneManager_pInstance, 4);
            MistMenu_Show(0);
            IMenu_RefreshPlatform((char*)this);
            if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->faderMenu)) {
                ShowFaderMenu(0, 1, 0.0f, 1, 0.0f);
            }
            ControlMap_pInstance->PopInputContext(0);
        }
        Struct_14094b680_payload* payload = (Struct_14094b680_payload*)*(char**)&request->data;  // src: GUESS (medium) (attached payload pointer)
        if (payload && *(long long*)request == ((long long)g_pInterfaceStrings->loadingMenu.data) && !this->loadScreenShown && (this->root.type & 0x8fu) - 6 <= 2u) {
            if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mistMenu)) {
                *(long long*)&this->currentLocation = payload->currentLocation;
                *((char*)&this->loadingIntoInterior) = payload->isLoadingIntoInterior;
                this->PopulateLoadScreens();
                GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, str_FadeInMenu, 0, 0,
                                                (this->root.type & 0x8f) == 8);
                this->loadScreenShown = true;
            }
        }
        return 0;
    }
    return 0;
}

// sub_14094cac0  name: LoadingMenu::~LoadingMenu  // src: COMMONLIB (vtable slot 0x0: ~LoadingMenu() override)
// LoadingMenu::scalar_deleting_dtor
LoadingMenu* LoadingMenu::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14094cac0);
    LoadingMenuDtor* self = (LoadingMenuDtor*)this;
    self->LoadingMenuDtor::~LoadingMenuDtor();
    if (flags & 1) {
        if ((flags & 4) == 0) {
            GMemoryHeap* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium) (allocator global used for delete)
            alloc->vtbl->Free(alloc, self);
            return (LoadingMenu*)self;
        }
        crt_global_delete(self, 0x80);
    }
    return (LoadingMenu*)self;
}

// sub_14094cc20  name: LoadingMenu::LoadingMenu  // src: LE_MAP (??0LoadingMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14094cc20: allocate+init LoadingMenu object (0x80 bytes) under TLS tag 0x46; returns it or null.
LoadingMenu* LoadingMenu::Construct_14094cc20() {
    SKD_FN(14094cc20);
    TagScope tag(0x46);
    LoadingMenu* menu = (LoadingMenu*)((char* (*)(char*, unsigned, int))(*(GMemoryHeap_vtbl**)(*(char**)&GMemory_pGlobalHeap))->Alloc_A)((*(char**)&GMemory_pGlobalHeap), 0x80, 0);  // src: GUESS (medium)
    if (menu) {
        menu->IMenu::Construct();  // src: GUESS (low)
        *(void**)menu = LoadingMenu_vftable;
        menu->root.objectInterface = 0;
        menu->root.type = 0;
        menu->currentLocation = 0;
        *(unsigned short*)&menu->loadingIntoInterior = 0;
        ((char* (*)(void* slot /* src: GUESS (low) */))BSTArrayHeapAllocator_ctor)(&menu->loadScreens);  // src: GUESS (low)
        ((char* (*)(void* slot /* src: GUESS (low) */))BSTArrayBase_ctor)(&menu->loadScreens.size);  // src: GUESS (low)
        menu->numNonDefaultScreens = 0;
        menu->artScreen = 0;
        // Load the movie into menu+0x10; on success, bind it via vtable slot 0x88.
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_LoadingMenu, 2, 0.0f)) {
            char* movie = (char*)menu->uiMovie;  // src: GUESS (medium)
            ((GFxMovieView*)movie)->vtbl->GetVariable((GFxMovieView*)movie, &menu->root, str_MenuMc);
        }
        menu->menuFlags = 0x20803;
        menu->inputContext = 0x13;
        menu->depthPriority = 9;
    }
    return menu;  // src: GUESS (low)
}
