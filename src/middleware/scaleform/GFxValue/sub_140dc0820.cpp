// name: GASMouseCtorFunction::GetTopMostEntity  // src: SCALEFORM_SDK (similar code, object vote 0.852, 4 matched callees agree; declared static void GASMouseCtorFunction::GetTopMostEntity(GASFnCall const &))
// ActionScript's Mouse.getTopMostEntity(): the character that is on top under the mouse, or under a point. It is called in one of these
// ways: (), (testAll), (testAll, controller), (controller), (x, y) or (x, y, testAll).
#include "gfx_bounds.h"
#include "gfx_focus.h"

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};
struct Character;
struct MouseState {  // GFxMouseState
    char unk00[0x20];                   // 00
    Point position;                     // 20
    char unk28[8];                      // 28
};
constexpr unsigned kMaxMice = 4;
struct MovieRoot {  // GFxMovieRoot
    const void** vtbl;                  // 000
    char unk008[0x50];                  // 008
    Character* level0;                  // 058
    char unk060[0x948];                 // 060
    MouseState mice[kMaxMice];          // 9A8

    __forceinline unsigned GetMouseCursorCount() { return ((unsigned (*)(MovieRoot*))vtbl[0x39])(this); }
    __forceinline const MouseState* GetMouseState(unsigned index) const { return index < kMaxMice ? &mice[index] : nullptr; }
};
static_assert(offsetof(MovieRoot, level0) == 0x58 && offsetof(MovieRoot, mice) == 0x9A8, "GFxMovieRoot layout");
constexpr double kTwipsPerPixel = 20.0;
}  // namespace

extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);  // 140d0dde0: GASValue::ToBool
extern "C" void GASValue_SetAsCharacter(gfx::Value* value, Character* character);  // 140d0d5c0: GASValue::SetAsCharacter
extern "C" void GFxCharacter_GetWorldMatrix_35960(const Character* character, gfx::Matrix2D* matrix);  // 140d35960: GetWorldMatrix
extern "C" void GMatrix2D_Transform(const gfx::Matrix2D* matrix, Point* result, const Point* point);  // 140d03e90: Transform
extern "C" Character* GFxMovieRoot_GetTopMostEntity(MovieRoot* self, const Point* point, unsigned controller, bool testsAll, const void* ignored);  // 140d48ea0: GetTopMostEntity

static __forceinline double NumberArgument(const gfx::FunctionCall* call, int index) {
    return GASValue_ToNumber(GASFnCall_Arg(call, index), call->environment);
}
static __forceinline bool BoolArgument(const gfx::FunctionCall* call, int index) {
    return GASValue_ToBool(GASFnCall_Arg(call, index), call->environment);
}

// The point of the first two arguments. Returns false if there is no movie to which they belong.
static __forceinline bool GetPointOfArguments(const gfx::FunctionCall* call, const MovieRoot* root, Point* point) {
    const double x = NumberArgument(call, 0);
    const double y = NumberArgument(call, 1);
    const Character* level0 = root->level0;
    if (!level0)
        return false;
    gfx::Matrix2D matrix;
    GFxMatrix2D_SetIdentity(&matrix);
    GFxCharacter_GetWorldMatrix_35960(level0, &matrix);
    const Point inLevel0 = {(float)(x * kTwipsPerPixel), (float)(y * kTwipsPerPixel)};
    GMatrix2D_Transform(&matrix, point, &inLevel0);
    return true;
}

static __forceinline bool GetPointOfMouse(MovieRoot* root, unsigned controller, Point* point) {
    if (controller >= root->GetMouseCursorCount())
        return false;
    *point = root->GetMouseState(controller)->position;
    return true;
}

extern "C" void sub_140dc0820(const gfx::FunctionCall* call) {
    gfx::SetUndefined(call->result);
    auto* root = (MovieRoot*)GASEnvironment_GetMovieRoot(call->environment);
    bool testsAll = true;
    unsigned controller = 0;
    bool hasPoint = false;
    if (call->argumentCount >= 1) {
        if (GASFnCall_Arg(call, 0)->type == gfx::kBoolean) {
            testsAll = BoolArgument(call, 0);
            if (call->argumentCount >= 2)
                controller = (unsigned)(int)NumberArgument(call, 1);
        } else if (call->argumentCount == 1) {
            controller = (unsigned)(int)NumberArgument(call, 0);
        } else if (call->argumentCount >= 2) {
            if (call->argumentCount >= 3)
                testsAll = BoolArgument(call, 2);
            hasPoint = true;
        }
    }

    Point point;
    if (!(hasPoint ? GetPointOfArguments(call, root, &point) : GetPointOfMouse(root, controller, &point)))
        return;
    if (Character* character = GFxMovieRoot_GetTopMostEntity(root, &point, controller, testsAll, nullptr))
        GASValue_SetAsCharacter(call->result, character);
}
