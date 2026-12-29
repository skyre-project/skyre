// name: GFxMorphCharacterDef::Display  // src: SCALEFORM_SDK (GFxMorphCharacter.h declares virtual void Display(GFxDisplayContext& context, GFxCharacter* inst); slot 4 of the GFxMorphCharacterDef vtable at 141a3fed8)
// sub_140e78ce0: Draws a morph shape at the ratio of its character (0: the start shape, 1: the end shape). The bounds and the
// styles are set between those of the two shapes first. The tessellated shape is kept in the mesh cache under a key made of
// the scale and the ratio (or of the 9-slice grid); only when the cache does not have it, the paths are set between the two
// shapes and tessellated again.
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "gfx_matrix.h"
#include "gfx_stream_context.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" GMemoryHeap* DAT_143275ae0;  // the global heap

namespace {

// Names: src: SCALEFORM_SDK (GFxStyles.h, GFxMorphCharacter.h, GFxShape.h, GFxDisplayContext.h, GFxScale9Grid.h); offsets as this
// function uses them.
struct Rect {  // GRectF
    float left, top, right, bottom;
};

struct FillStyle {  // GFxFillStyle
    char unk00[0x38];
};

struct Color {  // GColor
    unsigned raw;
};

struct LineStyle {  // GFxLineStyle
    void* vtbl;                         // 00
    unsigned short width;               // 08
    Color color;                        // 0C
    FillStyle* complexFill;             // 10
    unsigned short styleFlags;          // 18
    float miterSize;                    // 1C
};
static_assert(sizeof(LineStyle) == 0x20 && offsetof(LineStyle, styleFlags) == 0x18, "GFxLineStyle layout");

struct FillStyleArray {  // GArrayLH<GFxFillStyle>
    FillStyle* data;
    unsigned long long size;
    unsigned long long capacity;
};
struct LineStyleArray {  // GArrayLH<GFxLineStyle>
    LineStyle* data;
    unsigned long long size;
    unsigned long long capacity;
};

struct Edge {  // GFxMorphCharacterDef::Edge
    float cx, cy;                       // 00
    float ax, ay;                       // 08
};
struct EdgeArray {  // GArrayLH<Edge>
    Edge* data;
    unsigned long long size;
    unsigned long long capacity;
};
struct Path {  // GFxMorphCharacterDef::Path
    unsigned fill0;                     // 00
    unsigned fill1;                     // 04
    unsigned line;                      // 08
    float ax;                           // 0C
    float ay;                           // 10
    EdgeArray edges;                    // 18
    bool newShape;                      // 30
};
static_assert(sizeof(Path) == 0x38 && offsetof(Path, edges) == 0x18, "GFxMorphCharacterDef::Path layout");
struct PathArray {  // GArrayLH<Path>
    Path* data;
    unsigned long long size;
    unsigned long long capacity;
};

struct ConstShapeNoStyles {  // GFxConstShapeNoStyles
    void** vtbl;                        // 00
    Rect bounds;                        // 08
};

struct ShapeWithStyles {  // the shape that is drawn (GFxShapeCharacterDef)
    enum : unsigned char {
        kHasTexturedFills = 0x01,  // src: GUESS (medium) (edge anti-aliasing then needs textured Gouraud fills)
        kValidBounds = 0x10,  // src: GUESS (medium)
    };
    void** vtbl;                        // 00
    Rect bounds;                        // 08
    char unk18[0x20];                   // 18
    unsigned char flags;                // 38
    char unk39[0x4F];                   // 39
    FillStyleArray fillStyles;          // 88
    LineStyleArray lineStyles;          // A0
};
static_assert(offsetof(ShapeWithStyles, flags) == 0x38 && offsetof(ShapeWithStyles, fillStyles) == 0x88 && sizeof(ShapeWithStyles) == 0xB8,
              "shape layout");

struct GridInfo;
struct DisplayContext;
struct MeshSet;
struct MorphCharacterDef {  // GFxMorphCharacterDef
    void** vtbl;                        // 000
    char unk008[0x18];                  // 008
    ShapeWithStyles shape;              // 020
    char unk0D8[0x18];                  // 0D8
    ConstShapeNoStyles* shape1;         // 0F0  pShape1
    ConstShapeNoStyles* shape2;         // 0F8  pShape2
    FillStyleArray shape1FillStyles;    // 100
    FillStyleArray shape2FillStyles;    // 118
    LineStyleArray shape1LineStyles;    // 130
    LineStyleArray shape2LineStyles;    // 148
    PathArray paths;                    // 160

