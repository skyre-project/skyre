// name: Json::Reader::readObject  // src: GUESS (confidence: high) (jsoncpp's object parser, without the key length and duplicate key checks of OurReader)
#pragma strict_gs_check(on)
// sub_140a8b2d0 -- Json::OurReader::readObject(Token& tokenStart): sibling of sub_140a8a7f0 without the keylength /
// duplicate-key checks (allowNumericKeys_ @+0xBB); readValue = sub_140a8cae0, readToken = sub_140a8c060,
// currentValue = sub_140a81a30, recoverFromError = sub_140a8d260, addError = sub_140a7fd90.
// Reader: +0 nodes_ (std::deque<Value*>: map @+8, mapsize @+0x10, off @+0x18, size @+0x20), +0x28 errors_,
// +0x70 begin_.
#include <string>
#include "types/JsonNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a8b2d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a8b2d0_a1 {
    unsigned char _pad_0[0x8];
    void* blockMap;                        // 08  src: GUESS (medium)
    unsigned long long mapSize;           // 10  src: GUESS (medium)
    unsigned long long frontOffset;           // 18  src: GUESS (medium)
    unsigned long long elementCount;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    char* documentBegin;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x43];
    char allowNumericKeys;  // BB  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_140a8b2d0_a1) == 0xC0, "Struct_140a8b2d0_a1 layout");
}

namespace {
// Struct_140a8b2d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8b2d0_a2 {
    unsigned char _pad_0[0x8];
    char* start;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8b2d0_a2) == 0x10, "Struct_140a8b2d0_a2 layout");
}

typedef unsigned long long u64;

extern "C" void* MemoryManager_Allocate_0b9f0(u64 size);  // 14010b9f0
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* self);  // 140a7e4d0
extern "C" char* GetLastSegmentedElement(char* container);  // 140a81a30
extern "C" char Json_Reader_readToken(char* a1, char* tok);  // 140a8c060
extern "C" char Json_Reader_readValue(char* self);  // 140a8cae0
extern "C" char Json_Reader_recoverFromError(char* self, int skipUntilToken);  // 140a8d260
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, u64 n);  // 14010d1b0
extern "C" long long* std_string_ctor_0cb60(long long* self, const char* s);  // 14010cb60
extern "C" char Json_Reader_decodeString_831d0(char* self, char* tok, void* decoded);  // 140a831d0
extern "C" char Json_Reader_decodeNumber_828b0(char* parser, char* tok, void* decoded);  // 140a828b0
extern "C" long long* Json_Value_asString(char* value, long long* out);  // 140a80c60
extern "C" void* Json_Value_find(void* value, const char* key, const char* end);  // 140a844e0
extern "C" void* Json_Value_resolveReference_8e340(void* value, const char* key, const char* end);  // 140a8e340
extern "C" char Json_Reader_addError(char* a1, void* msg, void* tok, long long extraLocation);  // 140a7fd90
extern "C" void Json_throwLogicError(void* msg);  // 140a8f520
extern "C" void std_deque_Json_Value_Growmap(void* deque, u64 n);  // 140a7ef90
extern "C" void Json_Value_dtor(char* v);  // 140a7cbd0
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
    void init() {
        size = 0;
        cap = 0xF;
        u.b[0] = 0;
    }
    void release() {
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
    const char* data() const { return cap >= 0x10 ? u.p : u.b; }
    ~JStr() { release(); }
};

struct Tok {
    int type;
    const char* start;
    const char* end;
};

