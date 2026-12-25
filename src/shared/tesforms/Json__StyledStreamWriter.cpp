// Json__StyledStreamWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Json__StyledStreamWriter.h
#include "types/Json__StyledStreamWriter.h"
#include <stddef.h>
#include <stdint.h>
extern "C" __declspec(dllimport) void _wassert(const wchar_t* message, const wchar_t* filename, unsigned line);
namespace {
struct Str14013a310 {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;
};
}
extern "C" void* std_string_append_3a310(void* s, unsigned long long count, char ch);
namespace {
struct StyledWriter140a8f810 {
    char pad0[0x20];
    Str14013a310 indentString_;         // +0x20
    char pad40[0x8];                    // +0x40 (not read here)
    Str14013a310 indentation_;          // +0x48 (retail reads its size at +0x58)
};
static_assert(__builtin_offsetof(StyledWriter140a8f810, indentation_) == 0x48, "StyledWriter140a8f810 layout");
}

// sub_140a8f810  name: Json::StyledStreamWriter::unindent  // src: FO4_PDB (?unindent@StyledStreamWriter@Json@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 3.3)
// sub_140a8f810: Json::StyledWriter::unindent (resizes indentString_ by subtracting indentation_.size())
void Json__StyledStreamWriter::unindent() {
    SKD_FN(140a8f810);
    StyledWriter140a8f810* self = (StyledWriter140a8f810*)this;
    if (self->indentString_.size < self->indentation_.size) {
        _wassert(
            L"indentString_.size() >= indentation_.size()",
            L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp",
            0x1248u);
    }
    unsigned long long newSize = self->indentString_.size - self->indentation_.size;
    Str14013a310* s = &self->indentString_;
    unsigned long long curSize = s->size;
    if (newSize <= curSize) {
        s->size = newSize;
        char* p = (char*)s;
        if (s->res >= 0x10)
            p = s->ptr;
        p[newSize] = 0;
    } else {
        std_string_append_3a310(s, newSize - curSize, 0);
    }
}