    // Tessellate, slot 22
    __forceinline void Tessellate(MeshSet* meshSet, float tolerance, DisplayContext* context, GridInfo* grid) {
        constexpr int kTessellate = 22;
        ((void (*)(MorphCharacterDef*, MeshSet*, float, DisplayContext*, GridInfo*))vtbl[kTessellate])(this, meshSet, tolerance, context, grid);
    }
};
static_assert(offsetof(MorphCharacterDef, shape) == 0x20 && offsetof(MorphCharacterDef, shape1) == 0xF0 &&
                  offsetof(MorphCharacterDef, paths) == 0x160,
              "GFxMorphCharacterDef layout");

struct Character {  // GFxCharacter
    enum : unsigned char { kHasScale9Grid = 0x01 };
    char unk00[0x2C];                   // 00
    float ratio;                        // 2C
    char unk30[8];                      // 30
    gfx::ColorTransform cxform;         // 38
    gfx::Matrix2D matrix;               // 58
    char unk70[0x24];                   // 70
    unsigned short clipDepth;           // 94  src: GUESS (high) (not 0: the character is a mask)
    unsigned char flags;                // 96
};
static_assert(offsetof(Character, cxform) == 0x38 && offsetof(Character, clipDepth) == 0x94, "GFxCharacter layout");

struct RenderConfig {  // GFxRenderConfig
    enum : unsigned { kEdgeAA = 0x10 };  // RenderFlags
    enum : unsigned { kCapFillGouraud = 0x100,
                      kCapFillGouraudTex = 0x200 };  // the renderer's CapBits
    char unk00[0x20];                   // 00
    float maxCurvePixelError;           // 20
    unsigned renderFlags;               // 24
    char unk28[4];                      // 28
    unsigned capBits;                   // 2C
};
static_assert(offsetof(RenderConfig, capBits) == 0x2C, "GFxRenderConfig layout");

struct MeshCacheManager {  // GFxMeshCacheManager
    char unk00[0x10];                   // 00
    GMemoryHeap* heap;                  // 10
};
struct MeshCacheOwner {  // src: GUESS (medium) (what has the mesh cache manager)
    char unk00[0x28];                   // 00
    MeshCacheManager* meshCache;        // 28
};

struct DisplayContext {  // GFxDisplayContext
    gfx::ColorTransform* parentCxform;  // 00
    gfx::Matrix2D* parentMatrix;        // 08
    char unk10[0x58];                   // 10
    RenderConfig* renderConfig;         // 68
    char unk70[0x38];                   // 70
    MeshCacheOwner* unkA8;              // A8
    char unkB0[0x10];                   // B0
    float pixelScale;                   // C0
    char unkC4[0x24];                   // C4
    int maskStackIndex;                 // E8  src: GUESS (medium)
};
static_assert(offsetof(DisplayContext, renderConfig) == 0x68 && offsetof(DisplayContext, unkA8) == 0xA8 &&
                  offsetof(DisplayContext, pixelScale) == 0xC0 && offsetof(DisplayContext, maskStackIndex) == 0xE8,
              "GFxDisplayContext layout");

struct GridInfo {  // GFxScale9GridInfo
    char unk00[0x10];                   // 00
    Rect scale9;                        // 10
    gfx::Matrix2D s9gMatrix;            // 20
    gfx::Matrix2D shapeMatrix;          // 38
    float pixelScale;                   // 50
    Rect bounds;                        // 54
};
static_assert(offsetof(GridInfo, shapeMatrix) == 0x38 && offsetof(GridInfo, bounds) == 0x54, "GFxScale9GridInfo layout");

struct MeshSet {  // GFxMeshSet
    void* vtbl;                         // 00
    float screenPixelSize;              // 08
    float pixelCurveError;              // 0C
    char unk10[0xB];                    // 10
    bool allowCxformAddAlpha;           // 1B
};
static_assert(offsetof(MeshSet, allowCxformAddAlpha) == 0x1B, "GFxMeshSet layout");

// The key of a mesh set in the cache.
#pragma pack(push, 1)
struct ShortKey {
    unsigned short flags;               // 00  edge anti-aliasing, then the scale and the curve error as exponents
    float ratio;                        // 02
};
#pragma pack(pop)
static_assert(sizeof(ShortKey) == 6, "key layout");
struct GridKey {
    union {
        unsigned header;                // 00
        unsigned char flags;            // 00
    };
    float scale;                        // 04
    float ratio;                        // 08
    float scale9[4];                    // 0C
    float s9gMatrix[4];                 // 1C  without the translation
    float shapeMatrix[6];               // 2C
    float pixelScale;                   // 44
    float bounds[4];                    // 48
};
static_assert(sizeof(GridKey) == 0x58, "key layout");
union MeshKey {
    ShortKey small;
    GridKey grid;
};
enum : unsigned { kShortKey = 2,
                  kGridKey = 1 };

// What GFxMeshSet::Display draws with.
struct alignas(16) DisplayParams {
    DisplayContext* context;            // 00
    FillStyle* fillStyles;              // 08
    LineStyle* lineStyles;              // 10
    gfx::Matrix2D matrix;               // 18
    gfx::ColorTransform cxform;         // 30
    int blendMode;                      // 50
    unsigned fillStyleCount;            // 54
    unsigned lineStyleCount;            // 58
};
static_assert(offsetof(DisplayParams, cxform) == 0x30 && offsetof(DisplayParams, lineStyleCount) == 0x58, "display parameters layout");

struct PathsIterator {  // GFxSwfPathData::PathsIterator
    enum : unsigned char { kEndOfShape = 1,
                           kEdgeMask = 0x80 };  // Record
    const void* shapeDef;               // 00
    gfx::StreamContext stream;          // 08
    unsigned fill0;                     // 28
    unsigned fill1;                     // 2C
    unsigned line;                      // 30
    unsigned char record;               // 34
    char unk35[0x5B];                   // 35

