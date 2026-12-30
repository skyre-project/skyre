// name: DispatchRecordRects  // src: GUESS (confidence: low) (loops six-int records into rects, then calls vfunc +0x180 on a sub-object of self+0x68)
// Loops over a3 six-int records, computing a rect and dispatching a vfunc (+0x180) on a1->0x68->0x498.
#include "d3d11_slots.h"
#include "types/GVClass_141ab7768.h"
#include "types/GVClass_141ab7618.h"
#include "skd_ints.h"

namespace {
// Struct_141190320_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141190320_records {
    unsigned char _pad_0[0x4];
    int top;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190320_records) == 0x8, "Struct_141190320_records layout");
}

namespace {
// Struct_141190320_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141190320_params {
    int format;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    int rowPitch;                          // 0C  src: GUESS (medium)
    unsigned long long pixels;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190320_params) == 0x18, "Struct_141190320_params layout");
}
extern "C" int sub_140e6a430(int v);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_141190320(GVClass_141ab7618* self /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */, int recordCount /* src: GUESS (medium) */, Struct_141190320_records* records /* src: GUESS (low) */, Struct_141190320_params* params /* src: GUESS (low) */) {
    if (self->texture && recordCount > 0) {
        int* rec = &records->top;  // src: GUESS (medium)
        u64 remaining = (unsigned int)recordCount;  // src: GUESS (medium)
        do {
            int top = rec[0];  // src: GUESS (medium)
            int width = rec[-1] + rec[3] - rec[1];  // src: GUESS (low)
            int rect[6];  // src: GUESS (medium)
            rect[0] = rec[-1];
            int key = params->format;  // src: GUESS (low)
            rect[3] = width;
            int height = top + rec[4] - rec[2];  // src: GUESS (low)
            rect[1] = top;
            rect[4] = height;
            rect[2] = 0;
            rect[5] = 1;
            int scale = sub_140e6a430(key);  // src: GUESS (low)
            ((void (*)(void*, void*, unsigned int, int*, unsigned long long, int, int))(*(const ID3D11DeviceContext_vtbl**)self->renderer->deviceContext)->UpdateSubresource)(self->renderer->deviceContext, self->texture, mode, rect, params->pixels  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                                                                                                                      + (unsigned int)(rec[1] * scale) + (unsigned long long)(unsigned int)(rec[2] * params->rowPitch),
                                                                                                                                                                    params->rowPitch, 0);
            rec += 6;
            --remaining;
        } while (remaining);
    }
}
