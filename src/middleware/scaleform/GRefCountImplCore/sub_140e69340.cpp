// name: GFxRenderGen::`scalar deleting destructor'  // src: GUESS (confidence: medium) (destroys the strokers, tessellators and shapes that it is made of and by the flags frees the object)
#include "gfx_object.h"
#include "types/GFxRenderGen.h"

extern "C" void sub_140e86b10(GFxVertexArray* self);          // GFxVertexArray::~GFxVertexArray
extern "C" void GEdgeAA_dtor_96860(GFxEdgeAAGenerator* self);  // 140e96860
extern "C" void GTessellator_dtor(GTessellator* self);         // 140e69130
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(gfx::PagedArray<GPointF, 8>* array);                   // 140e251c0
extern "C" void GArrayPagedBase_ClearAndRelease_25250(gfx::PagedArray<GCompoundShape__SPath, 6>* array);     // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(gfx::PagedArray<GStrokeVertexType, 6>* array);         // 140e26fc0
extern "C" void GArrayPagedBase_ClearAndRelease_694b0(gfx::PagedArray<GStrokerAA::VertexType, 8>* array);    // 140e694b0
extern "C" void GArrayPagedBase_ClearAndRelease_69420(gfx::PagedArray<GStrokerAA::TriangleType, 8>* array);  // 140e69420

static __forceinline void Destroy(GCompoundShape* shape) {
    GArrayPagedBase_ClearAndRelease_25250(&shape->Paths);
    GArrayPagedBase_ClearAndRelease_251c0(&shape->Vertices);
}

extern "C" GFxRenderGen* sub_140e69340(GFxRenderGen* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    sub_140e86b10(&self->VertexArray);
    GEdgeAA_dtor_96860(&self->EdgeAA_Gen);
    GArrayPagedBase_ClearAndRelease_69420(&self->StrokerAA.Triangles);
    GArrayPagedBase_ClearAndRelease_694b0(&self->StrokerAA.Vertices);
    GArrayPagedBase_ClearAndRelease_26fc0(&self->StrokerAA.Path.Path);
    GTessellator_dtor(&self->Tessellator);
    GArrayPagedBase_ClearAndRelease_26fc0(&self->Stroker.Path.Path);
    Destroy(&self->Shape2);
    Destroy(&self->Shape1);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(GFxRenderGen));
    return self;
}
