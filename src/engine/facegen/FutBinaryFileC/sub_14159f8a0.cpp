// name: futGetLastErrorMessage  // src: LE_MAP (?futGetLastErrorMessage@@YA_NAAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by unique string "Dimension of the image is not power of 2")
// Formats the current error code and message from globals into a string buffer.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159f8a0_out_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159f8a0_out_str {
    long long heapChars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14159f8a0_out_str) == 0x20, "Struct_14159f8a0_out_str layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_string_Reallocate_grow_by_append(void* Src, unsigned long long extraSize, char a3, const char* text, unsigned long long Size);  // 140115830: std::string::_Reallocate_grow_by
extern "C" void* crt_memmove(void* dst, const void* src, size_t size);  // 1415a97f2

extern "C" int DAT_14369a0d0;
extern "C" char DAT_14369a0d4[];

extern "C" bool sub_14159f8a0(Struct_14159f8a0_out_str* txt /* name src: FO4_PDB */) {
    const char* msg;  // src: GUESS (high) (error message literal for the code)
    size_t len;  // src: GUESS (high) (length of msg literal)

    switch (futAssertLastError_dtor_0_lastError) {
    case 0:
        msg = "No errors";
        len = 9;
        break;
    case 1:
        msg = "File corrupt";
        len = 12;
        break;
    case 2:
        msg = "File of incorrect type";
        len = 22;
        break;
    case 3:
        msg = "File not found";
        len = 14;
        break;
    case 4:
        msg = "File not readable";
        len = 17;
        break;
    case 5:
        msg = "File not writeable";
        len = 18;
        break;
    case 6:
        msg = "File write error";
        len = 16;
        break;
    case 7:
        msg = "File seek error";
        len = 15;
        break;
    case 8:
        msg = "OpenGL initialization error";
        len = 27;
        break;
    case 9:
        msg = "Cannot load incompatible model";
        len = 30;
        break;
    case 10:
        msg = "Out of memory";
        len = 13;
        break;
    case 11:
        msg = "Error";
        len = 5;
        break;
    case 12:
        msg = "Dimension of the image is not power of 2";
        len = 40;
        break;
    default:
        msg = "Undocumented error";
        len = 18;
        break;
    }

    std_string_assign_0d1b0(txt, msg, len);
    if (futAssertLastError_dtor_0_lastError == 0)
        return true;

    const char* extra = g_futSetLastError_data;  // src: GUESS (medium) (suffix text global)
    size_t extra_len = -1;  // src: GUESS (medium) (length of suffix)
    size_t check_len = -1;  // src: GUESS (medium) (strlen of suffix global)
    do {
        ++check_len;
    } while (extra[check_len] != 0);

    if (check_len != 0) {
        size_t cap = txt->capacity;  // src: GUESS (medium) (string capacity field)
        size_t cur = txt->length;  // src: GUESS (medium) (string size field)
        if (cap - cur >= 3) {
            txt->length = cur + 3;
            char* base = (char*)txt;  // src: GUESS (medium) (SSO buffer or heap pointer)
            if (cap >= 16)
                base = (char*)txt->heapChars;
            char* dst = base + cur;  // src: GUESS (medium) (append position)
            crt_memmove(dst, " : ", 3);
            dst[3] = 0;
        } else {
            std_string_Reallocate_grow_by_append(txt, 3, 0, " : ", 3);
        }

        do {
            ++extra_len;
        } while (extra[extra_len] != 0);

        size_t cap2 = txt->capacity;  // src: GUESS (medium) (string capacity field)
        size_t cur2 = txt->length;  // src: GUESS (medium) (string size field)
        if (extra_len <= cap2 - cur2) {
            txt->length = cur2 + extra_len;
            char* base2 = (char*)txt;  // src: GUESS (medium) (SSO buffer or heap pointer)
            if (cap2 >= 16)
                base2 = (char*)txt->heapChars;
            char* dst2 = base2 + cur2;  // src: GUESS (medium) (append position)
            crt_memmove(dst2, extra, extra_len);
            dst2[extra_len] = 0;
        } else {
            std_string_Reallocate_grow_by_append(txt, extra_len, 0, extra, extra_len);
        }
    }

    return false;
}
