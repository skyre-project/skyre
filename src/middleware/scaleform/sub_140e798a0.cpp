// name: GFxMorphCharacterDef::Read  // src: SCALEFORM_SDK (GFxMorphCharacter.h declares void Read(GFxLoadProcess* p, const GFxTagInfo& tagInfo, bool withStyle) and the members pShape1, pShape2, Shape1FillStyles .. Shape2LineStyles, Paths; called by GFx_DefineShapeMorphLoader 140e0b560; confidence: high)
// sub_140e798a0: Reads a DefineMorphShape (or DefineMorphShape2, tag 0x54) tag: the bounds of the start and end shapes, the pairs of
// fill and line styles, then the edges of the two shapes. Then the shape keeps a fill style of each start style (of its type) and
// as many line styles, and one path per pair of paths of the two shapes, with room for the edges of the shorter one (the longer
// path goes on in the next one).
#include <stddef.h>
#include "gfx_stream.h"
#include "gfx_text.h"
#include "gfx_resource.h"

namespace {

// Names: src: SCALEFORM_SDK (GFxStyles.h, GFxMorphCharacter.h, GFxStream.h); offsets as this function uses them.
struct GradientRecord {  // GFxGradientRecord
    unsigned char ratio;                // 00
    unsigned color;                     // 04
};
struct GradientData {  // GFxGradientData
    char unk00[0x10];                   // 00  GRefCountBase
    bool linearRGB;                     // 10
    unsigned char type;                 // 11
    unsigned short recordCount;         // 12
    GradientRecord* records;            // 18
};
static_assert(offsetof(GradientData, records) == 0x18, "GFxGradientData layout");

struct FillStyle {  // GFxFillStyle
    enum : unsigned char { kGradientBit = 0x10 };  // GFxFill_LinearGradient, RadialGradient, FocalPointGradient
    unsigned char type;                 // 00
    unsigned char fillFlags;            // 01
    char unk02[6];                      // 02
    union {
        unsigned rawColor;
        GradientData* gradientData;
    };                                  // 08
    gfx::ResourceHandle image;          // 10  pImage
    float imageMatrix[6];               // 20
};
static_assert(sizeof(FillStyle) == 0x38 && offsetof(FillStyle, image) == 0x10, "GFxFillStyle layout");

struct LineStyle {  // GFxLineStyle
    enum : unsigned short { kFlagComplexFill = 0x0008,
                            kJoinMiter = 0x0020 };
    void* vtbl;                         // 00
    unsigned short width;               // 08
    unsigned color;                     // 0C
    FillStyle* complexFill;             // 10
    unsigned short styleFlags;          // 18
    float miterSize;                    // 1C
};
static_assert(sizeof(LineStyle) == 0x20 && offsetof(LineStyle, miterSize) == 0x1C, "GFxLineStyle layout");

template <class T>
struct ArrayLH {  // GArrayLH
    T* data;
    unsigned long long size;
    unsigned long long capacity;
};

struct Edge {  // GFxMorphCharacterDef::Edge
    float cx, cy;                       // 00
    float ax, ay;                       // 08
};
struct Path {  // GFxMorphCharacterDef::Path
    unsigned fill0;                     // 00
    unsigned fill1;                     // 04
    unsigned line;                      // 08
    float ax;                           // 0C
    float ay;                           // 10
    ArrayLH<Edge> edges;                // 18
    bool newShape;                      // 30
};
static_assert(sizeof(Path) == 0x38 && offsetof(Path, edges) == 0x18 && offsetof(Path, newShape) == 0x30, "Path layout");

struct ConstShapeNoStyles {  // GFxConstShapeNoStyles
    void** vtbl;                        // 00
    gfx::Rect bounds;                   // 08
    __forceinline void SetRectBoundsLocal(const gfx::Rect* bounds) {  // slot 2
        ((void (*)(ConstShapeNoStyles*, const gfx::Rect*))vtbl[2])(this, bounds);
    }
};

struct MorphCharacterDef {  // GFxMorphCharacterDef
    char unk000[0xA8];                    // 000
    ArrayLH<FillStyle> fillStyles;        // 0A8  of the shape that is drawn (GFxShapeCharacterDef)
    ArrayLH<LineStyle> lineStyles;        // 0C0
    char unk0D8[0x18];                    // 0D8
    ConstShapeNoStyles* shape1;           // 0F0  pShape1
    ConstShapeNoStyles* shape2;           // 0F8  pShape2
    ArrayLH<FillStyle> shape1FillStyles;  // 100
    ArrayLH<FillStyle> shape2FillStyles;  // 118
    ArrayLH<LineStyle> shape1LineStyles;  // 130
    ArrayLH<LineStyle> shape2LineStyles;  // 148
    ArrayLH<Path> paths;                  // 160
};
static_assert(offsetof(MorphCharacterDef, fillStyles) == 0xA8 && offsetof(MorphCharacterDef, shape1) == 0xF0 &&
                  offsetof(MorphCharacterDef, paths) == 0x160,
              "GFxMorphCharacterDef layout");

struct TagInfo {  // GFxTagInfo
    int tagType;                        // 00
    int tagOffset;                      // 04
    int tagLength;                      // 08
    int tagDataOffset;                  // 0C
};
constexpr int kTagDefineMorphShape2 = 0x54;

struct alignas(8) PathsIterator {  // GFxSwfPathData::PathsIterator (140e24b00)
    enum : unsigned char { kFinished = 1,
                           kEdges = 2 };  // src: GUESS (medium) (which of the two calls moves it on)
    char unk00[0x34];                   // 00
    unsigned char state;                // 34
    char unk35[0x53];                   // 35
};
static_assert(sizeof(PathsIterator) == 0x88 && offsetof(PathsIterator, state) == 0x34, "PathsIterator layout");

constexpr float kMiterSizeUnit = 1.0f / 256;  // 8.8 fixed point

}  // namespace

