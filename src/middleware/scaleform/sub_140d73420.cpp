// name: GLongFormatter::Parse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.650, 1 matched callees agree; declared void GLongFormatter::Parse(GStringDataPtr const &))
// sub_140d73420: Scaleform GFx::MsgFormat format tag parser (numeric flags, base, sep, sw, custom)
#include "types/GLongFormatter.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_140d73420_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d73420_owner {
    unsigned char _pad_0[0x20];
    void* factory;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d73420_owner) == 0x28, "Struct_140d73420_owner layout");
}

struct StrView {
    const char* data;
    size_t size;
};

extern "C" void* GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(size_t size, void* heap);  // 140d6fa40
extern "C" int G_ReadInteger(StrView* text, int defaultValue, char separator);  // 140d72690
extern "C" void GNumericBase_ReadPrintFormat(void* flagsFmt, const StrView* a2);  // 140d73eb0
extern "C" char GMsgFormat_ReplaceFormatter(char* self, unsigned long long oldf, unsigned long long newf, unsigned char allocated);  // 140d74140
extern "C" int isdigit(int c);

extern "C" void* vtbl_141a2d290[];

namespace {

struct SwFormatter {
    void** vtbl;
    void* p08;
    char f10;
    char pad11[7];  // retail (sub_140d73420 +0x292): allocates 0x48, writes the int at +0x18 and five pointers +0x20..+0x40
    int f18;  // +0x18 (unpadded it sat at +0x14 and every later pointer 8 bytes early; object 0x40)
    int pad1c;
    void* f20;
    void* f28;
    void* f30;
    void* f38;
    void* f40;

    static void* operator new(size_t sz, void* heap) noexcept {
        return GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(sz, heap);
    }
    static void operator delete(void*, void*) noexcept {}

    __forceinline SwFormatter(void* owner, int v)
        : vtbl(vtbl_141a2d290),
          p08(owner),
          f10(0),
          f18(v),
          f20(nullptr),
          f28(nullptr),
          f30(nullptr),
          f38(nullptr),
          f40(nullptr) {}
};
static_assert(__builtin_offsetof(SwFormatter, f18) == 0x18 && sizeof(SwFormatter) == 0x48, "SwFormatter layout (retail)");

struct InitStruct {
    void* owner;
    StrView* str;
    void* unk;
};

__forceinline size_t find_colon(const char* p, size_t len) {
    size_t i = 0;
    if (len) {
        do {
            char c = p[i];
            if (!c || c == ':')
                break;
            ++i;
        } while (i < len);
    }
    return i;
}

__forceinline StrView sub_slice(const StrView& s, size_t pos) {
    size_t n = s.size;
    const char* p = s.data;
    if (n < pos)
        pos = n;
    StrView r;
    r.data = p + pos;
    r.size = n - pos;
    return r;
}

}  // namespace

extern "C" void sub_140d73420(GLongFormatter* longFmt /* src: GUESS (medium) */, const StrView* spec /* src: GUESS (medium) */) {
    StrView cur = *spec;
    void* fmt = nullptr;
    if (!cur.size)
        return;

    size_t next_pos = 0;
    for (;;) {
        size_t i = find_colon(cur.data, cur.size);
        const char* tok = cur.data;
        if (!tok || !i)
            return;

        next_pos = i + 1;
        size_t adv = next_pos;
        if (cur.size < next_pos)
            adv = cur.size;
        cur.data += adv;
        cur.size -= adv;

        if (isdigit(*tok)) {
            StrView sv = {tok, i};
            GNumericBase_ReadPrintFormat(&longFmt->formatFlags, &sv);
        } else {
            switch (*tok) {
            case ' ':
            case '#':
            case '+':
            case '-':
            case '.': {
                StrView sv = {tok, i};
                GNumericBase_ReadPrintFormat(&longFmt->formatFlags, &sv);
                break;
            }
            case 'b':
                if (strncmp(tok, "base", 4) == 0) {
                    int v = G_ReadInteger(&cur, 10, ':');
                    longFmt->radix &= 0xFFFFFFE0u;
                    longFmt->radix |= (v & 0x1F);
                }
                break;
            case 'o': {
                longFmt->radix &= 0xFFFFFFE8u;
                longFmt->radix |= 8u;
                size_t len = find_colon(cur.data, cur.size);
                StrView sv = {cur.data, len};
                GNumericBase_ReadPrintFormat(&longFmt->formatFlags, &sv);
                break;
            }
            case 'x':
                longFmt->isUpperCase &= ~1u;
                // fallthrough
            case 'X': {
                longFmt->radix &= 0xFFFFFFF0u;
                longFmt->radix |= 0x10u;
                size_t len = find_colon(cur.data, cur.size);
                StrView sv = {cur.data, len};
                GNumericBase_ReadPrintFormat(&longFmt->formatFlags, &sv);
                break;
            }
            case 's':
                if (tok[1] == 'w') {
                    char* owner = (char*)longFmt->pParentFmt;
                    fmt = new (owner + 0x1E0) SwFormatter(owner, *(int*)&longFmt->Value);
                    cur.data += cur.size;
                    cur.size = 0;
                    goto done;
                }
                if (strncmp(tok, "sep", 3) == 0) {
                    size_t rem_len = cur.size;
                    const char* rem_ptr = cur.data;
                    size_t len = 0;
                    if (rem_len) {
                        do {
                            char c = rem_ptr[len];
                            if (!c || c == ':')
                                break;
                            ++len;
                        } while (len < rem_len);
                        if (len) {
                            uint8_t diff = ((uint8_t)longFmt->separatorAndSign ^ (uint8_t)*rem_ptr) & 0x7F;
                            *(uint8_t*)&longFmt->separatorAndSign ^= diff;
                        }
                    }
                    if (rem_len < len)
                        len = rem_len;
                    cur.data = rem_ptr + len;
                    cur.size = rem_len - len;
                }
                break;
            default: {
                Struct_140d73420_owner* owner = (Struct_140d73420_owner*)longFmt->pParentFmt;
                void* factory = owner->factory;
                if (factory) {
                    char dummy;
                    InitStruct init = {(char*)owner, &cur, &dummy};
                    fmt = (*(void* (**)(void*, InitStruct*))(*(char**)factory + 8))(factory, &init);
                }
                break;
            }
            }
        }

        if (!cur.size)
            break;
    }

done:
    if (fmt) {
        StrView tail = sub_slice(*spec, next_pos);
        if (tail.size) {
            (*(void (**)(void*, StrView*))(*(char**)fmt + 0x10))(fmt, &tail);
        }
        GMsgFormat_ReplaceFormatter((char*)longFmt->pParentFmt, (unsigned long long)longFmt, (unsigned long long)fmt, 1);
    }
}
