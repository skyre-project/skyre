// name: GFxShapeCharacterDef::PreTessellate  // src: SCALEFORM_SDK (GFxShapeBaseCharacterDef::PreTessellate(Float masterScale, const GFxRenderConfig&) of the GFx 3.3.94 headers, slot 11 of GFxShapeCharacterDef 141a2e078)
// sub_140e297f0: pre-tessellates the definition's embedded shape (at 0x20) for the given scale and render config, with
// the default maximum stroke extent of 100.
// Virtual (slot 11 of GFxShapeCharacterDef 141a2e078 and, the same code folded, of GFxMorphCharacterDef 141a3fed8);
// reached when a movie is loaded with pre-tessellation enabled in its render config (Scaleform menus).
#include <stddef.h>
#include "types/GFxMorphCharacterDef.h"
#include "types/GFxShapeBase.h"
#include "types/GFxShapeCharacterDef.h"

struct GFxRenderConfig;

namespace {
// ShapeDefShape: the shape a shape character definition embeds; src: SHAPE (name SCALEFORM_SDK)
struct ShapeDefShape {
    unsigned char characterDef[0x20];   // 00  GFxShapeBaseCharacterDef
    GFxShapeBase Shape;                 // 20
};
static_assert(offsetof(GFxMorphCharacterDef, Shape) == offsetof(ShapeDefShape, Shape), "ShapeDefShape layout");

const float kDefaultMaxStrokeExtent = 100.0f;  // GFxShapeBase::GetMaxStrokeExtent of a shape without styles
}  // namespace

// GFxShapeBase::PreTessellateImpl<GFxPathData>
extern "C" void GFxShapeBase_PreTessellateImpl_GFxPathData(GFxShapeBase* shape, float masterScale, const GFxRenderConfig* config, float maxStrokeExtent);  // 140e22ec0

extern "C" void sub_140e297f0(GFxShapeCharacterDef* self, float masterScale, const GFxRenderConfig* config) {
    GFxShapeBase_PreTessellateImpl_GFxPathData(&reinterpret_cast<ShapeDefShape*>(self)->Shape, masterScale, config, kDefaultMaxStrokeExtent);
}