extern "C" int GFxStream_ReadRect(gfx::Stream* stream, gfx::Rect* rect);  // 140d79150: GFxStream::ReadRect
extern "C" void GFxStream_SetPosition(gfx::Stream* stream, int position);  // 140d79cc0: GFxStream::SetPosition
extern "C" void Scaleform_GFx_LoadProcess_ReadRgbaTag(void* process, unsigned* color, int tagType);  // 140df97a0: GFxLoadProcess::ReadRgbaTag
extern "C" FillStyle* GFxFillStyle_ctor_037f0(FillStyle* fill);  // 140e037f0: GFxFillStyle::GFxFillStyle
extern "C" void GFxFillStyle_dtor(FillStyle* fill);  // 140e03a50: GFxFillStyle::~GFxFillStyle
extern "C" FillStyle* GFxFillStyle_ctor_03710(FillStyle* fill, const FillStyle* other);  // 140e03710: its copy constructor
extern "C" void GArrayDataBase_GFxFillStyle_ResizeNoConstruct(ArrayLH<FillStyle>* array, void* heapOwner, unsigned long long size);  // 140e2b520: ResizeNoConstruct
extern "C" void* sub_140e03a20(LineStyle* line);  // GFxLineStyle::GFxLineStyle
extern "C" void GArrayDataBase_GFxLineStyle_ResizeNoConstruct(ArrayLH<LineStyle>* array, void* heapOwner, unsigned long long size);  // 140e7aa50: ResizeNoConstruct
extern "C" void GArrayBase_Resize(ArrayLH<LineStyle>* array, unsigned long long size);  // 140e7a9e0: GArray::Resize
extern "C" void GFxMorphCharacterDef_ReadMorphFillStyle(MorphCharacterDef* self, void* process, int tagType, FillStyle* fill1, FillStyle* fill2);  // 140e7a410: ReadMorphFillStyle
extern "C" void* GFxLineStyle_SetComplexFill(LineStyle* line, const FillStyle* fill);  // 140e06100: GFxLineStyle::SetComplexFill
extern "C" void GFxLogBase_LogParseShape(gfx::Stream* stream, const char* format, void* argument1, void* argument2);  // 140e291c0: LogParseShape (nothing in this build)
extern "C" void* GFxConstShapeNoStyles_Read(ConstShapeNoStyles* shape, void* process, int tagType, unsigned length, bool withStyle, void* allocator);  // 140e2a480: GFxConstShapeNoStyles::Read
extern "C" void GFxSwfPathData_PathsIterator_ctor(PathsIterator* iterator, const ConstShapeNoStyles* shape);  // 140e24b00: PathsIterator::PathsIterator
extern "C" int GFxSwfPathData_PathsIterator_GetEdgesCount(PathsIterator* iterator);  // 140e28120: GetEdgesCount
extern "C" void GFxSwfPathData_PathsIterator_ReadNextEdge(PathsIterator* iterator);  // 140e2b210
extern "C" unsigned GFxSwfPathData_PathsIterator_SkipComplex(PathsIterator* iterator);  // 140e2bde0: SkipComplex
extern "C" void GArrayData_Resize_7aaf0(ArrayLH<Path>* array, void* heapOwner, unsigned long long size);  // 140e7aaf0: Resize
extern "C" void GArrayData_Resize_7a950(ArrayLH<Edge>* array, unsigned long long size);  // 140e7a950
extern "C" void sub_140e78930(Path* path, const Path* other);  // Path's copy constructor
extern "C" void GArrayDataBase_GFxLineStyle_Reserve_7a7e0(ArrayLH<Edge>* array, void* heapOwner, unsigned long long capacity);  // 140e7a7e0: Reserve

