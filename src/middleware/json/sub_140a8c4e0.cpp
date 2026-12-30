// name: Json::OurReader::readValue  // src: FO4_PDB (Json::OurReader::readValue, callerprop sim 0.67)
#pragma strict_gs_check(on)
// sub_140a8c4e0 -- Json::Reader::readValue(). Reader fields: +0x70 begin_, +0x80 current_, +0x88 lastValueEnd_,
// +0x90 lastValue_, +0x98 commentsBefore_ (std::string: size +0xA8, cap +0xB0), +0xB8 stackDepth, +0xBC
// features.allowComments_, +0xBE allowDroppedNullPlaceholders_, +0xC4 stackLimit, +0xC8 collectComments_.
// Token {int type; const char* start; const char* end}: 1 objectBegin, 2 objectEnd, 3 arrayBegin, 4 arrayEnd,
// 5 string, 6 number, 7 true, 8 false, 9 null, 10 arraySeparator, 12 comment. currentValue() = sub_140a819c0.
// Json::Value: value_ @0, type_:8 / allocated_:1 @8, comments_ @0x10, start_ @0x18, limit_ @0x20.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a8c4e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a8c4e0_a1 {
    unsigned char _pad_0[0x70];
    char* documentBegin;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    char* currentPosition;                        // 80  src: GUESS (medium)
    char* lastValueEnd;                        // 88  src: GUESS (medium)
    char* lastValue;                        // 90  src: GUESS (medium)
    char* commentsBefore;                        // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    unsigned long long commentLength;           // A8  src: GUESS (medium)
    unsigned long long commentCapacity;           // B0  src: GUESS (medium)
    int stackDepth;                          // B8  src: GUESS (medium)
    char allowComments;                         // BC  src: GUESS (medium)
    unsigned char _pad_BD[0x1];
    char allowDroppedNulls;  // BE  src: GUESS (medium)
    unsigned char _pad_BF[0x5];
    int stackLimit;                          // C4  src: GUESS (medium)
    char collectComments;                         // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140a8c4e0_a1) == 0xD0, "Struct_140a8c4e0_a1 layout");
}
typedef unsigned long long u64;

extern "C" char Json_OurReader_readToken(char* self, char* token);  // 140a8bb80
extern "C" char* Deque_Back(char* a1);  // 140a819c0
extern "C" void* Json_Value_setComment(char* self, char* text, u64 length, int placement);  // 140a8eab0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, u64 n);  // 14010d1b0
extern "C" long long* std_string_ctor_0cb60(long long* self, const char* s);  // 14010cb60
extern "C" char Json_OurReader_readObject(char* self, char* tok);  // 140a8a7f0
extern "C" char Json_OurReader_readArray(char* self, char* tok);  // 140a899b0
extern "C" char Json_OurReader_decodeString_82b60(char* self, char* tok, void* decoded);  // 140a82b60
extern "C" char Json_Reader_decodeNumber_82690(char* self, char* tok, void* decoded);  // 140a82690
extern "C" unsigned int* Json_Value_duplicateAndPrefixStringValue(void* Src, unsigned int Size);  // 140a83e70
extern "C" void Json_Value_dtor(char* v);  // 140a7cbd0
extern "C" char Json_OurReader_addError(char* self, void* msg, void* tok, long long a4);  // 140a7fca0
extern "C" void Json_throwLogicError(void* msg);  // 140a8f520
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;

