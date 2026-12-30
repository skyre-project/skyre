// name: BSGraphics::Renderer::Shutdown  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410085a0: D3D11 renderer shutdown and resource release
#include <windows.h>
#include <stdint.h>
#include "record_of.h"
#include "global_names.h"  // global names
#include "public_slots.h"
#include "d3d11_slots.h"
namespace {
// Struct_1410085a0_window: the fields this code uses; src: SHAPE (class not known)
struct Struct_1410085a0_window {
    HWND unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x30];
};
static_assert(sizeof(Struct_1410085a0_window) == 0x50, "Struct_1410085a0_window layout");
}
namespace {
// Struct_1410085a0_cube: the fields this code uses; src: SHAPE (class not known)
struct Struct_1410085a0_cube {
    void* texture;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410085a0_cube) == 0x20, "Struct_1410085a0_cube layout");
}
namespace {
// Struct_1410085a0_depth: the fields this code uses; src: SHAPE (class not known)
struct Struct_1410085a0_depth {
    void* unk00;                        // 00
    void* unk08[8];                     // 08
    void* unk48[8];                     // 48
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_1410085a0_depth) == 0x98, "Struct_1410085a0_depth layout");
}
namespace {
// Struct_1410085a0_target: the fields this code uses; src: SHAPE (class not known)
struct Struct_1410085a0_target {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1410085a0_target) == 0x30, "Struct_1410085a0_target layout");
}

namespace {
// Struct_1410085a0_v37: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410085a0_v37 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1410085a0_v37) == 0x14, "Struct_1410085a0_v37 layout");
}

// Opaque_1410085a0_v25: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v25;

// Opaque_1410085a0_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v26;

// Opaque_1410085a0_v27: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v27;

// Opaque_1410085a0_v28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v28;

// Opaque_1410085a0_v29: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v29;

// Opaque_1410085a0_v32: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v32;

// Opaque_1410085a0_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v33;

// Opaque_1410085a0_v36: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v36;

// Opaque_1410085a0_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v38;

// Opaque_1410085a0_v41: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410085a0_v41;

namespace {
// Struct_1410085a0_renderer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSGraphics::Renderer at the same offsets
struct Struct_1410085a0_renderer {
    unsigned char _pad_0[0x48];
    void* device;                        // 48
    void* context;                        // 50
    unsigned char _pad_58[0x18];
    unsigned char windows[0xA00];         // 70  src: GUESS (medium)
    unsigned char renderTargets[0x1638];       // A70  src: GUESS (medium)
    unsigned char depthStencils[0x690];       // 20A8  src: GUESS (medium)
    void* unk2738;                      // 2738
    unsigned char unk2740[0x30];        // 2740
    void* unk2770;                      // 2770
    unsigned char _pad_2778[0x8];
    unsigned char cubeTargets[0x98];        // 2780  src: GUESS (low)
    unsigned long long className;         // 2818  src: GUESS (medium)
    unsigned long long instance;         // 2820  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410085a0_renderer) == 0x2828, "Struct_1410085a0_renderer layout");
}

extern "C" void sub_141011dc0();
extern "C" void BSScatterTable_Compact_13730(char* scatterTable);  // 141013730
extern "C" long long BSGraphics_ReleaseStateObjects(void);  // 14102bb40

extern "C" char DAT_141a743e0[];
extern "C" char DAT_1420d0218[];
extern "C" unsigned int DAT_1420d021c;
extern "C" unsigned int DAT_1420d0220;
extern "C" unsigned int DAT_1420d0224;
extern "C" uintptr_t DAT_1420d0238;
extern "C" unsigned int DAT_1420d03c0;

extern "C" void* DAT_14332ff80[];
extern "C" void* DAT_1433301a0[];
extern "C" void* DAT_1433301c0;
extern "C" void* DAT_1433301c8;
extern "C" void* DAT_1433301d0;
extern "C" void* DAT_1433301d8;
extern "C" void* DAT_1433301e0[];
extern "C" void* DAT_143331a88[];
extern "C" void* DAT_143331aa8;
extern "C" void* DAT_143331ab8[];
extern "C" void* DAT_143331b58[];
extern "C" void* DAT_143331ba8[];
extern "C" void* DAT_143331c88[];
extern "C" void* DAT_143331d28[];
extern "C" void* DAT_143331dc8[];
extern "C" void* DAT_143331f00;
extern "C" void* DAT_143331f08;
extern "C" void* DAT_143331f10;
extern "C" void* DAT_143331f18;
extern "C" void* DAT_143331f30;

namespace {
// Calls the object's slot 0x10 release routine (COM-style Release).
__forceinline void ReleaseObj(void* p) {
    ((void(__fastcall*)(void*))(*(const IUnknown_vtbl**)p)->Release)(p);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" BOOL __fastcall sub_1410085a0(Struct_1410085a0_renderer* renderer /* src: GUESS (medium) */) {
    sub_141011dc0();

    // Release the 64-entry global object table.
    for (size_t i = 0; i < 0x40; ++i) {
        if (g_BSGraphics_Renderer_Init_07b70_data[i])
            ReleaseObj(g_BSGraphics_Renderer_Init_07b70_data[i]);
    }

    // Context flush/clear before releasing the device-level objects.
    ((void(__fastcall*)(void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->ClearState)(BSGraphics_pContext);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void(__fastcall*)(void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Flush)(BSGraphics_pContext);  // class: GUESS (confidence: medium) (read, not recorded)

    for (size_t i = 0; i < 3; ++i) {
        ReleaseObj(g_AllocateDynamicBufferRange_data[i]);
        ReleaseObj(g_BSGraphics_DispatchCurrentTableEntry_data[i]);
    }

    ReleaseObj(g_BSGraphics_Renderer_data_2);
    ReleaseObj(g_BSGraphics_Renderer_data_3);
    if (g_BSGraphics_Renderer_data_4)
        ReleaseObj(g_BSGraphics_Renderer_data_4);
    if (g_BSGraphics_Renderer_data_5)
        ReleaseObj(g_BSGraphics_Renderer_data_5);

    BSGraphics_ReleaseStateObjects();

    for (size_t i = 0; i < 4; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data[i]);

    for (size_t i = 0; i < 0x13; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_2[i]);

    for (size_t i = 0; i < 9; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_3[i]);

    for (size_t i = 0; i < 0x1B; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_4[i]);

    for (size_t i = 0; i < 0x13; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_5[i]);

    for (size_t i = 0; i < 0x13; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_6[i]);

    for (size_t i = 0; i < 0x27; ++i)
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_7[i]);

    ReleaseObj(g_BSGraphics_State_FlushDeferredState_data_4);

    // Globals are cleared after release so a second shutdown is a no-op.
    if (g_BSGraphics_Renderer_Shutdown_data_8) {
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_8);
        g_BSGraphics_Renderer_Shutdown_data_8 = nullptr;
    }
    if (g_BSGraphics_Renderer_Shutdown_data_9) {
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_9);
        g_BSGraphics_Renderer_Shutdown_data_9 = nullptr;
    }
    if (g_BSGraphics_Renderer_Shutdown_data_10) {
        ReleaseObj(g_BSGraphics_Renderer_Shutdown_data_10);
        g_BSGraphics_Renderer_Shutdown_data_10 = nullptr;
    }

