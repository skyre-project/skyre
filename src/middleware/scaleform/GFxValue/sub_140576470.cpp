// name: ImageRequest_ReleaseImage  // src: GUESS (confidence: medium) (for a loaded image writes imageLoadState 3 and releases the texture)
// sub_140576470: sets imageLoadState to 3 on GFxValue if current state is 2, then advances state
#include <stdint.h>

namespace {
// Struct_140576470_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576470_a1 {
    unsigned char _pad_0[0x18];
    unsigned int loadState;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140576470_a1) == 0x1C, "Struct_140576470_a1 layout");
}

namespace {
// Struct_140576470_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576470_a2 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int type;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140576470_a2) == 0x18, "Struct_140576470_a2 layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned long long* BSScaleformExternalTexture_ReleaseTexture(unsigned long long* self);  // 14116f480
extern "C" char* ImageRequest_GetName(char* a);  // 14116f610

namespace {
struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        void* pval;
    };

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline GFxVal(double d) : p0(nullptr), type(3), dval(d) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)pval);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140576470(Struct_140576470_a1* object /* src: GUESS (low) */, Struct_140576470_a2* target /* src: GUESS (low) */) {
    if (object->loadState == 2) {
        GFxVal pval;
        if (((target->type & 0x8Fu) - 6) <= 2) {
            char* x = ImageRequest_GetName((char*)object);
            bool flag = (target->type & 0x8F) == 8;
            if (GFxValue_ObjectInterface_GetMember((void**)target->objectInterface, (VObj*)target->objectHandle, x, (char*)&pval, flag)) {
                GFxVal loadState(0.0);
                char resolve = (pval.type & 0x8F) == 8;
                GFxValue_ObjectInterface_SetMember((void**)pval.p0, (char*)pval.pval, "imageLoadState", &loadState, resolve);
            }
        }
    }
    *(uint64_t*)&object->loadState = 3;
    return BSScaleformExternalTexture_ReleaseTexture((unsigned long long*)object);
}
