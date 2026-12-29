// name: bnet::Catalog::CurrencyInfo::~CurrencyInfo  // src: GUESS (confidence: medium) (frees the strings of a currency record; the destructor of Price is 14126ef60)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14144aef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144aef0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x20];
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_14144aef0_self) == 0x80, "Struct_14144aef0_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
namespace {
struct Rel {
    void* p;
    __forceinline Rel(void* q) : p(q) {}
    __forceinline ~Rel() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*f)(void*) = (void (*)(void*))g_bnet_ModDetails_dtor_ptr;
                if (f) f(p);
            }
        }
    }
};
}
extern "C" void sub_14144aef0(Struct_14144aef0_self* self) {
    {
        Rel g(self->unk68);
    }
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    {
        Rel g(self->unk30);
    }
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    {
        Rel g(self->unk00);
    }
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
}
