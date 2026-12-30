// name: ContentMenu_SetImageIndexByName  // src: GUESS (confidence: medium) (looks an image up, adds it to the list and writes its index as imageIndex)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140570fa0: resolves imageIndex through a ref-counted lookup and conditionally calls sub_140cf6890.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140570fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140570fa0_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char images[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140570fa0_a1) == 0xE8, "Struct_140570fa0_a1 layout");
}

namespace {
// Struct_140570fa0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140570fa0_a4 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140570fa0_a4) == 0x18, "Struct_140570fa0_a4 layout");
}

extern "C" void* BSPlatform_BSUserContent_GetImage(char* self, unsigned long long* out, __int64);  // 14125dfb0
extern "C" int BSTArray_BSTSmartPointer_Add(char* a, void* b);  // 140575bd0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_1418eeec8[];

namespace {
struct Guard {
    ~Guard() {}
};
struct Frame {
    __int64 st;
    __int64 v10;
    volatile long* v11;
    __int64 v12;
    unsigned v13;
    double v14;
};
}

extern "C" __int64 sub_140570fa0(Struct_140570fa0_a1* menu /* src: GUESS (medium) */, __int64 userContent /* src: GUESS (medium) */, __int64 idx /* src: GUESS (medium) */, Struct_140570fa0_a4* movieObject /* src: GUESS (medium) */) {
    Guard g;
    Frame f;
    void* image = BSPlatform_BSUserContent_GetImage((char*)userContent, (unsigned long long*)&f.v10, idx);
    int imageIndex = BSTArray_BSTSmartPointer_Add((char*)&menu->images, image);
    volatile long* controlBlock = f.v11;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            void** vt = *(void***)controlBlock;
            ((void (*)(volatile long*))vt[0])(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1) {
                vt = *(void***)controlBlock;
                ((void (*)(volatile long*))vt[1])(controlBlock);
            }
        }
    }
    f.v12 = 0;
    f.v13 = 3;
    f.v14 = imageIndex;
    GFxValue_ObjectInterface_SetMember((void**)movieObject->objectInterface, movieObject->objectData, str_imageIndex, &f.v12,
                                       ((unsigned char)(movieObject->valueType) & 0x8f) == 8);
    __int64 result = f.v13 >> 6;
    if (f.v13 & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease((void*)f.v12, (char*)&f.v12, (int*)*(__int64*)&f.v14);
    }
    return result;
}