namespace {

__forceinline unsigned short ReadU16(gfx::Stream* stream) {
    const int bytesLeft = stream->dataSize - (int)stream->position;
    stream->Align();
    if (bytesLeft < 2)
        GFxStream_PopulateBuffer(stream, 2);
    const unsigned at = stream->position;
    const unsigned short value = (unsigned short)(stream->buffer[at] | stream->buffer[at + 1] << 8);
    stream->position = at + 2;
    return value;
}

__forceinline unsigned ReadU32(gfx::Stream* stream) {
    const int bytesLeft = stream->dataSize - (int)stream->position;
    stream->Align();
    if (bytesLeft < 4)
        GFxStream_PopulateBuffer(stream, 4);
    const unsigned at = stream->position;
    const unsigned char* const bytes = stream->buffer;
    const unsigned value = bytes[at] | (bytes[at + 1] | (bytes[at + 2] | (unsigned)bytes[at + 3] << 8) << 8) << 8;
    stream->position = at + 4;
    return value;
}

// A count of styles: one byte, or 0xFF and two bytes.
__forceinline unsigned ReadStyleCount(gfx::Stream* stream) {
    unsigned count = stream->ReadU8();
    if (count == 0xFF)
        count = ReadU16(stream);
    return count;
}

// GArray::Resize of the edges of a path (inlined): their own memory grows by a quarter more than needed and shrinks below half.
__forceinline void ResizeEdges(ArrayLH<Edge>* edges, unsigned long long size) {
    const unsigned long long oldSize = edges->size;
    if (size >= oldSize) {
        if (size >= edges->capacity)
            GArrayDataBase_GFxLineStyle_Reserve_7a7e0(edges, edges, size + (size >> 2));
    } else if (size < edges->capacity >> 1) {
        GArrayDataBase_GFxLineStyle_Reserve_7a7e0(edges, edges, size);
    }
    edges->size = size;
    for (unsigned long long i = oldSize; i < size; ++i)
        edges->data[i] = Edge{};
}

// The colour of a line with a complex fill: the first colour of a gradient.
__forceinline unsigned ColorOfFill(const FillStyle& fill, unsigned otherwise) {
    return (fill.type & FillStyle::kGradientBit) ? fill.gradientData->records[0].color : otherwise;
}

// Moves the iterator to the next path and says how many edges it has, if it has not done so (count 0).
__forceinline void NextPath(PathsIterator* iterator, unsigned* edgeCount) {
    if (*edgeCount)
        return;
    *edgeCount = GFxSwfPathData_PathsIterator_GetEdgesCount(iterator);
    if (iterator->state == PathsIterator::kFinished)
        return;
    if (iterator->state == PathsIterator::kEdges)
        GFxSwfPathData_PathsIterator_ReadNextEdge(iterator);
    else
        GFxSwfPathData_PathsIterator_SkipComplex(iterator);
}

}  // namespace