namespace {
struct JVal {
    union {
        long long i;
        unsigned char b;
        void* p;
    } v;
    int type_ : 8;
    int allocated_ : 1;
    void* comments_;
    long long start_;
    long long limit_;
    ~JVal() { Json_Value_dtor((char*)this); }
};

struct JStr {
    union {
        char* p;
        char b[16];
    } u;
    u64 size;
    u64 cap;
    ~JStr() {
        if (cap >= 0x10) {
            char* ptr = u.p;
            u64 sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                ptr = *(char**)(u.p - 8);
                if ((u64)(u.p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(ptr, sz);
        }
    }
};

struct Tok {
    int type;
    const char* start;
    const char* end;
};

inline void swapPayload(JVal* a, JVal* b) {
    int t = a->type_;
    a->type_ = b->type_;
    b->type_ = t;
    void* tv = a->v.p;
    a->v.p = b->v.p;
    b->v.p = tv;
    int al = a->allocated_;
    a->allocated_ = b->allocated_;
    b->allocated_ = al;
}
}

extern "C" char sub_140a8c4e0(char* self /* src: GUESS (medium) */) {
#define CUR() ((JVal*)Deque_Back(self))
#define BEGIN (*(const char**)&((Struct_140a8c4e0_a1*)self)->documentBegin)
#define CURRENT (*(const char**)&((Struct_140a8c4e0_a1*)self)->currentPosition)
    int depth = ((Struct_140a8c4e0_a1*)self)->stackDepth;
    if (depth >= ((Struct_140a8c4e0_a1*)self)->stackLimit) {
        JStr msg;
        std_string_ctor_0cb60((long long*)&msg, "Exceeded stackLimit in readValue().");
        Json_throwLogicError(&msg);
    }
    ((Struct_140a8c4e0_a1*)self)->stackDepth = depth + 1;

    Tok tok;
    if (((Struct_140a8c4e0_a1*)self)->allowComments) {
        do {
            Json_OurReader_readToken(self, (char*)&tok);
        } while (tok.type == 12);
    } else {
        Json_OurReader_readToken(self, (char*)&tok);
    }
    char ok = 1;
    if (((Struct_140a8c4e0_a1*)self)->collectComments && ((Struct_140a8c4e0_a1*)self)->commentLength) {
        JVal* cv = CUR();
        char* s = self + 0x98;
        if (((Struct_140a8c4e0_a1*)self)->commentCapacity >= 0x10) s = ((Struct_140a8c4e0_a1*)self)->commentsBefore;
        Json_Value_setComment((char*)cv, s, ((Struct_140a8c4e0_a1*)self)->commentLength, 0);
        std_string_assign_0d1b0((long long*)(self + 0x98), str_Empty_19, 0);
    }

    switch (tok.type) {
    case 1:
        ok = Json_OurReader_readObject(self, (char*)&tok);
        CUR()->limit_ = CURRENT - BEGIN;
        break;
    case 3:
        ok = Json_OurReader_readArray(self, (char*)&tok);
        CUR()->limit_ = CURRENT - BEGIN;
        break;
    case 5: {
        JStr dec;
        dec.size = 0;
        dec.cap = 0xF;
        dec.u.b[0] = 0;
        if (Json_OurReader_decodeString_82b60(self, (char*)&tok, &dec)) {
            JVal dv;
            dv.type_ = 4;
            dv.allocated_ = 1;
            dv.comments_ = 0;
            dv.start_ = 0;
            dv.limit_ = 0;
            const char* sp = (const char*)&dec;
            if (dec.cap >= 0x10) sp = dec.u.p;
            dv.v.p = Json_Value_duplicateAndPrefixStringValue((void*)sp, dec.size);
            swapPayload(CUR(), &dv);
            CUR()->start_ = tok.start - BEGIN;
            CUR()->limit_ = tok.end - BEGIN;
            ok = 1;
        } else {
            ok = 0;
        }
        break;
    }
    case 6: {
        JVal dv;
        dv.type_ = 0;
        dv.allocated_ = 0;
        dv.comments_ = 0;
        dv.start_ = 0;
        dv.limit_ = 0;
        if (Json_Reader_decodeNumber_82690(self, (char*)&tok, &dv)) {
            swapPayload(CUR(), &dv);
            CUR()->start_ = tok.start - BEGIN;
            CUR()->limit_ = tok.end - BEGIN;
            ok = 1;
        } else {
            ok = 0;
        }
        break;
    }
    case 7:
    case 8: {
        JVal dv;
        dv.type_ = 5;
        dv.allocated_ = 0;
        dv.v.b = (tok.type == 7) ? 1 : 0;
        dv.comments_ = 0;
        dv.start_ = 0;
        dv.limit_ = 0;
        swapPayload(CUR(), &dv);
        CUR()->start_ = tok.start - BEGIN;
        CUR()->limit_ = tok.end - BEGIN;
        break;
    }
    case 9: {
        JVal dv;
        dv.type_ = 0;
        dv.allocated_ = 0;
        dv.comments_ = 0;
        dv.start_ = 0;
        dv.limit_ = 0;
        swapPayload(CUR(), &dv);
        CUR()->start_ = tok.start - BEGIN;
        CUR()->limit_ = tok.end - BEGIN;
        break;
    }
    case 2:
    case 4:
    case 10:
        if (((Struct_140a8c4e0_a1*)self)->allowDroppedNulls) {
            CURRENT--;
            JVal dv;
            dv.type_ = 0;
            dv.allocated_ = 0;
            dv.comments_ = 0;
            dv.start_ = 0;
            dv.limit_ = 0;
            swapPayload(CUR(), &dv);
            CUR()->start_ = CURRENT - BEGIN - 1;
            CUR()->limit_ = CURRENT - BEGIN;
            break;
        }
        // fall through
    default: {
        CUR()->start_ = tok.start - BEGIN;
        CUR()->limit_ = tok.end - BEGIN;
        JStr msg;
        msg.size = kInt4_0_0_f_0.m128i_u64[0];
        msg.cap = kInt4_0_0_f_0.m128i_u64[1];
        msg.u.b[0] = 0;
        std_string_assign_0d1b0((long long*)&msg, "Syntax error: value, object or array expected.", 0x2E);
        char r = Json_OurReader_addError(self, &msg, &tok, 0);
        return r;
    }
    }
    if (((Struct_140a8c4e0_a1*)self)->collectComments) {
        *(const char**)&((Struct_140a8c4e0_a1*)self)->lastValueEnd = CURRENT;
        ((Struct_140a8c4e0_a1*)self)->lastValue = (char*)CUR();
    }
    ((Struct_140a8c4e0_a1*)self)->stackDepth -= 1;
    return ok;
#undef CUR
#undef BEGIN
#undef CURRENT
}
