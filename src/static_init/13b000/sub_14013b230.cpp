// name: std::basic_stringbuf<char>::basic_stringbuf  // src: GUESS (confidence: medium) (sets vtable, copies source string buffer, initializes get/put area pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_14013b230: std::stringbuf ctor from a std::string (copies buffer, sets get/put pointers)
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14013b230_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be basic_stringbuf (confidence: medium), field names from there)
struct Struct_14013b230_self {
    void* __vftable;                        // 00
    unsigned char _pad_8[0x10];
    void* getAreaBegin;                        // 18  src: GUESS (medium)
    void* putAreaBegin;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* getAreaNext;                        // 38  src: GUESS (medium)
    void* putAreaNext;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    void* getAreaCount;                        // 50  src: GUESS (medium)
    void* putAreaCount;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned long long seekhigh;           // 68
    int mystate;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14013b230_self) == 0x78, "Struct_14013b230_self layout");
}

extern "C" char DAT_141840168[];
extern "C" __declspec(dllimport) void sub_1417c85a8(void* self);
extern "C" char DAT_1417c86c8[];   // MSVCP140.dll ?_Xbad_alloc@std@@YAXXZ
typedef void (*sub_10000000000000144_fn)(void);
#define sub_10000000000000144 ((sub_10000000000000144_fn)*(void**)DAT_1417c86c8)
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14013b230(Struct_14013b230_self* self, unsigned long long* source /* src: GUESS (medium) */) {
    sub_1417c85a8(self);
    self->__vftable = (void*)std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
    unsigned long long size = source[2];
    char* src = (char*)source;
    if (source[3] >= 0x10u)
        src = (char*)*source;
    int unk70 = 0;
    if (size > 0x7FFFFFFFull) {
        sub_10000000000000144();
        __debugbreak();
    }
    if (size) {
        char* buffer = (char*)MemoryManager_AllocAligned_0ec50(size);
        crt_memcpy(buffer, src, size);
        *(char**)self->seekhigh = buffer + size;
        *(char**)self->getAreaBegin = buffer;
        *(char**)self->getAreaNext = buffer;
        *(unsigned int*)self->getAreaCount = (unsigned)size;
        unsigned long long unk68 = self->seekhigh;
        *(char**)self->putAreaBegin = buffer;
        *(char**)self->putAreaNext = buffer;
        *(unsigned int*)self->putAreaCount = (unsigned)(unk68 - (unsigned long long)buffer);
        unk70 = 1;
    } else {
        self->seekhigh = 0;
    }
    self->mystate = unk70;
    return self;
}
