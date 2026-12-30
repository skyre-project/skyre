// name: GFxCharacter::CreateScale9Grid  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.792, 2 matched callees agree; declared GFxScale9GridInfo * GFxCharacter::CreateScale9Grid(float)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d31ec0: walks the a1+0x30 chain (vfunc +0x98 test), accumulates transform into a local, dispatches via DAT_143275ae0 vtable +0x70 and tail-calls sub_140ded7a0.
#include "types/GFxCharacter.h"
#include "types/GFxScale9GridInfo.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d31ec0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31ec0_v3 {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    unsigned char matrix[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31ec0_v3) == 0x60, "Struct_140d31ec0_v3 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GMatrix2D_Append(void* a, void* b);  // 140d034f0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" long long GFxScale9GridInfo_ctor(long long a, long long b, void* c, void* d, float e, void* f);  // 140ded7a0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" GFxScale9GridInfo* sub_140d31ec0(GFxCharacter* self, float pixelScale) {
    float shapeMtx[6];
    int statId;
    char bounds[16];
    long long identity[3];
    _mm_storeu_ps(shapeMtx, _mm_loadu_ps((float*)&self->Matrix_1));
    shapeMtx[5] = self->matrixTranslateY;
    shapeMtx[4] = self->matrixScaleY;
    Struct_140d31ec0_v3* unk30 = (Struct_140d31ec0_v3*)self->pParent;
    if (!unk30) return nullptr;
    do {
        if ((*(long long (**)(void*))(*(char**)unk30 + 0x98))(unk30))
            goto found;
        GMatrix2D_Append(shapeMtx, &unk30->matrix);
        unk30 = (Struct_140d31ec0_v3*)unk30->parent;
    } while (unk30);
    return nullptr;
found:
    GFxMatrix2D_SetIdentity(identity);
    (*(void (**)(void*, void*, void*))(*(char**)unk30 + 0x80))(unk30, bounds, identity);
    statId = 0x108;
    long long result = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x180, &statId);
    if (result) {
        long long scale9Grid = (*(long long (**)(void*))(*(char**)unk30 + 0x98))(unk30);
        return (GFxScale9GridInfo*)GFxScale9GridInfo_ctor(result, scale9Grid, &unk30->matrix, shapeMtx, pixelScale, bounds);
    }
    return (GFxScale9GridInfo*)result;
}
