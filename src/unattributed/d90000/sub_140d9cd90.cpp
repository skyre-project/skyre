// name: GFxEditTextCharacter::SetStandardMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.574, 4 matched callees agree; declared bool GFxEditTextCharacter::SetStandardMember(GFxASCharacter::StandardMember,GASValue const &,bool))
// sub_140d9cd90 -- Scaleform GFx display-object property setter (a1 = display object, a2 = property id, a3 = Value,
// a4 = flag). Handles the position/size properties directly (ids 0/1 = _x/_y in twips (x20) via the object's 2x3
// matrix at +0x58, ids 8/9 = width/height by rewriting the bounds rect from the shape at +0x118) and delegates every
// other id to sub_140d388f0 (ids 2, 3, 0xa and 0x6d-0x6f first notify vslot 0x2c0).
#include "types/GFxEditTextCharacter.h"
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d9cd90_displayObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9cd90_displayObj {
    unsigned char _pad_0[0x58];
    unsigned char matrix[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9cd90_displayObj) == 0x60, "Struct_140d9cd90_displayObj layout");
}

// Opaque_140d9cd90_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9cd90_value;

extern "C" double GASValue_ToNumber(char* v, void* ctx);  // 140d0e090
extern "C" void GMatrix2D_TransformByInverse(void* m, void* out, const void* in);  // 140d03ee0
extern "C" void GMatrix2D_Transform(const void* m, void* out, const void* in);  // 140d03e90
extern "C" float* GFxTextDocView_GetViewRect(void* shape);  // 140e4df10
extern "C" void Scaleform_Render_Text_DocView_SetViewRect(void* shape, void* rect, int x);  // 140e500c0
extern "C" unsigned char GFxASCharacter_SetStandardMember(char* character, int id, void* val, unsigned char flag);  // 140d388f0
extern "C" void GASValue_dtor(void* v);  // 140d0be30

struct M6 {
    float f[6];
};
struct NumVal {
    unsigned char type;
    unsigned char pad[7];
    double d;
};

typedef void* (*CtxFn)(void*);
typedef void (*NotifyFn)(void*);

