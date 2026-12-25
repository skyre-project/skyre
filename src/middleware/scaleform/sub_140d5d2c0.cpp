// name: GFxSprite::CalculatePTTestMask  // src: GUESS (confidence: medium) (one byte for every character of the display list: is the point inside of the masks that cover it?)
// Finds out which characters of the sprite a point can hit: a mask hides everything above it, up to its clip depth, where it has no shape.
// The result stays empty if there are no masks.
#include "gfx_array.h"

namespace {
struct Point {
    float x, y;
};
struct Matrix2D {  // GMatrix2D
    float m[2][3];
};
struct Character {  // GFxCharacter
    const void* vtbl;                   // 00
    char unk08[0x1C];                   // 08
    int depth;                          // 24
    char unk28[0x30];                   // 28
    Matrix2D matrix;                    // 58
    char unk70[0x24];                   // 70
    unsigned short clipDepth;           // 94  0 if the character is no mask

    __forceinline bool PointTestLocal(const Point* point, bool testShape) {
        return (*(bool (**)(Character*, const Point*, bool))((const char*)vtbl + 0x88))(this, point, testShape);
    }
};
static_assert(offsetof(Character, matrix) == 0x58 && offsetof(Character, clipDepth) == 0x94, "GFxCharacter layout");
struct Sprite {  // GFxSprite
    char unk000[0x128];                 // 000
    Character** characters;             // 128
    size_t numCharacters;               // 130
};
static_assert(offsetof(Sprite, characters) == 0x128, "GFxSprite layout");
}  // namespace

extern "C" void GMatrix2D_TransformByInverse(const Matrix2D* matrix, Point* result, const Point* point);  // 140d03ee0: TransformByInverse
extern "C" void GArrayDataBase_Reserve_653a0(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d653a0: Reserve
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

extern "C" void sub_140d5d2c0(Sprite* self, gfx::ArrayData* hitTestMask, const Point* point) {
    const size_t count = self->numCharacters;
    for (size_t i = 0; i < count; ++i) {
        Character* mask = self->characters[i];
        if (mask->clipDepth == 0)
            continue;
        if (hitTestMask->size == 0) {
            gfx::ResizeArray(hitTestMask, hitTestMask, count, GArrayDataBase_Reserve_653a0);
            crt_memset(hitTestMask->items, true, count);
        }

        const Matrix2D matrix = mask->matrix;
        Point localPoint;
        GMatrix2D_TransformByInverse(&matrix, &localPoint, point);
        ((bool*)hitTestMask->items)[i] = mask->PointTestLocal(&localPoint, true);

        // Go on behind the characters that are under this mask.
        size_t next = i + 1;
        for (; next < count; ++next) {
            const Character* masked = self->characters[next];
            if (masked) {
                if (masked->depth > mask->clipDepth)
                    break;
                auto* canBeHit = (bool*)hitTestMask->items;
                canBeHit[next] = canBeHit[i];
            }
        }
        i = next - 1;
    }
}
