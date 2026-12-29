// name: GFxMorphCharacterDef::MakeCompoundShape  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.680; declared void GFxMorphCharacterDef::MakeCompoundShape(GCompoundShape *,float)const)
// Passes all paths of the shape to the one that gets tessellated. A style of -1 is none.
#include <stddef.h>

struct GCompoundShape;

namespace {
struct Edge {
    float controlX;                     // 00
    float controlY;                     // 04
    float anchorX;                      // 08
    float anchorY;                      // 0C
};
struct Path {  // GFxMorphCharacterDef::Path
    int fill0;                          // 00
    int fill1;                          // 04
    int line;                           // 08
    float startX;                       // 0C
    float startY;                       // 10
    Edge* edges;                        // 18
    size_t numEdges;                    // 20
    char unk28[0x10];                   // 28
};
struct MorphCharacterDef {  // GFxMorphCharacterDef
    char unk00[0x160];                  // 00
    Path* paths;                        // 160
    size_t numPaths;                    // 168
};
static_assert(offsetof(Path, edges) == 0x18 && sizeof(Path) == 0x38, "GFxMorphCharacterDef::Path layout");
static_assert(offsetof(MorphCharacterDef, paths) == 0x160, "GFxMorphCharacterDef layout");
}  // namespace

extern "C" void GCompoundShape_ctor(GCompoundShape* shape);  // 140e62ae0: RemoveAll
extern "C" void GCompoundShape_SetCurveTolerance(GCompoundShape* shape, float curveTolerance);  // 140e636a0: SetCurveTolerance
extern "C" void GCompoundShape_BeginPath_629a0(GCompoundShape* shape, int fill0, int fill1, int line, float x, float y);  // 140e629a0: begins a path
extern "C" void GCompoundShape_AddCurve(GCompoundShape* shape, float controlX, float controlY, float anchorX, float anchorY);  // 140e62780: adds a curve

extern "C" void sub_140e79780(const MorphCharacterDef* self, GCompoundShape* shape, float curveTolerance) {
    GCompoundShape_ctor(shape);
    GCompoundShape_SetCurveTolerance(shape, curveTolerance);
    const size_t numPaths = self->numPaths;
    for (size_t i = 0; i < numPaths; ++i) {
        const Path& path = self->paths[i];
        GCompoundShape_BeginPath_629a0(shape, path.fill0 - 1, path.fill1 - 1, path.line - 1, path.startX, path.startY);
        const size_t numEdges = path.numEdges;
        for (size_t j = 0; j < numEdges; ++j) {
            const Edge& edge = path.edges[j];
            GCompoundShape_AddCurve(shape, edge.controlX, edge.controlY, edge.anchorX, edge.anchorY);
        }
    }
}
