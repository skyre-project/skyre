// name: GASString::Substring  // src: SCALEFORM_SDK (declared in GFxASString.h; the characters between two positions as a new string)
// sub_140d0ab60: resolve block/range pointer from a masked handle, store result and bump its refcount at +0x10
#include <stdint.h>

namespace {
// Struct_140d0ab60_xFFFFFFFFFFFFF800ull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0ab60_xFFFFFFFFFFFFF800ull {
    unsigned char _pad_0[0x40];
    long long emptyStringNode;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140d0ab60_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ab60_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ab60_v16) == 0x14, "Struct_140d0ab60_v16 layout");
}

namespace {
// Struct_140d0ab60_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0ab60_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0ab60_v9) == 0x14, "Struct_140d0ab60_v9 layout");
}

extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64* sub_140d0ab60(char*** stringHolder /* src: GUESS (high) */, __int64* outRef /* src: GUESS (high) */, int startIndex /* src: GUESS (high) */, int endIndex /* src: GUESS (high) */) {
    char** sourceSlot = *stringHolder;
    if (startIndex == endIndex) {
        Struct_140d0ab60_v9* wholeNode = (Struct_140d0ab60_v9*)*(__int64*)&((Struct_140d0ab60_xFFFFFFFFFFFFF800ull*)(*(char**)((uintptr_t)sourceSlot & 0xFFFFFFFFFFFFF800ull)))->emptyStringNode;
        *outRef = (__int64)wholeNode;
        ++wholeNode->refCount;
        return outRef;
    }
    char* cur = *sourceSlot;
    char* start = cur;
    char* end = cur;
    int i = 0;
    for (;;) {
        if (i == startIndex)
            start = cur;
        int r = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
        ++i;
        if (i == endIndex) {
            end = cur;
            break;
        }
        if (!r) {
            if (i < endIndex)
                end = cur;
            break;
        }
    }
    {
        char* hi = (end >= start) ? end : start;
        int len = (int)(uintptr_t)hi - (int)(uintptr_t)start;
        Struct_140d0ab60_v16* sliceNode = (Struct_140d0ab60_v16*)GASStringManager_CreateStringNode_0a130(
            *(long long*)((uintptr_t)*stringHolder & 0xFFFFFFFFFFFFF800ull),
            start,
            (unsigned long long)(long long)len);
        *outRef = (__int64)sliceNode;
        ++sliceNode->refCount;
    }
    return outRef;
}
