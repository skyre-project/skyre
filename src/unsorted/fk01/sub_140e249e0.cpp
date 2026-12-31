// name: GFxShapeWithStyles::GFxShapeWithStyles  // src: COMMUNITY (CrashLogger; the code agrees: constructed object is passed to GFxShapeWithStyles_SetToImage)
// Constructor of an empty shape that has fill and line styles; pageSize is that of the memory blocks for its paths.
#include <stddef.h>
#include <stdint.h>
#include <new>

struct GFxMeshCache;
struct GFxCachedMeshSetBag;
struct GFxMeshSet;

extern "C" const char vtbl_141a3e628[];  // GFxShapeNoStyles
extern "C" const char vtbl_141a3e7f0[];  // GFxShapeWithStyles

namespace {
struct Rect {  // GRectF
    float left, top, right, bottom;
    __forceinline Rect() : left(0), top(0), right(0), bottom(0) {}
    __forceinline Rect(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
    __forceinline Rect& operator=(const Rect& other) {
        left = other.left;
        top = other.top;
        right = other.right;
        bottom = other.bottom;
        return *this;
    }
};

struct PathAllocator {  // GFxPathAllocator
    void* firstPage;           // 00  src: SCALEFORM_SDK (GFxPathAllocator::pFirstPage)
    void* lastPage;            // 08  src: SCALEFORM_SDK (GFxPathAllocator::pLastPage)
    uint16_t freeBytes;        // 10  src: SCALEFORM_SDK (GFxPathAllocator::FreeBytes)
    uint16_t defaultPageSize;  // 12  src: SCALEFORM_SDK (GFxPathAllocator::DefaultPageSize)
    enum { kDefaultPageSize = 8192 - 0x10 };
    __forceinline PathAllocator(uint16_t pageSize = kDefaultPageSize) : firstPage(nullptr), lastPage(nullptr), freeBytes(0), defaultPageSize(pageSize) {}
};

struct PathsInfo {  // GFxPathData::PathsInfo
    void* paths;               // 00  src: SCALEFORM_SDK (GFxPathData::PathsInfo::pPaths)
    unsigned pathCount;        // 08  src: SCALEFORM_SDK (GFxPathData::PathsInfo::PathsCount)
    unsigned shapeCount;       // 0C  src: SCALEFORM_SDK (GFxPathData::PathsInfo::ShapesCount)
    uint16_t pathsPageOffset;  // 10  src: SCALEFORM_SDK (GFxPathData::PathsInfo::PathsPageOffset)
    __forceinline PathsInfo() : paths(nullptr), pathCount(0), shapeCount(0), pathsPageOffset(0) {}
};

struct StyleArray {  // GArray of fill or line styles
    void* data;                // 00  src: SCALEFORM_SDK (GArrayDataBase::Data)
    size_t size;               // 08  src: SCALEFORM_SDK (GArrayDataBase::Size)
    size_t capacity;           // 10  src: SCALEFORM_SDK (GArrayDataBase::Policy)
    __forceinline StyleArray() : data(nullptr), size(0), capacity(0) {}
};

enum ShapeFlags : uint8_t {  // src: SCALEFORM_SDK (GFxShapeBase::Flags_*)
    kStylesSupport = 0x40,
    kS9GSupport = 0x80,
};

struct ShapeBase {  // GFxShapeBase
    const void* vtbl;                    // 00
    Rect bound;                          // 08  src: SCALEFORM_SDK (GFxShapeBase::Bound)
    volatile int refCount;               // 18  src: SCALEFORM_SDK (GFxShapeBase::RefCount)
    GFxMeshCache* meshCache;             // 20  src: SCALEFORM_SDK (GFxShapeBase::pMeshCache)
    GFxCachedMeshSetBag* meshSetBag;     // 28  src: SCALEFORM_SDK (GFxShapeBase::pMeshSetBag)
    GFxMeshSet* preTessMesh;             // 30  src: SCALEFORM_SDK (GFxShapeBase::pPreTessMesh)
    uint8_t flags;                       // 38  src: SCALEFORM_SDK (GFxShapeBase::Flags)
    uint8_t hintedGlyphSize;             // 39  src: SCALEFORM_SDK (GFxShapeBase::HintedGlyphSize)
    __forceinline ShapeBase() : vtbl(vtbl_141a3e628), refCount(1), meshCache(nullptr), meshSetBag(nullptr), preTessMesh(nullptr) {
        bound = Rect(0, 0, 0, 0);
        flags = 0;
        hintedGlyphSize = 0;
    }
};

struct ShapeNoStyles : ShapeBase {  // GFxShapeNoStyles
    PathAllocator pathAllocator;         // 40  src: SCALEFORM_SDK (GFxShapeNoStyles::PathAllocator)
    PathsInfo paths;                     // 58  src: SCALEFORM_SDK (GFxShapeNoStyles::Paths)
    __forceinline explicit ShapeNoStyles(uint16_t pageSize) : pathAllocator(pageSize) {}
};

struct ShapeWithStylesBase : ShapeNoStyles {  // sets the virtual functions before the members of ShapeWithStyles are made
    __forceinline explicit ShapeWithStylesBase(uint16_t pageSize) : ShapeNoStyles(pageSize) { vtbl = vtbl_141a3e7f0; }
};
struct ShapeWithStyles : ShapeWithStylesBase {  // GFxShapeWithStyles
    PathAllocator ownPathAllocator;      // 70  src: SCALEFORM_SDK (GFxShapeWithStyles::PathAllocator)  not used
    StyleArray fillStyles;               // 88  src: SCALEFORM_SDK (GFxShapeWithStyles::FillStyles)
    StyleArray lineStyles;               // A0  src: SCALEFORM_SDK (GFxShapeWithStyles::LineStyles)
    float maxStrokeExtent;               // B8  src: SCALEFORM_SDK (GFxShapeWithStyles::MaxStrokeExtent)
    Rect rectBound;                      // BC  src: SCALEFORM_SDK (GFxShapeWithStyles::RectBound)
    __forceinline explicit ShapeWithStyles(uint16_t pageSize) : ShapeWithStylesBase(pageSize) {
        flags |= kStylesSupport | kS9GSupport;
        maxStrokeExtent = 100.0f;
        rectBound = Rect(0, 0, 0, 0);
    }
};
static_assert(offsetof(ShapeWithStyles, pathAllocator) == 0x40 && offsetof(ShapeWithStyles, ownPathAllocator) == 0x70, "ShapeWithStyles layout");
static_assert(offsetof(ShapeWithStyles, maxStrokeExtent) == 0xB8 && sizeof(ShapeWithStyles) == 0xD0, "ShapeWithStyles layout");
}  // namespace

extern "C" ShapeWithStyles* sub_140e249e0(void* memory, uint16_t pageSize) {
    __assume(memory != nullptr);
    return new (memory) ShapeWithStyles(pageSize);
}
