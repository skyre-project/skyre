// name: MenuEntry::UpdateActiveImageRect  // src: GUESS (confidence: low) (matches a1+0x78 name to lookup key, then offsets and writes the image rect at img+0x0c..0x18)
// sub_1415c3780: updates UI image offset/rect when matching element name is active
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c3780_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c3780_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c3780_unk00) == 0x48, "Struct_1415c3780_unk00 layout");
}

namespace {
struct Struct_1415c3780_arg;
}
namespace {
// Struct_1415c3780_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c3780_a3 {
    Struct_1415c3780_arg* args;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c3780_a3) == 0x8, "Struct_1415c3780_a3 layout");
}

namespace {
// Struct_1415c3780_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c3780_obj {
    unsigned char _pad_0[0xDF];
    unsigned char isDownloading;  // DF  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c3780_obj) == 0xE0, "Struct_1415c3780_obj layout");
}

namespace {
// Struct_1415c3780_arg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3780_arg {
    int percent;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* contentId;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c3780_arg) == 0x10, "Struct_1415c3780_arg layout");
}

namespace {
// Struct_1415c3780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3780_a1 {
    unsigned char _pad_0[0x60];
    void* img;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x4];
    float barWidth;                        // 6C  src: GUESS (medium)
    unsigned char hasProgress;                // 70  src: GUESS (low)
    unsigned char _pad_71[0x7];
    void* contentId;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c3780_a1) == 0x80, "Struct_1415c3780_a1 layout");
}

namespace {
// Struct_1415c3780_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c3780_img {
    Struct_1415c3780_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c3780_img) == 0x20, "Struct_1415c3780_img layout");
}

struct BSStr;
struct MemoryManager;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* slot);  // 1415e2cc0

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be74;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
};

namespace {

struct BSStringGuard {
    BSStr s;

    __forceinline BSStringGuard(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }

    __forceinline ~BSStringGuard() {
        if (s.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        }
    }
};

struct TempStr {
    BSStr s;
    __forceinline TempStr(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
};

struct Float4 {
    float x, y, z, w;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415c3780(Struct_1415c3780_a1* control /* src: GUESS (low) */, void* a2, Struct_1415c3780_a3* info /* src: GUESS (low) */) {
    (void)a2;
    Struct_1415c3780_arg* arg = info->args;
    int val = arg->percent;

    BSStringGuard str((const char*)arg->contentId);

    const char* def = str_Empty_19;
    const char* sdata = str.s.data;
    const char* textOrNull = nullptr;
    const char* src = def;
    if (sdata) {
        src = sdata;
        textOrNull = sdata;
    }

    Struct_1415c3780_obj* obj;
    {
        TempStr tmp(src);
        obj = (Struct_1415c3780_obj*)FindMarketplaceItem_e2cc0(&tmp.s);
    }

    if (obj && obj->isDownloading != 0) {
        const char* rhs = textOrNull ? textOrNull : def;
        const char* lhs_ptr = (const char*)control->contentId;
        const char* lhs = lhs_ptr ? lhs_ptr : def;

        bool match;
        if (rhs)
            match = (_stricmp(lhs, rhs) == 0);
        else
            match = (lhs_ptr == nullptr);

        if (match) {
            control->hasProgress = 1;
            Struct_1415c3780_img* img = (Struct_1415c3780_img*)control->img;
            float w = img->bottom;
            float y = img->top;
            float x = img->left;
            float z = x + ((control->barWidth - kFloat_6_copy2) * (float)val) * kFloat_0p01_copy3;

            Float4 rect;
            rect.x = x;
            rect.y = y;
            rect.z = z;
            rect.w = w;

            if ((void**)img->vtbl == vtbl_141b59880) {
                img->left = x;
                img->top = y;
                img->right = z;
                img->bottom = w;
            } else {
                (*(void (**)(void*, Float4*))(img->vtbl)->unk40)(img, &rect);
            }
        }
    }
}
