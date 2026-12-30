// name: GResourceFormatter::Parse  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708; declared void GResourceFormatter::Parse(GStringDataPtr const &))
// sub_140d73ab0: split colon-prefixed string view, create object via vfunc +8, pass suffix to vfunc +0x10, and register via sub_140d74140
#include "types/GResourceFormatter.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140d73ab0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d73ab0_ctx {
    unsigned char _pad_0[0x20];
    void* factory;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d73ab0_ctx) == 0x28, "Struct_140d73ab0_ctx layout");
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

extern "C" void sub_140d73ab0(GResourceFormatter* resourceFmt /* src: GUESS (medium) */, const StrView* specView /* src: GUESS (medium) */) {
    void* obj = nullptr;
    StrView suffix = {nullptr, 0};
    size_t i = 0;
    size_t len = specView->size;
    const char* str = specView->data;
    if (len != 0) {
        do {
            char c = str[i];
            if (!c || c == ':')
                break;
            ++i;
        } while (i < len);
    }

    Struct_140d73ab0_ctx* ctx = (Struct_140d73ab0_ctx*)resourceFmt->pParentFmt;
    StrView prefix;
    prefix.data = specView->data;
    prefix.size = i;

    void* factory = ctx->factory;
    if (factory) {
        FactoryArgs args;
        args.ctx = ctx;
        args.prefix = &prefix;
        args.target = &resourceFmt->Value;
        obj = (*(void* (**)(void*, FactoryArgs*))(*(char**)factory + 8))(factory, &args);
        str = specView->data;
        i = prefix.size;
    }

    size_t total = specView->size;
    size_t next = i + 1;
    if (total < next)
        next = total;
    size_t rem = total - next;
    suffix.size = rem;
    suffix.data = str + next;

    if (obj) {
        if (rem != 0) {
            (*(void (**)(void*, StrView*))(*(char**)obj + 0x10))(obj, &suffix);
        }
        GMsgFormat_ReplaceFormatter((char*)resourceFmt->pParentFmt, (unsigned long long)resourceFmt, (unsigned long long)obj, 1);
    }
}
