// name: Json::Reader::parse  // src: FO4_PDB (order: between 140a88780 and 140a8c4e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 124)
// sub_140a88c20: assign a2 (std::string-like) into a1+0x50, then forward data range to sub_140a88ca0.
// a3 is a 64-bit passthrough (retail mov rbp,r8 ... mov r9,rbp): typed long long, not int (ours emitted mov r9d,ebp).
#include <windows.h>
#include "msvc_std.h"

namespace {
// Struct_140a88c20_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is Reader, field names from there)
struct Struct_140a88c20_a1 {
    unsigned char _pad_0[0x50];
    unsigned char document[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long documentLength;           // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88c20_a1) == 0x68, "Struct_140a88c20_a1 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" long long Json_Reader_parse_88ca0(void* self, const char* first, const char* last, long long root, bool collectComments);  // 140a88ca0

extern "C" long long sub_140a88c20(Struct_140a88c20_a1* self /* src: GUESS (medium) */, msvc::String* object /* src: GUESS (low) */, long long root /* src: GUESS (medium) */, bool collectComments /* src: GUESS (medium) */) {
    msvc::String* unk50 = (msvc::String*)&self->document;
    if ((char*)unk50 != (char*)object) {
        const void* unk00 = object;
        if (object->capacity >= 0x10)
            unk00 = (const void*)object->heapChars;
        std_string_assign_0d1b0((long long*)&self->document, unk00, object->size);
    }
    char* p = (char*)unk50;
    if (unk50->capacity >= 0x10)
        p = unk50->heapChars;
    return Json_Reader_parse_88ca0(self, p, p + self->documentLength, root, collectComments);
}
