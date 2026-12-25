// name: hkPackfileData::setName  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPackfileData::setName(char const *))
// Gives the packfile a name; the old one is freed.
#include "havok_thread_heap.h"

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* heap, char* text);  // 140aa3a70: hkString::strFree
extern "C" char* hkString_strDup_a5e80(const char* text);  // 140aa5e80: hkString::strDup

namespace {
struct PackfileData {  // hkPackfileData
    unsigned char unk00[0x18];          // 00
    char* name;                         // 18
};
}  // namespace

extern "C" void sub_140cbfaf0(PackfileData* self, const char* name) {
    char* oldName = self->name;
    hkMemoryAllocator_SizedHeaderFree(havok::ThreadRouter()->heap, oldName);
    self->name = hkString_strDup_a5e80(name);
}
