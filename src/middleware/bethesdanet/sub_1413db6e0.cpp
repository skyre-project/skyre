// name: bnet::_impl::UUID::UUID  // src: FO4_PDB (bnet::_impl::UUID::UUID, obj ?, string sim 0.98)
// locals: src: GUESS (confidence: medium) (named from their use)
// Zeroes a result record, generates a CoCreateGuid, formats it as a GUID string into a1 via sub_1413db880; returns a1.
#include <windows.h>

namespace {
// Struct_1413db6e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db6e0_p {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413db6e0_p) == 0x28, "Struct_1413db6e0_p layout");
}

extern "C" __declspec(dllimport) long CoCreateGuid(GUID* g);
extern "C" void FixedString_FixedString_Format_db880(void* self, const char* fmt, ...);  // 1413db880: printf-style: 16 byte values

extern "C" void* sub_1413db6e0(void* self) {
    GUID guid;
    Struct_1413db6e0_p* p = (Struct_1413db6e0_p*)self;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->length = 0;
    p->inlineText = 0;
    p->end = p->begin;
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
