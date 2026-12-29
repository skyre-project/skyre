// Main: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Main.h
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/NiCamera.h"
#include "types/ScrapHeap.h"
#include "types/TESObjectREFR.h"
#include "types/Main.h"
#include "types/BSSceneGraph.h"
#include <windows.h>
#include <intrin.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" DWORD sub_14043c9d0();
extern "C" bool sub_14060e990(int id);
extern "C" long long Main_DrawWorld(Main* self, unsigned a2, unsigned unused, int a4);  // 140656d10
extern "C" long long sub_140658270(long long self, char* a2, float** xformPtr, volatile int** sharedRefs);
extern "C" int CreateDirectorySafe(const char* path, void* sa);  // 140662760
extern "C" __int64 ScreenShot_TakeScreenShot(char* Source, unsigned int a2);  // 140665c30
extern "C" void sub_140665f80();
extern "C" bool sub_140665fc0();
extern "C" void sub_140666010();
extern "C" void UIMessageQueue_CaptureSharedState(NiCamera* self);  // 140935fb0
extern "C" unsigned char MenuControls_IsScreenshotQueued(char* a);  // 14095f740
extern "C" unsigned char MenuControls_IsMultiScreenshotQueued(char* a);  // 14095f760
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_SetKeepPages(char* a);  // 140cdfe00
extern "C" void ScrapHeap_ClearKeepPages(char* a);  // 140cdfe10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" void BSThreadStagesManager_WaitOnThreadStage(char* a, char* b);  // 140ec1dd0
extern "C" void* BSSceneGraph_SetCameraScene(BSSceneGraph* self, void* a2, char a3);  // 140ff4af0
extern "C" void BSGraphics_Renderer_Lock(char* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(char* a);  // 141009d10
extern "C" long long BSGraphics_Renderer_Begin(long long self, unsigned int slot);  // 141009d30
extern "C" long long BSGraphics_Renderer_End(char* a);  // 141009f70
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" void BSGraphics_UpdatePerFrameConstants(char* self, unsigned int a2);  // 14100ae80
extern "C" long long BSGraphics_Renderer_SetPerFrameBuffers(char* self);  // 1410107b0
extern "C" float ReturnZero_10dd0(char* a1);  // 141010dd0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* self, int a2, int a3, int a4, char a5);  // 141015670
extern "C" void DynamicResolution_Update(char* self);  // 14101e130
extern "C" void sub_14101e2d0(char* self, bool resume);
extern "C" void sub_14101e300(char* self, float val);
extern "C" bool UI_HasFreezeFrameMenu(char* self);  // 141169590
extern "C" void UI_RenderMenus_6ac80(char* self);  // 14116ac80
struct ImageSpaceManager;
struct ImageSpaceShaderParam;
extern "C" unsigned long sub_14116b080(char* self);
extern "C" __int64 ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager* self, unsigned index, unsigned value0, unsigned value1, ImageSpaceShaderParam* hookArg);  // 1414ee060
extern "C" void* sub_141537ec0();
extern "C" void* DrainRenderPassDeferredFreeQueue();  // 141555ca0
extern "C" void sub_1415606d0();
extern "C" unsigned int BSShaderPackageManager_FlushPendingShaders(char* a1);  // 141562bf0
extern "C" char DAT_1419144c8[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bffc;
extern "C" unsigned char DAT_1420b5878;
extern "C" int DAT_1420b5da0;
extern "C" const char* DAT_1420b5db8;
extern "C" unsigned int DAT_1420b5dd0;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" unsigned int DAT_1420d8eb0;
extern "C" unsigned int DAT_1420d910c;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1421a3df8;
extern "C" char* DAT_1431dfd78;
extern "C" unsigned char DAT_1432303b2;
extern "C" unsigned char DAT_143230739;
extern "C" SceneGraph* DAT_143230740;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_1432307c0;
extern "C" char* DAT_1432309e0;
extern "C" float DAT_143275600;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" unsigned int DAT_1433364c8;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" unsigned char DAT_1434364c8;
extern "C" unsigned char DAT_1434364c9;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}