    BSScatterTable_Compact_13730(g_BSGraphics_Renderer_data);

    // Release the global entry array (stride 3 pointers) and sync the counters.
    unsigned int count;
    if (g_BSGraphics_Renderer_pScatterEntry_2) {
        count = g_BSGraphics_Renderer_int_5;
        if (count) {
            void** p = (void**)(g_BSGraphics_Renderer_pScatterEntry_2 + 0x10);
            do {
                --count;
                if (*p) {
                    ReleaseObj((void*)RECORD_OF(HashTableSlot, next, p)->value);
                    *p = nullptr;
                }
                p += 3;
            } while (count);
            count = g_BSGraphics_Renderer_int_5;
        }
    } else {
        count = 0;
        g_BSGraphics_Renderer_int_5 = 0;
    }
    g_BSGraphics_Renderer_Shutdown_int = count;
    g_BSGraphics_Renderer_Shutdown_int_2 = count;

    // Per-slot release loop over 0x74 six-pointer records in the renderer.
    {
        void** unkA70 = (void**)&renderer->renderTargets;
        size_t remaining = 0x74;
        do {
            Opaque_1410085a0_v25* firstView = (Opaque_1410085a0_v25*)RECORD_OF(Struct_1410085a0_target, unk18, unkA70)->unk10;
            if (firstView) {
                ReleaseObj(firstView);
                if (*unkA70)
                    ReleaseObj(*unkA70);
                Opaque_1410085a0_v26* secondView = (Opaque_1410085a0_v26*)RECORD_OF(Struct_1410085a0_target, unk18, unkA70)->unk00;
                if (secondView)
                    ReleaseObj(secondView);
                Opaque_1410085a0_v27* thirdView = (Opaque_1410085a0_v27*)RECORD_OF(Struct_1410085a0_target, unk18, unkA70)->unk28;
                if (thirdView)
                    ReleaseObj(thirdView);
                Opaque_1410085a0_v28* fourthView = (Opaque_1410085a0_v28*)RECORD_OF(Struct_1410085a0_target, unk18, unkA70)->unk08;
                if (fourthView) {
                    ReleaseObj(fourthView);
                    Opaque_1410085a0_v29* fifthView = (Opaque_1410085a0_v29*)RECORD_OF(Struct_1410085a0_target, unk18, unkA70)->unk20;
                    if (fifthView)
                        ReleaseObj(fifthView);
                }
            }
            unkA70 += 6;
            --remaining;
        } while (remaining);
    }

