// name: WinMain  // src: FO4_PDB (WinMain, callerprop sim 0.67)
// sub_140651300: main window message pump; ticks subsystems while active, sleeps when inactive, exits on shutdown flag.
#include "types/BSMusicManager.h"
#include "types/Main.h"
#include "types/TES.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140651300_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140651300_DAT_143230530 {
    unsigned char _pad_0[0x18];
    unsigned char wnd[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_140651300_DAT_143230530) == 0x20, "Struct_140651300_DAT_143230530 layout");
}
struct BSMusicManager;

// Opaque_140651300_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140651300_arg3;

// Opaque_140651300_hInstance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140651300_hInstance;

// Opaque_140651300_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140651300_unusedArg2;

extern "C" __int64 sub_1401fff20(char* self);
extern "C" bool Main_Init();  // 140652ab0
extern "C" char MainInitializeAfterDataLoad(void);  // 140653b40
extern "C" int PlacementMode_Exit(char popStack);  // 140654030
extern "C" void BSShaderAccumulator_ClearSunOcclusionTests(char* self);  // 1415210e0
extern "C" void Main_PerformGameReset(void*);  // 14065b6c0
extern "C" void Main_Shutdown(void);  // 140654610

extern "C" void* DAT_143230548;
extern "C" void* DAT_143230550;
extern "C" char DAT_1420b5860;
extern "C" Main* DAT_143230530;
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143230780;
extern "C" unsigned char DAT_1420b58c0;
extern "C" char* DAT_143436230;
extern "C" char* DAT_1421a3df8;
extern "C" BSMusicManager* DAT_1431a57a0;

namespace {
struct EventData {
    unsigned long long unk0;
    int code;
};
}

extern "C" long long sub_140651300(Opaque_140651300_hInstance* hInstance /* src: GUESS (low) */, Opaque_140651300_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_140651300_arg3* commandLine /* src: GUESS (low) */) {
    unsigned char wasInactive;  // src: GUESS (medium) (set when the window goes inactive, cleared when it is active again)
    HWND mainWindow;  // src: GUESS (medium) (window handle read from the main object at +0x18)
    EventData activateEvent;  // src: GUESS (medium) (code 3 sent on becoming inactive)
    EventData deactivateEvent;  // src: GUESS (medium) (code 4 sent on becoming active)
    MSG Msg;
    g_WinMain_51300_ptr = hInstance;
    g_WinMain_51300_ptr_2 = commandLine;
    if (Main_Init() && MainInitializeAfterDataLoad()) {
        PlacementMode_Exit(bActivateFromSave_General);
        wasInactive = 0;
        memset(&Msg, 0, sizeof(Msg));
        mainWindow = *(HWND*)((Struct_140651300_DAT_143230530*)appMain)->wnd;
        for (;;) {
            while (PeekMessageA(&Msg, nullptr, 0, 0, 1u)) {
                TranslateMessage(&Msg);
                DispatchMessageA(&Msg);
            }
            if (GetActiveWindow() == mainWindow || g_tes->runningCellTests || g_tes->runningCellTests2 || NiPointer_NiNode_spcameraPath || bAlwaysActive_General) {
                appMain->OnIdle();
                if (wasInactive) {
                    deactivateEvent.unk0 = 0;
                    wasInactive = 0;
                    deactivateEvent.code = 4;
                    ((void (*)(void*, void*, unsigned long long))(*(const BSMusicManager_vtbl**)g_pBSMusicManager)->ProcessEvent)(g_pBSMusicManager, &deactivateEvent, 0);
                }
            } else {
                if (!wasInactive) {
                    activateEvent.unk0 = 0;
                    activateEvent.code = 3;
                    wasInactive = 1;
                    ((void (*)(void*, void*, unsigned long long))(*(const BSMusicManager_vtbl**)g_pBSMusicManager)->ProcessEvent)(g_pBSMusicManager, &activateEvent, 0);
                    BSShaderAccumulator_ClearSunOcclusionTests(g_pBSShaderAccumulator_3);
                    sub_1401fff20(BGSDecalManager_pInstance);
                }
                Sleep(0x32u);
            }
            Main* p = appMain;  // src: GUESS (medium) (main object whose flags drive the loop)
            if (p->quitGame)
                break;
            if (p->resetGame)
                Main_PerformGameReset(p);
        }
        Main_Shutdown();
    }
    return 0;
}
