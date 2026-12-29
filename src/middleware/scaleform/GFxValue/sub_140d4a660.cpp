// name: GFxMovieRoot::HitTest  // src: SCALEFORM_SDK (slot of a matched vtable 0.576; declared bool GFxMovieRoot::HitTest(float,float,GFxMovieView::HitTestType,unsigned int))
// Reconstructs sub_140d4a660: transforms coordinates and dispatches hit/event checks across child array.
#include "types/GFxMovieRoot.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d4a660_MovieLevels: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4a660_MovieLevels {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960

extern "C" float DAT_141b5be8c;
extern "C" float DAT_141b5be14;

namespace {
struct EventData {
    uint64_t f0;
    uint64_t f8;
    int f10;
    char f14;
};
}

extern "C" char sub_140d4a660(GFxMovieRoot* a1, float a2, float a3, int a4, int a5) {
    float v7 = (a2 * a1->ViewScaleX + a1->ViewOffsetX) * kFloat_20;
    float v8 = (a3 * a1->ViewScaleY + a1->ViewOffsetY) * kFloat_20;
    float dy = a1->VisibleFrameRect_Bottom - a1->VisibleFrameRect_Top;
    float dx = a1->VisibleFrameRect_Right - a1->VisibleFrameRect;

    float v10 = (v8 / dy) - kFloat_0p5_copy3;
    float v1 = (v7 / dx) - kFloat_0p5_copy3;

    a1->ScreenToWorld_Sy = -(v10 + v10);
    a1->ScreenToWorld_Sx = v1 + v1;

    int64_t count = *(int32_t*)&a1->MovieLevels_Size;
    if (count <= 0) {
        return 0;
    }

    int64_t offset = (count << 4) - 0x10;
    while (true) {
        char* child = ((Struct_140d4a660_MovieLevels*)((char*)a1->MovieLevels + offset))->unk08;
        union {
            unsigned long long mat[3];
            EventData ev;
        } u;
        float bounds[4];
        float pt_in[2];
        float pt_out[2];

        GFxMatrix2D_SetIdentity(u.mat);
        (*(void (**)(char*, float*, unsigned long long*))(*(uint64_t*)child + 0x68))(child, bounds, u.mat);

        pt_in[0] = v7;
        pt_in[1] = v8;

        GFxMatrix2D_SetIdentity(u.mat);
        GFxCharacter_GetWorldMatrix_35960(child, (unsigned*)u.mat);
        GMatrix2D_TransformByInverse((float*)u.mat, pt_out, pt_in);

        if (!(*(uint8_t (**)(char*))(*(uint64_t*)child + 0x10))(child)) {
            if (bounds[2] < pt_out[0] || pt_out[0] < bounds[0] || bounds[3] < pt_out[1] || pt_out[1] < bounds[1]) {
                goto next_iter;
            }
        }

        uint8_t r8_val;
        bool ok;
        if (a4 == 0) {
            r8_val = 0;
            ok = (*(uint8_t (**)(char*, float*, uint8_t))(*(uint64_t*)child + 0x88))(child, pt_out, r8_val) != 0;
        } else if (a4 == 1) {
            r8_val = 1;
            ok = (*(uint8_t (**)(char*, float*, uint8_t))(*(uint64_t*)child + 0x88))(child, pt_out, r8_val) != 0;
        } else if (a4 == 2) {
            u.ev.f0 = (uint64_t)a1;
            u.ev.f8 = 0;
            u.ev.f10 = a5;
            u.ev.f14 = 0;
            ok = (*(uint64_t (**)(char*, float*, EventData*))(*(uint64_t*)child + 0x90))(child, pt_out, &u.ev) != 0;
        } else if (a4 == 3) {
            r8_val = 3;
            ok = (*(uint8_t (**)(char*, float*, uint8_t))(*(uint64_t*)child + 0x88))(child, pt_out, r8_val) != 0;
        } else {
            goto next_iter;
        }

        if (ok) {
            return 1;
        }

    next_iter:
        offset -= 0x10;
        if (--count <= 0) {
            return 0;
        }
    }
}
