// name: SerializeVMValue  // src: GUESS (confidence: medium) (switch on tag writes object handle, string, int, float, bool to a stream with endian swap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148bb00: serializes a tagged variant value (object, string, int, float, bool) to a stream
#include "types/Struct_14148b8f0.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_14148bb00_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148bb00_s {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148bb00_s) == 0x20, "Struct_14148bb00_s layout");
}

namespace {
// Struct_14148bb00_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148bb00_sub {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14148bb00_sub) == 0x18, "Struct_14148bb00_sub layout");
}

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* self, unsigned short a2);  // 1409bb300
extern "C" unsigned long long BSStorage_Write_unsigned_char(void* a1, char a2);  // 1409ebe00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_BoundScript_SimpleValue_AsObjectHandle(void* a1, void* out);  // 141497640
extern "C" void BSScript_BoundScript_SimpleValue_AsInt(void* a1, void* out);  // 141497660
extern "C" void BSScript_BoundScript_SimpleValue_AsFloat(void* a1, void* out);  // 141497680
extern "C" void* BSScript_BoundScript_SimpleValue_AsString(void* a1, void* a2);  // 1414976a0
extern "C" void BSScript_BoundScript_SimpleValue_AsBool(void* a, void* b);  // 1414976e0

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr() : p(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};
}  // namespace

extern "C" void sub_14148bb00(Struct_14148b8f0* serializer /* src: GUESS (medium) */, char* a2) {
    switch (*(unsigned short*)a2) {
    case 1: {
        void* handlePolicy = (*(void* (**)(void*))(*(char**)serializer->unk08 + 0x168))(serializer->unk08);
        long long objectHandle = (*(long long (**)(void*))(*(char**)handlePolicy + 0x18))(handlePolicy);
        BSScript_BoundScript_SimpleValue_AsObjectHandle(a2, &objectHandle);
        (*(void (**)(void*, void*, long long))(*(char**)serializer->unk10 + 0x10))(serializer->unk10, serializer->unk00, objectHandle);
        break;
    }
    case 2: {
        FixedStr s;
        BSScript_BoundScript_SimpleValue_AsString(a2, &s.p);
        Stream* st = (Stream*)serializer->unk00;
        size_t len = strlen(s.p);
        unsigned short slen = len;
        if (!Stream_WriteU16(st, slen) && slen) {
            (*(void (**)(Stream*, unsigned long long, char*))(*(char**)st + 0x28))(st, slen, s.p);
        }
        break;
    }
    case 3: {
        int intValue = 0;
        BSScript_BoundScript_SimpleValue_AsInt(a2, &intValue);
        volatile unsigned int curIntValue = (unsigned int)intValue;
        Stream* s = (Stream*)serializer->unk00;
        if (*((char*)((Struct_14148bb00_s*)s)->unk0C)) {
            curIntValue = _byteswap_ulong(curIntValue);
        }
        if (*((char*)((Struct_14148bb00_s*)s)->unk18) && ((Struct_14148bb00_s*)s)->unk10) {
            if (!BSStorage_PrepareStreamBuffer(s, 4)) {
                Struct_14148bb00_sub* sub = (Struct_14148bb00_sub*)*(char**)&((Struct_14148bb00_s*)s)->unk10;
                *(unsigned int*)sub->unk10 = curIntValue;
                *(char**)&sub->unk10 += 4;
            }
        } else {
            (*(void (**)(Stream*, unsigned long long, const void*))(*(char**)s + 0x28))(s, 4, (const void*)&curIntValue);
        }
        break;
    }
    case 4: {
        float floatValue = 0.0f;
        BSScript_BoundScript_SimpleValue_AsFloat(a2, &floatValue);
        volatile float savedFloatValue = floatValue;
        Stream* s = (Stream*)serializer->unk00;
        if (*((char*)((Struct_14148bb00_s*)s)->unk0C)) {
            *(volatile unsigned int*)&savedFloatValue = _byteswap_ulong(*(volatile unsigned int*)&savedFloatValue);
        }
        if (*((char*)((Struct_14148bb00_s*)s)->unk18) && ((Struct_14148bb00_s*)s)->unk10) {
            if (!BSStorage_PrepareStreamBuffer(s, 4)) {
                Struct_14148bb00_sub* sub = (Struct_14148bb00_sub*)*(char**)&((Struct_14148bb00_s*)s)->unk10;
                float* ptr = (float*)sub->unk10;
                *ptr = savedFloatValue;
                sub->unk10 = ptr + 1;
            }
        } else {
            (*(void (**)(Stream*, unsigned long long, const void*))(*(char**)s + 0x28))(s, 4, (const void*)&savedFloatValue);
        }
        break;
    }
    case 5: {
        char boolValue = 0;
        BSScript_BoundScript_SimpleValue_AsBool(a2, &boolValue);
        BSStorage_Write_unsigned_char(serializer->unk00, boolValue != 0);
        break;
    }
    default:
        break;
    }
}
