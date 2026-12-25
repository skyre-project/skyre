// UI_Text2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text2.h
#include "types/UI_Text2.h"
#include "types/DebugText.h"
extern "C" long long GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" long long sub_141608200(void* self);
extern "C" void GRefCountNTSImpl_Release(void* handle /* src: GUESS (medium) */);  // 140cf3270

// sub_1416080f0  name: Shutdown  // src: GUESS (confidence: low) (flag-gated release of element array at +0x38/+0x40, then conditional init and tail dispatch)
// sub_1416080f0: flag-gated array teardown at +0x38/+0x40, then conditional init and tail-dispatch via vtbl+0x110.
long long UI_Text2::sub_1416080f0() {
    SKD_FN(1416080f0);
    if (((char*)this)[8]) {
        // Element array is [+0x38, +0x40); release each element through its vtbl slot 2.
        unsigned long long index = 0;  // src: GUESS (high)
        for (index = 0; (long long)index < ((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3; ++index) {
            long long element = *(long long*)((long long)this->childrenBegin + 8 * index);  // src: GUESS (medium)
            (*(void (**)(long long))(*(long long*)element + 0x10))(element);
        }
    }
    long long displayResult = GFxDrawTextManager_SetDisplayState();  // src: GUESS (medium)
    if (this->unk68 && !this->debugText)
        displayResult = sub_141608200(this);  // src: GUESS (low)
    long long tail = (long long)this->debugText;  // src: GUESS (medium)
    if (tail) {
        if (((char*)this)[8])
            return (*(long long (**)(long long))(*(long long*)tail + 0x110))(tail);
    }
    return displayResult;  // src: GUESS (low)
}

// sub_141608410  name: UpdateCachedVector4  // src: GUESS (confidence: low) (compares float4 to cache at +0xC, releases handle at +0xD8 on change, recaches)
// sub_141608410: compare float4 at a2 against cached vec at a1+0xC; on change release a1+0xD8 and copy.
unsigned int UI_Text2::sub_141608410(float* vec /* src: GUESS (medium) */) {
    SKD_FN(141608410);
    if (*vec != this->left || vec[2] != this->right ||
        vec[1] != this->top || vec[3] != this->bottom) {
        // value changed: release the old handle at +0xD8 before caching the new vector
        DebugText* prevHandle = this->debugText;  // src: GUESS (medium)
        if (prevHandle)
            GRefCountNTSImpl_Release(prevHandle);
        this->debugText = 0;
        unsigned int vecW = *((unsigned int*)vec + 3);  // src: GUESS (medium)
        unsigned int vecZ = *((unsigned int*)vec + 2);  // src: GUESS (medium)
        unsigned int vecX = *(unsigned int*)vec;  // src: GUESS (medium)
        this->top = vec[1];
        *(unsigned int*)&this->right = vecZ;
        *(unsigned int*)&this->bottom = vecW;
        *(unsigned int*)&this->left = vecX;
        return vecX;  // src: GUESS (low)
    }
    return *(unsigned int*)vec;
}