extern "C" bool sub_140d9cd90(GFxEditTextCharacter* displayObj /* src: GUESS (high) */,
                              int propId /* src: GUESS (high) */,
                              Opaque_140d9cd90_value* value /* src: GUESS (medium) */,
                              unsigned char flag /* src: GUESS (medium) */) {
    switch (propId) {
    case 0: {
        M6 matrix = *(M6*)((Struct_140d9cd90_displayObj*)displayObj)->matrix;  // src: GUESS (medium)
        double xTwips = GASValue_ToNumber((char*)value, ((void* (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->GetASEnvironment_1C)(displayObj)) * 20.0;  // src: GUESS (medium)
        float xTwipsF = xTwips;  // src: GUESS (medium)
        float inPt[2], outPt[2];  // src: GUESS (medium)
        inPt[0] = xTwipsF;
        inPt[1] = xTwipsF;
        GMatrix2D_TransformByInverse(&matrix, outPt, inPt);
        inPt[0] = outPt[0];
        inPt[1] = outPt[1];
        float* origin = GFxTextDocView_GetViewRect(displayObj->textDocView);  // src: GUESS (medium)
        inPt[0] = inPt[0] - *origin;
        GMatrix2D_Transform(&matrix, outPt, inPt);
        inPt[0] = outPt[0];
        inPt[1] = outPt[1];
        NumVal numVal;  // src: GUESS (medium)
        numVal.type = 3;
        numVal.d = (double)(float)(outPt[0] / 20.0f);
        if (!GFxASCharacter_SetStandardMember((char*)displayObj, 0, &numVal, 0)) {
            GASValue_dtor(&numVal);
            return false;
        }
        int* posData = (int*)displayObj->geometryData;  // src: GUESS (medium)
        if (posData) {
            if (xTwips <= 0.0)
                *posData = xTwips - 0.5;
            else
                *posData = xTwips + 0.5;
        }
        GASValue_dtor(&numVal);
        return true;
    }
    case 1: {
        double yUnits = GASValue_ToNumber((char*)value, ((void* (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->GetASEnvironment_1C)(displayObj));  // src: GUESS (medium)
        M6 matrix = *(M6*)((Struct_140d9cd90_displayObj*)displayObj)->matrix;  // src: GUESS (medium)
        double yTwips = yUnits * 20.0;  // src: GUESS (medium)
        float inPt[2], outPt[2];  // src: GUESS (medium)
        inPt[0] = 0.0f;
        inPt[1] = yTwips;
        GMatrix2D_TransformByInverse(&matrix, outPt, inPt);
        inPt[0] = outPt[0];
        inPt[1] = outPt[1];
        float* origin = GFxTextDocView_GetViewRect(displayObj->textDocView);  // src: GUESS (medium)
        inPt[1] = inPt[1] - origin[1];
        GMatrix2D_Transform(&matrix, outPt, inPt);
        NumVal numVal;  // src: GUESS (medium)
        numVal.type = 3;
        inPt[0] = outPt[0];
        inPt[1] = outPt[1];
        numVal.d = (double)(float)(outPt[1] / 20.0f);
        if (!GFxASCharacter_SetStandardMember((char*)displayObj, 1, &numVal, 0)) {
            GASValue_dtor(&numVal);
            return false;
        }
        int* posData = (int*)displayObj->geometryData;  // src: GUESS (medium)
        if (posData) {
            if (yTwips <= 0.0)
                posData[1] = yTwips - 0.5;
            else
                posData[1] = yTwips + 0.5;
        }
        GASValue_dtor(&numVal);
        return true;
    }
    case 2:
    case 3:
    case 0xa:
    case 0x6d:
    case 0x6e:
    case 0x6f:
        ((void (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->SetNeedToUpdateGeomData)(displayObj);
        return GFxASCharacter_SetStandardMember((char*)displayObj, propId, value, flag) != 0;
    case 8: {
        double widthUnits = GASValue_ToNumber((char*)value, ((void* (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->GetASEnvironment_1C)(displayObj));  // src: GUESS (medium)
        float* shapeRect = GFxTextDocView_GetViewRect(displayObj->textDocView);  // src: GUESS (medium)
        float bounds[4];  // src: GUESS (medium) -- {left, top, right, bottom}
        float bottom = shapeRect[3];  // src: GUESS (medium)
        float top = shapeRect[1];  // src: GUESS (medium)
        bounds[0] = shapeRect[0];
        bounds[1] = top;
        bounds[3] = bottom;
        bounds[2] = (float)(widthUnits * 20.0) + bounds[0];
        Scaleform_Render_Text_DocView_SetViewRect(displayObj->textDocView, bounds, 1);
        ((void (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->SetNeedToUpdateGeomData)(displayObj);
        return true;
    }
    case 9: {
        double heightUnits = GASValue_ToNumber((char*)value, ((void* (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->GetASEnvironment_1C)(displayObj));  // src: GUESS (medium)
        float* shapeRect = GFxTextDocView_GetViewRect(displayObj->textDocView);  // src: GUESS (medium)
        float top = shapeRect[1];  // src: GUESS (medium)
        float right = shapeRect[2];  // src: GUESS (medium)
        float bounds[4];  // src: GUESS (medium) -- {left, top, right, bottom}
        bounds[0] = shapeRect[0];
        bounds[1] = top;
        bounds[2] = right;
        bounds[3] = (float)(heightUnits * 20.0) + top;
        Scaleform_Render_Text_DocView_SetViewRect(displayObj->textDocView, bounds, 1);
        ((void (*)(void*))(*(const GFxEditTextCharacter_vtbl**)displayObj)->SetNeedToUpdateGeomData)(displayObj);
        return true;
    }
    default:
        return GFxASCharacter_SetStandardMember((char*)displayObj, propId, value, flag) != 0;
    }
}