namespace {

struct ObjectPointer {  // NiPointer
    NiRefObject* object;
    __forceinline explicit ObjectPointer(void* it) : object((NiRefObject*)it) {
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~ObjectPointer() {
        if (object) refs::Release(object);
    }
};

struct FaceRequest {  // src: GUESS (low)
    unsigned char _pad_0[0x50];
    int state;  // 50
};
enum FaceState { kWanted = 3,
                 kMade = 4 };
struct FaceRequests {  // of the FaceGen manager; src: GUESS (low)
    unsigned char _pad_0[0x60];
    clib::BSTArray<FaceRequest*> list;  // 60
    void* target;                       // 78
    void* depthTarget;                  // 80
};
// Pictures that somebody waits for are drawn, then nobody waits any more.
__forceinline void RenderRequests(Main* self) {
    FaceRequests* const requests = (FaceRequests*)BGSDecalManager_pInstance;
    ObjectPointer target(requests->target), depthTarget(requests->depthTarget);
    clib::BSTArray<FaceRequest*>& list = requests->list;
    for (unsigned i = 0; i < list.size; ++i) {
        FaceRequest* const request = list.items[i];
        if (!request || request->state != kWanted) continue;
        sub_140658270((long long)self, (char*)request, (float**)&target.object, (volatile int**)&depthTarget.object);
        request->state = kMade;
    }
    if (!list.items) return;
    FaceRequest** items = list.items;
    for (unsigned count = list.size; count; --count, ++items)
        if (*items) refs::Release((NiRefObject*)*items);
    BSTArrayHeapAllocator_Deallocate((void**)&list);
    list.size = 0;
}

// The picture may be drawn smaller than the screen; what follows here is drawn in full size.
__forceinline void AllowSmallPicture(bool isAllowed) { sub_14101e2d0(g_BSGraphics_ShadowSampleSet, isAllowed); }
__forceinline void BeginFullSize() {
    AllowSmallPicture(false);
    BSGraphics_UpdatePerFrameConstants(BSGraphics_gRenderer, 0);
}

enum Stage : unsigned { kStage2 = 2,
                        kStage6 = 6,
                        kStage7 = 7,
                        kStage8 = 8,
                        kStage9 = 9 };  // of the threads' work in a frame
__forceinline void SkipWorldStages() {
    BSThreadStagesManager_SetThreadStage(kStage6);
    BSThreadStagesManager_SetThreadStage(kStage7);
}
__forceinline char* PlayersModel() { return (char*)((TESObjectREFR*)g_pPlayer)->Get3D2(); }

__forceinline char* ScrapHeapOfThread() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}
__forceinline void RenderWorld(Main* self) {
    if (!PlayersModel()) return SkipWorldStages();
    ScrapHeap_SetKeepPages(ScrapHeapOfThread());
    UIMessageQueue_CaptureSharedState(Main_spWorldRoot->camera);
    Main_DrawWorld(self, 0, 0, 0);
    ScrapHeap_ClearKeepPages(ScrapHeapOfThread());
}

// Behind some menus the world stands still: it is drawn once, and that picture is shown again and again.
__forceinline void RenderFrozenWorld(Main* self) {
    unsigned char& hasPicture = g_Main_Swap_flag;
    bool isDrawn = false;
    if (!hasPicture) {
        const TagScope tag(0x46);
        if (((TESObjectREFR*)g_pPlayer)->parentCell && PlayersModel()) {
            const unsigned kFrozenPicture = 14;  // a render target
            self->isDrawingFrozenWorld = 1;
            Main_DrawWorld(self, kFrozenPicture, 0, 0);
            isDrawn = true;
            hasPicture = 1;
            self->isDrawingFrozenWorld = 0;
        }
    }
    if (hasPicture) {
        BeginFullSize();
        sub_141537ec0();
        AllowSmallPicture(true);
    }
    if (!isDrawn) SkipWorldStages();
}

const unsigned kCopy = 0x22;  // the effect that copies a picture; src: GUESS (medium)

__forceinline void SaveScreenshot() {
    enum : unsigned { kScreen = 0,
                      kScreenshotTarget = 0x4C,
                      kTarget1 = 1,
                      kNoWrite = 2,
                      kAlphaChanged = 1 << 7 };  // src: GUESS (low)
    ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, kCopy, kScreen, kScreenshotTarget, nullptr);
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 1.0f);
    if (g_BSGraphics_RenderLocalMap_int != kNoWrite) {
        g_BSGraphics_RenderLocalMap_int = kNoWrite;
        g_BSGraphics_RenderLocalMap_pStateCache |= kAlphaChanged;
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, kTarget1, 0, 1);
    BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
    const unsigned old = g_Main_Swap_int_2;
    g_Main_Swap_int_2 = 1;
    ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, kCopy, kScreen, kTarget1, nullptr);
    g_Main_Swap_int_2 = old;
    const unsigned kFormat = 3;
    ScreenShot_TakeScreenShot(nullptr, kFormat);
}

