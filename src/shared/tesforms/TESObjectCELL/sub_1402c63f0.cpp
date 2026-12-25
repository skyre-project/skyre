// name: TESObjectCELL::TestRenderCostAt  // src: GUESS (confidence: medium) (draws the cell from one place in 24 directions and reports what costs more than the limits)
// sub_1402c63f0: puts the camera at a place in the cell and draws in eight directions, each looking down, ahead and up. Returns whether no
// picture went over the limits.
#include "types/Main.h"
#include "cell_render_test.h"
#include <xmmintrin.h>
#include "types/BSShaderAccumulator.h"
#include "types/NiCamera.h"
#include "types/SceneGraph.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

struct Main;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

extern "C" SceneGraph* DAT_143230740;  // the world's scene graph; its first child is the camera
extern "C" Main* DAT_143230530;  // Main::GetSingleton()
extern "C" BSShaderAccumulator* DAT_143436230;  // the accumulator of the last picture
extern "C" ShadowSceneNode* DAT_1420d68b0;  // the world's lights
extern "C" float (*DAT_1433d3d08)(int timer, bool unk1);  // asks the game for a timer
extern "C" float DAT_1420d68d0[4];  // the renderer's timers; src: GUESS (confidence: medium) (shader code reads them as times)
extern "C" float DAT_1420d68e0;  // sum of the second timer
extern "C" void NiAVObject_Update(NiAVObject* object, NiUpdateData* updateData);  // 140ee0930: NiAVObject::Update
extern "C" unsigned short ShadowSceneNode_GetActiveLightCount(const ShadowSceneNode* scene);  // 14150fe20: number of lights in use
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: sincosf: the sine in the first lane, the cosine in the second

namespace {
const int kStep = 45;  // degrees
const int kHeadings = 8;
const int kTimers = 4;
const float kRadians = 0.017453292f;

// What the accumulator counts; src: SHAPE
struct Struct_1402c63f0_accumulator {
    unsigned char unk00[0xBC];
    unsigned int geometryCount;         // BC  // src: GUESS (confidence: high) (goes to the column "geom count")
    unsigned int triangleCount;         // C0  // src: GUESS (confidence: high) (goes to the column "tri count")
};
static_assert(sizeof(Struct_1402c63f0_accumulator) == 0xC4, "Struct_1402c63f0_accumulator layout");

struct UpdateData {  // NiUpdateData
    float time = 0.0f;
    unsigned int flags = 0;
};

struct SineCosine {
    float sine;
    float cosine;

    __forceinline explicit SineCosine(int degrees) {
        const __m128 both = sincosf_a8050((float)degrees * kRadians);
        sine = _mm_cvtss_f32(both);
        cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    }
};

__forceinline clib::NiMatrix3 RotationOf(const SineCosine& heading, const SineCosine& pitch) {
    return {{{heading.cosine, pitch.cosine * heading.sine, pitch.sine * heading.sine},
             {-heading.sine, pitch.cosine * heading.cosine, pitch.sine * heading.cosine},
             {0.0f, -pitch.sine, pitch.cosine}}};
}

__forceinline NiAVObject* Camera() {
    const auto& children = Main_spWorldRoot->children;
    return children.freeIdx ? children.data[0] : nullptr;
}

__forceinline void PlaceCamera(const clib::NiPoint3& position, const clib::NiMatrix3& rotation) {
    Camera()->local.translate = position;
    Camera()->local.rotate = rotation;
    const UpdateData update;
    NiAVObject_Update(Camera(), (NiUpdateData*)&update);
}

__forceinline void UpdateTimers() {
    for (int i = 0; i < kTimers; ++i)
        g_TES_UpdateCurrentGridCell_float[i] = g_Main_Init_ptr_9 ? g_Main_Init_ptr_9(i, true) : 0.0f;
    g_TESObjectCELL_TestRenderCostAt_float += g_TES_UpdateCurrentGridCell_float[1];
}

__forceinline cellrender::Cost DrawPicture() {
    const unsigned int start = GetTickCount();
    appMain->Swap();
    const auto* accumulator = (const Struct_1402c63f0_accumulator*)g_pBSShaderAccumulator_3;
    UpdateTimers();
    cellrender::Cost cost;
    cost.newPassCount = 100;  // never counted: these two are the limits themselves
    cost.unk18 = 8;
    cost.milliseconds = GetTickCount() - start;
    cost.geometryCount = accumulator->geometryCount;
    cost.triangleCount = accumulator->triangleCount;
    cost.activeLights = ShadowSceneNode_GetActiveLightCount(g_pMainShadowSceneNode);
    return cost;
}

__forceinline bool IsOver(const cellrender::Cost& cost, const cellrender::Cost& limit) {
    return cost.geometryCount > limit.geometryCount || cost.triangleCount > limit.triangleCount || cost.newPassCount > limit.newPassCount ||
           cost.activeLights > limit.activeLights || cost.unk18 > limit.unk18 || cost.milliseconds > limit.milliseconds;
}
}

extern "C" bool sub_1402c63f0(const TESObjectCELL* self, const clib::NiPoint3* position /* src: GUESS (high) */, const cellrender::Limits* limits /* src: GUESS (high) */) {
    bool isCheap = true;  // src: GUESS (medium)
    for (int pitchAngle = kStep; pitchAngle >= -kStep; pitchAngle -= kStep) {
        const SineCosine pitch(pitchAngle);  // src: GUESS (high)
        for (int i = 0; i < kHeadings; ++i) {
            const clib::NiMatrix3 rotation = RotationOf(SineCosine(i * kStep), pitch);  // src: GUESS (high)
            PlaceCamera(*position, rotation);
            cellrender::RENDER_FAILURE_DATA picture;  // src: GUESS (medium)
            picture.cost = DrawPicture();
            if (!IsOver(picture.cost, limits->cost))
                continue;
            isCheap = false;
            if (limits->onFailure) {
                picture.cell = self;
                picture.position = *position;
                picture.rotation = rotation;
                limits->onFailure(&picture, limits->userData);
            }
        }
    }
    return isCheap;
}
