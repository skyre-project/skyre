// name: Json::StyledWriter::unindent  // src: FO4_PDB (order: between 140a8f120 and 140a91490; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 107, here 108)
// Json::StyledWriter::unindent (sub_140a8f880)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140a8f880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8f880_a1 {
    unsigned char _pad_0[0x40];
    unsigned char indentString[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int indentLength;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x10];
    int indentSize;  // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_140a8f880_a1) == 0x68, "Struct_140a8f880_a1 layout");
}

namespace {
// Struct_140a8f880_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8f880_str {
    unsigned long long buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long size;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8f880_str) == 0x20, "Struct_140a8f880_str layout");
}

struct Str14013a310;
extern "C" Str14013a310* std_string_append_3a310(Str14013a310* s, unsigned long long count, char ch);
extern "C" __declspec(dllimport) void _wassert(const wchar_t* message, const wchar_t* filename, unsigned int line);

extern "C" wchar_t str_1419b5b30[];
extern "C" wchar_t DAT_1419b6830[];

extern "C" Str14013a310* sub_140a8f880(Struct_140a8f880_a1* self /* src: GUESS (high) */) {
    int indentSize = self->indentSize;
    if (self->indentLength < indentSize) {
        _wassert(wstr_intIndentStringSizeIndentSize, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0x1175u);
    }
    int step = self->indentSize;
    uint64_t newSize = *(uint64_t*)&self->indentLength - (int64_t)step;
    Struct_140a8f880_str* str = (Struct_140a8f880_str*)&self->indentString;
    uint64_t curSize = str->size;
    if (newSize > curSize) {
        return std_string_append_3a310((Str14013a310*)str, newSize - curSize, 0);
    }
    str->size = newSize;
    char* buf = (char*)str;
    if (str->capacity >= 0x10u) {
        buf = (char*)str->buffer;
    }
    buf[newSize] = 0;
    return (Str14013a310*)curSize;
}