// Every picture into a folder of its own, for a film; the game's time goes on by the same part of a second in each.
__forceinline void SwitchFilming() {
    g_Main_flag = g_Main_flag == 0;
    const bool isOn = g_Main_flag != 0;
    if (isOn) {
        g_Main_int = 0;  // the picture's number
        const unsigned take = ++iTake_CameraPath;
        char folder[272];
        crt_sprintf_s_18990(folder, 260, str_SD, sDirectoryName_CameraPath, take);
        CreateDirectorySafe(folder, nullptr);
    }
    const float kSecond = 1000.0f;
    g_Main_float_4 = isOn && iFPS_CameraPath ? kSecond / (float)iFPS_CameraPath : 0.0f;
}

}  // namespace
struct ProcessLists;
struct TES;
extern "C" unsigned int sub_140784e70(void*, float);
extern "C" unsigned int sub_1407f8400(void*);
extern "C" long long TES_UpdateTempNodes(void*);  // 1401a17f0
extern "C" char DAT_1432303b3[];
extern "C" char DAT_143230520[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1421a36d0;
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_143275608;
extern "C" void Main_PerformGameReset(void* self);  // 14065b6c0
extern "C" void QueueArchiveRegistrationTask(void* a1, long long a2, long long a3, long long a4);  // 140ecf540
extern "C" void ReleaseGlobalObjectArray();  // 140ecf6d0
extern "C" void sub_140ecf760();
extern "C" long long MoviePlayer_StartSequence(long long self, void* a2, long long letterBoxed, long long a4);  // 1411b2560
extern "C" char DAT_1420b5968;
extern "C" void* DAT_1420b59b0;
extern "C" void* DAT_1420b5728;
extern "C" long long DAT_1433508d0;

// sub_1406565b0  name: Main::Swap  // src: LE_MAP (?Swap@Main@@QAEXXZ, matched by unique string "%s%03d")
// Draws one picture: the world, or a frozen one behind a menu; then the menus over it; then screenshots; and shows it.
// locals: src: GUESS (confidence: high) (named from their use)
int Main::Swap() {
    SKD_FN(1406565b0);
    DynamicResolution_Update(g_BSGraphics_ShadowSampleSet);
    BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    BSGraphics_Renderer_Begin((long long)BSGraphics_gRenderer, 0);
    RenderRequests(this);
    sub_14043c9d0();
    BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);  // none
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
    BeginFullSize();
    sub_14116b080(UI_pInstance);
    BSGraphics_Renderer_SetPerFrameBuffers(BSGraphics_gRenderer);
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    sub_1415606d0();
    AllowSmallPicture(true);

    const bool wantsScreenshot = MenuControls_IsScreenshotQueued(g_pMenuControls) != 0;
    if (UI_HasFreezeFrameMenu(UI_pInstance)) {
        RenderFrozenWorld(this);
    } else {
        g_Main_Swap_flag = 0;
        RenderWorld(this);
    }
    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag_2 && g_Main_Swap_flag_2) ImageSpaceManager_RenderEffect_ee060(ImageSpaceManager_pInstance, kCopy, g_Main_Swap_int ? 0x4F : 0x4D, 0, nullptr);
    if (sub_14060e990(1)) BSThreadStagesManager_WaitOnThreadStage(nullptr, (char*)kStage2);

    const bool wasFullSize = g_DynamicResolution_Execute_int != 0;
    BeginFullSize();
    UI_RenderMenus_6ac80(UI_pInstance);  // the menus
    AllowSmallPicture(!wasFullSize);

    if (wantsScreenshot)
        SaveScreenshot();
    else if (MenuControls_IsMultiScreenshotQueued(g_pMenuControls))
        SwitchFilming();
    if (((TESObjectREFR*)g_pPlayer)->parentCell && PlayersModel()) {
        if (UI_HasFreezeFrameMenu(UI_pInstance) && !sub_140665fc0()) sub_140665f80();
        sub_140666010();
    }

    BSThreadStagesManager_SetThreadStage(kStage8);
    BSSceneGraph_SetCameraScene(Main_spWorldRoot, nullptr, 0);
    DrainRenderPassDeferredFreeQueue();
    BSGraphics_Renderer_End(BSGraphics_gRenderer);
    BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
    if (bEnableAutoDynamicResolution_Display) {
        const float load = ReturnZero_10dd0(BSGraphics_gRenderer);
        if (load != 0.0f) sub_14101e300(g_BSGraphics_ShadowSampleSet, load);
    }
    return BSThreadStagesManager_SetThreadStage(kStage9);
}

