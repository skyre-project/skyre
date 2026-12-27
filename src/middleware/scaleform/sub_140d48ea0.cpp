// name: GFxMovieRoot::GetTopMostEntity  // src: GUESS (confidence: high) (asks the characters for the topmost one under a point, as GASMouse's getTopMostEntity does)
// Finds the topmost character under the mouse. Characters that a script has put on top of everything come first, then the levels of the
// movie from the highest one down. The place of the mouse on the screen (from -1 to 1) is kept for characters in 3D space.
#include "gfx_bounds.h"
#include "gfx_local.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};
struct MovieRoot;
struct TopMostParams {  // GFxCharacter::TopMostParams
    MovieRoot* root;                    // 00
    const void* ignored;                // 08  a character that does not count
    unsigned controller;                // 10
    bool testsAll;                      // 14  also what does not react to the mouse
};
struct Character {  // GFxASCharacter
    const void** vtbl;                  // 00
    char unk08[0x28];                   // 08
    Character* parent;                  // 30

    __forceinline Character* GetTopMostMouseEntity(const Point* point, const TopMostParams* params) {
        return ((Character * (*)(Character*, const Point*, const TopMostParams*)) vtbl[0x12])(this, point, params);
    }
};
struct Level {  // GFxMovieRoot::LevelInfo
    int number;                         // 00
    Character* movie;                   // 08
};
struct MovieRoot {  // GFxMovieRoot
    char unk0000[0x40];                 // 0000
    Level* levels;                      // 0040
    int numLevels;                      // 0048
    char unk004C[0x6C];                 // 004C
    Point viewOffset;                   // 00B8  in pixels
    char unk00C0[8];                    // 00C0
    gfx::Rect visibleFrame;             // 00C8
    char unk00D8[0x38];                 // 00D8
    Point mouseOnScreen;                // 0110
    char unk0118[0x24D0];               // 0118
    Character** topmostCharacters;      // 25E8
    int numTopmostCharacters;           // 25F0
};
static_assert(offsetof(MovieRoot, visibleFrame) == 0xC8 && offsetof(MovieRoot, mouseOnScreen) == 0x110 &&
                  offsetof(MovieRoot, topmostCharacters) == 0x25E8,
              "GFxMovieRoot layout");
}  // namespace

extern "C" void GFxCharacter_GetWorldMatrix_35960(const Character* character, gfx::Matrix2D* matrix);  // 140d35960: GetWorldMatrix
extern "C" void GMatrix2D_TransformByInverse(const gfx::Matrix2D* matrix, Point* result, const Point* point);  // 140d03ee0: TransformByInverse

static __forceinline Point PointOnScreen(const MovieRoot* root, const Point& mouse) {
    constexpr float kTwipsPerPixel = 20.0f;
    const gfx::Rect& frame = root->visibleFrame;
    const float x = (mouse.x - root->viewOffset.x * kTwipsPerPixel) / (frame.right - frame.left);
    const float y = (mouse.y - root->viewOffset.y * kTwipsPerPixel) / (frame.bottom - frame.top);
    return {(x + x) - 1.0f, -((y + y) - 1.0f)};
}

extern "C" Character* sub_140d48ea0(MovieRoot* self, const Point* mouse, unsigned controller, bool testsAll, const void* ignored) {
    const TopMostParams params = {self, ignored, controller, testsAll};
    self->mouseOnScreen = PointOnScreen(self, *mouse);

    for (long long i = self->numTopmostCharacters - 1; i >= 0; --i) {
        Character* character = self->topmostCharacters[i];
        const Character* parent = character->parent;
        gfx::Matrix2D matrix;
        GFxMatrix2D_SetIdentity(&matrix);
        GFxCharacter_GetWorldMatrix_35960(parent, &matrix);
        Point inParent;
        GMatrix2D_TransformByInverse(&matrix, &inParent, mouse);
        if (Character* found = character->GetTopMostMouseEntity(&inParent, &params))
            return found;
    }
    for (long long i = self->numLevels; i > 0; --i) {
        if (Character* found = self->levels[i - 1].movie->GetTopMostMouseEntity(mouse, &params))
            return found;
    }
    return nullptr;
}
