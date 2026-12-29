// name: MarketplaceContentCollection::ResolveLocalizedKeys  // src: GUESS (confidence: medium) (builds "$"-prefixed keys from a C-string vector, looks up translations, dispatches string pairs via )
// sub_140580660: resolves $-prefixed localization keys from a vector of C-strings and dispatches pairs via sub_1415bb460
#include <stdint.h>
#include <stddef.h>
#include <string.h>

typedef unsigned long long u64;

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
};

extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" unsigned char ConvertTextToCachedString(const char* SrcBuf, void* a2);  // 14057fa00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void* crt_memmove(void* dst, const void* src, size_t size);  // 1415a97f2
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

static __forceinline void DeallocateStd(void* ptr, size_t bytes) noexcept {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = *((void**)ptr - 1);
        uintptr_t diff = (uintptr_t)ptr - (uintptr_t)raw;
        if (diff - 8 > 0x1F) {
            _invalid_parameter_noinfo_noreturn();
        }
        ptr = raw;
    }
    operator_delete_sized(ptr, bytes);
}

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString() noexcept {
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }

    __forceinline StdString(const char* dollar, size_t len) noexcept {
        res = 0xF;
        buf[0] = 0;
        size = len;
        crt_memmove(buf, dollar, len);
        buf[len] = 0;
    }

    __forceinline char* c_str() noexcept {
        char* p = buf;
        if (res >= 0x10)
            p = ptr;
        return p;
    }

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            DeallocateStd(ptr, res + 1);
        }
        size = 0;
        res = 0xF;
        buf[0] = 0;
    }
};

struct ScopedPtrVec {
    PtrVec v;

    __forceinline ScopedPtrVec() noexcept {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }

    __forceinline void push_back(unsigned long long& val) {
        if (v.end == v.last) {
            vector_void_ptr_Emplace_reallocate(&v, v.last, &val);
        } else {
            *v.last = val;
            v.last += 1;
        }
    }

    __forceinline ~ScopedPtrVec() noexcept {
        if (v.first) {
            DeallocateStd(v.first, (v.end - v.first) * 8);
            v.first = nullptr;
            v.last = nullptr;
            v.end = nullptr;
        }
    }
};

}  // namespace

extern "C" void sub_140580660(PtrVec* keyVec /* src: GUESS (medium) */) {
    int i = 0;  // src: GUESS (low) (loop index over the key vector)
    unsigned long long* first = keyVec->first;  // src: GUESS (medium) (start of the key C-string array)
    ptrdiff_t count = keyVec->last - first;  // src: GUESS (medium) (number of keys)
    if (count != 0) {
        size_t offset = 0;  // src: GUESS (medium) (byte offset into the pointer array)
        do {
            const char* s = *(const char**)((char*)first + offset);  // src: GUESS (medium) (current source key string)

            StdString key("$", 1);  // src: GUESS (medium) (localization key with "$" prefix)
            size_t len = -1;  // src: GUESS (medium) (strlen of s, computed by the loop below)
            do {
                ++len;
            } while (s[len] != 0);
            std_string_append_14530(&key, s, len);

            StdString val;  // src: GUESS (medium) (translated text receives from lookup)
            unsigned char ok = ConvertTextToCachedString(key.c_str(), &val);  // src: GUESS (medium) (lookup success flag)
            unsigned int flag = ok ? 0u : 0xFFFFFFF8u;  // src: GUESS (medium) (status code passed to dispatch)

            unsigned long long origStr = (unsigned long long)s;  // src: GUESS (medium) (original key pointer)
            unsigned long long translated = (unsigned long long)val.c_str();  // src: GUESS (medium) (translated string pointer)

            {
                ScopedPtrVec vec;  // src: GUESS (medium) (string pair payload)
                vec.push_back(origStr);
                vec.push_back(translated);
                BSPlatform_DispatchListenerEvent(0xF, &vec.v, flag);  // dispatches to BSPlatform::DispatchListenerEvent
            }

            if (key.res >= 0x10) {
                DeallocateStd(key.ptr, key.res + 1);
                key.res = 0;
            }

            ++i;
            offset += 8;
            first = keyVec->first;
        } while ((size_t)(ptrdiff_t)i < (size_t)(keyVec->last - first));
    }
}
