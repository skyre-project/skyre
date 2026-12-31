// name: GASBitmapFilterObject::CreateFromDesc  // src: GUESS (confidence: medium) (makes the ActionScript filter object for a filter's kind and copies the description into it)
// sub_140ddd9e0: makes a script object of the class that belongs to the kind of filter, and gives it a copy of the filter.
// Members: src: SCALEFORM_SDK (GFxFilterDesc.h, GRenderer.h)
#include <stddef.h>
#include <stdint.h>
#include "types/GASBitmapFilterObject.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"
#include "types/GFxFilterDesc.h"

namespace {
struct Point {  // GPointF
    float x, y;  // 00
    __forceinline void SetPoint(float ax, float ay) { x = ax; y = ay; }
    __forceinline Point& operator=(const Point& other) {
        SetPoint(other.x, other.y);
        return *this;
    }
};
struct ColorTransform {  // GRenderer::Cxform
    float M_[4][2];  // 00
};
struct BlurFilterParams {  // GRenderer::BlurFilterParams
    unsigned       Mode;           // 00
    float          BlurX, BlurY;   // 04
    unsigned       Passes;         // 0C
    Point          Offset;         // 10
    uint32_t       Color, Color2;  // 18
    float          Strength;       // 20
    ColorTransform cxform;         // 24
};
struct FilterDesc {  // GFxFilterDesc
    uint8_t          Flags;            // 00  the kind in the low four bits
    int16_t          Angle;            // 02  in 1/10 degree
    int16_t          Distance;         // 04  in twips
    BlurFilterParams Blur;             // 08
    float            ColorMatrix[20];  // 4C
};
static_assert(sizeof(FilterDesc) == sizeof(GFxFilterDesc) && offsetof(FilterDesc, ColorMatrix) == offsetof(GFxFilterDesc, ColorMatrix), "GFxFilterDesc layout");

struct FilterObject {  // GASBitmapFilterObject
    unsigned char unk00[0x68];  // 00
    FilterDesc    Filter;       // 68
};
static_assert(offsetof(FilterObject, Filter) == offsetof(GASBitmapFilterObject, Filter_Flags), "GASBitmapFilterObject layout");

enum FilterType { Filter_DropShadow = 0,
                  Filter_Blur = 1,
                  Filter_Glow = 2,
                  Filter_Bevel = 3,
                  Filter_AdjustColor = 6 };  // src: SCALEFORM_SDK (GFxFilterDesc::FilterType)

// Places of the class names among GASGlobalContext::Builtins; src: GUESS (high) (each belongs to one kind of filter)
enum Builtin { kBuiltin_DropShadowFilter = 38,
               kBuiltin_GlowFilter,
               kBuiltin_BlurFilter,
               kBuiltin_BevelFilter,
               kBuiltin_ColorMatrixFilter };
constexpr size_t BuiltinOffset(Builtin name) { return offsetof(GASGlobalContext, Builtins) + name * sizeof(void*); }
}  // namespace

extern "C" FilterObject* GASEnvironment_OperatorNew_2c5e0(GASEnvironment* environment, GASObject* package, void** className, int numArgs, int argsTopOffset);  // 140d2c5e0

extern "C" FilterObject* sub_140ddd9e0(GASEnvironment* environment /* src: GUESS (medium) */, const FilterDesc* filter /* src: GUESS (medium) */) {
    constexpr int kTypeMask = 0xF;
    const uint8_t type = filter->Flags & kTypeMask;
    size_t className;
    if (type == Filter_Blur)
        className = BuiltinOffset(kBuiltin_BlurFilter);
    else if (type == Filter_DropShadow)
        className = BuiltinOffset(kBuiltin_DropShadowFilter);
    else if (type == Filter_Glow)
        className = BuiltinOffset(kBuiltin_GlowFilter);
    else if (type == Filter_Bevel)
        className = BuiltinOffset(kBuiltin_BevelFilter);
    else if (type == Filter_AdjustColor)
        className = BuiltinOffset(kBuiltin_ColorMatrixFilter);
    else
        return nullptr;
    GASGlobalContext* context = environment->StringContext_pContext;
    FilterObject* object = GASEnvironment_OperatorNew_2c5e0(environment, context->FlashFiltersPackage, (void**)((char*)context + className), 0, -1);
    if (object)
        object->Filter = *filter;
    return object;
}
