// LoadOrderEntry_CC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry_CC.h
#include "types/UI_Text3.h"
#include "types/Struct_1415fff20.h"
#include "types/UI_image3.h"
#include "types/UI_image.h"
#include "types/LoadOrderEntry_CC.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct UI_Text;
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b5c3b0[];
using u64 = unsigned long long;
namespace {
struct Str;
}
extern "C" __m128i DAT_141b5c0d0;
extern "C" float DAT_141b5bdc0;
extern "C" float DAT_141b5bdac;
extern "C" float DAT_141b5bda8;
extern "C" double DAT_141b5bdd8;
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void MemoryStats_FormatSize(void* out, float kb, float mb, float gb, float tb, unsigned int bytes);  // 1415ec8c0
namespace {
struct Str_14161ff90;
}
extern "C" void UI_Text_SetText(UI_Text* self, void* s);  // 1415f5400
namespace {
struct Str_14161ff90 {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline Str_14161ff90() {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
    }

    __forceinline ~Str_14161ff90() {
        u64 r = res;
        if (r >= 0x10) {
            u64 d = r + 1;
            char* p = ptr;
            char* a = p;
            if (d >= 0x1000) {
                p = *((char**)p - 1);
                if ((u64)(a - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}
namespace {
struct Node {
    char pad00[0x0C];
    float minX;                         // +0x0C
    float minY;                         // +0x10
    float maxX;                         // +0x14
    float maxY;                         // +0x18
    char pad1C[0x14];
    Node* parent;  // +0x30
    char pad38[0x18];
    uint32_t data50;  // +0x50
};

struct HitResult {
    Node* node;  // +0x00
    char pad08[0x0C];
    uint32_t data14;  // +0x14
};
}
namespace {
struct Struct_141620550_str;
}
namespace {
// Struct_141620550_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141620550_str {
    Struct_141620550_str* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141620550_str) == 0x20, "Struct_141620550_str layout");
}

// sub_14161feb0  name: LoadOrderEntry_CC::UpdateSubObjects  // src: GUESS (confidence: low) (pushes flag and float into sub-objects at +0x90/+0x58/+0x78 via vtable calls, then tail-calls one)
// sub_14161feb0: updates sub-objects at +0x90/+0x58/+0x78 from this->+0x98 and a float, then tail-calls +0x58 vfunc 0x18.
long long LoadOrderEntry_CC::UpdateSubObjects(float f /* src: GUESS (medium) */) {
    SKD_FN(14161feb0);
    unsigned char flag = this->isHighlighted;  // src: GUESS (medium) value of +0x98 passed to sub-object
    UI_image3* sub90 = (UI_image3*)this->highlightImage;  // src: GUESS (medium) sub-object at +0x90
    if (*(char**)sub90 == UI_image3_vftable)
        sub90->visible = flag;
    else
        (*(void (**)(void*, unsigned char))(*(char**)sub90 + 0x28))(sub90, flag);
    UI_Text3* sub58 = this->titleText;  // src: GUESS (medium) sub-object at +0x58
    __m128 vec = *(__m128*)kVec4_670_30_1720_140;  // src: GUESS (low) constant vector copied to stack
    sub58->vf8(&vec);
    UI_image* sub78 = this->previewImage;  // src: GUESS (medium) sub-object at +0x78
    ((void (*)(void*, float))(*(UI_image_vtbl**)sub78)->vf3)(sub78, f);
    UI_image3* sub90b = (UI_image3*)this->highlightImage;  // src: GUESS (medium) sub-object at +0x90 reloaded
    (*(void (**)(void*, float))(*(char**)sub90b + 0x18))(sub90b, f);
    UI_Text3* sub58b = this->titleText;  // src: GUESS (medium) sub-object at +0x58 reloaded
    return ((long long (*)(void*, float))(*(UI_Text3_vtbl**)sub58b)->vf3)(sub58b, f);
}

// sub_14161ff40  name: LoadOrderEntry_CC::Reset  // src: GUESS (confidence: low) (calls virtual slot 2 on three owned child objects in sequence, tail-calling the last)
// sub_14161ff40: calls vfunc[2] on this->[0x78] and this->[0x90], then tail-calls vfunc[2] on this->[0x58].
long long LoadOrderEntry_CC::Reset() {
    SKD_FN(14161ff40);
    UI_image* childA = this->previewImage;  // src: GUESS (low)
    // child vfunc slot 2 (offset 0x10); child types have no header yet
    childA->vf2();
    void* childB = this->highlightImage;  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)childB + 0x10))(childB);
    UI_Text3* childC = this->titleText;  // src: GUESS (low)
    return childC->vf2();
}

// sub_14161ff90  name: LoadOrderEntry_CC::AddByteCounter  // src: GUESS (confidence: medium) (increments a counter at +0xB0 and writes a formatted size label)
// Increments counter at (*(+0xA0))+0xB0, formats as byte size string, and updates label at +0x60
void LoadOrderEntry_CC::AddByteCounter(unsigned int delta /* src: GUESS (medium) */) {
    SKD_FN(14161ff90);
    // Counter lives in the object pointed to by +0xA0, at offset 0xB0
    Struct_1415fff20* statsBase = this->content;  // src: GUESS (low)
    statsBase->unkB0 += delta;

    Str_14161ff90 label;  // src: GUESS (medium)
    int count = *(int*)&this->content->unkB0;  // src: GUESS (medium)
    float countAsFloat = (float)(unsigned int)count;  // src: GUESS (medium)
    float kb = countAsFloat * kFloat_0p0009765625;  // src: GUESS (low)
    float mb = countAsFloat * kFloat_9p536743em7;  // src: GUESS (low)
    float gb = countAsFloat * kFloat_9p313226em10;  // src: GUESS (low)
    float tb = (double)(unsigned int)count * kDouble_9p094947em13;  // src: GUESS (low)
    MemoryStats_FormatSize(&label, kb, mb, gb, tb, count);
    UI_Text_SetText(this->sizeText, &label);
}

// sub_141620550  name: LoadOrderEntry_CC::GetInnerName  // src: GUESS (confidence: low) (follows self+0x70 pointer to a std::string at +0x58, returns its c_str via SSO check)
// sub_141620550: returns c_str() of std::string at (*(this + 0x70) + 0x58)
const char* LoadOrderEntry_CC::GetInnerName() {
    SKD_FN(141620550);
    Struct_141620550_str* str = (Struct_141620550_str*)&this->descriptionText->plainText;
    if (str->capacity >= 0x10)
        str = str->next;
    return (char*)str;
}