// sub_14065a1b0  name: Main::ProcessFrameUpdates  // src: GUESS (confidence: low) (global gate and self+0x16 flag guard, then a float-argument update call and a tail-call; shape only,)
// sub_14065a1b0: guarded dispatch; calls sub_140784e70 and sub_1407f8400, then tail-jumps to sub_1401a17f0.
long long Main::ProcessFrameUpdates() {
    SKD_FN(14065a1b0);
    s64 retval;  // src: GUESS (low) uninitialised fall-through return value
    // Run only when the global gate passes and the byte at this+0x16 is clear.
    if ((!Main_bInMenuMode[0] || g_Main_OnIdle_flag[0]) && !this->freezeTime) {
        sub_140784e70(ProcessLists_pInstance, appTimer_2);
        sub_1407f8400(Projectile_Manager_pInstance);
        return TES_UpdateTempNodes(g_tes);
    }
    return retval;  // src: GUESS (low)
}

// sub_14065b480  name: Main::MoviePlayer_Initialize  // src: GUESS (confidence: medium) (runs init helpers, then conditionally tail-calls the known MoviePlayer_StartSequence)
// sub_14065b480: flag-gated init call, three helper calls, then conditional tail-call to sub_1411b2560.
long long Main::MoviePlayer_Initialize(char allowTailCall /* src: GUESS (medium) */) {
    SKD_FN(14065b480);
    if (bResetGameAfterStreamingInstall_StreamInstall)
        Main_PerformGameReset(this);
    QueueArchiveRegistrationTask((void*)sResourceArchiveList2_Archive, 0, 0, 0);
    sub_140ecf760();
    s64 initResult = ((long long (*)(void))ReleaseGlobalObjectArray)();  // src: GUESS (low)
    // Tail-call the sequence start only when the caller asked for it and a player object exists.
    if (allowTailCall && sIntroSequence_General) {
        if (*(char*)sIntroSequence_General)
            return MoviePlayer_StartSequence(pMoviePlayer, sIntroSequence_General, 0, 0xFFFFFFFFLL);
    }
    return initResult;  // src: GUESS (low)
}
