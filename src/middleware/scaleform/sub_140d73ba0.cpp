// name: GStrFormatter::Parse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.814; declared void GStrFormatter::Parse(GStringDataPtr const &))
// sub_140d73ba0: split colon-prefixed string view, null-check context, create object via vfunc +8, pass suffix to vfunc +0x10, and register
#include "types/GStrFormatter.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140d73ba0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d73ba0_ctx {
    unsigned char _pad_0[0x20];
    void* factory;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d73ba0_ctx) == 0x28, "Struct_140d73ba0_ctx layout");
}

namespace {
struct StrView {
    const char* data;
    size_t size;
};

struct FactoryArgs {
    void* ctx;
    StrView* prefix;
    void* target;
};
}

extern "C" char GMsgFormat_ReplaceFormatter(char* self, unsigned long long oldf, unsigned long long newf, unsigned char allocated);  // 140d74140

extern "C" void sub_140d73ba0(GStrFormatter* strFmt /* src: GUESS (medium) */, const StrView* specText /* src: GUESS (medium) */) {
    size_t len = specText->size;
    size_t i = 0;
    const char* str = specText->data;
    if (len != 0) {
        do {
            char c = str[i];
            if (!c || c == ':')
                break;
            ++i;
        } while (i < len);
    }

    StrView prefix;
    prefix.size = i;
    Struct_140d73ba0_ctx* ctx = (Struct_140d73ba0_ctx*)strFmt->pParentFmt;
    prefix.data = str;

    if (ctx) {
        void* factory = ctx->factory;
        if (factory) {
            StrView suffix;
            FactoryArgs args;
            args.ctx = ctx;
            args.prefix = &prefix;
            args.target = &suffix;
            void* obj = (*(void* (**)(void*, FactoryArgs*))(*(char**)factory + 8))(factory, &args);
            if (obj) {
                size_t total = specText->size;
                size_t next = prefix.size + 1;
                if (total < next)
                    next = total;
                size_t rem = total - next;
                suffix.data = specText->data + next;
                suffix.size = rem;
                if (rem != 0) {
                    (*(void (**)(void*, StrView*))(*(char**)obj + 0x10))(obj, &suffix);
                }
                GMsgFormat_ReplaceFormatter((char*)strFmt->pParentFmt, (unsigned long long)strFmt, (unsigned long long)obj, 1);
            }
        }
    }
}