    // Nested release over 0xC blocks of 0x13 pointers (8 sub-entries each).
    {
        void** unk20A8 = (void**)&renderer->depthStencils;
        size_t remaining = 0xC;
        do {
            Opaque_1410085a0_v32* depthTexture = (Opaque_1410085a0_v32*)RECORD_OF(Struct_1410085a0_depth, unk90, unk20A8)->unk00;
            if (depthTexture) {
                ReleaseObj(depthTexture);
                RECORD_OF(Struct_1410085a0_depth, unk90, unk20A8)->unk00 = nullptr;
            }
            Opaque_1410085a0_v33* depthView = (Opaque_1410085a0_v33*)RECORD_OF(Struct_1410085a0_depth, unk90, unk20A8)->unk88;
            if (depthView) {
                ReleaseObj(depthView);
                RECORD_OF(Struct_1410085a0_depth, unk90, unk20A8)->unk88 = nullptr;
            }
            if (*unk20A8) {
                ReleaseObj(*unk20A8);
                *unk20A8 = nullptr;
            }
            void** dstCursor = unk20A8 - 9;
            size_t remainingSlices = 8;
            do {
                Opaque_1410085a0_v36* sliceView = (Opaque_1410085a0_v36*)dstCursor[-8];
                if (sliceView) {
                    ReleaseObj(sliceView);
                    dstCursor[-8] = nullptr;
                }
                if (*dstCursor) {
                    ReleaseObj(*dstCursor);
                    *dstCursor = nullptr;
                }
                ++dstCursor;
                --remainingSlices;
            } while (remainingSlices);
            unk20A8 += 0x13;
            --remaining;
        } while (remaining);
    }

    // Three 4-pointer records; each is released and its fields zeroed.
    {
        void** unk2780 = (void**)&renderer->cubeTargets;
        size_t remaining = 3;
        do {
            if (RECORD_OF(Struct_1410085a0_cube, unk08, unk2780)->texture) {
                Opaque_1410085a0_v38* lastView = (Opaque_1410085a0_v38*)RECORD_OF(Struct_1410085a0_cube, unk08, unk2780)->unk10;
                if (lastView)
                    ReleaseObj(lastView);
                if (*unk2780)
                    ReleaseObj(*unk2780);
                ReleaseObj(RECORD_OF(Struct_1410085a0_cube, unk08, unk2780)->texture);
            }
            RECORD_OF(Struct_1410085a0_cube, unk08, unk2780)->unk10 = nullptr;
            *unk2780 = nullptr;
            RECORD_OF(Struct_1410085a0_cube, unk08, unk2780)->texture = nullptr;
            ((Struct_1410085a0_v37*)unk2780)->unk10 = 0;
            unk2780 += 4;
            --remaining;
        } while (remaining);
    }

    // Optional sub-object at +0x2738 with a 6-entry array and a trailing member.
    if (renderer->unk2738) {
        void** unk2740 = (void**)&renderer->unk2740;
        size_t remaining = 6;
        do {
            if (*unk2740)
                ReleaseObj(*unk2740);
            ++unk2740;
            --remaining;
        } while (remaining);
        Opaque_1410085a0_v41* unk2770 = (Opaque_1410085a0_v41*)renderer->unk2770;
        if (unk2770)
            ReleaseObj(unk2770);
        ReleaseObj(renderer->unk2738);
    }

    ((void(__fastcall*)(void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->ClearState)(BSGraphics_pContext);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void(__fastcall*)(void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Flush)(BSGraphics_pContext);  // class: GUESS (confidence: medium) (read, not recorded)
    ReleaseObj(renderer->context);
    ReleaseObj(renderer->context);
    ReleaseObj(g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl);
    g_BSGraphics_Renderer_Shutdown_pIDXGIOutput_vtbl = nullptr;

    // Eight-entry window table: release each object and destroy its HWND.
    {
        void** unk70 = (void**)&renderer->windows;
        size_t remaining = 0x20;
        do {
            if (*unk70) {
                ((void(__fastcall*)(void*, int, void*))(*(const IDXGISwapChain_vtbl**)(*unk70))->SetFullscreenState)(*unk70, 0, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)
                ReleaseObj(*unk70);
                HWND hwnd = RECORD_OF(Struct_1410085a0_window, unk18, unk70)->unk00;
                *unk70 = nullptr;
                DestroyWindow(hwnd);
            }
            unk70 += 0xA;
            --remaining;
        } while (remaining);
    }

    ReleaseObj(renderer->device);
    // Debug build only: report live objects through the device's debug interface.
    if (bUseDeviceDebug_Display) {
        void* dev = renderer->device;
        void* dbg = nullptr;
        if (((int(__fastcall*)(void*, void*, void**))(*(const IUnknown_vtbl**)dev)->QueryInterface)(dev, Table_BSGraphics_Renderer_Shutdown, &dbg) >= 0) {  // class: GUESS (confidence: medium) (read, not recorded)
            ((void(__fastcall*)(void*, unsigned int))(*(const ID3D11Debug_vtbl**)dbg)->ReportLiveDeviceObjects)(dbg, 2);  // class: GUESS (confidence: medium) (read, not recorded)
            ReleaseObj(dbg);
        }
    }
    ReleaseObj(renderer->device);

    return UnregisterClassA((LPCSTR)renderer->className, (HINSTANCE)renderer->instance);
}
