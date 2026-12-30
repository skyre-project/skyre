// name: GASColorProto::GetRGB  // src: GUESS (confidence: medium) (ActionScript Color.getRGB: packs the added values of the three channels into a number)
// locals: src: GUESS (confidence: medium) (named from their use)
// Packs a color from object's float vec at +0x38/+0x4C into a dword slot, with ref-counted source; fallback to sub_140d0dd80("Color").
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d9fb80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fb80_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char colorTransform[0x14];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float blueOffset;                        // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fb80_v5) == 0x50, "Struct_140d9fb80_v5 layout");
}

namespace {
// Struct_140d9fb80_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fb80_v3 {
    unsigned char _pad_0[0x68];
    long long targetProxy;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fb80_v3) == 0x70, "Struct_140d9fb80_v3 layout");
}

namespace {
// Struct_140d9fb80_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9fb80_v4 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fb80_v4) == 0x10, "Struct_140d9fb80_v4 layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" long long GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d9fb80(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x15))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)fnCall, "Color");
    char* result = (char*)fnCall->ThisPtr;
    Struct_140d9fb80_v3* colorObject = (Struct_140d9fb80_v3*)(result ? (char*)result - 0x20 : 0);
    if (colorObject) {
        Struct_140d9fb80_v4* unk68 = (Struct_140d9fb80_v4*)colorObject->targetProxy;
        if (unk68) {
            Struct_140d9fb80_v5* unk08 = (Struct_140d9fb80_v5*)unk68->character;
            if (unk08) {
                unk08->refCount += 1;
                unk08->refCount += 1;
                GRefCountNTSImpl_Release((char*)unk08);
                GASValue* resultValue = fnCall->Result;
                __m128 x1 = _mm_loadu_ps((float*)&unk08->colorTransform);
                unsigned rgb = (unsigned char)(long long)unk08->blueOffset | (((unsigned char)(long long)_mm_cvtss_f32(_mm_shuffle_ps(x1, x1, 0xFF)) | ((unsigned char)(long long)_mm_cvtss_f32(_mm_shuffle_ps(x1, x1, 0x55)) << 8)) << 8);
                if ((unsigned char)resultValue->T >= 5)
                    GASValue_DropRefs((unsigned char*)resultValue);
                resultValue->T = 4;
                *(unsigned int*)&resultValue->payload = rgb;
                return GRefCountNTSImpl_Release((char*)unk08);
            } else {
                if ((unk68->refCount)-- == 1)
                    result = (char*)(((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk68));
                colorObject->targetProxy = 0;
            }
        }
    }
    return (long long)result;
}
