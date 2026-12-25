// name: GTessellator::ClearAndRelease  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.865; declared void GTessellator::ClearAndRelease(void))
// Forgets the shape that was made into triangles and frees the memory of all lists.
#include "gfx_array.h"
#include "gfx_paged_array.h"

namespace {
using Pages = gfx::PagedArray<char, 0>;  // the kind of the items does not matter here
struct Tessellator {  // GTessellator
    int fillRule;                       // 000
    bool optimizeDirection;             // 004
    bool optimizeCoherence;             // 005
    bool optimizeMonotones;             // 006
    bool pilotTriangulation;            // 007
    bool swapCoordinates;               // 008
    gfx::ArrayData histHor;             // 010
    gfx::ArrayData histVer;             // 028
    gfx::ArrayData visibleStyles;       // 040
    Pages vertices;                     // 058
    Pages paths;                        // 078
    Pages edges;                        // 098
    Pages monoChains;                   // 0B8
    gfx::ArrayData monoChainsSorted;    // 0D8
    Pages scanbeams;                    // 0F0
    gfx::ArrayData activeChains;        // 110
    gfx::ArrayData interiorChains;      // 128
    gfx::ArrayData validChains;         // 140
    gfx::ArrayData interiorOrder;       // 158
    Pages intersections;                // 170
    gfx::ArrayData styleCounts;         // 190
    unsigned minStyle;                  // 1A8
    unsigned maxStyle;                  // 1AC
    float minX;                         // 1B0
    float minY;                         // 1B4
    float maxX;                         // 1B8
    float maxY;                         // 1BC
    float epsilonX;                     // 1C0
    float epsilonY;                     // 1C4
    gfx::ArrayData swapEdgesTable;      // 1C8
    Pages eventVertices;                // 1E0
    float lastVertex[2];                // 200
    gfx::ArrayData chainsBelow;         // 208
    gfx::ArrayData chainsAbove;         // 220
    Pages baseLines;                    // 238
    Pages pendingEnds;                  // 258
    Pages monotones;                    // 278
    Pages monoVertices;                 // 298
    Pages monoStack;                    // 2B8
    Pages triangles;                    // 2D8
    Pages leftVertices;                 // 2F8
    Pages rightVertices;                // 318
    Pages convexShape;                  // 338

    __forceinline void Clear() {
        constexpr float kFar = 1e30f;
        paths.size = 0;
        vertices.size = 0;
        monoChainsSorted.size = 0;
        edges.size = 0;
        monoChains.size = 0;
        scanbeams.size = 0;
        eventVertices.size = 0;
        monotones.size = 0;
        monoVertices.size = 0;
        monoStack.size = 0;
        triangles.size = 0;
        minStyle = 0;
        maxStyle = 0;
        minX = kFar;
        minY = kFar;
        maxX = -kFar;
        maxY = -kFar;
        swapCoordinates = false;
    }
};
static_assert(offsetof(Tessellator, monoChainsSorted) == 0xD8 && offsetof(Tessellator, minStyle) == 0x1A8 &&
                  offsetof(Tessellator, chainsBelow) == 0x208 && offsetof(Tessellator, convexShape) == 0x338,
              "GTessellator layout");
}  // namespace

// All of them: GArrayPagedBase::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_8ce40(Pages* numbers);  // 140e8ce40
extern "C" void GArrayPagedBase_ClearAndRelease_8ced0(Pages* scanbeams);  // 140e8ced0
extern "C" void GArrayPagedBase_ClearAndRelease_8cf60(Pages* baseLines);  // 140e8cf60
extern "C" void GArrayPagedBase_ClearAndRelease_8cff0(Pages* edges);  // 140e8cff0
extern "C" void GArrayPagedBase_ClearAndRelease_8d080(Pages* vertices);  // 140e8d080
extern "C" void GArrayPagedBase_ClearAndRelease_8d110(Pages* intersections);  // 140e8d110
extern "C" void GArrayPagedBase_ClearAndRelease_8d1a0(Pages* monoChains);  // 140e8d1a0
extern "C" void GArrayPagedBase_ClearAndRelease_8d230(Pages* monoVertices);  // 140e8d230
extern "C" void GArrayPagedBase_ClearAndRelease_8d2c0(Pages* monotones);  // 140e8d2c0
extern "C" void GArrayPagedBase_ClearAndRelease_8d350(Pages* paths);  // 140e8d350
extern "C" void GArrayPagedBase_ClearAndRelease_8d3e0(Pages* pendingEnds);  // 140e8d3e0
extern "C" void GArrayPagedBase_ClearAndRelease_8d470(Pages* triangles);  // 140e8d470

extern "C" void sub_140e8d500(Tessellator* self) {
    self->Clear();
    gfx::FreeArray(&self->histHor);
    gfx::FreeArray(&self->histVer);
    gfx::FreeArray(&self->visibleStyles);
    GArrayPagedBase_ClearAndRelease_8d080(&self->vertices);
    GArrayPagedBase_ClearAndRelease_8d350(&self->paths);
    GArrayPagedBase_ClearAndRelease_8cff0(&self->edges);
    GArrayPagedBase_ClearAndRelease_8d1a0(&self->monoChains);
    gfx::FreeArray(&self->monoChainsSorted);
    GArrayPagedBase_ClearAndRelease_8ced0(&self->scanbeams);
    gfx::FreeArray(&self->activeChains);
    gfx::FreeArray(&self->interiorChains);
    gfx::FreeArray(&self->validChains);
    gfx::FreeArray(&self->interiorOrder);
    GArrayPagedBase_ClearAndRelease_8d110(&self->intersections);
    gfx::FreeArray(&self->styleCounts);
    gfx::FreeArray(&self->swapEdgesTable);
    GArrayPagedBase_ClearAndRelease_8d080(&self->eventVertices);
    gfx::FreeArray(&self->chainsBelow);
    gfx::FreeArray(&self->chainsAbove);
    GArrayPagedBase_ClearAndRelease_8cf60(&self->baseLines);
    GArrayPagedBase_ClearAndRelease_8d3e0(&self->pendingEnds);
    GArrayPagedBase_ClearAndRelease_8d2c0(&self->monotones);
    GArrayPagedBase_ClearAndRelease_8d230(&self->monoVertices);
    GArrayPagedBase_ClearAndRelease_8ce40(&self->monoStack);
    GArrayPagedBase_ClearAndRelease_8d470(&self->triangles);
    GArrayPagedBase_ClearAndRelease_8ce40(&self->leftVertices);
    GArrayPagedBase_ClearAndRelease_8ce40(&self->rightVertices);
    GArrayPagedBase_ClearAndRelease_8ce40(&self->convexShape);
}
