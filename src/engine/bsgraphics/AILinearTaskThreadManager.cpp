// AILinearTaskThreadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AILinearTaskThreadManager.h
#include "types/AILinearTaskThreadManager.h"
#include "types/BGSMoviePlayer.h"
#include "types/BSMusicManager.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include "types/Struct_140992a70.h"
#include "types/MoviePlayer.h"
#include "global_names.h"  // global names
struct UIMessageQueueNode;
struct BGSMoviePlayer;
// Opaque_1406e4c20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e4c20_self;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" char DAT_143331f40[];
extern "C" int DAT_1433363f8;
extern "C" char DAT_143258a20;
extern "C" char DAT_143335600[];
extern "C" void* DAT_14219e5c0;
extern "C" int DAT_1433364c8;
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143336405;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void* DAT_143204b30;
extern "C" int DAT_143230774;
extern "C" float DAT_14327560c;
extern "C" bool sub_14060e960(int);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);
extern "C" void sub_1415993c0(void* a);
extern "C" void EmptyFunction_83e40();
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);
extern "C" void UI_ProcessMessages(void*);
extern "C" void UI_AdvanceMenus(void*);
extern "C" void* sub_140992740(void);
extern "C" UIMessageQueueNode* sub_1409928f0(void*);
extern "C" void BSGraphics_Renderer_Lock(void* a);
extern "C" void sub_14101e2d0(void* p, char v);
extern "C" long long BSGraphics_Renderer_Begin(void* a, unsigned int v);
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a, float b, float c, float d);
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();
extern "C" int sub_141015790();
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, int v, int mode, char flush);
extern "C" void UI_RenderMenus_6ac80(void*);
extern "C" void sub_14043c9d0();
extern "C" long long BSGraphics_Renderer_End(void* a);
extern "C" void BSGraphics_Renderer_Unlock(void* a);
extern "C" long long BSInputDeviceManager_PollInputDevices(void* self, float x);

// sub_1406e4c20  name: AILinearTaskThreadManager::DisplayLoadingScreen  // src: LE_MAP (?DisplayLoadingScreen@AILinearTaskThreadManager@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 5.6 above the next one)
// sub_1406e4c20: frame/update loop driving the UI/render globals; returns status byte.
// static
char AILinearTaskThreadManager::DisplayLoadingScreen() {
    SKD_FN(1406e4c20);
    char status = 0;  // src: GUESS (medium) returned status byte
    bool dataIsZero = false;  // src: GUESS (low) DAT_1433364c8 == 0 snapshot
    Opaque_1406e4c20_self* self = (Opaque_1406e4c20_self*)BSGraphics_gRenderer;  // src: GUESS (low) render/UI global base passed to renderer calls
    if (pMoviePlayer)
        ((MoviePlayer*)pMoviePlayer)->WaitForSequenceToEnd();
    for (;;) {
        status = sub_14060e960(2);  // src: GUESS (low)
        if (!status)
            break;
        BSWin32SystemUtility* sys = BSWin32SystemUtility_func();  // src: GUESS (low)
        status = (char)(uintptr_t)sys;
        // byte at 0x11d is not a named member in the header; read raw
        if (((char*)&sys->unk060[23])[5])
            break;
        BSWin32SystemUtility* q = BSWin32SystemUtility_func();  // src: GUESS (low) second system-utility pointer used as sink arg
        sub_1415993c0(q);
        g_Main_OnIdle_count_2++;
        if (g_Main_OnIdle_flag_2) {
            EmptyFunction_83e40();
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0, 0, 1);
            BSGraphics_Renderer_ApplyState(self, 0);
        } else {
            UI_ProcessMessages(UI_pInstance);
            UI_AdvanceMenus(UI_pInstance);
            Struct_140992a70* t = (Struct_140992a70*)sub_140992740();  // src: GUESS (low) thread-local instance for script flush
            sub_1409928f0(t);
            BSGraphics_Renderer_Lock(self);
            dataIsZero = g_DynamicResolution_Execute_int == 0;
            sub_14101e2d0(g_BSGraphics_ShadowSampleSet, false);
            BSGraphics_Renderer_Begin(self, 0);
            g_ToggleEarlyZ_Execute_flag = 1;
            BSGraphics_Renderer_SetClearColor(self, 0.0f, 0.0f, 0.0f, 0.0f);
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 1, 0, 1);
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 1, 7, 0, 1);
            int r = ImageSpaceEffectTemporalAA_GetHistoryTarget();  // src: GUESS (low) render target value
            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 2, r, 0, 1);
            int g = sub_141015790();  // src: GUESS (low) depth target slot
            BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, g, 0, 0, 0);
            BSGraphics_Renderer_ApplyState(self, 0);
            UI_RenderMenus_6ac80(UI_pInstance);
            sub_14043c9d0();
            g_ToggleEarlyZ_Execute_flag = 0;
            BSGraphics_Renderer_End(self);
            sub_14101e2d0(g_BSGraphics_ShadowSampleSet, dataIsZero);
            BSGraphics_Renderer_Unlock(self);
        }
        if (g_pBSMusicManager)
            g_pBSMusicManager->Update();
        if (g_Main_ctor_ptr) {
            if (hPlayer)
                BSInputDeviceManager_PollInputDevices(g_Main_ctor_ptr, g_TweenMenuCameraState_Update_float);
        }
    }
    return status;  // src: GUESS (low)
}
