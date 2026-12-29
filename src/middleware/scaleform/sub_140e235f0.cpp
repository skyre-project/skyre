// name: GFxShapeBase::TessellateImpl<GFxPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.387, 8 matched callees agree; declared void GFxShapeBase::TessellateImpl<GFxPathData>(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *,float)const)
// Makes the triangles of a shape whose paths are packed (GFxPathData). A picture that is cut into nine parts by a 9-slice grid, as drawing
// programs export it, becomes one rectangle again where that is possible.
#include <math.h>
#include "gfx_compound_shape.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct FillStyle {  // GFxFillStyle
    enum Type : unsigned char {  // GFxFillType
        kImageMask = 0x40,
        kTiledSmoothImage = 0x40,
        kClippedSmoothImage = 0x41,
        kTiledImage = 0x42,
        kClippedImage = 0x43,
    };
    unsigned char type;                 // 00  Type
    char unk01[0x1F];                   // 01
    float imageMatrix[6];               // 20
};
static_assert(sizeof(FillStyle) == 0x38 && offsetof(FillStyle, imageMatrix) == 0x20, "GFxFillStyle layout");

struct Page {  // GFxPathAllocator::Page
    Page* next;                         // 00
    int size;                           // 08
    unsigned char data[4];              // 0C  as many as needed
};
static_assert(offsetof(Page, data) == 0x0C, "GFxPathAllocator::Page layout");
struct PathsInfo {  // GFxPathData::PathsInfo
    const unsigned char* paths;         // 00
    unsigned numPaths;                  // 08
    unsigned numShapes;                 // 0C
    unsigned short offsetInPage;        // 10  of `paths'
};
static_assert(sizeof(PathsInfo) == 0x18, "GFxPathData::PathsInfo layout");

struct Shape {  // GFxConstShapeWithStyles
    const void* vtbl;                   // 00
    float bounds[4];                    // 08
    char unk18[0x20];                   // 18
    unsigned char flags;                // 38  gfx::ShapeFlags
    char unk39[0x1F];                   // 39
    PathsInfo paths;                    // 58

    __forceinline FillStyle* GetFillStyles(unsigned* count) {
        return (*(FillStyle * (**)(Shape*, unsigned*))((const char*)vtbl + 0x48))(this, count);
    }
};
static_assert(offsetof(Shape, flags) == 0x38 && offsetof(Shape, paths) == 0x58, "GFxConstShapeWithStyles layout");

struct PathReader;
}  // namespace
extern "C" void GFxPathData_PathsIterator_AddForTessellation(PathReader* self, gfx::CompoundShape* result);  // 140e25d80: AddForTessellation, and goes on to the next path
extern "C" void GFxPathData_PathsIterator_SkipComplex(PathReader* self);  // 140e2bc10: SkipComplex

namespace {
struct PathReader {  // GFxPathData::PathsIterator
    const Shape* shape;                 // 00
    const unsigned char* path;          // 08
    PathsInfo info;                     // 10  its first members follow the page of `path'
    unsigned index;                     // 28
    unsigned count;                     // 2C
    float scale;                        // 30

    __forceinline explicit PathReader(const Shape* shape_)
        : shape(shape_), path(shape_->paths.paths), info(shape_->paths), index(0), count(shape_->paths.numPaths) {
        scale = (shape_->flags & gfx::kScaleIs20) ? 1 / 20.0f : 1.0f;
    }
    __forceinline bool IsFinished() const { return index >= count; }
    // Is there only a mark, after which a new layer begins?
    __forceinline bool IsNewShape() const { return (*path & 7) == 0; }
    __forceinline void Skip() {
        if (IsFinished())
            return;
        if (IsNewShape())
            ++path;
        else
            GFxPathData_PathsIterator_SkipComplex(this);
        ++index;
        const auto* page = (const Page*)(info.paths - info.offsetInPage);
        if (path - page->data < page->size)
            return;
        const Page* next = page->next;
        path = next ? next->data : nullptr;
        if (next) {
            info.paths = next->data;
            info.offsetInPage = next->data - (const unsigned char*)next;
        }
    }
};
static_assert(sizeof(PathReader) == 0x38 && offsetof(PathReader, index) == 0x28, "GFxPathData::PathsIterator layout");

struct ShapeHolder {  // src: GUESS (confidence: low) (class name)
    char unk00[0x10];                   // 00
    gfx::CompoundShape shape;           // 10
};
struct MeshCacheManager {  // GFxMeshCacheManager
    char unk00[0x20];                   // 00
    ShapeHolder* originalShape;         // 20
};
struct DisplayContext {  // GFxDisplayContext
    char unk00[0xA8];                    // 00
    MeshCacheManager* meshCacheManager;  // A8
};
struct Scale9Grid {  // GFxScale9GridInfo
    char unk00[0x168];                  // 00
    void* imageMatrices;                // 168  an array
    size_t numImageMatrices;            // 170
};
struct FillTexture {  // GRenderer::FillTexture
    void* texture;                      // 00
    float matrix[6];                    // 08
    int wrapMode;                       // 20
    int sampleMode;                     // 24
};
static_assert(sizeof(FillTexture) == 0x28, "GRenderer::FillTexture layout");
struct Box {
    float minX, minY, maxX, maxY;

