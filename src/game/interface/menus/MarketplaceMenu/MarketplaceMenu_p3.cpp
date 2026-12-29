// MarketplaceMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu.h
#include "polymorphic_object.h"
#include "types/MarketplaceMenu.h"
#include "types/MemoryManager.h"
#include "types/ControlMap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
extern "C" void* vtbl_1418ef260[];
extern "C" void* vtbl_1418f0370[];
extern "C" void* vtbl_1418f03c0[];
extern "C" void* vtbl_1418f0440[];
extern "C" void* DAT_1420abc78;
extern "C" const char* DAT_1420ae810;
extern "C" long long DAT_1420b4210;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_1431e0138;
extern "C" void* DAT_143210df0;
extern "C" void** DAT_143210e00;
extern "C" void** DAT_143210e08;
extern "C" void* DAT_143210e30;
extern "C" float* DAT_143210e38;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void MarketplaceDataProducer_dtor_90ff0(void* self);  // 140590ff0
extern "C" void sub_140626e00(void* self);
extern "C" unsigned short sub_14095b040(char forModMenu);
extern "C" void MenuControls_UnregisterHandler(char* self, char* eventHandler);  // 14095f580
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void ControlMap_SetTextEntryMode(char* self, bool inc);  // 140cefd60
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void PostUIMessage(void* src, int type, int value);  // 14116ec00
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void* BSInputEventPool_AddMouseEvent(void* self, int a2, int a3, float a4, float a5, float a6, int a7);  // 141172c40
extern "C" long long BSPlatform_BSBethesdaPlatform_SendMenuEvent(char* self, long long menu, char* onResult);  // 1412573d0
extern "C" void MemoryManager_Shutdown_bb9b0(void);  // 1415bb9b0
namespace {

struct MsgBox {
    char pad[0x50];
    static void* operator new(size_t n) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline MsgBox() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct CallbackObj {
    void* vtbl;
    volatile long refCount;
    int pad;
    static void* operator new(size_t n) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CallbackObj() noexcept : vtbl(vtbl_1418f0440), refCount(0) {}
};

struct OutBuf {
    char data[0x38];
    uint64_t tail;
};

struct Base1 {
    void* vtbl;
    void* pad1;
    void* view;
    void* pad2[3];
    __forceinline ~Base1() noexcept {
        IMenu_dtor_6ed80(&vtbl);
    }
};

struct Base2 {
    void* vtbl;
    __forceinline ~Base2() noexcept {
        vtbl = vtbl_1418ef260;
        GRefCountImplCore_dtor_f3100(&vtbl);
    }
};

struct MarketplaceMenu_14057f050 : Base1, Base2 {
    void* unk38;
    char* unk40;
    char unk48;
    uint8_t unk49;
    char pad4A[6];
    void* unk50;

    __forceinline ~MarketplaceMenu_14057f050() noexcept {
        Base1::vtbl = vtbl_1418f0370;
        Base2::vtbl = vtbl_1418f03c0;

        void* movie = view;  // src: GUESS (medium) copy of the GFx movie view
        if (movie && (*(bool (**)(void*, const char*))(*(char**)movie + 0x50))(movie, "_root.ReleaseCodeObject")) {
            void* movie2 = view;  // src: GUESS (medium) second read of view for the call
            (*(void (**)(void*, const char*, void*, void*, int))(*(char**)movie2 + 0xb8))(movie2, "_root.ReleaseCodeObject", 0, 0, 0);
        }

        if (unk40) {
            MenuControls_UnregisterHandler(g_pMenuControls, unk40);
            void* owned = unk40;  // src: GUESS (low) object released via virtual deleting dtor
            if (owned)
                ((PolymorphicObject*)owned)->DeletingDtor(1);
        }

        if ((uint8_t)((char*)ControlMap_pInstance)[0x128] > 0)
            ControlMap_SetTextEntryMode((char*)ControlMap_pInstance, false);

        MarketplaceDataProducer_dtor_90ff0(unk50);
        if (unk50)
            ((PolymorphicObject*)unk50)->DeletingDtor(1);

        OutBuf outBuf;  // src: GUESS (medium) scratch buffer passed to sub_1412573d0
        outBuf.tail = 0;
        BSPlatform_BSBethesdaPlatform_SendMenuEvent(g_pBSPlatform_BSBethesdaPlatform, g_pszCreationsExit, outBuf.data);

        void** slotEnd = g_MarketplaceMenu_ctor_pBSStr;  // src: GUESS (medium) end of pointer-pair array
        void** slotCur = g_Cleanup_GlobalPairVector_vector;  // src: GUESS (medium) start of pointer-pair array
        if (slotCur != slotEnd) {
            do {
                FreeBlockAndNull(slotCur);
                slotCur += 2;
            } while (slotCur != slotEnd);
            slotCur = g_Cleanup_GlobalPairVector_vector;
        }
        g_MarketplaceMenu_ctor_pBSStr = slotCur;

        sub_14095b040(0);
        ControlMap_pInstance->PopInputContext(0x10);
        PostUIMessage(&g_pInterfaceStrings->mainMenu, 0, 0xd);

        if (view) {
            MemoryManager_Shutdown_bb9b0();
            if (view)
                (*(void (**)(void*))(*(char**)view + 0x228))(view);
            view = 0;
        }

        g_MarketplaceMenu_ctor_ptr = 0;

        if (unk49) {
            char* msgBox = (char*)new MsgBox();  // src: GUESS (medium) message box popup
            BSString_Set_0d710((BSStr*)(msgBox + 0x10), sChangedModsResetConfirm, 0);
            BSTArray_AppendStringSlot((long long*)(msgBox + 0x20), sOk);
            *(int*)(msgBox + 0x38) = 0x19;

            CallbackObj* callback = new CallbackObj();  // src: GUESS (medium) ref-counted callback
            CallbackObj* prevCallback = *(CallbackObj**)(msgBox + 0x40);  // src: GUESS (medium) callback previously held by the box
            if (callback != prevCallback) {
                if (callback)
                    _InterlockedIncrement(&callback->refCount);
                *(CallbackObj**)(msgBox + 0x40) = callback;
                if (prevCallback && _InterlockedExchangeAdd(&prevCallback->refCount, -1) == 1)
                    ((PolymorphicObject*)prevCallback)->DeletingDtor(1);
            }
            *(int*)(msgBox + 0x48) = 0xa;
            MessageBoxMenu_QueueMessage((long long)msgBox);
        } else {
            sub_140626e00(pSaveLoadManager);
        }

        float* dims = g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) float pair used as width/height
        void* result = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0, dims[1], dims[2], 0.0f, 0);  // src: GUESS (low) returned handle
        UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, result);
    }
};

}

// sub_14057f050  name: MarketplaceMenu::~MarketplaceMenu  // src: GUESS (confidence: high) (resets vtables to base classes, releases GFx view and ReleaseCodeObject, destroys owned members)
// sub_14057f050: MarketplaceMenu::~MarketplaceMenu
void MarketplaceMenu::Destruct() {
    SKD_FN(14057f050);
    MarketplaceMenu_14057f050* self = (MarketplaceMenu_14057f050*)this;
    self->MarketplaceMenu_14057f050::~MarketplaceMenu_14057f050();
}
