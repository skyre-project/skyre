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
    char* sprite;  // 08  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d4a660(GFxMovieRoot* movieRoot /* src: GUESS (medium) */, float mouseX /* src: GUESS (medium) */, float mouseY /* src: GUESS (medium) */, int hitMode /* src: GUESS (medium) */, int controllerIdx /* src: GUESS (medium) */) {
    float scaledX = (mouseX * movieRoot->ViewScaleX + movieRoot->ViewOffsetX) * kFloat_20;
    float scaledY = (mouseY * movieRoot->ViewScaleY + movieRoot->ViewOffsetY) * kFloat_20;
    float dy = movieRoot->VisibleFrameRect_Bottom - movieRoot->VisibleFrameRect_Top;
    float dx = movieRoot->VisibleFrameRect_Right - movieRoot->VisibleFrameRect;

    float normY = (scaledY / dy) - kFloat_0p5_copy3;
    float normX = (scaledX / dx) - kFloat_0p5_copy3;

    movieRoot->ScreenToWorld_Sy = -(normY + normY);
    movieRoot->ScreenToWorld_Sx = normX + normX;

    int64_t count = *(int32_t*)&movieRoot->MovieLevels_Size;
    if (count <= 0) {
        return 0;
    }

    int64_t offset = (count << 4) - 0x10;
    while (true) {
        char* child = ((Struct_140d4a660_MovieLevels*)((char*)movieRoot->MovieLevels + offset))->sprite;
        union {
            unsigned long long mat[3];
            EventData ev;
        } u;
        float bounds[4];
        float pt_in[2];
        float pt_out[2];

        GFxMatrix2D_SetIdentity(u.mat);
        (*(void (**)(char*, float*, unsigned long long*))(*(uint64_t*)child + 0x68))(child, bounds, u.mat);

        pt_in[0] = scaledX;
        pt_in[1] = scaledY;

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
        if (hitMode == 0) {
            r8_val = 0;
            ok = (*(uint8_t (**)(char*, float*, uint8_t))(*(uint64_t*)child + 0x88))(child, pt_out, r8_val) != 0;
        } else if (hitMode == 1) {
            r8_val = 1;
            ok = (*(uint8_t (**)(char*, float*, uint8_t))(*(uint64_t*)child + 0x88))(child, pt_out, r8_val) != 0;
        } else if (hitMode == 2) {
            u.ev.f0 = (uint64_t)movieRoot;
            u.ev.f8 = 0;
            u.ev.f10 = controllerIdx;
            u.ev.f14 = 0;
            ok = (*(uint64_t (**)(char*, float*, EventData*))(*(uint64_t*)child + 0x90))(child, pt_out, &u.ev) != 0;
        } else if (hitMode == 3) {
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