    __forceinline Box() : minX(1e30f), minY(1e30f), maxX(-1e30f), maxY(-1e30f) {}
    __forceinline float Area() const { return (maxY - minY) * (maxX - minX); }
};
}  // namespace
struct GFxMeshSet;

extern "C" void GFxMatrix2D_SetIdentity(float* matrix);  // 140d03aa0: GMatrix2D::SetIdentity
extern "C" void GMatrix2D_Transform(const float* matrix, float* result, const float* point);  // 140d03e90: GMatrix2D::Transform
extern "C" const float* GFxScale9GridInfo_AdjustBounds(Scale9Grid* self, float* result, const float* rect);  // 140deda30: AdjustBounds
extern "C" void GFxScale9GridInfo_Compute(Scale9Grid* self);  // 140dedb80: Compute
extern "C" void GFxScale9GridInfo_ComputeImgAdjustMatrices(Scale9Grid* self);  // 140deea00: ComputeImgAdjustMatrices
extern "C" bool sub_140e05000(const FillStyle* self, FillTexture* result, DisplayContext* context, float scale, const void* morphStyle);  // GetFillTexture
extern "C" void GFxFillStyle_SetFillType(FillStyle* self, unsigned char type);  // 140e061b0: SetFillType
extern "C" void GFxShapeBase_AddShapeToMesh(Shape* self, GFxMeshSet* meshSet, gfx::CompoundShape* shape, DisplayContext* context, Scale9Grid* grid);  // 140e26380: AddShapeToMesh
extern "C" void GCompoundShape_BeginPath_628b0(gfx::CompoundShape* self, int leftStyle, int rightStyle, int lineStyle);  // 140e628b0: BeginPath
extern "C" void GCompoundShape_ClosePath(gfx::CompoundShape* self);  // 140e62c80: ClosePath
extern "C" void GCompoundShape_ExpandPathBounds(const gfx::ShapePath* path, float* minX, float* minY, float* maxX, float* maxY);  // 140e62d40: ExpandPathBounds
extern "C" void GCompoundShape_PerceiveBounds(const gfx::CompoundShape* self, float* minX, float* minY, float* maxX, float* maxY);  // 140e62fa0: PerceiveBounds
extern "C" void GFxMeshSet_SetImgAdjustMatrices(GFxMeshSet* self, void* const* imageMatrices);  // 140e68270
extern "C" void ComputeQuantizationScale(GFxMeshSet* self, const float* bounds, float unk);  // 140e68470: sets the size of the numbers of the vertices

static __forceinline bool AreNineImages(Shape* self) {
    unsigned numStyles = 0;
    const FillStyle* styles = self->GetFillStyles(&numStyles);
    if (numStyles != 9)
        return false;
    unsigned numImages = 0;
    for (unsigned i = 0; i < 9; ++i) {
        if (styles[i].type & FillStyle::kImageMask)
            ++numImages;
    }
    return numImages == 9;
}

// Do the nine paths cover one rectangle without gaps? `box' is this rectangle.
static __forceinline bool IsOneRectangle(const gfx::CompoundShape* shape, Box* box) {
    constexpr float kTolerance = 1600;
    float area = 0;
    for (unsigned i = 0; i < (unsigned)shape->paths.size; ++i) {
        *box = Box();
        GCompoundShape_ExpandPathBounds(&shape->paths[i], &box->minX, &box->minY, &box->maxX, &box->maxY);
        area += box->Area();
    }
    GCompoundShape_PerceiveBounds(shape, &box->minX, &box->minY, &box->maxX, &box->maxY);
    return fabsf(area - box->Area()) <= kTolerance;
}

