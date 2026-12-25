// name: GFxMovieRoot::SetView3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608, 1 matched callees agree; declared void GFxMovieRoot::SetView3D(GMatrix3D const &))
// Sets the view matrix that movie clips with depth are seen through, and tells every level that its matrices are out of date.
#include "gfx_object.h"
#include "types/GFxMovieRoot.h"

namespace {
struct Matrix3D {  // GMatrix3D
    __m128 rows[4];
};
struct Level {  // GFxMovieRoot::LevelInfo
    int level;                          // 00
    void* sprite;                       // 08
};
static_assert(sizeof(Matrix3D) == 0x40 && sizeof(Level) == 0x10, "layout");
}  // namespace

extern "C" void NiMatrix4_SetIdentity(Matrix3D* matrix);  // 140d02350: SetIdentity
extern "C" void GFxCharacter_CreateMatrix3D(void* character, Matrix3D** matrix);  // 140d31e50: GFxCharacter::CreateMatrix3D

static __forceinline Matrix3D* NewMatrix(GMemoryHeap* heap) {
    auto* matrix = (Matrix3D*)gfx::AllocateIn(heap, sizeof(Matrix3D));
    if (matrix)
        NiMatrix4_SetIdentity(matrix);
    return matrix;
}

extern "C" void sub_140d53180(GFxMovieRoot* self, const Matrix3D* view) {
    if (!self->pViewMatrix3D)
        self->pViewMatrix3D = (GMatrix3DNewable*)NewMatrix(self->pHeap);
    const __m128 row0 = _mm_loadu_ps((const float*)&view->rows[0]);
    float* out = (float*)self->pViewMatrix3D;
    _mm_storeu_ps(out, row0);
    _mm_storeu_ps(out + 4, _mm_loadu_ps((const float*)&view->rows[1]));
    _mm_storeu_ps(out + 8, _mm_loadu_ps((const float*)&view->rows[2]));
    _mm_storeu_ps(out + 12, _mm_loadu_ps((const float*)&view->rows[3]));
    for (unsigned i = 0; i < self->MovieLevels_Size; ++i)
        GFxCharacter_CreateMatrix3D(((const Level*)self->MovieLevels)[i].sprite, nullptr);
}
