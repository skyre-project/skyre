// name: ContentCatalog_ForEachMember  // src: GUESS (confidence: low) (what the code does; see the comment below)
// sub_140a6efd0 -- for every member name of the JSON object a2 (Value::getMemberNames = sub_140a85cf0, a
// std::vector<std::string>) except "ContentCatalog": copy the name into a temp std::string and call
// sub_140a6f1c0(a1, name.c_str(), a2[name]) (value lookup sub_140a7d4f0(a2, &nameInVector)); returns 1 if any call
// returned true. Returns 0 straight away when a2 is null (sub_140a876a0).
#include <emmintrin.h>
#include <string.h>

typedef unsigned long long u64;

extern "C" void vector_Tidy_Thunk(void* vec);  // 14010ca40
extern "C" u64 MemoryManager_AllocAligned_0ec50(u64 n);  // 14010ec50
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" void Json_Value_getMemberNames(void* self, void* out);  // 140a85cf0
extern "C" void* Json_Value_at_String(void* a, void* b);  // 140a7d4f0
extern "C" bool ContentCatalog_AddEntryFromJson(void* a, void* b, void* c);  // 140a6f1c0

namespace {
struct Str {
    union {
        char* p;
        char sso[16];
    };
    u64 size;
    u64 cap;
    ~Str() {
        if (cap >= 0x10) {
            char* ptr = p;
            u64 sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                ptr = *(char**)(p - 8);
                if ((u64)(p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(ptr, sz);
        }
    }
};
struct VecGuard {
    char* b;
    char* e;
    char* c;
    ~VecGuard() { vector_Tidy_Thunk(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140a6efd0(void* catalog /* src: GUESS (medium) */, char* jsonObj /* src: GUESS (medium) */) {
    unsigned char anyAdded = 0;
    if (Json_Value_isNull(jsonObj)) return anyAdded;
    VecGuard g;
    Json_Value_getMemberNames(jsonObj, &g);
    unsigned int i = 0;
    if ((u64)(g.e - g.b) >> 5) {
        do {
            u64 off = (u64)i << 5;
            Str* orig = (Str*)(g.b + off);
            Str tmp;
            tmp.size = 0;
            tmp.cap = 0;
            u64 n = orig->size;
            const char* src = (const char*)orig;
            if (orig->cap >= 0x10) src = orig->p;
            u64 cap;
            if (n >= 0x10) {
                cap = n | 0xF;
                if (cap > 0x7FFFFFFFFFFFFFFFULL) cap = 0x7FFFFFFFFFFFFFFFULL;
                tmp.p = (char*)MemoryManager_AllocAligned_0ec50(cap + 1);
                memcpy(tmp.p, src, n + 1);
            } else {
                _mm_storeu_si128((__m128i*)&tmp, _mm_loadu_si128((const __m128i*)src));
                cap = 0xF;
            }
            tmp.cap = cap;
            tmp.size = n;
            const char* cstr = cap >= 0x10 ? tmp.p : (const char*)&tmp;
            if (n != 0xE || memcmp(cstr, "ContentCatalog", 0xE)) {
                void* entryVal = Json_Value_at_String(jsonObj, g.b + off);
                if (ContentCatalog_AddEntryFromJson(catalog, (void*)cstr, entryVal)) anyAdded = 1;
            }
            ++i;
        } while (i < (u64)(g.e - g.b) >> 5);
    }
    return anyAdded;
}