    __forceinline bool IsFinished() const { return record == kEndOfShape; }
};
static_assert(sizeof(PathsIterator) == 0x90 && offsetof(PathsIterator, fill0) == 0x28, "PathsIterator layout");

struct EdgesIterator {  // GFxSwfPathData::EdgesIterator
    PathsIterator* paths;               // 00
    unsigned edgeIndex;                 // 08

    __forceinline bool IsFinished() const { return paths->IsFinished() || !(paths->record & PathsIterator::kEdgeMask); }
};
struct SwfEdge {  // GFxSwfPathData::EdgesIterator::Edge
    float cx, cy, ax, ay;
    bool curve;
};

constexpr unsigned kFillStyleStatId = 0x102;
constexpr float kTwipsPerPixel = 20.0f;
constexpr size_t kMeshSetSize = 0xC8;  // sizeof(GFxMeshSet)
constexpr float kCurveErrorFactor = 0.75f;
constexpr float kEdgeAAScaleFactor = 0.841f;
constexpr int kExponentBias = 0x40;

}  // namespace

extern "C" void GFxFillStyle_SetLerp(FillStyle* fill, const FillStyle* from, const FillStyle* to, float ratio);  // 140e063a0: GFxFillStyle::SetLerp
extern "C" FillStyle* GFxFillStyle_ctor_037f0(void* memory);  // 140e037f0: GFxFillStyle::GFxFillStyle
extern "C" Color* Scaleform_Render_Color_Blend(Color* result, const Color* from, const Color* to, float ratio);  // 140e74cc0: GColor::Blend
extern "C" void GMatrix2D_Prepend(gfx::Matrix2D* matrix, const gfx::Matrix2D* other);  // 140d039e0: GMatrix2D::Prepend
extern "C" void GRenderer_Cxform_Concatenate(gfx::ColorTransform* cxform, const gfx::ColorTransform* other);  // 140d6e3e0: GRenderer::Cxform::Concatenate
extern "C" float sub_140d038a0(const gfx::Matrix2D* matrix);  // GMatrix2D::GetMaxScale
extern "C" GridInfo* GFxCharacter_CreateScale9Grid(Character* character, float pixelScale);  // 140d31ec0: GFxCharacter::CreateScale9Grid
extern "C" MeshSet* GFxMeshCache_GetMeshSet(MeshCacheManager* cache, ShapeWithStyles* shape, Character* character, unsigned keyType,
                                            const MeshKey* key, unsigned keySize);  // finds a mesh set
