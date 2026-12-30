// Main: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Main.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Main.cpp.
#include "types/VATS.h"
#include "types/NiNode.h"
#include "types/PlayerCharacter.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_140319920.h"
#include "types/Sky.h"
#include "types/HighActorCuller.h"
#include "types/NiCamera.h"
#include "types/Sun.h"
#include "types/BSShadowLight.h"
#include "types/Main.h"
#include <intrin.h>
#include <float.h>
#include <xmmintrin.h>
#include "types/ProcessLists.h"
#include "types/PlayerCamera.h"
#include "types/TES.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_HasNoSky_world: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HasNoSky_world {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0;  // A0
};
}

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char sub_1414eca60();
extern "C" void Main_UpdateFOV(float x);  // 141537a20
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void HighActorCuller_Destroy_HighActorCuller_On();  // 1417957a0
extern "C" long long HighActorCuller_Run(char* self, NiCamera* src);  // 14073c720
extern "C" void NiAVObject_Update(void* self, void* arg);  // 140ee0930
extern "C" char* GetGlobal_37410();  // 141537410
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" bool TESWorldSpace_GetNoSky(unsigned long long a);  // 14030dd90
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" long long PreloadCellAtLocation(char* a1, float** a2);  // 14065fda0
extern "C" void QuickSortFloatKeyPairs(void* arr, float** key, unsigned lo, unsigned hi);  // 14065fcb0
extern "C" void sub_14065a400(char* a1);
extern "C" SceneGraph* DAT_143230740;  // class: BSSceneGraph (te: heap scan)
extern "C" char DAT_1420d6868[];
extern "C" char DAT_141914600[];
extern "C" PlayerCamera* DAT_1431a5478;  // class: PlayerCamera (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_143230778;
extern "C" float DAT_1420d69dc;
extern "C" float DAT_1420d69e0;
extern "C" float DAT_1420d69e4;
extern "C" float DAT_1420d69e8;
extern "C" char DAT_1420b5e00;
extern "C" int DAT_143230950;
extern "C" HighActorCuller DAT_143230800;
extern "C" char* DAT_143230758;
extern "C" char* DAT_143230760;
extern "C" float DAT_14219e5f0;
extern "C" char DAT_1433d4c12;
extern "C" char DAT_1433d4c13;
extern "C" char DAT_1433d4c14;
extern "C" char DAT_1433d3da5;
extern "C" char DAT_1420b5d28;
extern "C" char DAT_1420b5d10;
extern "C" TES* DAT_1432303b8;  // class: TES (te: singleton (methods retail calls on it + heap scan))
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_143698b38;
extern "C" float DAT_143698b3c;
extern "C" float DAT_143698b40;
extern "C" float DAT_143698b48;
extern "C" float DAT_143698b4c;
extern "C" float DAT_143698b50;
extern "C" float DAT_1433d3ce8;
extern "C" float DAT_1433d3cec;
extern "C" float DAT_1433d3cf0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431a5720;
extern "C" char DAT_1420d6810;
extern "C" float DAT_1420d9198;
extern "C" void* DAT_1432307a0;
extern "C" unsigned DAT_1432307b0;
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))

