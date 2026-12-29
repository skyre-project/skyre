// name: GMatrix2D::Format  // src: SCALEFORM_SDK (same string literals 0.898, 7 matched callees agree; declared void GMatrix2D::Format(char *)const)
// sub_140d03780: formats a 2x3 float table (cells 2 and 5 scaled) via fmt-style buffer and finishes it
#include "types/GMatrix2D.h"
#include "global_names.h"  // global names
extern "C" float DAT_141b5be8c;
extern "C" char DAT_141a27578[];
extern "C" void GMsgFormat_ctor(char* p, int* a);  // 140d70350
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" unsigned char GMsgFormat_FormatD1_float(char* self, float* src);  // 140d033f0
extern "C" void GMsgFormat_FinishFormatD(char* p);  // 140d71e70
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780

namespace {
struct Frame {
    float f0;
    float f1;
    int v3;
    int pad;
    void* volatile v4;
    long long v5;
    char buf[0x400];
};
}

extern "C" void sub_140d03780(GMatrix2D* self, void* pbuffer) {
    Frame f;
    f.f1 = self->M_[1][2] / kFloat_20;
    f.v4 = pbuffer;
    f.v3 = 2;
    f.v5 = 0x200;
    f.f0 = self->M_[0][2] / kFloat_20;
    GMsgFormat_ctor(f.buf, &f.v3);
    GMsgFormat_Parse(f.buf, str_044144244344444544);
    GMsgFormat_FormatD1_float(f.buf, (float*)self);
    GMsgFormat_FormatD1_float(f.buf, &self->M_[0][1]);
    GMsgFormat_FormatD1_float(f.buf, &f.f0);
    GMsgFormat_FormatD1_float(f.buf, &self->M_[1][0]);
    GMsgFormat_FormatD1_float(f.buf, &self->M_[1][1]);
    GMsgFormat_FormatD1_float(f.buf, &f.f1);
    GMsgFormat_FinishFormatD(f.buf);
    GMsgFormat_dtor(f.buf);
}
