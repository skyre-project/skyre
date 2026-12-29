// name: GRendererD3D1xImpl::PushBlendMode  // src: SCALEFORM_SDK (slot 17 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::PushBlendMode)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array append at a1+0x728 (grow via sub_14118f880), store a1+0x720, conditional virtual notify with table-indexed slot.
#include "types/GVClass_141ab7768.h"
#pragma strict_gs_check(on)
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118df90_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118df90_self_h {
    unsigned char _pad_0[0x3D8];
    unsigned char unk3D8[0x8];  // 3D8
};
}

namespace {
// Struct_14118df90_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118df90_v2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14118df90_v2) == 0x10, "Struct_14118df90_v2 layout");
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GArrayDataBase_GRenderer_BlendType_Reserve(void* self, void* self2, unsigned long long newcap);  // 14118f880
extern "C" char DAT_141829440[];
extern "C" int DAT_141aafc58[];

extern "C" long long sub_14118df90(GVClass_141ab7768* self /* src: GUESS (medium) */, int a2) {
    Struct_14118df90_v2* unk728 = (Struct_14118df90_v2*)&self->unk728;
    unsigned long long unk730 = self->unk730;
    unsigned long long unk738 = self->unk738;
    unsigned long long v7 = unk730 + 1;
    if (v7 >= unk730) {
        if (v7 >= unk738) {
            GArrayDataBase_GRenderer_BlendType_Reserve(unk728, unk728, v7 + (v7 >> 2));
        }
    } else if (v7 < (unk738 >> 1)) {
        GArrayDataBase_GRenderer_BlendType_Reserve(unk728, unk728, v7);
    }
    char* unk00 = (char*)unk728->unk00;
    unk728->unk08 = v7;
    long long result = self->unk720;
    *(unsigned int*)(unk00 + 4 * v7 - 4) = result;
    if (a2 > 2 && (int)self->unk720 != a2) {
        bool hasObj = self->unk490 != 0;
        self->unk720 = a2;
        if (hasObj && !self->unk4A0) {
            char* obj = (char*)self->unk498;
            unsigned int idx = ((unsigned int)a2 < 0xF) ? (unsigned int)a2 : 0u;
            unsigned long long modePair[2];
            __m128i v = _mm_load_si128((__m128i*)kVec4_1);
            _mm_storeu_si128((__m128i*)modePair, v);
            return ((long long (*)(void*, unsigned long long, void*, unsigned int, unsigned long long, unsigned long long))(*(ID3D11DeviceContext_vtbl**)obj)->OMSetBlendState)(obj, ((unsigned long long*)((Struct_14118df90_self_h*)self)->unk3D8)[(long long)kBlendModeToBlendStateIndex[idx]], modePair, 0xFFFFFFFFu, modePair[0], modePair[1]);
        }
    }
    return result;
}