namespace {

__forceinline NiCamera* WorldCamera() { return *(NiCamera**)&Main_spWorldRoot->camera; }
__forceinline NiAVObject* PlayersModel(bool isFirstPerson) { return ((TESObjectREFR*)g_pPlayer)->Get3D1(isFirstPerson); }

struct UpdateData {  // NiUpdateData
    float time;
    unsigned flags;
};
// Roots of what always is around the camera.
__forceinline void MoveToCamera(char* root, float time, unsigned flags) {
    const NiNode* const cameras = (const NiNode*)Main_spWorldRoot;
    const NiAVObject* const camera = cameras->children.freeIdx ? ((NiAVObject* const*)cameras->children.data)[0] : nullptr;
    ((NiAVObject*)root)->local.translate = camera->local.translate;
    UpdateData update = {time, flags};
    NiAVObject_Update(root, &update);
}

struct WorldView {  // what the functions that draw the world need
    float cameraPlace[3];               // 00
    float firstPersonFOV;               // 0C
    float worldFOV;                     // 10
    unsigned _pad_14;
    NiAVObject* firstPersonModel;       // 18
    NiAVObject* thirdPersonModel;       // 20
    SceneGraph* camera;                 // 28
    ShadowSceneNode* scene;             // 30
    Sun* sun;                           // 38
    unsigned char _pad_40[0x10];
    bool isUnk50;                       // 50
    bool isInside;                      // 51  no sky; src: GUESS (medium)
};
static_assert(offsetof(WorldView, sun) == 0x38 && offsetof(WorldView, isInside) == 0x51, "world view layout");

__forceinline Sun* VisibleSun() {
    Sky* const sky = *(Sky**)&g_tes->sky;
    return sky && sky->sun && (sky->mode == 2 || sky->mode == 3) ? sky->sun : nullptr;  // kSkyDomeOnly, kFull
}
__forceinline bool HasNoSky() {
    if (g_tes->interiorCell) return true;
    const auto world = [] { return TES_GetWorldSpace((char*)g_tes); };
    const unsigned char kNoSky = 1 << 6;
    return (((Struct_HasNoSky_world*)(world()))->unkA0 & kNoSky) || TESWorldSpace_GetNoSky(world());
}
__forceinline bool HasFocusShadows(bool isInside) {  // sharper shadows for the people nearby
    if (!isInside) return true;
    ShadowSceneNode* const scene = g_pMainShadowSceneNode;
    for (unsigned i = 0; i < *(const unsigned short*)&scene->activeShadowLights.size; ++i)
        if ((unsigned char)scene->GetShadowLight(i)->GetIsFrustumOrDirectionalLight()) return true;
    return false;
}

struct Near {  // somebody near the camera
    float distance;  // squared
    unsigned actor;  // a handle
};
__forceinline Near*& NearActors() { return (Near*&)g_Main_DrawWorld_Init_BSTArrayHeapAllocator; }  // a BSTArray
__forceinline void SwapNear(unsigned a, unsigned b) {
    const Near moved = NearActors()[a];
    NearActors()[a] = NearActors()[b];
    NearActors()[b] = moved;
}
// The first round of a quick sort; the function that it calls for the two halves does the same.
__forceinline void SortNear(float** maximum) {
    const unsigned last = g_Main_DrawWorld_Init_BSTArrayBase - 1;
    if (g_Main_DrawWorld_Init_BSTArrayBase <= 1) return;
    const float middle = NearActors()[0].distance;
    unsigned left = 0, right = last;
    while (left < right) {
        if (!(middle >= NearActors()[right].distance)) {
            --right;
            continue;
        }
        while (left < right && middle >= NearActors()[left].distance) ++left;
        if (left < right) SwapNear(left, right);
    }
    SwapNear(0, right);
    if (right) QuickSortFloatKeyPairs(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator, maximum, 0, right - 1);
    if (right < g_Main_DrawWorld_Init_BSTArrayBase - 1) QuickSortFloatKeyPairs(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator, maximum, right + 1, last);
}
__forceinline void FindNearActors() {
    const unsigned kTag = 0x68;
    const unsigned old = tls_memContext;
    float maximum = fMaxFocusShadowMapDistance_Display;
    tls_memContext = kTag;
    if (g_Main_DrawWorld_Init_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator);
        g_Main_DrawWorld_Init_BSTArrayBase = 0;
    }
    if (maximum != FLT_MAX) maximum *= maximum;
    float* maximumPointer = &maximum;
    PreloadCellAtLocation((char*)&ProcessLists_pInstance->highActorHandles, &maximumPointer);
    SortNear(&maximumPointer);
    tls_memContext = old;
}

}  // namespace

