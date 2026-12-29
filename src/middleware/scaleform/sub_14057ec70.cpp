// name: MarketplaceMenu::MarketplaceMenu  // src: EXE (constructor, RTTI: sets the vtable of MarketplaceMenu)
// sub_14057ec70: MarketplaceMenu constructor
#include "types/BSScaleformManager.h"
#include "types/ControlMap.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_MarketplaceMenu_mgrSub: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MarketplaceMenu_mgrSub {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}
// Opaque_14057ec70_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057ec70_self;

namespace {
struct RefObj;
struct Cfg;
}

extern "C" {
void IMenu_ctor(void* self);
void IMenu_dtor_6ed80(void* self);
void* MarketplaceDataProducer_ctor(void* mem, void* owner);
void MarketplaceDataProducer_SetDataRef(void* a1, unsigned long long* a2);
void MarketplaceMenu_BindCodeObject(void* self);
void sub_1405802c0(void* a1, void* a2);
void FreeBlockAndNull(void** pp);
bool SetMenuMusicEnabled(char a1);
void MenuControls_RegisterHandler(char* a1, char* a2);
void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);
void MemoryManager_OneTimeInit(char* mm, volatile int* once);
long RefCountImpl_AddRef(char* self);
void RefCountImpl_Release(RefObj* p);
void GRefCountNTSImpl_Release(void* p);
__int64 BSScaleformManager_GetTextManager(char* a1, __int64* a2);
void BSPlatform_BSBethesdaPlatform_Update(char* a1);
bool sub_1412536b0(char* a1);
bool sub_141256080(char* a1);
long long BSPlatform_BSBethesdaPlatform_SendMenuEvent(char* a1, long long a2, char* a3);
int BSPlatform_GetUserCountry_Thunk(char* a1);
bool ReturnFalse_74e20();
void Marketplace_Initialize(Cfg* cfg);

extern char vtbl_1418ef390[];
extern char vtbl_1418f0328[];
extern char vtbl_1418f0370[];
extern char vtbl_1418f03c0[];
extern char DAT_1418f0428[];
extern float DAT_141b5be28;
extern long long DAT_1420b4208;
extern char DAT_1420b4298;
extern char* DAT_1431a5690;
extern char* DAT_1431dfd78;
extern char* DAT_1431e0138;
extern int DAT_143204de0;
extern void* DAT_143210df0;
extern void** DAT_143210e00;
extern void** DAT_143210e08;
extern int DAT_1433363c4;
extern int DAT_1433363c8;
extern char DAT_14369a810[];
extern int DAT_14369ac98;
extern char* DAT_14369b060;
}

namespace {

struct RefObj {};

struct Cfg {
    RefObj* unk00;
    void* unk08;
    void (*unk10)(void*, void*);
    float unk18;
    float unk1C;
    uint8_t unk20;
    uint8_t unk21;
    uint8_t unk22;
    uint8_t pad23;
    int unk24;

    __forceinline Cfg()
        : unk00(nullptr),
          unk08(nullptr),
          unk10(nullptr),
          unk18(0.0f),
          unk1C(0.0f),
          unk20(0),
          unk21(0),
          unk22(1),
          unk24(0) {}

    __forceinline ~Cfg() {
        if (unk00) {
            RefCountImpl_Release(unk00);
        }
        RefObj* p0 = nullptr;
        unk00 = nullptr;
        if (unk08) {
            GRefCountNTSImpl_Release(unk08);
            p0 = unk00;
        }
        unk08 = nullptr;
        unk10 = nullptr;
        unk18 = 0.0f;
        unk1C = 0.0f;
        unk20 = 0;
        unk21 = 0;
        unk22 = 1;
        unk24 = 0;
        if (p0) {
            RefCountImpl_Release(p0);
        }
    }
};

struct Helper78 {
    char pad[0x78];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Helper78(void* owner) {
        MarketplaceDataProducer_ctor(this, owner);
    }
};

struct InputHandler38 {
    void* vftable;
    uint32_t refCount;
    uint16_t flags;
    uint16_t pad0E;
    void* owner;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline InputHandler38(void* a_owner) {
        refCount = 0;
        vftable = vtbl_1418f0328;
        owner = a_owner;
        unk20 = 0;
        unk28 = 0;
        unk30 = 0;
        flags = 0x101;
    }
};

struct BaseMenu {
    void* vftable00;
    uint64_t unk08;
    void* view10;
    uint8_t unk18;
    uint8_t pad19[3];
    uint32_t unk1C;
    uint32_t unk20;
    uint32_t pad24;
    uint64_t unk28;

