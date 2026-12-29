// name: GASString::Substring  // src: SCALEFORM_SDK (declared in GFxASString.h; the characters between two positions as a new string)
// sub_140d0ab60: resolve block/range pointer from a masked handle, store result and bump its refcount at +0x10
#include <stdint.h>

namespace {
// Struct_140d0ab60_xFFFFFFFFFFFFF800ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0ab60_xFFFFFFFFFFFFF800ull {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
};
}

namespace {
// Struct_140d0ab60_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ab60_v16 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d0ab60_v16) == 0x14, "Struct_140d0ab60_v16 layout");
}

namespace {
// Struct_140d0ab60_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ab60_v9 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d0ab60_v9) == 0x14, "Struct_140d0ab60_v9 layout");
}

extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130

extern "C" __int64* sub_140d0ab60(char*** a1, __int64* a2, int a3, int a4) {
    char** v4 = *a1;
    if (a3 == a4) {
        Struct_140d0ab60_v9* v9 = (Struct_140d0ab60_v9*)*(__int64*)&((Struct_140d0ab60_xFFFFFFFFFFFFF800ull*)(*(char**)((uintptr_t)v4 & 0xFFFFFFFFFFFFF800ull)))->unk40;
        *a2 = (__int64)v9;
        ++v9->unk10;
        return a2;
    }
    char* cur = *v4;
    char* start = cur;
    char* end = cur;
    int i = 0;
    for (;;) {
        if (i == a3)
            start = cur;
        int r = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
        ++i;
        if (i == a4) {
            end = cur;
            break;
        }
        if (!r) {
            if (i < a4)
                end = cur;
            break;
        }
    }
    {
        char* hi = (end >= start) ? end : start;
        int len = (int)(uintptr_t)hi - (int)(uintptr_t)start;
        Struct_140d0ab60_v16* v16 = (Struct_140d0ab60_v16*)GASStringManager_CreateStringNode_0a130(
            *(long long*)((uintptr_t)*a1 & 0xFFFFFFFFFFFFF800ull),
            start,
            (unsigned long long)(long long)len);
        *a2 = (__int64)v16;
        ++v16->unk10;
    }
    return a2;
}