extern "C" int GFxCharacter_GetActiveBlendMode(Character* character);  // 140d33620: GFxCharacter::GetActiveBlendMode
extern "C" void GFxMeshSet_Display(MeshSet* meshSet, DisplayParams* params, bool scale9Grid);  // 140e66c90: GFxMeshSet::Display
extern "C" void GFxSwfPathData_PathsIterator_ctor(PathsIterator* iterator, const ConstShapeNoStyles* shape);  // 140e24b00: PathsIterator::PathsIterator
extern "C" EdgesIterator* GFxSwfPathData_EdgesIterator_ctor(EdgesIterator* self, PathsIterator* paths);  // 140e246c0: EdgesIterator::EdgesIterator
extern "C" unsigned GFxSwfPathData_EdgesIterator_GetEdgesCount(const EdgesIterator* edges);  // 140e28020: GetEdgesCount
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(EdgesIterator* edges, float* x, float* y);  // 140e28410: GetMoveXY
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(EdgesIterator* edges, SwfEdge* edge, bool lineToCurve);  // 140e27e20: GetEdge
extern "C" MeshSet* GFxMeshSet_ctor(void* memory, float screenPixelSize, float curveError, bool edgeAADisabled, bool optimizeTriangles);  // 140e63af0: GFxMeshSet::GFxMeshSet
extern "C" void GFxMeshSet_SetMeshKey(MeshSet* meshSet, unsigned char keyType, const MeshKey* key, unsigned keySize, Character* character);  // 140e683c0: SetKey
extern "C" void sub_140df18e0(MeshCacheManager* cache, ShapeWithStyles* shape, MeshSet* meshSet);  // adds a mesh set
extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270: GRefCountNTSImpl::Release

