// name: BSPlatform::CategoryTranslations::Load  // src: GUESS (confidence: medium) (copy string into SSO buffer, lookup translation mapping, set a1+0x38=1, return result byte)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ccd50: copy string into SSO buffer, lookup translation mapping, set a1+0x38=1, return result byte.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412ccd50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ccd50_a1 {
    unsigned char _pad_0[0x30];
    void* categories;                        // 30  src: GUESS (medium)
    unsigned char isLoaded[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ccd50_a1) == 0x40, "Struct_1412ccd50_a1 layout");
}

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" char* Json_Reader_ctor(char* self);  // 140a7b6b0
extern "C" unsigned long long* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" void* Json_Value_ctor_7be50(void* self, int type);  // 140a7be50
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void* Json_Value_assign(char* dst, char* other);  // 140a7cd50
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" long long Json_Reader_parse_88c20(char* self, unsigned long long* a2, void* root, bool collectComments);  // 140a88c20
extern "C" __int64 Json_Reader_dtor_821a0(__int64* self);  // 1412821a0
extern "C" bool ReadCategories(char* self, char** categories);  // 1412ce780
extern "C" bool sub_1412ce990(char* self, unsigned long long* categories);
extern "C" unsigned char LoadTranslations(void* translator, const void* path);  // 1412ecac0
extern "C" void operator_delete_sized(void* p, size_t sz);  // 1415a743c
extern "C" void ThrowStringLengthError();  // 14010f150
extern "C" void* crt_memmove(void* d, const void* s, size_t n);  // 1415a97f2
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void* Json_Value_at_7d8b0(void* p, const char* s);  // 140a7d8b0

namespace {
struct Obj17 {
    char d[0x28];
    Obj17() { Json_Value_ctor_7be50(d, 0); }
    ~Obj17() { Json_Value_dtor(d); }
};
struct Obj19 {
    __int64 d[24];
    Obj19() { Json_Reader_ctor((char*)d); }
    ~Obj19() { Json_Reader_dtor_821a0(d); }
};
union Local14 {
    struct {
        void* p;
        void* pad;
        size_t len;
        unsigned long long cap;
    } s;
    char raw[40];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1412ccd50(Struct_1412ccd50_a1* self /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    Obj17 rootValue;
    Obj19 jsonReader;
    char buffer[40];
    Local14 local;
    unsigned char categories = 1;

    local.s.len = 0;
    local.s.cap = 0xF;
    local.raw[0] = 0;
    size_t index = 0xFFFFFFFFFFFFFFFFull;
    do
        ++index;
    while (src[index]);

    if (index > 0xF) {
        unsigned long long capacity = 0x7FFFFFFFFFFFFFFFull;
        if (index > 0x7FFFFFFFFFFFFFFFull)
            ThrowStringLengthError();
        if ((index | 0xF) <= 0x7FFFFFFFFFFFFFFFull) {
            capacity = index | 0xF;
            if (capacity < 0x16)
                capacity = 0x16;
        }
        char* heapCopy = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);
        local.s.len = index;
        local.s.cap = capacity;
        crt_memcpy(heapCopy, src, index);
        heapCopy[index] = 0;
        local.s.p = heapCopy;
    } else {
        local.s.len = index;
        crt_memmove(local.raw, src, index);
        local.raw[index] = 0;
    }

    bool wasParsed = (unsigned char)Json_Reader_parse_88c20((char*)jsonReader.d, (unsigned long long*)local.raw, rootValue.d, true) != 0;
    if (local.s.cap >= 0x10) {
        size_t sz = local.s.cap + 1;
        void* allocBase = local.s.p;
        if (sz >= 0x1000) {
            sz += 0x27;
            allocBase = ((void**)local.s.p)[-1];
            if ((unsigned long long)((char*)local.s.p - (char*)allocBase - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(allocBase, sz);
    }

    if (wasParsed) {
        LoadTranslations(rootValue.d, "translations");
        categories = ReadCategories(rootValue.d, (char**)&self->categories);
        if (categories == 1) {
            void* mappingNode = Json_Value_at_7d8b0(rootValue.d, "mapping");
            Json_Value_ctor_7bad0((unsigned long long*)local.raw, (unsigned long long*)mappingNode);
            if (Json_Value_isNull(local.raw)) {
                void* csvValue = Json_Value_at_7d8b0(rootValue.d, "CSV2");
                void* value = Json_Value_ctor_7bad0((unsigned long long*)buffer, (unsigned long long*)csvValue);
                Json_Value_assign(local.raw, (char*)value);
            }
            if (!Json_Value_isNull(local.raw))
                categories = sub_1412ce990(local.raw, (unsigned long long*)self->categories);
            Json_Value_dtor(local.raw);
        }
    }
    *(char*)&self->isLoaded = 1;
    return categories;
}
