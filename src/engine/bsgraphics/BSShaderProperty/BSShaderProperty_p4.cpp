// BSShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty.h
#include "types/Struct_1414e7640.h"
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14026d4e0  name: BSShaderProperty::SetEffectShaderData  // src: LE_MAP (?SetEffectShaderData@BSShaderProperty@@QAEXPAVBSEffectShaderData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.8)
long long BSShaderProperty::SetEffectShaderData(volatile long* newEffectData /* src: GUESS (high) */) {
    SKD_FN(14026d4e0);
    s64 prevRefs;  // src: GUESS (medium) [retyped prevRefs -> s64: GUESS (confidence: low), read off the code]
    // take a ref on the new data before dropping the old one
    if (newEffectData)
        _InterlockedIncrement(newEffectData);
    this->lastRenderPassState = 0x7fffffff;
    volatile long* oldEffect = (volatile long*)this->effectData;  // src: GUESS (medium)
    if (oldEffect) {
        prevRefs = _InterlockedExchangeAdd(oldEffect, -1);
        if ((long)prevRefs == 1) {
            Struct_1414e7640* effectDataObj = (Struct_1414e7640*)this->effectData;  // src: GUESS (medium)
            if (effectDataObj) {
                // each sub-object is a refcounted pointer; release it when its count hits zero
                NiRefObject* subObj20 = (NiRefObject*)effectDataObj->effectTexture;  // src: GUESS (low)
                if (subObj20 && _InterlockedExchangeAdd((volatile long*)&subObj20->_refCount, -1) == 1)
                    subObj20->DeleteThis();
                NiRefObject* subObj18 = (NiRefObject*)effectDataObj->unk18;  // src: GUESS (low)
                if (subObj18 && _InterlockedExchangeAdd((volatile long*)&subObj18->_refCount, -1) == 1)
                    subObj18->DeleteThis();
                NiRefObject* subObj10 = (NiRefObject*)effectDataObj->unk10;  // src: GUESS (low)
                if (subObj10 && _InterlockedExchangeAdd((volatile long*)&subObj10->_refCount, -1) == 1)
                    subObj10->DeleteThis();
                operator_delete_sized(effectDataObj, 0x88);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
        }
    }
    *(volatile long**)&this->effectData = newEffectData;
    return prevRefs;  // src: GUESS (low)
}
