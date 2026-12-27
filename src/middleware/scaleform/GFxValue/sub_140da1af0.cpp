// name: GASMatrixProto::Rotate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.810, 3 matched callees agree; declared static void GASMatrixProto::Rotate(GASFnCall const &))
// Matrix.rotate(angle) of ActionScript.
#include <math.h>
#include "gfx_character.h"
#include "types/GMatrix2D.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" GMatrix2D* GMatrix2D_Append(GMatrix2D* self, const GMatrix2D* next);  // 140d034f0: GMatrix2D::Append
extern "C" GMatrix2D* GASMatrixObject_GetMatrixTwips(void* matrixObject, GMatrix2D* result, void* environment);  // 140da2a90: GASMatrixObject::GetMatrix
extern "C" void GASMatrixObject_SetMatrix(void* matrixObject, void* environment, const GMatrix2D* matrix);  // 140da38b0: GASMatrixObject::SetMatrix

extern "C" void sub_140da1af0(const gfx::FunctionCall* call) {
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectMatrix)) {
        GASFnCall_ThisPtrError(call, "Matrix", nullptr, nullptr);
        return;
    }
    void* self = gfx::ObjectOfInterface(call->thisObject);
    if (!self || call->argumentCount < 1)
        return;
    const float angle = (float)GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    GMatrix2D matrix;
    GASMatrixObject_GetMatrixTwips(self, &matrix, call->environment);
    const float cosine = cosf(angle);
    const float sine = sinf(angle);
    const GMatrix2D rotation = {{{cosine, -sine, 0.0f}, {sine, cosine, 0.0f}}};
    GMatrix2D_Append(&matrix, &rotation);
    GASMatrixObject_SetMatrix(self, call->environment, &matrix);
}