static __forceinline bool IsTurned(const float* matrix) {
    constexpr float kEpsilon = 0.000001f;
    const float point[] = {1, 0};
    float result[4];
    GMatrix2D_Transform(matrix, result, point);
    return fabsf(result[0]) > kEpsilon && fabsf(result[1]) > kEpsilon;
}

// Returns false if the shape is not one picture in nine parts.
static __forceinline bool AddNineImagesAsOne(Shape* self, GFxMeshSet* meshSet, gfx::CompoundShape* shape, DisplayContext* context, Scale9Grid* grid) {
    if (!(self->flags & gfx::kHasStyles) || !AreNineImages(self))
        return false;
    {
        PathReader reader(self);
        while (!reader.IsFinished()) {
            GFxPathData_PathsIterator_AddForTessellation(&reader, shape);
            if (reader.IsNewShape())
                reader.Skip();
        }
    }
    Box box;
    if ((unsigned)shape->paths.size != 9 || !IsOneRectangle(shape, &box))
        return false;
    const gfx::ShapePath& first = shape->paths[0];
    if ((first.leftStyle < 0) == (first.rightStyle < 0) || first.lineStyle >= 0)
        return false;

    const int style = first.leftStyle < 0 ? first.rightStyle : first.leftStyle;
    GCompoundShape_ctor(shape);
    GCompoundShape_BeginPath_628b0(shape, style, -1, -1);
    gfx::AddShapePoint(shape, box.minX, box.minY);
    gfx::AddShapePoint(shape, box.maxX, box.minY);
    gfx::AddShapePoint(shape, box.maxX, box.maxY);
    gfx::AddShapePoint(shape, box.minX, box.maxY);
    GCompoundShape_ClosePath(shape);

    unsigned numStyles;
    FillStyle* fill = self->GetFillStyles(&numStyles) + style;
    FillTexture texture;
    GFxMatrix2D_SetIdentity(texture.matrix);
    sub_140e05000(fill, &texture, context, 1.0f, nullptr);
    float matrix[] = {texture.matrix[0], texture.matrix[1], 0, texture.matrix[3], texture.matrix[4], 0};
    if (IsTurned(matrix))
        return false;

    constexpr float kNoTiles = 0.01f;  // so large that one copy of the picture fills everything
    GFxMatrix2D_SetIdentity(matrix);
    for (int i = 0; i < 6; ++i)
        fill->imageMatrix[i] = matrix[i] * kNoTiles;
    unsigned char type = fill->type;
    if (type == FillStyle::kTiledImage)
        type = FillStyle::kClippedImage;
    else if (type == FillStyle::kTiledSmoothImage)
        type = FillStyle::kClippedSmoothImage;
    GFxFillStyle_SetFillType(fill, type);
    GFxShapeBase_AddShapeToMesh(self, meshSet, shape, context, grid);
    GCompoundShape_ctor(shape);
    return true;
}

extern "C" void sub_140e235f0(Shape* self, GFxMeshSet* meshSet, float tolerance, DisplayContext* context, Scale9Grid* grid, float unk) {
    gfx::CompoundShape* shape = &context->meshCacheManager->originalShape->shape;
    GCompoundShape_ctor(shape);
    GCompoundShape_SetCurveTolerance(shape, tolerance);
    shape->isNonZeroFill = (self->flags & gfx::kNonZeroFill) != 0;
    if (self->flags & gfx::kValidBounds)
        ComputeQuantizationScale(meshSet, self->bounds, unk);
    if (grid) {
        GFxScale9GridInfo_Compute(grid);
        if (self->flags & gfx::kValidBounds) {
            float adjusted[4];
            ComputeQuantizationScale(meshSet, GFxScale9GridInfo_AdjustBounds(grid, adjusted, self->bounds), unk);
        }
        if (AddNineImagesAsOne(self, meshSet, shape, context, grid))
            return;
    }

    GCompoundShape_ctor(shape);
    PathReader reader(self);
    while (!reader.IsFinished()) {
        if (reader.IsNewShape()) {
            GFxShapeBase_AddShapeToMesh(self, meshSet, shape, context, grid);
            GCompoundShape_ctor(shape);
            reader.Skip();
        } else {
            GFxPathData_PathsIterator_AddForTessellation(&reader, shape);
        }
    }
    GFxShapeBase_AddShapeToMesh(self, meshSet, shape, context, grid);
    GCompoundShape_ctor(shape);
    if (grid && grid->numImageMatrices != 0) {
        GFxScale9GridInfo_ComputeImgAdjustMatrices(grid);
        GFxMeshSet_SetImgAdjustMatrices(meshSet, &grid->imageMatrices);
    }
}