    __forceinline BaseMenu() {
        IMenu_ctor(this);
    }
    __forceinline ~BaseMenu() {
        IMenu_dtor_6ed80(this);
    }
};

struct MarketplaceMenu : BaseMenu {
    void* vftable30;
    uint32_t refCount38;
    uint32_t pad3C;
    InputHandler38* handler40;
    uint16_t unk48;
    uint16_t pad4A[3];
    void* helper50;

    __forceinline MarketplaceMenu() {
        vftable30 = vtbl_1418ef390;
        refCount38 = 1;
        vftable00 = vtbl_1418f0370;
        vftable30 = vtbl_1418f03c0;
        g_MarketplaceMenu_ctor_ptr = this;

        if (view10) {
            (*(void (**)(void*))(*(char**)view10 + 0x228))(view10);
        }
        view10 = nullptr;
        unk1C = 0x799;
        unk20 = 1;
        unk18 = 9;
        unk48 = 0;

        helper50 = new Helper78(this);

        ((BSScaleformManager*)BSScaleformManager_pInstance)->LoadMovie((IMenu*)this, &view10, str_CreditsMenu, 1, kFloat_1_copy10);

        InputHandler38* h = new InputHandler38(this);
        handler40 = h;
        MenuControls_RegisterHandler(g_pMenuControls, (char*)h);

        MarketplaceMenu_BindCodeObject(this);

        Cfg cfg;
        char* mgrSub = *(char**)&((BSScaleformManager*)BSScaleformManager_pInstance)->renderer;
        RefObj* r = *(RefObj**)&((Struct_MarketplaceMenu_mgrSub*)(*(char**)mgrSub))->unk18;
        if (r) {
            RefCountImpl_AddRef((char*)r);
        }
        if (cfg.unk00) {
            RefCountImpl_Release(cfg.unk00);
        }
        cfg.unk00 = r;

        BSScaleformManager_GetTextManager(BSScaleformManager_pInstance, (__int64*)&cfg.unk08);
        cfg.unk10 = &sub_1405802c0;
        cfg.unk18 = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33;
        cfg.unk1C = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34;
        cfg.unk21 = ReturnFalse_74e20() ? 1 : 0;

        bool flag = sub_1412536b0(g_pBSPlatform_BSBethesdaPlatform);
        if (!flag) {
            int code = BSPlatform_GetUserCountry_Thunk(g_pBSPlatform_BSBethesdaPlatform);
            if (code == 0x2D || code == 0x5F || code == 0x6A || code == 0xD1) {
                flag = false;
            } else {
                flag = true;
            }
        }
        cfg.unk22 = flag ? 1 : 0;

        int mode = g_MarketplaceMenu_int;
        if (mode == 1) {
            cfg.unk24 = 1;
        } else if (mode == 2) {
            cfg.unk24 = 2;
        } else {
            cfg.unk24 = 0;
        }

        RefObj* r2 = cfg.unk00;
        if (r2) {
            RefCountImpl_AddRef((char*)r2);
            r2 = cfg.unk00;
        }
        unsigned long long tmp = (unsigned long long)r2;
        MarketplaceDataProducer_SetDataRef(helper50, &tmp);

        if (g_MarketplaceMenu_int != 2) {
            unsigned int elapsed = 0;
            while (!sub_141256080(g_pBSPlatform_BSBethesdaPlatform)) {
                if (elapsed >= 0x1770) {
                    break;
                }
                BSPlatform_BSBethesdaPlatform_Update(g_pBSPlatform_BSBethesdaPlatform);
                Sleep(0x1Eu);
                elapsed += 0x1E;
            }
        }

        Marketplace_Initialize(&cfg);
        ((ControlMap*)ControlMap_pInstance)->PushInputContext(0x10);

        struct OutBuf {
            char data[56];
            long long tail;
        } outBuf;
        outBuf.tail = 0;
        BSPlatform_BSBethesdaPlatform_SendMenuEvent(g_pBSPlatform_BSBethesdaPlatform, DAT_1420b4208, outBuf.data);

        void** end = g_MarketplaceMenu_ctor_pBSStr;
        void** it = g_Cleanup_GlobalPairVector_vector;
        if (it != end) {
            do {
                FreeBlockAndNull(it);
                it += 2;
            } while (it != end);
            it = g_Cleanup_GlobalPairVector_vector;
        }
        g_MarketplaceMenu_ctor_pBSStr = it;

        if (!bMusicOn_CreationsMenu) {
            SetMenuMusicEnabled(0);
        }
    }
};

}  // namespace

extern "C" void* sub_14057ec70(Opaque_14057ec70_self* self) {
    __assume(self != nullptr);
    return new ((void*)self) MarketplaceMenu();
}
