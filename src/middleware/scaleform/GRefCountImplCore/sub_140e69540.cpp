// name: GFxRenderGen::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.938, 6 matched callees agree; declared void GFxRenderGen::ClearAndRelease(void))
// Empties everything that was made for the last shape and gives the memory back.
extern "C" void GCompoundShape_ClearAndRelease(void* compoundShape);  // 140e62c30: GCompoundShape::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(void* pagedArray);  // 140e26fc0: GArrayPagedBase::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_694b0(void* member);  // 140e694b0
extern "C" void GArrayPagedBase_ClearAndRelease_69420(void* member);  // 140e69420
extern "C" void GEdgeAA_ClearAndRelease(void* member);  // 140e99450
extern "C" void GTessellator_ClearAndRelease(void* tessellator);  // 140e8d500: GTessellator::ClearAndRelease
extern "C" void GFxVertexArray_Resize(void* vertexArray, unsigned count);  // 140e87340: GFxVertexArray::Resize
extern "C" void GFxVertexArray_Reserve(void* vertexArray, unsigned count, bool mayShrink);  // 140e872a0: GFxVertexArray::Reserve

namespace {
struct Stroker {
    char vertices[0x20];                // 00
    bool isClosed;                      // 20
    char pad21[7];                      // 21
};
// field names: those of GFxRenderGen at the same offsets
struct RenderGen {
    char unk000[0x10];                  // 000
    char shapes[2][0x70];               // 010  GCompoundShape
    char unk0F0[0x18];                  // 0F0
    Stroker stroker;                    // 108
    char tessellator[0x398];            // 130
    Stroker strokerAA;                  // 4C8
    char unk4F0[0x20];                  // 4F0
    char unk510[0x30];                  // 510
    char EdgeAA_Gen[0x110];                 // 540
    char vertexArray[0x20];             // 650
};
static_assert(sizeof(Stroker) == 0x28 && sizeof(RenderGen) == 0x670, "GFxRenderGen layout");
}  // namespace

static __forceinline void Clear(Stroker& stroker) {
    GArrayPagedBase_ClearAndRelease_26fc0(stroker.vertices);
    stroker.isClosed = false;
}

extern "C" void sub_140e69540(RenderGen* self) {
    GCompoundShape_ClearAndRelease(self->shapes[0]);
    GCompoundShape_ClearAndRelease(self->shapes[1]);
    Clear(self->stroker);
    Clear(self->strokerAA);
    GArrayPagedBase_ClearAndRelease_694b0(self->unk4F0);
    GArrayPagedBase_ClearAndRelease_69420(self->unk510);
    GEdgeAA_ClearAndRelease(self->EdgeAA_Gen);
    GTessellator_ClearAndRelease(self->tessellator);
    GFxVertexArray_Resize(self->vertexArray, 0);
    GFxVertexArray_Reserve(self->vertexArray, 0, true);
}