namespace {
__forceinline float Lerp(float from, float to, float ratio) { return (to - from) * ratio + from; }

__forceinline unsigned ExponentOf(float value) {
    unsigned bits;  // src: GUESS (high)
    memcpy(&bits, &value, sizeof(bits));
    return (unsigned char)(bits >> 23);
}

__forceinline FillStyle* NewFillStyle(void* owner) {
    using AllocateFunction = void* (*)(GMemoryHeap* heap, void* owner, size_t size, const unsigned* statId);
    alignas(16) unsigned statId = kFillStyleStatId;  // src: GUESS (high)
    void* const memory = ((AllocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, owner, sizeof(FillStyle), &statId);  // src: GUESS (high)
    return memory ? GFxFillStyle_ctor_037f0(memory) : nullptr;
}

__forceinline void LerpStyles(MorphCharacterDef* self, float ratio) {
    const unsigned fillCount = (unsigned)self->shape.fillStyles.size;  // src: GUESS (high)
    for (unsigned i = 0; i < fillCount; ++i)
        GFxFillStyle_SetLerp(&self->shape.fillStyles.data[i], &self->shape1FillStyles.data[i], &self->shape2FillStyles.data[i], ratio);

    const unsigned lineCount = (unsigned)self->shape.lineStyles.size;  // src: GUESS (high)
    for (unsigned i = 0; i < lineCount; ++i) {
        const LineStyle& from = self->shape1LineStyles.data[i];  // src: GUESS (high)
        const LineStyle& to = self->shape2LineStyles.data[i];  // src: GUESS (high)
        LineStyle& line = self->shape.lineStyles.data[i];  // src: GUESS (high)
        line.styleFlags = from.styleFlags;
        line.width = Lerp(from.width, to.width, ratio) + 0.5f;
        const Color toColor = to.color;  // src: GUESS (high)
        const Color fromColor = from.color;  // src: GUESS (high)
        Color blended;  // src: GUESS (high)
        line.color = *Scaleform_Render_Color_Blend(&blended, &fromColor, &toColor, ratio);
        FillStyle* const fromFill = from.complexFill;  // src: GUESS (high)
        if (!fromFill)
            continue;
        FillStyle* const toFill = to.complexFill;  // src: GUESS (high)
        if (line.complexFill) {
            GFxFillStyle_SetLerp(line.complexFill, fromFill, toFill, ratio);
        } else {
            FillStyle* const fill = NewFillStyle(self);  // src: GUESS (high)
            GFxFillStyle_SetLerp(fill, fromFill, toFill, ratio);
            line.complexFill = fill;
        }
    }
}

__forceinline void NextEdges(EdgesIterator* edges, PathsIterator* paths, unsigned* count, float* x, float* y) {
    EdgesIterator next;  // src: GUESS (high)
    GFxSwfPathData_EdgesIterator_ctor(&next, paths);
    *edges = next;
    *count = GFxSwfPathData_EdgesIterator_GetEdgesCount(edges);
    GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(edges, x, y);
}

// The paths of the shape that is drawn, between those of the two shapes. A path of one shape may go on in the next path.
__forceinline void LerpPaths(MorphCharacterDef* self, float ratio) {
    PathsIterator fromPaths;  // src: GUESS (high)
    PathsIterator toPaths;  // src: GUESS (high)
    GFxSwfPathData_PathsIterator_ctor(&fromPaths, self->shape1);
    GFxSwfPathData_PathsIterator_ctor(&toPaths, self->shape2);
    EdgesIterator fromEdges;  // src: GUESS (high)
    fromEdges.paths = nullptr;
    fromEdges.edgeIndex = 0;
    EdgesIterator toEdges;  // src: GUESS (high)
    toEdges.paths = nullptr;
    toEdges.edgeIndex = 0;
    unsigned pathIndex = 0;  // src: GUESS (high)
    unsigned fromCount = 0;  // src: GUESS (high)
    unsigned toCount = 0;  // src: GUESS (high)
    unsigned fill0 = 0;  // src: GUESS (high)
    unsigned fill1 = 0;  // src: GUESS (high)
    unsigned line = 0;  // src: GUESS (high)
    float fromX = 0;  // src: GUESS (high)
    float fromY = 0;  // src: GUESS (high)
    float toX = 0;  // src: GUESS (high)
    float toY = 0;  // src: GUESS (high)
    while (!fromPaths.IsFinished() || !toPaths.IsFinished()) {
        if (!fromCount) {
            NextEdges(&fromEdges, &fromPaths, &fromCount, &fromX, &fromY);
            fill0 = fromPaths.fill0;
            fill1 = fromPaths.fill1;
            line = fromPaths.line;
        }
        if (!toCount)
            NextEdges(&toEdges, &toPaths, &toCount, &toX, &toY);

        Path& path = self->paths.data[pathIndex];  // src: GUESS (high)
        path.fill1 = fill1;
        path.line = line;
        path.fill0 = fill0;
        path.ax = Lerp(fromX, toX, ratio);
        path.ay = Lerp(fromY, toY, ratio);
        const unsigned long long edgeCount = path.edges.size;  // src: GUESS (high)
        for (unsigned long long i = 0; i < edgeCount; ++i) {
            SwfEdge from;  // src: GUESS (high)
            SwfEdge to;  // src: GUESS (high)
            if (!fromEdges.IsFinished()) {
                GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&fromEdges, &from, true);
                if (!toEdges.IsFinished())
                    GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&toEdges, &to, true);
                else
                    to = from;
            } else if (!toEdges.IsFinished()) {
                GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&toEdges, &to, true);
                from = to;
            } else {
                from.cx = 0;
                from.cy = 0;
                from.ax = 0;
                from.ay = 0;
                from.curve = false;
                to = from;
            }
            Edge& edge = path.edges.data[i];  // src: GUESS (high)
            edge.cx = Lerp(from.cx, to.cx, ratio);
            edge.cy = Lerp(from.cy, to.cy, ratio);
            edge.ax = Lerp(from.ax, to.ax, ratio);
            edge.ay = Lerp(from.ay, to.ay, ratio);
        }
        ++pathIndex;

