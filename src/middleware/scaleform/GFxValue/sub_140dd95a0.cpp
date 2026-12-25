// name: GFxButtonCharacter::PointTestLocal  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624; declared bool GFxButtonCharacter::PointTestLocal(GPoint<float> const &,unsigned char)const)
// Is a point inside of the button? First its rectangle is tested, then the shapes that make up the area for the mouse.
#include "gfx_button.h"

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};

enum HitTestMask : unsigned char {  // GFxCharacter::HitTestMask. src: SCALEFORM_SDK
    kTestShape = 1,  // otherwise the rectangle is enough
    kIgnoreInvisible = 2,
};

struct HitTestCharacter {  // GFxCharacter
    void** vtbl;                        // 00
    char unk08[0x50];                   // 08
    gfx::Matrix2D matrix;               // 58
    __forceinline bool IsVisible() { return ((bool (*)(HitTestCharacter*))vtbl[0x04])(this); }
    __forceinline gfx::Rect GetBounds(const gfx::Matrix2D* parent) {
        gfx::Rect bounds;
        return *((const gfx::Rect* (*)(HitTestCharacter*, gfx::Rect*, const gfx::Matrix2D*))vtbl[0x0D])(this, &bounds, parent);
    }
    __forceinline bool PointTestLocal(const Point* point, unsigned char mask) {
        return ((bool (*)(HitTestCharacter*, const Point*, unsigned char))vtbl[0x11])(this, point, mask);
    }
};
static_assert(offsetof(HitTestCharacter, matrix) == 0x58, "GFxCharacter layout");
}  // namespace

extern "C" void GMatrix2D_TransformByInverse(const gfx::Matrix2D* matrix, Point* result, const Point* point);  // 140d03ee0: TransformByInverse

static __forceinline bool IsInside(const gfx::Rect& rect, const Point& point) {
    return rect.right >= point.x && point.x >= rect.left && rect.bottom >= point.y && point.y >= rect.top;
}

static __forceinline bool IsHit(HitTestCharacter* character, const Point* point, unsigned char mask) {
    const gfx::Matrix2D matrix = character->matrix;
    Point local;
    GMatrix2D_TransformByInverse(&matrix, &local, point);
    return character->PointTestLocal(&local, mask);
}

extern "C" bool sub_140dd95a0(gfx::Button* self, const Point* point, unsigned char mask) {
    constexpr size_t kASCharacterFlags = 0xE8;
    constexpr size_t kCharacterFlags = 0x96;
    constexpr unsigned kIsHitTestDisabled = 0x800;  // GFxASCharacter::Mask_HitTestDisable
    constexpr unsigned char kScale9GridExists = 1;  // GFxCharacter::Mask_Scale9GridExists
    constexpr int kInvalidCharacterId = 0x40000;  // GFxResourceId::InvalidId
    constexpr size_t kCharacterId = 0x50;  // in the record
    auto* button = (HitTestCharacter*)self;
    const bool ignoreInvisible = (mask & kIgnoreInvisible) != 0;
    if (*(const unsigned*)((const char*)self + kASCharacterFlags) & kIsHitTestDisabled)
        return false;
    if (ignoreInvisible && !button->IsVisible())
        return false;
    if (!(*((const unsigned char*)self + kCharacterFlags) & kScale9GridExists)) {
        gfx::Matrix2D identity;
        GFxMatrix2D_SetIdentity(&identity);
        if (!IsInside(button->GetBounds(&identity), *point))
            return false;
        if (!(mask & kTestShape))
            return true;
    }
    for (unsigned i = 0; i < self->def->numRecords; ++i) {
        const gfx::ButtonRecord& record = self->def->records[i];
        if (*(const int*)(record.unk00 + kCharacterId) == kInvalidCharacterId || !(record.flags & gfx::ButtonRecord::kHitTest))
            continue;
        auto* character = (HitTestCharacter*)self->characters[i];
        if (!character || (ignoreInvisible && !character->IsVisible()))
            continue;
        if (IsHit(character, point, mask))
            return true;
    }
    return false;
}
