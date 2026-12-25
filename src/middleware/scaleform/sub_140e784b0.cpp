// name: GFxMorphCharacterDef::Path::AddForTessellation  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.805; declared void GFxMorphCharacterDef::Path::AddForTessellation(GCompoundShape *)const)
// Passes the path with all its curves to the shape that gets tessellated. A style of -1 is none.
#include <stddef.h>

struct GCompoundShape;

namespace {
struct Edge {
    float controlX;                     // 00
    float controlY;                     // 04
    float anchorX;                      // 08
    float anchorY;                      // 0C
};
struct Path {
    int fill0;                          // 00
    int fill1;                          // 04
    int line;                           // 08
    float startX;                       // 0C
    float startY;                       // 10
    unsigned pad14;                     // 14
    Edge* edges;                        // 18
    size_t numEdges;                    // 20
};
static_assert(offsetof(Path, edges) == 0x18, "GFxMorphCharacterDef::Path layout");
}  // namespace

extern "C" void GCompoundShape_BeginPath_629a0(GCompoundShape* shape, int fill0, int fill1, int line, float x, float y);  // 140e629a0: begins a path
extern "C" void GCompoundShape_AddCurve(GCompoundShape* shape, float controlX, float controlY, float anchorX, float anchorY);  // 140e62780: adds a curve

extern "C" void sub_140e784b0(const Path* self, GCompoundShape* shape) {
    GCompoundShape_BeginPath_629a0(shape, self->fill0 - 1, self->fill1 - 1, self->line - 1, self->startX, self->startY);
    const size_t numEdges = self->numEdges;
    for (size_t i = 0; i < numEdges; ++i) {
        const Edge& edge = self->edges[i];
        GCompoundShape_AddCurve(shape, edge.controlX, edge.controlY, edge.anchorX, edge.anchorY);
    }
}