// message string built from a literal (the std::string temp the retail code constructs on the stack)
struct Msg {
    JStr s;
    Msg(const char* lit, u64 n) {
        s.init();
        std_string_assign_0d1b0((long long*)&s, lit, n);
    }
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

extern "C" char sub_140a8b2d0(char* self /* src: GUESS (medium) */, Struct_140a8b2d0_a2* tok /* src: GUESS (low) */) {
#define CUR() ((JVal*)GetLastSegmentedElement(self))
#define BEGIN (*(const char**)&((Struct_140a8b2d0_a1*)self)->documentBegin)
    JStr name;
    name.init();
    JVal init;
    init.type_ = 7;
    init.allocated_ = 0;
    init.comments_ = 0;
    init.start_ = 0;
    init.limit_ = 0;
    {
        u64* map = (u64*)MemoryManager_Allocate_0b9f0(0x10);
        if (map) {
            map[0] = 0;
            map[1] = 0;
            map[0] = (u64)std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(map);
        }
        init.v.p = map;
    }
    swapPayload(CUR(), &init);
    CUR()->start_ = (const char*)tok->start - BEGIN;

    Tok tokName;
    for (;;) {
        if (!Json_Reader_readToken(self, (char*)&tokName)) goto missing_brace;
        {
            char ok = 1;
            if (tokName.type == 12) {
                while (ok) {
                    ok = Json_Reader_readToken(self, (char*)&tokName);
                    if (tokName.type != 12) {
                        if (!ok) break;
                        goto have_name_token;
                    }
                }
                goto missing_brace;
            }
        }
    have_name_token:
        if (tokName.type == 2 && !name.size) break;
        std_string_assign_0d1b0((long long*)&name, str_Empty_19, 0);
        if (tokName.type == 5) {
            if (!Json_Reader_decodeString_831d0(self, (char*)&tokName, &name))
                return Json_Reader_recoverFromError(self, 2);
        } else {
            if (tokName.type != 6 || !((Struct_140a8b2d0_a1*)self)->allowNumericKeys) goto missing_brace;
            JVal numberName;
            numberName.type_ = 0;
            numberName.allocated_ = 0;
            numberName.comments_ = 0;
            numberName.start_ = 0;
            numberName.limit_ = 0;
            if (!Json_Reader_decodeNumber_828b0(self, (char*)&tokName, &numberName))
                return Json_Reader_recoverFromError(self, 2);
            JStr tmp;
            JStr* r = (JStr*)Json_Value_asString((char*)&numberName, (long long*)&tmp);
            if (&name != r) {
                name.release();
                name.init();
                name = *r;
                r->init();
            }
            // tmp and numberName are destroyed at the end of this block
        }
        {
            Tok colon;
            if (!Json_Reader_readToken(self, (char*)&colon) || colon.type != 0xB) {
                Msg m("Missing ':' after object member name", 0x24);
                Json_Reader_addError(self, &m.s, &colon, 0);
                return Json_Reader_recoverFromError(self, 2);
            }
        }
        {
            u64 len = name.size;
            const char* kp = name.data();
            void* member = Json_Value_resolveReference_8e340(CUR(), kp, kp + len);
            // nodes_.push(&member)
            u64 off = ((Struct_140a8b2d0_a1*)self)->frontOffset;
            u64 sz = ((Struct_140a8b2d0_a1*)self)->elementCount;
            if (!((off + sz) & 1) && ((Struct_140a8b2d0_a1*)self)->mapSize <= (sz + 2) >> 1) {
                std_deque_Json_Value_Growmap(self, 1);
                off = ((Struct_140a8b2d0_a1*)self)->frontOffset;
            }
            off = off & (2 * ((Struct_140a8b2d0_a1*)self)->mapSize - 1);
            ((Struct_140a8b2d0_a1*)self)->frontOffset = off;
            u64 pos = off + ((Struct_140a8b2d0_a1*)self)->elementCount;
            u64 blk = (pos >> 1) & (((Struct_140a8b2d0_a1*)self)->mapSize - 1);
            u64* map = (u64*)((Struct_140a8b2d0_a1*)self)->blockMap;
            if (!map[blk]) {
                *(u64*)((u64)((Struct_140a8b2d0_a1*)self)->blockMap + 8 * blk) = (u64)MemoryManager_Allocate_0b9f0(0x10);
                map = (u64*)((Struct_140a8b2d0_a1*)self)->blockMap;
            }
            ((u64*)map[blk])[pos & 1] = (u64)member;
            ++((Struct_140a8b2d0_a1*)self)->elementCount;
            char vok = Json_Reader_readValue(self);
            if ((((Struct_140a8b2d0_a1*)self)->elementCount)-- == 1) ((Struct_140a8b2d0_a1*)self)->frontOffset = 0;
            if (!vok) return Json_Reader_recoverFromError(self, 2);
        }
        {
            Tok comma;
            if (!Json_Reader_readToken(self, (char*)&comma) || ((unsigned)(comma.type - 2) & 0xFFFFFFF5u) != 0 ||
                comma.type == 4) {
                Msg m("Missing ',' or '}' in object declaration", 0x28);
                Json_Reader_addError(self, &m.s, &comma, 0);
                return Json_Reader_recoverFromError(self, 2);
            }
            char i = 1;
            while (comma.type == 12) {
                if (!i) break;
                i = Json_Reader_readToken(self, (char*)&comma);
            }
            if (comma.type == 2) return 1;
        }
    }
    return 1;

missing_brace: {
    Msg m("Missing '}' or object member name", 0x21);
    Json_Reader_addError(self, &m.s, &tokName, 0);
    return Json_Reader_recoverFromError(self, 2);
}
#undef CUR
#undef BEGIN
}
