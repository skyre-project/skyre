// name: FindEntryForPrefix  // src: GUESS (confidence: low) (cuts a name at its first '.', builds a ContentData from the prefix and looks it up)
// sub_140588d90: takes the part of a dotted name before the first '.', and if that part is not empty
// wraps it in a temporary ContentData and returns what the lookup sub_1405869a0 finds for it (null otherwise).
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// MSVC std::string as laid out on the stack (SSO buffer / heap pointer, size, capacity); src: SHAPE
struct Struct_140588d90_string {
    union {
        char buf[16];                   // 00
        char* ptr;                      // 00
    };
    unsigned long long size;            // 10
    unsigned long long capacity;        // 18
};
static_assert(sizeof(Struct_140588d90_string) == 0x20, "Struct_140588d90_string layout");
static_assert(offsetof(Struct_140588d90_string, size) == 0x10, "size offset");
static_assert(offsetof(Struct_140588d90_string, capacity) == 0x18, "capacity offset");

// temporary object built by sub_14125ac30 and destroyed by sub_14125ad10; src: SHAPE (only its stack size is known)
struct Struct_140588d90_content {
    unsigned char unk00[0x30];
};
static_assert(sizeof(Struct_140588d90_content) == 0x30, "Struct_140588d90_content layout");
}

extern "C" char* crt_strchr_a97e0(const char* text, int ch);  // 1415a97e0: strchr
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0: std::string::assign
extern "C" void std_string_append_3a310(Struct_140588d90_string* s, unsigned long long count, char ch);  // 14013a310: std::string::append(count, ch)
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const char* text);  // 14125ac30
extern "C" char* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete(void*, size)
extern "C" void (*DAT_1417c8ed8)(void);  // _invalid_parameter_noinfo_noreturn import

namespace {
__forceinline char* StringData(Struct_140588d90_string* s) {
    return s->capacity >= 0x10 ? s->ptr : s->buf;
}

__forceinline void StringFree(Struct_140588d90_string* s) {
    if (s->capacity < 0x10)
        return;
    unsigned long long bytes = s->capacity + 1;
    char* block = s->ptr;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = ((char**)s->ptr)[-1];
        if ((unsigned long long)(s->ptr - block - 8) > 0x1F)
            import_invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block, bytes);
}
}

extern "C" char* sub_140588d90(const char* name /* src: GUESS (medium) */) {
    if (!name)
        return nullptr;
    const char* dot = crt_strchr_a97e0(name, '.');
    if (!dot)
        return nullptr;
    unsigned long long prefixLength = dot - name;

    Struct_140588d90_string prefix;
    prefix.size = 0;
    prefix.capacity = 0xF;
    prefix.buf[0] = 0;

    unsigned long long length = -1;
    do
        ++length;
    while (name[length]);
    std_string_assign_0d1b0((long long*)&prefix, name, length);

    if (prefixLength > prefix.size) {
        std_string_append_3a310(&prefix, prefixLength - prefix.size, 0);
    } else {
        prefix.size = prefixLength;
        StringData(&prefix)[prefixLength] = 0;
    }

    if (prefix.size == 0) {
        StringFree(&prefix);
        return nullptr;
    }

    Struct_140588d90_content content;
    char* found = FindMarketplaceContent(BSPlatform_ContentId_ContentId_FromPath(&content, StringData(&prefix)));
    BSPlatform_ContentId_dtor(&content);
    StringFree(&prefix);
    return found;
}