extern "C" void sub_140e798a0(MorphCharacterDef* self, void* process /* src: SCALEFORM_SDK */, const TagInfo* tagInfo /* src: SCALEFORM_SDK */,
                              bool withStyle /* src: SCALEFORM_SDK (not used) */) {
    gfx::Stream* const stream = gfx::StreamOf((GFxLoadProcess*)process);
    gfx::Rect bounds1 = {};
    gfx::Rect bounds2 = {};
    gfx::Rect edgeBounds1 = {};
    gfx::Rect edgeBounds2 = {};
    GFxStream_ReadRect(stream, &bounds1);
    GFxStream_ReadRect(stream, &bounds2);
    if (tagInfo->tagType == kTagDefineMorphShape2) {
        GFxStream_ReadRect(stream, &edgeBounds1);
        GFxStream_ReadRect(stream, &edgeBounds2);
        stream->ReadU8();  // the flags of the strokes: not used
    } else {
        edgeBounds1 = bounds1;
        edgeBounds2 = bounds2;
    }
    self->shape1->bounds = bounds1;
    self->shape2->bounds = bounds2;
    self->shape1->SetRectBoundsLocal(&edgeBounds1);
    self->shape2->SetRectBoundsLocal(&edgeBounds2);

    const unsigned offsetOfEdges2 = ReadU32(stream);
    // Retail keeps this in a register that it also reads as the colour of a line with a complex fill that is no gradient
    // (that variable is not set there); kept so.
    const unsigned edgesStart = (unsigned)stream->Tell();

    for (unsigned count = ReadStyleCount(stream); count; --count) {
        alignas(16) FillStyle fill1;
        alignas(16) FillStyle fill2;
        GFxFillStyle_ctor_037f0(&fill1);
        GFxFillStyle_ctor_037f0(&fill2);
        GFxMorphCharacterDef_ReadMorphFillStyle(self, process, tagInfo->tagType, &fill1, &fill2);
        GArrayDataBase_GFxFillStyle_ResizeNoConstruct(&self->shape1FillStyles, &self->shape1FillStyles, self->shape1FillStyles.size + 1);
        GFxFillStyle_ctor_03710(&self->shape1FillStyles.data[self->shape1FillStyles.size - 1], &fill1);
        GArrayDataBase_GFxFillStyle_ResizeNoConstruct(&self->shape2FillStyles, &self->shape2FillStyles, self->shape2FillStyles.size + 1);
        GFxFillStyle_ctor_03710(&self->shape2FillStyles.data[self->shape2FillStyles.size - 1], &fill2);
        GFxFillStyle_dtor(&fill2);
        GFxFillStyle_dtor(&fill1);
    }

    for (unsigned count = ReadStyleCount(stream); count; --count) {
        ArrayLH<LineStyle>* const lines[2] = {&self->shape1LineStyles, &self->shape2LineStyles};
        for (ArrayLH<LineStyle>* const lineArray : lines) {  // GArray::PushBack of a new line style
            const unsigned long long oldSize = lineArray->size;
            const unsigned long long size = oldSize + 1;
            GArrayDataBase_GFxLineStyle_ResizeNoConstruct(lineArray, lineArray, size);
            for (unsigned long long i = oldSize; i < size; ++i)
                sub_140e03a20(&lineArray->data[i]);
        }
        LineStyle* const line1 = &self->shape1LineStyles.data[self->shape1LineStyles.size - 1];
        LineStyle* const line2 = &self->shape2LineStyles.data[self->shape2LineStyles.size - 1];
        line1->width = ReadU16(stream);
        line2->width = ReadU16(stream);
        if (tagInfo->tagType == kTagDefineMorphShape2) {
            const unsigned short flags = ReadU16(stream);
            line2->styleFlags = flags;
            line1->styleFlags = flags;
            if (flags & LineStyle::kJoinMiter) {
                const float miterSize = (float)(int)ReadU16(stream) * kMiterSizeUnit;
                line2->miterSize = miterSize;
                line1->miterSize = miterSize;
            }
        }
        if (line1->styleFlags & LineStyle::kFlagComplexFill) {
            alignas(16) FillStyle fill1;
            alignas(16) FillStyle fill2;
            GFxFillStyle_ctor_037f0(&fill1);
            GFxFillStyle_ctor_037f0(&fill2);
            GFxMorphCharacterDef_ReadMorphFillStyle(self, process, tagInfo->tagType, &fill1, &fill2);
            GFxLineStyle_SetComplexFill(line1, &fill1);
            line1->color = ColorOfFill(fill1, edgesStart);
            GFxLineStyle_SetComplexFill(line2, &fill2);
            line2->color = ColorOfFill(fill2, edgesStart);
            GFxFillStyle_dtor(&fill2);
            GFxFillStyle_dtor(&fill1);
        } else {
            Scaleform_GFx_LoadProcess_ReadRgbaTag(process, &line1->color, tagInfo->tagType);
            Scaleform_GFx_LoadProcess_ReadRgbaTag(process, &line2->color, tagInfo->tagType);
        }
    }

    const unsigned edges2Start = offsetOfEdges2 + edgesStart;
    const unsigned here = (unsigned)stream->Tell();
    if (edges2Start < here)
        return;
    GFxLogBase_LogParseShape(stream, "GFxMorphCharacterDef, first shape:\n", nullptr, nullptr);
    GFxConstShapeNoStyles_Read(self->shape1, process, tagInfo->tagType, edges2Start - here, false, nullptr);
    GFxLogBase_LogParseShape(stream, "GFxMorphCharacterDef, second shape:\n", nullptr, nullptr);
    GFxStream_SetPosition(stream, edges2Start);
    GFxConstShapeNoStyles_Read(self->shape2, process, tagInfo->tagType, tagInfo->tagDataOffset + tagInfo->tagLength - edges2Start, false, nullptr);

    // One fill style of each type of the start shape's, with nothing in it yet.
    {
        const unsigned long long size = self->shape1FillStyles.size;
        const unsigned long long oldSize = self->fillStyles.size;
        GArrayDataBase_GFxFillStyle_ResizeNoConstruct(&self->fillStyles, &self->fillStyles, size);
        for (unsigned long long i = oldSize; i < size; ++i)
            GFxFillStyle_ctor_037f0(&self->fillStyles.data[i]);
    }
    for (unsigned i = 0; i < self->fillStyles.size; ++i) {
        FillStyle& fill = self->fillStyles.data[i];
        fill.type = self->shape1FillStyles.data[i].type;
        fill.gradientData = nullptr;
        fill.image.Release();
        fill.image.type = gfx::ResourceHandle::kPointer;
        fill.image.resource = nullptr;
    }
    GArrayBase_Resize(&self->lineStyles, self->shape1LineStyles.size);

    PathsIterator paths1, paths2;
    GFxSwfPathData_PathsIterator_ctor(&paths1, self->shape1);
    GFxSwfPathData_PathsIterator_ctor(&paths2, self->shape2);
    GArrayData_Resize_7aaf0(&self->paths, &self->paths, 0);
    unsigned edges1 = 0;
    unsigned edges2 = 0;
    while (paths1.state != PathsIterator::kFinished || paths2.state != PathsIterator::kFinished) {
        Path path;
        path.fill0 = 0;
        path.fill1 = 0;
        path.line = 0;
        path.ax = 0;
        path.ay = 0;
        path.edges = {};
        path.newShape = false;
        GArrayData_Resize_7a950(&path.edges, 0);
        GArrayData_Resize_7aaf0(&self->paths, &self->paths, self->paths.size + 1);
        sub_140e78930(&self->paths.data[self->paths.size - 1], &path);
        gfx::Free(path.edges.data);

        NextPath(&paths1, &edges1);
        NextPath(&paths2, &edges2);
        ArrayLH<Edge>* const edges = &self->paths.data[self->paths.size - 1].edges;
        if (edges1 == edges2) {
            ResizeEdges(edges, edges1);
            edges1 = 0;
            edges2 = 0;
        } else if (edges1 < edges2) {
            ResizeEdges(edges, edges1);
            edges2 -= edges1;
            edges1 = 0;
        } else {
            ResizeEdges(edges, edges2);
            edges1 -= edges2;
            edges2 = 0;
        }
    }
}