// sub_140657c90  name: Main::DrawWorld_Init  // src: LE_MAP (?DrawWorld_Init@Main@@QAEPAVSun@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 6.2)
// The world is about to be drawn: collects what that needs (cameras, models, the sun), and who is near enough to have sharp shadows. Gives the sun, if there is
// one to be seen.
// locals: src: GUESS (confidence: high) (named from their use)
Sun* Main::DrawWorld_Init() {
    SKD_FN(140657c90);
    const auto setPort = [](const char* rectangle) { _mm_storeu_ps((float*)WorldCamera()->port, _mm_loadu_ps((const float*)rectangle)); };
    setPort(g_Main_vector);
    sub_1414eca60();
    Main_UpdateFOV(PlayerCamera_pInstance->worldFOV);
    if (this->isDrawingFrozenWorld) setPort(kVec4_0_1_1_0);  // the whole picture
    NiCamera* const camera = WorldCamera();
    const NiAVObject* const player = PlayersModel(false);
    g_Main_DrawWorld_Init_float = player->worldBound.center.x;
    g_Main_DrawWorld_Init_float_2 = player->worldBound.center.y;
    g_Main_DrawWorld_Init_float_3 = player->worldBound.center.z;
    g_Main_DrawWorld_Init_float_4 = player->worldBound.radius;
    if (bPreCullActors_General) {
        if (_Init_thread_epoch < Main_DrawWorld_Init_guard) {
            crt_Init_thread_header(&Main_DrawWorld_Init_guard);
            if (Main_DrawWorld_Init_guard == -1) {
                g_HighActorCuller.Construct();
                crt_atexit(HighActorCuller_Destroy_HighActorCuller_On);
                crt_Init_thread_footer(&Main_DrawWorld_Init_guard);
            }
        }
        HighActorCuller_Run((char*)&g_HighActorCuller, camera);
    }
    MoveToCamera(Main_spSkyRoot, 0.0f, 0);
    const unsigned kUpdateControllers = 1;
    MoveToCamera(Main_spWeatherRoot, fCellAppTime, kUpdateControllers);
    g_Main_flag_2 = bEnableBoundingVolumeOcclusion_General;
    g_Main_flag_3 = 1;
    g_Main_DrawWorld_Init_flag_3 = bDisplayBoundingVolumes_General;
    g_Main_DrawWorld_Init_flag_2 = 0;

    Sun* const sun = VisibleSun();
    g_Main_DrawWorld_Init_float_8 = NiPoint3_INFINITY_POINT3;  // nowhere
    g_Main_DrawWorld_Init_float_9 = g_ConstructElem34Range_float;
    g_Main_DrawWorld_Init_float_10 = g_ConstructElem34Range_float_2;
    g_Main_DrawWorld_Init_float_11 = -NiPoint3_INFINITY_POINT3;
    g_Main_DrawWorld_Init_float_12 = -g_ConstructElem34Range_float;
    g_Main_DrawWorld_Init_float_13 = -g_ConstructElem34Range_float_2;

    WorldView* const view = (WorldView*)GetGlobal_37410();
    view->firstPersonModel = PlayersModel(true);
    view->thirdPersonModel = PlayersModel(false);
    view->camera = Main_spWorldRoot;
    const clib::NiPoint3& place = WorldCamera()->world.translate;
    g_Main_DrawWorld_Init_float_5 = place.x;
    g_Main_DrawWorld_Init_float_6 = place.y;
    g_Main_DrawWorld_Init_float_7 = place.z;
    view->scene = g_pMainShadowSceneNode;
    view->sun = sun;
    view->firstPersonFOV = PlayerCamera_pInstance->firstPersonFOV;
    view->worldFOV = PlayerCamera_pInstance->worldFOV;
    view->isUnk50 = ((VATS*)VATS_pInstance)->mode == 4;
    PlayerCamera_pInstance->GetCameraPosition((unsigned*)view);
    view->isInside = HasNoSky();
    if (g_Main_DrawWorld_Init_flag && HasFocusShadows(view->isInside)) {
        FindNearActors();
        sub_14065a400((char*)this);
    }
    return sun;
}
