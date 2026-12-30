// name: TESObjectREFR::SetReferenceByEditorID  // src: GUESS (confidence: low) (builds a name string from a2+0x80, looks up self+0x58 by it, then swaps in a2 and fires vtable slot )
// sub_141624df0: if self->+0x58 is set, rebuild a string from a2->+0x80 (or the default) and, on success, store a2 into self->+0x58 and call the vtable slot +0x70.
#include "global_names.h"  // global names

namespace {
// Struct_141624df0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141624df0_vtbl {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141624df0_vtbl) == 0x78, "Struct_141624df0_vtbl layout");
}

namespace {
// Struct_141624df0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141624df0_newRef {
    unsigned char _pad_0[0x80];
    void* text;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141624df0_newRef) == 0x88, "Struct_141624df0_newRef layout");
}

namespace {
// Struct_141624df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141624df0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* ref;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_141624df0_self) == 0x60, "Struct_141624df0_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool MarketplaceItem_HasID(const void* obj, void* str);  // 1401189f0
extern "C" char DAT_141b58020[];

extern "C" void sub_141624df0(Struct_141624df0_self* self, Struct_141624df0_newRef* newRef /* src: GUESS (medium) */) {
    if (self->ref) {
        struct {
            const char* a;
            int b;
        } str_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
        const char*& str = str_s.a;  // src: GUESS (medium)
        int& strLen = str_s.b;  // src: GUESS (low)
        const char* srcText = (const char*)newRef->text;  // src: GUESS (medium)
        const char* text = srcText ? srcText : str_Empty_19;  // src: GUESS (medium)
        BSString_Set_0d710(&str_s, text, 0);
        if (MarketplaceItem_HasID(self->ref, &str)) {
            Struct_141624df0_vtbl* vtbl = (Struct_141624df0_vtbl*)self->unk00;  // src: GUESS (medium)
            self->ref = newRef;
            (*(void (**)(void*))vtbl->unk70)(self);
        }
    }
}
