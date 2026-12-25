// BSGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometry.h
#include "types/NiRefObject.h"
#include "types/BSLightingShaderProperty.h"
#include "types/BSGeometry.h"
#include <intrin.h>
#include "types/BSShaderProperty.h"

// sub_140226a00  name: BSGeometry::SetShaderProperty  // src: GUESS (confidence: medium) (swaps refcounted pointer at +0x128 with InterlockedIncrement/Decrement, notifies new object via vtab)
// sub_140226a00 -- set smart-pointer member at +0x128 (notify new object first)
void BSGeometry::SetShaderProperty(BSLightingShaderProperty* obj) {
    SKD_FN(140226a00);
    if (obj) obj->SetupGeometry(this);
    BSShaderProperty* old = this->shaderProperty;
    if ((char*)old != (char*)obj) {
        if (obj) _InterlockedIncrement((volatile long*)&obj->_refCount);
        this->shaderProperty = obj;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();  // class: RECORDED (memory, call not seen)
    }
}
