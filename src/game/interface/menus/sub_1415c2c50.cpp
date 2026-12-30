// name: MenuItem::UpdateSaleDisplay  // src: GUESS (confidence: medium) (caches base/sale price, formats discount percent, sets sale text via "CreationsSaleText" and toggles)
// sub_1415c2c50: updates sale percentage text and visibility on UI_Text3 / UI_image3 elements
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
struct UI_Text;

namespace {
// Struct_1415c2c50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c2c50_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c2c50_unk00) == 0x30, "Struct_1415c2c50_unk00 layout");
}

namespace {
// Struct_1415c2c50_imgObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2c50_imgObj {
    Struct_1415c2c50_unk00* vtbl;      // 00  src: GUESS (medium)
    bool showSale;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415c2c50_imgObj) == 0x10, "Struct_1415c2c50_imgObj layout");
}

namespace {
// Struct_1415c2c50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2c50_self {
    unsigned char _pad_0[0x60];
    Struct_1415c2c50_imgObj* textObj;     // 60  src: GUESS (low)
    Struct_1415c2c50_imgObj* imgObj;     // 68  src: GUESS (low)
    float baseValue;                        // 70  src: GUESS (low)
    float salePrice;                        // 74  src: GUESS (low)
    bool isDirty;                         // 78  src: GUESS (medium)
    bool showSale;                         // 79  src: GUESS (low)
    unsigned char _pad_7A[0x6];
};
static_assert(sizeof(Struct_1415c2c50_self) == 0x80, "Struct_1415c2c50_self layout");
}

typedef unsigned long long u64;

namespace {
}  // compile_fix: to global scope
extern "C" void operator_delete_sized(void* p /* src: GUESS (medium) */, unsigned long long sz /* src: GUESS (medium) */);  // 1415a743c
extern "C" long long* std_string_assign_0d1b0(void* self /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */);  // 14010d1b0
namespace {
struct Str {
    union {
        char* ptr;
        char buf[16];
    };
    u64 size;
    u64 cap;

    __forceinline Str(const char* s /* src: GUESS (medium) */) {
        size = 0;
        cap = 15;
        buf[0] = 0;
        u64 n /* src: GUESS (medium) */ = -1;
        do {
            ++n;
        } while (s[n]);
        std_string_assign_0d1b0(this, s, n);
    }

    __forceinline ~Str() {
        if (cap >= 0x10) {
            u64 sz = cap + 1;  // src: GUESS (medium)
            char* p = ptr;  // src: GUESS (medium)
            char* orig = p;  // src: GUESS (medium)
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};
}  // namespace

extern "C" unsigned long long* std_string_append_14530(void* self /* src: GUESS (medium) */, const char* ptr /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst /* src: GUESS (medium) */, unsigned long long cap /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...);  // 140118990

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s /* src: GUESS (medium) */);  // 1415c0f90: StringInternMap_GetOrInsert
extern "C" void UI_Text_SetText(UI_Text* self /* src: GUESS (medium) */, void* s /* src: GUESS (medium) */);  // 1415f5400
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b59880[];

extern "C" void sub_1415c2c50(Struct_1415c2c50_self* self /* src: GUESS (medium) */, float baseValue /* src: GUESS (medium) */, float salePrice /* src: GUESS (medium) */, bool showSale /* src: GUESS (medium) */) {
    // Cached inputs at +0x70/+0x74/+0x79; skip the rebuild when nothing changed.
    if (baseValue != self->baseValue || salePrice != self->salePrice || self->showSale != showSale) {
        self->baseValue = baseValue;
        self->salePrice = salePrice;
        self->showSale = showSale;

        char buffer[128];  // src: GUESS (medium)
        int pct = (1.0f - (salePrice / baseValue)) * 100.0f;  // src: GUESS (medium)
        crt_sprintf_s_18990(buffer, 0x80, "%d", pct);

        Str s(buffer);  // src: GUESS (medium)
        std_string_append_14530(&s, "% ", 2);

        const char* saleText = (const char*)StringInternMap_GetOrInsert("CreationsSaleText");  // src: GUESS (medium)
        u64 len = -1;  // src: GUESS (low)
        do {
            ++len;
        } while (saleText[len]);
        std_string_append_14530(&s, saleText, len);

        UI_Text_SetText((UI_Text*)self->textObj, &s);

        Struct_1415c2c50_imgObj* textObj = self->textObj;  // src: GUESS (medium)
        if (textObj->vtbl == (void*)vtbl_141b599b8) {
            textObj->showSale = showSale;
        } else {
            (*(void (**)(char*, unsigned int))(textObj->vtbl)->unk28)((char*)textObj, showSale);
        }

        Struct_1415c2c50_imgObj* imgObj = self->imgObj;  // src: GUESS (medium)
        if (imgObj->vtbl == (void*)vtbl_141b59880) {
            imgObj->showSale = showSale;
        } else {
            (*(void (**)(char*, unsigned int))(imgObj->vtbl)->unk28)((char*)imgObj, showSale);
        }

        self->isDirty = true;
    }
}
