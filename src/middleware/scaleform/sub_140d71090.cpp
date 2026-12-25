// name: GDoubleFormatter::Convert  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.665; declared void GDoubleFormatter::Convert(void))
#include "types/GDoubleFormatter.h"
#include <stdint.h>

namespace {
// Struct_140d71090_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d71090_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d71090_a1) == 0x50, "Struct_140d71090_a1 layout");
}

extern "C" uint64_t crt_sprintf_s_0aef0(char* buf, uint32_t size, const char* fmt, ...);  // 140d0aef0

extern "C" void sub_140d71090(GDoubleFormatter* a1) {
    char fmt[32];
    char buf[32];

    if (!a1->IsConverted) {
        int mode = a1->Type;
        char spec = 0x20;
        if (mode == 0) {
            spec = 'f';
        } else if (mode == 1) {
            spec = (((a1->unk26 & 1) == 0) << 5) | 'E';
        } else if (mode == 2) {
            spec = (((a1->unk26 & 1) == 0) << 5) | 'G';
        }

        *(uint16_t*)fmt = 0x2525;
        char c2 = fmt[2];
        int8_t s = a1->unk25;
        if (s < 0) {
            c2 = '+';
        }
        char* p = &fmt[2];
        fmt[2] = c2;
        if (s < 0) {
            p = &fmt[3];
        }

        uint8_t flags = a1->unk26;
        if (flags & 8) {
            *p++ = '#';
        }
        if (flags & 2) {
            *p++ = ' ';
        }
        if (flags & 4) {
            *p++ = '-';
        }
        uint8_t padChar = a1->unk24 & 0x7F;
        if (padChar == '0') {
            *p++ = padChar;
        }

        uint32_t packed = a1->unk20;
        uint32_t prec = packed & 0x1F;
        uint32_t width = (packed >> 5) & 0x1F;
        if (width == 1) {
            *(uint16_t*)p = 0x252E;
            p[2] = 'd';
            p[3] = spec;
            p[4] = 0;
            crt_sprintf_s_0aef0(buf, 0x20, fmt, prec);
        } else {
            *(uint32_t*)p = 0x252E6425;
            p[4] = 'd';
            p[5] = spec;
            p[6] = 0;
            crt_sprintf_s_0aef0(buf, 0x20, fmt, width, prec);
        }

        char* outBuf = (char*)((Struct_140d71090_a1*)a1)->unk48;
        a1->Len = crt_sprintf_s_0aef0(outBuf, 0x15C, buf, a1->Value);
        a1->ValueStr = outBuf;
        char ch = *outBuf;
        if (ch) {
            char* cur = outBuf;
            while (ch != ',') {
                ++cur;
                a1->ValueStr = cur;
                ch = *cur;
                if (!ch) {
                    goto done;
                }
            }
            *cur = '.';
        }
    done:
        a1->ValueStr = outBuf;
        a1->IsConverted = 1;
    }
}
