// name: `anonymous namespace'::Context::writeFloat  // src: LE_MAP (?writeFloat@Context@?A0xd805d679@@QAEXAAVhkOstream@@M@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Formats "x%08x" debug string with optional "<!-- ... -->" suffix, appends to a2, frees temps.
#include "types/hkOstream.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce00[];
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" void hkOstream_write_af340(void* a);  // 140aaf340
extern "C" long long hkFloatParseUtil_calcFloatTextWithPoint(float a1, char* buffer);  // 140cc1ba0
extern "C" void hkStringBuf_append(void* s, const char* t, int n);  // 140aae3a0

namespace {
struct BStr {
    char* data;
    int len;
    int cap;
    char buf[16];
};
}

extern "C" void sub_140c72390(char* options /* src: GUESS (medium) */, hkOstream* os /* src: FO4_PDB */ /* name src: FO4_PDB */, float r /* name src: FO4_PDB */) {
    BStr s;
    s.cap = 0x80000080;
    s.data = s.buf;
    s.len = 1;
    s.buf[0] = 0;
    if (options[0x78] == 0) {
        hkFloatParseUtil_calcFloatTextWithPoint(r, (char*)&s);
    } else {
        unsigned bits = *(unsigned*)&r;
        hkStringBuf_printf((char*)&s, "x%08x", bits);
        if (options[0x79]) {
            BStr t;
            t.cap = 0x80000080;
            t.data = t.buf;
            t.len = 1;
            t.buf[0] = 0;
            hkFloatParseUtil_calcFloatTextWithPoint(r, (char*)&t);
            hkStringBuf_append(&s, " <!-- ", -1);
            hkStringBuf_append(&s, t.data, -1);
            hkStringBuf_append(&s, " -->", -1);
            t.len = 0;
            if (t.cap >= 0)
                ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(t.data, (unsigned)t.cap & 0x3fffffffu);
        }
    }
    hkOstream_write_af340(os);
    s.len = 0;
    if (s.cap >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(s.data, (unsigned)s.cap & 0x3fffffffu);
}
