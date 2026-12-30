// name: bnet::CallbackParams::CallbackParams_CopyUpgrade  // src: GUESS (confidence: medium) (copy/move-constructs a record from src: qword at +0, embedded string-like container at +0x8 (moved when it owns heap storage))
// sub_1413a7e90: copy/move-constructs a record from src: qword at +0, embedded string-like container at +0x8
// (moved when it owns heap storage, else copied through sub_1413a91c0), tail fields at +0x7f8/+0x800/+0xc28.
#include <intrin.h>

namespace {
// Struct_1413a7e90_dc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413a7e90_dc {
    unsigned char _pad_0[0x20];
    unsigned char unk20;                // 20
};
static_assert(sizeof(Struct_1413a7e90_dc) == 0x21, "Struct_1413a7e90_dc layout");
}
extern "C" void bnet_DownloadParams_DownloadParams_Move(void* self, void* src);  // 1412eea70
extern "C" void FixedString_Append_a91c0(unsigned long long* self, const char* text, unsigned long long length);  // 1413a91c0

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void* sub_1413a7e90(char* buf /* src: GUESS (low) */, char* source /* src: GUESS (medium) */) {
    unsigned long long* d = (unsigned long long*)buf;
    unsigned long long* s = (unsigned long long*)source;
    d[0] = s[0];
    unsigned long long* dc = d + 1;
    unsigned long long* sc = s + 1;
    dc[0] = 0;
    dc[1] = 0;
    dc[2] = 0;
    dc[3] = 0;
    ((Struct_1413a7e90_dc*)dc)->unk20 = 0;
    dc[1] = dc[0];
    if ((long long)(sc[2] - sc[0]) != 0) {
        if (dc != sc) {
            dc[0] = sc[0];
            dc[1] = sc[1];
            dc[2] = sc[2];
            sc[0] = 0;
            sc[1] = 0;
            sc[2] = 0;
        }
        dc[3] = sc[3];
    } else {
        EH(FixedString_Append_a91c0(dc, (const char*)(sc + 4), sc[3]));
    }
    sc[3] = 0;
    ((Struct_1413a7e90_dc*)sc)->unk20 = 0;
    sc[1] = sc[0];
    d[0xFF] = s[0xFF];
    EH(bnet_DownloadParams_DownloadParams_Move(buf + 0x800, source + 0x800));
    d[0x185] = s[0x185];
    return buf;
}