        if (fromCount == toCount) {
            fromCount = 0;
            toCount = 0;
        } else if (fromCount > toCount) {
            fromCount -= toCount;
            toCount = 0;
        } else {
            toCount -= fromCount;
            fromCount = 0;
        }
    }
}
}  // namespace

extern "C" void sub_140e78ce0(MorphCharacterDef* self /* src: GUESS (high) */, DisplayContext* context /* src: GUESS (high) */,
                              Character* character /* src: GUESS (high) */) {
    const float ratio = character->ratio;  // src: GUESS (high)
    const RenderConfig* const config = context->renderConfig;  // src: GUESS (high)
    MeshCacheManager* const meshCache = context->unkA8->meshCache;  // src: GUESS (high)

    const Rect& from = self->shape1->bounds;  // src: GUESS (high)
    const Rect& to = self->shape2->bounds;  // src: GUESS (high)
    self->shape.bounds.left = Lerp(from.left, to.left, ratio);
    self->shape.bounds.top = Lerp(from.top, to.top, ratio);
    self->shape.bounds.right = Lerp(from.right, to.right, ratio);
    self->shape.bounds.bottom = Lerp(from.bottom, to.bottom, ratio);
    self->shape.flags |= ShapeWithStyles::kValidBounds;
    LerpStyles(self, ratio);

    gfx::Matrix2D matrix = *context->parentMatrix;  // src: GUESS (high)
    GMatrix2D_Prepend(&matrix, &character->matrix);
    gfx::ColorTransform cxform = *context->parentCxform;  // src: GUESS (high)
    GRenderer_Cxform_Concatenate(&cxform, &character->cxform);
    const float scale = sub_140d038a0(&matrix) * context->pixelScale;  // src: GUESS (high)
    const float screenPixelSize = kTwipsPerPixel / scale;  // src: GUESS (high)
    GridInfo* grid = nullptr;  // src: GUESS (high)
    if (character->flags & Character::kHasScale9Grid)
        grid = GFxCharacter_CreateScale9Grid(character, context->pixelScale);

    const bool edgeAA = (config->renderFlags & RenderConfig::kEdgeAA) && (config->capBits & RenderConfig::kCapFillGouraud) &&  // src: GUESS (high)
                        ((config->capBits & RenderConfig::kCapFillGouraudTex) || !(self->shape.flags & ShapeWithStyles::kHasTexturedFills)) &&
                        !character->clipDepth && !context->maskStackIndex;
    const bool allowCxformAddAlpha = fabs(cxform.m[3][1]) >= 1.0;  // src: GUESS (high)

    MeshKey key;  // src: GUESS (high)
    unsigned keyType;  // src: GUESS (high)
    unsigned keySize;  // src: GUESS (high)
    if (grid) {
        key.grid.scale = scale;
        key.grid.header = 0;
        key.grid.flags = edgeAA;
        keySize = sizeof(GridKey);
        keyType = kGridKey;
        key.grid.ratio = ratio;
        key.grid.scale9[0] = grid->scale9.left;
        key.grid.scale9[1] = grid->scale9.top;
        key.grid.scale9[2] = grid->scale9.right;
        key.grid.scale9[3] = grid->scale9.bottom;
        key.grid.s9gMatrix[0] = grid->s9gMatrix.m[0][0];
        key.grid.s9gMatrix[1] = grid->s9gMatrix.m[0][1];
        key.grid.s9gMatrix[2] = grid->s9gMatrix.m[1][0];
        key.grid.s9gMatrix[3] = grid->s9gMatrix.m[1][1];
        key.grid.shapeMatrix[0] = grid->shapeMatrix.m[0][0];
        key.grid.shapeMatrix[1] = grid->shapeMatrix.m[0][1];
        key.grid.shapeMatrix[2] = grid->shapeMatrix.m[0][2];
        key.grid.shapeMatrix[3] = grid->shapeMatrix.m[1][0];
        key.grid.shapeMatrix[4] = grid->shapeMatrix.m[1][1];
        key.grid.shapeMatrix[5] = grid->shapeMatrix.m[1][2];
        key.grid.pixelScale = grid->pixelScale;
        key.grid.bounds[0] = grid->bounds.left;
        key.grid.bounds[1] = grid->bounds.top;
        key.grid.bounds[2] = grid->bounds.right;
        key.grid.bounds[3] = grid->bounds.bottom;
    } else {
        unsigned scaleBits;  // src: GUESS (high)
        if (edgeAA) {
            const float aaScale = scale * kEdgeAAScaleFactor;  // src: GUESS (high)
            scaleBits = ExponentOf(aaScale * aaScale) - kExponentBias;
        } else {
            scaleBits = (ExponentOf(scale) - kExponentBias) >> 1;
        }
        const unsigned errorBits = (ExponentOf(config->maxCurvePixelError) - kExponentBias) >> 1;  // src: GUESS (high)
        keySize = sizeof(ShortKey);
        key.small.ratio = ratio;
        keyType = kShortKey;
        key.small.flags = ((unsigned short)(errorBits << 8 | scaleBits) << 1) | edgeAA;
    }
    MeshSet* const found = GFxMeshCache_GetMeshSet(meshCache, &self->shape, character, keyType, &key, keySize);  // src: GUESS (high)

    DisplayParams params;  // src: GUESS (high)
    params.blendMode = GFxCharacter_GetActiveBlendMode(character);
    params.context = context;
    params.fillStyles = self->shape.fillStyles.size ? self->shape.fillStyles.data : nullptr;
    params.lineStyles = self->shape.lineStyles.size ? self->shape.lineStyles.data : nullptr;
    params.fillStyleCount = self->shape.fillStyles.size;
    params.lineStyleCount = self->shape.lineStyles.size;
    params.matrix = matrix;
    params.cxform = cxform;
    if (found) {
        GFxMeshSet_Display(found, &params, grid != nullptr);
    } else {
        LerpPaths(self, ratio);
        void* const memory = ((void* (*)(GMemoryHeap*, size_t, const void*))(*(GMemoryHeap_vtbl**)meshCache->heap)->Alloc_A)(meshCache->heap, kMeshSetSize, nullptr);  // src: GUESS (high)
        MeshSet* meshSet = nullptr;  // src: GUESS (high)
        if (memory)
            meshSet = GFxMeshSet_ctor(memory, screenPixelSize, screenPixelSize * kCurveErrorFactor, character->clipDepth != 0, true);
        meshSet->allowCxformAddAlpha = allowCxformAddAlpha;
        self->Tessellate(meshSet, meshSet->pixelCurveError, context, grid);
        GFxMeshSet_SetMeshKey(meshSet, keyType, &key, keySize, character);
        GFxMeshSet_Display(meshSet, &params, grid != nullptr);
        sub_140df18e0(meshCache, &self->shape, meshSet);
    }
    if (grid)
        GRefCountNTSImpl_Release(grid);
}
