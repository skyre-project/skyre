// name: `anonymous namespace'::Context::writeReals  // src: FO4_PDB (`anonymous namespace'::Context::writeReals, grow rv6 G1)
#include <stdint.h>
#include "global_names.h"

namespace {
struct StrBuf {
    char* data;
    int size;
    int capAndFlags;
    char buf[0x80];
};
}

extern "C" void*** DAT_1420bce00;

extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" void* hkStringBuf_append(char* self, const void* text, int length);  // 140aae3a0
extern "C" void hkOstream_write_af340(void* a, const char* b, int c);  // 140aaf340
extern "C" void hkOstream_printf(void* self, const char* fmt, ...);  // 140aaf360
extern "C" long long hkFloatParseUtil_calcFloatTextWithPoint(float a1, char* buffer);  // 140cc1ba0

struct Opaque_140c72790_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c72790(const char* options /* src: GUESS (medium) */, Opaque_140c72790_a2* stream /* src: GUESS (medium) */, const float* reals /* src: GUESS (medium) */, int numReals /* src: GUESS (medium) */) {
    if (numReals <= 0)
        return;

    intptr_t count = numReals;
    for (intptr_t i = 0; i < count; ++i) {
        if (i != 0)
            hkOstream_printf(stream, " ");

        float val = reals[i];
        union {
            float f;
            uint32_t u;
        } uval;
        uval.f = val;

        StrBuf s1;
        s1.data = s1.buf;
        s1.capAndFlags = 0x80000080;
        s1.size = 1;
        s1.buf[0] = 0;

        if (options[0x78] != 0) {
            hkStringBuf_printf((char*)&s1, "x%08x", uval.u);
            if (options[0x79] != 0) {
                StrBuf s2;
                s2.capAndFlags = 0x80000080;
                s2.data = s2.buf;
                s2.size = 1;
                s2.buf[0] = 0;
                hkFloatParseUtil_calcFloatTextWithPoint(val, (char*)&s2);
                hkStringBuf_append((char*)&s1, " <!-- ", -1);
                hkStringBuf_append((char*)&s1, s2.data, -1);
                hkStringBuf_append((char*)&s1, " -->", -1);
                int cap2 = s2.capAndFlags;
                s2.size = 0;
                if (cap2 >= 0) {
                    (*(void (**)(void*, void*, int))(*(char**)&hkContainerTempAllocator_s_alloc + 0x20))(
                        &hkContainerTempAllocator_s_alloc, s2.data, cap2 & 0x3FFFFFFF);
                }
            }
        } else {
            hkFloatParseUtil_calcFloatTextWithPoint(val, (char*)&s1);
        }

        hkOstream_write_af340(stream, s1.data, s1.size - 1);
        int cap1 = s1.capAndFlags;
        s1.size = 0;
        if (cap1 >= 0) {
            (*(void (**)(void*, void*, int))(*(char**)&hkContainerTempAllocator_s_alloc + 0x20))(
                &hkContainerTempAllocator_s_alloc, s1.data, cap1 & 0x3FFFFFFF);
        }
    }
}
