// name: GASMatrixProto::Identity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.904, 2 matched callees agree; declared void GASMatrixProto::Identity(GASFnCall const &))
// Matrix.identity() of ActionScript: turns the matrix into the one that changes nothing.
#include "gfx_fn_call.h"
#include "global_names.h"

namespace {
constexpr unsigned kObjectMatrix = 0xF;

struct Matrix2D {  // GMatrix2D
    float m[2][3];
};
static_assert(sizeof(Matrix2D) == 0x18, "GMatrix2D layout");
}  // namespace

extern "C" char DAT_141a2d4d4[];  // "Matrix"
extern "C" void GFxMatrix2D_SetIdentity(Matrix2D* matrix);  // 140d03aa0: sets the identity
extern "C" void GASMatrixObject_SetMatrix(void* matrixObject, void* environment, const Matrix2D* matrix);  // 140da38b0: GASMatrixObject::SetMatrix

extern "C" void sub_140da1970(const gfx::FunctionCall* call) {
    if (!GASFnCall_CheckThisPtr(call, kObjectMatrix)) {
        GASFnCall_ThisPtrError(call, str_Matrix, nullptr, nullptr);
        return;
    }
    void* matrixObject = gfx::ObjectOfInterface(call->thisObject);
    if (!matrixObject)
        return;
    Matrix2D identity;
    GFxMatrix2D_SetIdentity(&identity);
    GASMatrixObject_SetMatrix(matrixObject, call->environment, &identity);
}
