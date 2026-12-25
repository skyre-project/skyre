// name: Json::OurCharReader::parse  // src: FO4_PDB (Json::OurCharReader::parse, vtable sim 0.72)
// sub_140a88780: calls sub_140a88860 on this+0x10, and if out-string a5 is non-null copies the looked-up string into it, resets the source, and frees the temp string's heap buffer if it was allocated.
#include "types/Json__OurCharReader.h"
#include <windows.h>

extern "C" unsigned char Json_OurReader_parse(void* self, const char* a2, const char* a3, char* a4, unsigned char flag);  // 140a88860
extern "C" void* Json_OurReader_getFormattedErrorMessages(void* self, void* out);  // 140a848d0
extern "C" void std_string_Tidy_deallocate_0d0f0(char* s);  // 14010d0f0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

namespace {
struct Str {
    union {
        char* p;
        char buf[16];
    };
    unsigned long long size;
    unsigned long long cap;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_140a88860 (mov [rcx+0x70],rdx; mov [rcx+0x78],r8; movzx eax,byte [rbp=r9+8]), which uses it as a 64-bit pointer -- widened from int.
extern "C" unsigned int sub_140a88780(Json__OurCharReader* a1, const char* beginDoc /* name src: FO4_PDB */, const char* endDoc /* name src: FO4_PDB */, char* root /* name src: FO4_PDB */, Str* errs /* name src: FO4_PDB */) {
    Json__OurCharReader* const self_ = a1;
    char* v5 = (char*)&a1->reader_;
    unsigned char v6 = Json_OurReader_parse(v5, beginDoc, endDoc, root, self_->collectComments_);
    if (errs) {
        Str tmp;
        Str* v7 = (Str*)Json_OurReader_getFormattedErrorMessages(v5, &tmp);
        if (errs != v7) {
            std_string_Tidy_deallocate_0d0f0((char*)errs);
            *errs = *v7;
            v7->size = 0;
            v7->cap = 0xF;
            v7->buf[0] = 0;
        }
        if (tmp.cap >= 0x10) {
            char* v8 = tmp.p;
            if (tmp.cap + 1 >= 0x1000) {
                v8 = *(char**)(tmp.p - 8);
                if ((unsigned long long)(tmp.p - v8 - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(char*))operator_delete_sized)(v8);
        }
    }
    return (unsigned int)(unsigned char)(v6);
}
