// name: ContentMenu_AddImageToObject  // src: GUESS (confidence: medium) (adds the image to its list and writes its index as imageIndex)
// locals: src: GUESS (confidence: medium) (named from their use)
// Shared-ptr temp -> sub_140575bd0 -> numeric Value -> sub_140cf8350 ("imageIndex") -> optional sub_140cf6890.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_SpTmp_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_SpTmp_a0 {
    unsigned char _pad_0[0x190];
    char* unk190;                       // 190
    void* unk198;                       // 198
};
}

namespace {
// Struct_1405709d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405709d0_a1 {
    unsigned char _pad_0[0xE0];
    unsigned char images[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405709d0_a1) == 0xE8, "Struct_1405709d0_a1 layout");
}

namespace {
// Struct_1405709d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405709d0_a3 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405709d0_a3) == 0x18, "Struct_1405709d0_a3 layout");
}

extern "C" unsigned BSTArray_BSTSmartPointer_Add(char* self, unsigned long long* entry);  // 140575bd0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_1418eeec8[];

namespace {

struct SpTmp {
    char* obj;
    volatile long* ctrl;
    SpTmp(char* a2) {
        ctrl = *(volatile long**)&((Struct_SpTmp_a0*)a2)->unk198;
        if (ctrl)
            _InterlockedIncrement(ctrl + 2);
        obj = ((Struct_SpTmp_a0*)a2)->unk190;
        ctrl = *(volatile long**)&((Struct_SpTmp_a0*)a2)->unk198;
    }
    ~SpTmp() {
        volatile long* p = ctrl;
        if (p) {
            if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
                (**(void (***)(volatile long*))p)(p);
                if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)p + 8))(p);
            }
        }
    }
};

struct Val {
    long long a;
    unsigned int type;
    unsigned int pad;
    double d;
};

}

extern "C" long long sub_1405709d0(Struct_1405709d0_a1* menu /* src: GUESS (medium) */, char* imageName /* src: GUESS (medium) */, Struct_1405709d0_a3* movieObject /* src: GUESS (medium) */) {
    unsigned int imageIndex;
    {
        SpTmp g(imageName);
        imageIndex = BSTArray_BSTSmartPointer_Add((char*)&menu->images, (unsigned long long*)&g);
    }
    Val val;
    val.a = 0;
    val.type = 3;
    val.d = (double)(long long)imageIndex;
    GFxValue_ObjectInterface_SetMember((void**)movieObject->objectInterface, movieObject->objectData, str_imageIndex, &val,
                                       (movieObject->valueType & 0x8F) == 8);
    unsigned int ty = val.type;
    long long result = ty >> 6;
    if (ty & 0x40)
        GFxValue_ObjectInterface_ObjectRelease((void*)val.a, (char*)&val, (int*)*(long long*)&val.d);
    return result;
}
