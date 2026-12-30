// name: BSPlatform::BSDownloadRequest::operator=  // src: GUESS (confidence: medium) (copy-assign of a two-record object (dst a1, src a2), returns dst)
// sub_1412b2880: copy-assign of a two-record object (dst a1, src a2), returns dst.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b2880_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b2880_a2 {
    unsigned char _pad_0[0x48];
    unsigned char callback[0x40];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char buffer[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2880_a2) == 0x90, "Struct_1412b2880_a2 layout");
}

namespace {
// Struct_1412b2880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2880_a1 {
    unsigned char _pad_0[0x48];
    unsigned char callback[0x40];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char buffer[0x20];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char title[0x10];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char subtitle[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b2880_a1) == 0xC0, "Struct_1412b2880_a1 layout");
}
struct BSStr;
extern "C" void sub_1412b3770(void* self, void* other);
extern "C" void std_function_Reset_move_b4070(void* dst, void* src);  // 1412b4070
extern "C" void OwnedBuffer_assign(void* dst, void* src);  // 1412b3700
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412b2880(Struct_1412b2880_a1* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    void** d = (void**)dest;
    void** s = (void**)other;
    if (dest != other) {
        sub_1412b3770(dest, other);
        if ((char*)&dest->callback != (char*)((Struct_1412b2880_a2*)other)->callback) {
            void* oldFn = d[0x10];
            if (oldFn) {
                bool f = oldFn != (void*)&dest->callback;
                (*(void (**)(void*, bool))(*(char**)oldFn + 0x20))(oldFn, f);
                d[0x10] = 0;
            }
            std_function_Reset_move_b4070(&dest->callback, ((Struct_1412b2880_a2*)other)->callback);
        }
        OwnedBuffer_assign(&dest->buffer, ((Struct_1412b2880_a2*)other)->buffer);
        d[0x12] = s[0x12];
        void* t13 = s[0x13];
        s[0x12] = 0;
        d[0x13] = t13;
        s[0x13] = 0;
        if (d + 0x14 != s + 0x14) {
            void* t = s[0x14];
            s[0x14] = 0;
            void* old = d[0x14];
            d[0x14] = t;
            if (old)
                (*(void (**)(void*, int))(*(char**)old))(old, 1);
        }
        const char* titleText = s[0x15] ? (const char*)s[0x15] : (const char*)str_Empty_19;
        BSString_Set_0d710((BSStr*)&dest->title, titleText, 0);
        const char* subtitleText = s[0x17] ? (const char*)s[0x17] : (const char*)str_Empty_19;
        BSString_Set_0d710((BSStr*)&dest->subtitle, subtitleText, 0);
    }
    return dest;
}
