// name: SerializeVMValue  // src: GUESS (confidence: medium) (switch on tag writes object handle, string, int, float, bool to a stream with endian swap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14148bb00: serializes a tagged variant value (object, string, int, float, bool) to a stream
#include "types/Struct_14148b8f0.h"
#include "types/BSStorage.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_14148bb00_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148bb00_sub {
    unsigned char _pad_0[0x10];
    void* intValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14148bb00_sub) == 0x18, "Struct_14148bb00_sub layout");
}

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* self, unsigned short value);  // 1409bb300
extern "C" unsigned long long BSStorage_Write_unsigned_char(void* self, char ch);  // 1409ebe00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_BoundScript_SimpleValue_AsObjectHandle(void* self, void* out);  // 141497640
extern "C" void BSScript_BoundScript_SimpleValue_AsInt(void* self, void* out);  // 141497660
extern "C" void BSScript_BoundScript_SimpleValue_AsFloat(void* self, void* out);  // 141497680
extern "C" void* BSScript_BoundScript_SimpleValue_AsString(void* self, void* a2);  // 1414976a0
extern "C" void BSScript_BoundScript_SimpleValue_AsBool(void* a, void* b);  // 1414976e0

namespace {
struct FixedStr {
    char* p;
    __forceinline FixedStr() : p(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&p); }
};
}  // namespace

extern "C" void sub_14148bb00(Struct_14148b8f0* serializer /* src: GUESS (medium) */, char* simpleValue /* src: GUESS (medium) */) {
    switch (*(unsigned short*)simpleValue) {
    case 1: {
        void* handlePolicy = (*(void* (**)(void*))(*(char**)serializer->unk08 + 0x168))(serializer->unk08);
        long long objectHandle = (*(long long (**)(void*))(*(char**)handlePolicy + 0x18))(handlePolicy);
        BSScript_BoundScript_SimpleValue_AsObjectHandle(simpleValue, &objectHandle);
        (*(void (**)(void*, void*, long long))(*(char**)serializer->unk10 + 0x10))(serializer->unk10, serializer->stream, objectHandle);
        break;
    }
    case 2: {
        FixedStr s;
        BSScript_BoundScript_SimpleValue_AsString(simpleValue, &s.p);
        Stream* st = (Stream*)serializer->stream;
        size_t len = strlen(s.p);
        unsigned short slen = len;
        if (!Stream_WriteU16(st, slen) && slen) {
            (*(void (**)(Stream*, unsigned long long, char*))(*(char**)st + 0x28))(st, slen, s.p);
        }
        break;
    }
    case 3: {
        int intValue = 0;
        BSScript_BoundScript_SimpleValue_AsInt(simpleValue, &intValue);
        volatile unsigned int curIntValue = (unsigned int)intValue;
        Stream* s = (Stream*)serializer->stream;
        if (*((char*)&((BSStorage*)s)->swapBytes)) {
            curIntValue = _byteswap_ulong(curIntValue);
        }
        if (*((char*)&((BSStorage*)s)->useStreamBuffer) && (*(void**)&((BSStorage*)s)->streamBuffer)) {
            if (!BSStorage_PrepareStreamBuffer(s, 4)) {
                Struct_14148bb00_sub* sub = (Struct_14148bb00_sub*)*(char**)&(*(void**)&((BSStorage*)s)->streamBuffer);
                *(unsigned int*)sub->intValue = curIntValue;
                *(char**)&sub->intValue += 4;
            }
        } else {
            (*(void (**)(Stream*, unsigned long long, const void*))(*(char**)s + 0x28))(s, 4, (const void*)&curIntValue);
        }
        break;
    }
    case 4: {
        float floatValue = 0.0f;
        BSScript_BoundScript_SimpleValue_AsFloat(simpleValue, &floatValue);
        volatile float savedFloatValue = floatValue;
        Stream* s = (Stream*)serializer->stream;
        if (*((char*)&((BSStorage*)s)->swapBytes)) {
            *(volatile unsigned int*)&savedFloatValue = _byteswap_ulong(*(volatile unsigned int*)&savedFloatValue);
        }
        if (*((char*)&((BSStorage*)s)->useStreamBuffer) && (*(void**)&((BSStorage*)s)->streamBuffer)) {
            if (!BSStorage_PrepareStreamBuffer(s, 4)) {
                Struct_14148bb00_sub* sub = (Struct_14148bb00_sub*)*(char**)&(*(void**)&((BSStorage*)s)->streamBuffer);
                float* ptr = (float*)sub->intValue;
                *ptr = savedFloatValue;
                sub->intValue = ptr + 1;
            }
        } else {
            (*(void (**)(Stream*, unsigned long long, const void*))(*(char**)s + 0x28))(s, 4, (const void*)&savedFloatValue);
        }
        break;
    }
    case 5: {
        char boolValue = 0;
        BSScript_BoundScript_SimpleValue_AsBool(simpleValue, &boolValue);
        BSStorage_Write_unsigned_char(serializer->stream, boolValue != 0);
        break;
    }
    default:
        break;
    }
}
