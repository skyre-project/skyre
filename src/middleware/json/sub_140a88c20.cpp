// name: Json::Reader::parse  // src: FO4_PDB (order: between 140a88780 and 140a8c4e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 124)
// sub_140a88c20: assign a2 (std::string-like) into a1+0x50, then forward data range to sub_140a88ca0.
// a3 is a 64-bit passthrough (retail mov rbp,r8 ... mov r9,rbp): typed long long, not int (ours emitted mov r9d,ebp).
#include <windows.h>

namespace {
// Struct_140a88c20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88c20_v4 {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88c20_v4) == 0x20, "Struct_140a88c20_v4 layout");
}

namespace {
// Struct_140a88c20_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is Reader, field names from there)
struct Struct_140a88c20_a1 {
    unsigned char _pad_0[0x50];
    unsigned char document[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned long long documentLength;           // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88c20_a1) == 0x68, "Struct_140a88c20_a1 layout");
}

namespace {
// Struct_140a88c20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a88c20_a2 {
    unsigned long long chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88c20_a2) == 0x20, "Struct_140a88c20_a2 layout");
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" long long Json_Reader_parse_88ca0(void* self, const char* first, const char* last, long long root, bool collectComments);  // 140a88ca0

extern "C" long long sub_140a88c20(Struct_140a88c20_a1* self /* src: GUESS (medium) */, Struct_140a88c20_a2* object /* src: GUESS (low) */, long long root /* src: GUESS (medium) */, bool collectComments /* src: GUESS (medium) */) {
    Struct_140a88c20_v4* unk50 = (Struct_140a88c20_v4*)&self->document;
    if ((char*)object != (char*)unk50) {
        const void* unk00 = object;
        if (object->capacity >= 0x10)
            unk00 = (const void*)object->chars;
        std_string_assign_0d1b0((long long*)&self->document, unk00, object->length);
    }
    char* p = (char*)unk50;
    if (unk50->capacity >= 0x10)
        p = unk50->chars;
    return Json_Reader_parse_88ca0(self, p, p + self->documentLength, root, collectComments);
}
