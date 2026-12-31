// name: GFxRenderGen::GFxRenderGen  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3fbd0, whose slot 0 is GFxRenderGen's destructor, and sets up strokers and tessellators)
// sub_140e68510: constructor of the tools that turn shapes into triangles: two empty shapes, a plain stroker, the tessellator,
// a stroker with smooth edges, the edge generator and the vertex buffer.
// Members: src: SCALEFORM_SDK (GFxRenderGen.h, GCompoundShape.h, GStroker.h, GStrokerAA.h).
#include <new>
#include <stddef.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a3fbd0[];  // GFxRenderGen
extern "C" void sub_140e68780(void* p);  // GTessellator constructor
extern "C" void sub_140e963c0(void* p);  // GFxEdgeAAGenerator constructor
extern "C" void GFxVertexArray_ctor_86aa0(void* p, void* a, int b, int c);  // 140e86aa0

namespace {
struct PagedArray {  // GArrayPagedLH_POD
    size_t Size = 0;         // 00
    size_t NumPages = 0;     // 08
    size_t MaxPages = 0;     // 10
    void** Pages = nullptr;  // 18
};
struct CompoundShape {  // GCompoundShape
    float      CurveTolerance = 1.0f;      // 00
    float      ToleranceSquare = 0.0625f;  // 04
    PagedArray Vertices;                   // 08
    PagedArray Paths;                      // 28
    void*      CurrPath = nullptr;         // 48
    int        MinStyle = 0x7fffffff;      // 50
    int        MaxStyle = -0x7fffffff;     // 54
    float      MinX = 1.0f;                // 58
    float      MinY = 1.0f;                // 5C
    float      MaxX = 0.0f;                // 60
    float      MaxY = 0.0f;                // 64
    bool       NonZeroFill = false;        // 68
};
static_assert(sizeof(CompoundShape) == 0x70, "GCompoundShape layout");
enum LineCapType { ButtCap, SquareCap, RoundCap };
enum LineJoinType { MiterJoin, MiterBevelJoin, MiterRoundJoin, RoundJoin, BevelJoin };
struct StrokePath {  // GStrokePath
    PagedArray Path;            // 00
    bool       Closed = false;  // 20
};
struct Stroker {  // GStroker
    float        Width = 1.0f;             // 00
    float        WidthAbs = 1.0f;          // 04
    LineJoinType LineJoin = RoundJoin;     // 08
    LineCapType  StartLineCap = RoundCap;  // 0C
    LineCapType  EndLineCap = RoundCap;    // 10
    float        MiterLimit = 4.0f;        // 14
    StrokePath   Path;                     // 18
};
static_assert(sizeof(Stroker) == 0x40, "GStroker layout");
struct Tessellator {  // GTessellator
    char unk000[0x368];  // 000
    Tessellator() { sub_140e68780(this); }
};
struct StrokerAA {  // GStrokerAA
    LineJoinType LineJoin = RoundJoin;     // 00
    LineCapType  StartLineCap = RoundCap;  // 04
    LineCapType  EndLineCap = RoundCap;    // 08
    float        MiterLimit = 4.0f;        // 0C
    int          StyleLeft = 0;            // 10
    int          StyleRight = 0;           // 14
    float        WidthLeft = 0.0f;         // 18
    float        WidthRight = 0.0f;        // 1C
    float        AaWidthLeft = 0.5f;       // 20
    float        AaWidthRight = 0.5f;      // 24
    float        Tolerance = 1.0f;         // 28
    StrokePath   Path;                     // 30
    PagedArray   Vertices;                 // 58
    PagedArray   Triangles;                // 78
    unsigned     SolidL;                   // 98  not set here
    unsigned     SolidR;                   // 9C  not set here
    unsigned     TotalL;                   // A0  not set here
    unsigned     TotalR;                   // A4  not set here
};
static_assert(sizeof(StrokerAA) == 0xA8, "GStrokerAA layout");
struct EdgeAAGenerator {  // GFxEdgeAAGenerator
    char unk000[0x110];  // 000
    EdgeAAGenerator() { sub_140e963c0(this); }
};
struct VertexArray {  // GFxVertexArray
    char unk00[0x20];  // 00
    VertexArray(void* pheap) { GFxVertexArray_ctor_86aa0(this, pheap, 0, 0); }
};

struct RefCountBase {  // GRefCountImplCore
    void*        vtable;    // 00
    volatile int RefCount;  // 08
    __forceinline RefCountBase() {
        *(void* volatile*)&vtable = vtbl_1418ef390;
        RefCount = 1;
    }
};
struct RenderGenBase : RefCountBase {  // sets the vtable of GFxRenderGen before the members
    __forceinline RenderGenBase() { *(void* volatile*)&vtable = vtbl_141a3fbd0; }
};
struct RenderGen : RenderGenBase {  // GFxRenderGen
    __forceinline RenderGen(void* pheap);

    CompoundShape   Shape1;                // 010
    CompoundShape   Shape2;                // 080
    Stroker         PlainStroker;          // 0F0  GFxRenderGen::Stroker
    Tessellator     ShapeTessellator;      // 130  GFxRenderGen::Tessellator
    StrokerAA       SmoothStroker;         // 498  GFxRenderGen::StrokerAA
    EdgeAAGenerator EdgeAA_Gen;            // 540
    VertexArray     Vertices;              // 650  GFxRenderGen::VertexArray
    unsigned        NumTessellatedShapes;  // 670
    size_t          MemLimit;              // 678
};
static_assert(sizeof(RenderGen) == 0x680, "GFxRenderGen layout");

__forceinline RenderGen::RenderGen(void* pheap) : Vertices(pheap), NumTessellatedShapes(0), MemLimit(0x40000) {}
}  // namespace

extern "C" RenderGen* sub_140e68510(RenderGen* renderGen, void* pheap /* src: GUESS (medium) */) {
    return new (renderGen) RenderGen(pheap);
}
