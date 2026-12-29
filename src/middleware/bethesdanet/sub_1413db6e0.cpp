// name: bnet::_impl::UUID::UUID  // src: FO4_PDB (bnet::_impl::UUID::UUID, obj ?, string sim 0.98)
// locals: src: GUESS (confidence: medium) (named from their use)
// Zeroes a result record, generates a CoCreateGuid, formats it as a GUID string into a1 via sub_1413db880; returns a1.
#include <windows.h>

namespace {
// Struct_1413db6e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db6e0_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413db6e0_p) == 0x28, "Struct_1413db6e0_p layout");
}

extern "C" __declspec(dllimport) long CoCreateGuid(GUID* g);
extern "C" void FixedString_FixedString_Format_db880(void* self, const char* fmt, ...);  // 1413db880: printf-style: 16 byte values

extern "C" void* sub_1413db6e0(void* self) {
    GUID guid;
    Struct_1413db6e0_p* p = (Struct_1413db6e0_p*)self;
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk08 = p->unk00;
    CoCreateGuid(&guid);
    FixedString_FixedString_Format_db880(self,
                                         "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                                         (unsigned int)(unsigned char)(guid.Data1 >> 24),
                                         (unsigned int)(unsigned char)(guid.Data1 >> 16),
                                         (unsigned int)(unsigned char)(guid.Data1 >> 8),
                                         (unsigned int)(unsigned char)(guid.Data1),
                                         (unsigned int)(unsigned char)(guid.Data2 >> 8),
                                         (unsigned int)(unsigned char)(guid.Data2),
                                         (unsigned int)(unsigned char)(guid.Data3 >> 8),
                                         (unsigned int)(unsigned char)(guid.Data3),
                                         (unsigned int)guid.Data4[0],
                                         (unsigned int)guid.Data4[1],
                                         (unsigned int)guid.Data4[2],
                                         (unsigned int)guid.Data4[3],
                                         (unsigned int)guid.Data4[4],
                                         (unsigned int)guid.Data4[5],
                                         (unsigned int)guid.Data4[6],
                                         (unsigned int)guid.Data4[7]);
    return self;
}
