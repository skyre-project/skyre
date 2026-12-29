// name: UI_listEntry__OnSale::UI_listEntry__OnSale  // src: GUESS (confidence: high) (writes the OnSale vftable at offset 0, calls base ctor sub_1415e7a50, then heap-creates child widget)
// sub_1401450b0 -- UI_listEntry::OnSale constructor: base init with the unit rect {0,0,1,1},
// set vftable + two flags, then heap-create three child widgets (panel, text-with-label, panel)
// through the MemoryManager.
#include "types/UI_listEntry__OnSale.h"
#include "mem_tag_aligned_stl_free.h"
#include "global_names.h"  // global names
struct Opaque_1401450b0_p2;

struct Empty {};
struct Heap { static void* operator new(size_t n) { return MMAlloc(n); } };

extern "C" {
void* UI_image_ctor(void* mem, void* owner);                               // panel ctor
void* UI_Text_ctor_f4e80(void* mem, void* owner, void* label, Empty, float* r); // labelled-text ctor
void* std_string_assign_0d1b0(void* str, const char* s, unsigned long long n);       // string::assign(const char*, n)
extern char DAT_141b584c4[];
extern char DAT_141b5bb10[];                                               // OnSale vftable
}

struct PanelW : Heap { PanelW(void* owner) { UI_image_ctor(this, owner); } char body[0xb8]; };
// short-string temporary holding the one-character label
struct LabelTmp {
    char buf[16]; unsigned long long size; unsigned long long cap;
    LabelTmp() { size = 0; cap = 0xf; buf[0] = 0; std_string_assign_0d1b0(this, str_Space_4, 1); }
};
struct LabelW : Heap {
    LabelW(void* owner, const LabelTmp& label, float* r) { UI_Text_ctor_f4e80(this, owner, (void*)&label, Empty(), r); }
    char body[0xe8];
};

extern "C" void* sub_1401450b0(UI_listEntry__OnSale* self, Opaque_1401450b0_p2* parent /* src: GUESS (low) */) {
    float rect[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
    self->Construct(parent, 0, rect);
    FLD<void*>((void*)self, 0x00) = UI_listEntry_OnSale_vftable;
    FLD<char>((void*)self, 0x78) = 1;
    FLD<void*>((void*)self, 0x70) = 0;
    FLD<PanelW*>((void*)self, 0x58) = new PanelW((void*)self);
    FLD<LabelW*>((void*)self, 0x60) = new LabelW((void*)self, LabelTmp(), rect);
    FLD<PanelW*>((void*)self, 0x68) = new PanelW((void*)self);
    return (void*)self;
}
