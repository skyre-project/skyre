#include "polymorphic_object.h"
#include "global_names.h"  // global names
// name: SearchPage::~SearchPage  // src: GUESS (confidence: high) (sets SearchPage vtable, tears down fields, base teardown, frees object when param_2 bit0 set)
// sub_14013faa0 -- SearchPage scalar-deleting destructor. Sets the vtable, releases the
// name handle (+0x58), virtual-deletes the child at +0xd8, resets a float (+0xe4 = -1.0f),
// frees two inline BSStrings (+0xb8 and +0x68, MSVC large-alloc cookie), runs the base
// teardown, then frees the object when param_2 bit0 is set. The virtual child delete gives
// the -2 EH state.

namespace {
// Struct_14013faa0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013faa0_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* sizer;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    char unk68;                         // 68
    unsigned char _pad_69[0xF];
    void* unk78;                        // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x30];
    char unkB8;                         // B8
    unsigned char _pad_B9[0xF];
    void* unkC8;                        // C8
    unsigned long long unkD0;           // D0
    void* child;                        // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x4];
    unsigned int unkE4;                 // E4
};
static_assert(sizeof(Struct_14013faa0_p) == 0xE8, "Struct_14013faa0_p layout");
}
extern "C" char DAT_141b5aff0[];   // SearchPage::vftable

extern "C" void Sizing_mpSizer_DeleteAllChildren(void*);  // 1415e6ae0
extern "C" void UI_element_dtor(void*);  // 1415e7980
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn(void);

static inline void freeStr(char* obj, unsigned bufOff, unsigned capOff) {
    unsigned long long size = *(unsigned long long*)(obj + capOff);
    if (size >= 0x10) {
        char* buf = *(char**)(obj + bufOff);
        ++size;                        // cap + 1
        char* base = buf;
        if (size >= 0x1000) {
            size += 0x27;
            base = *(char**)(buf - 8);
            if ((unsigned long long)((buf - base) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(base, size);
    }
}

extern "C" void* sub_14013faa0(void* self /* src: GUESS (medium) */, unsigned freeFlag /* src: GUESS (medium) */) {
    Struct_14013faa0_p* p = (Struct_14013faa0_p*)self;
    p->vtbl = &SearchPage_vftable;
    try {
        Sizing_mpSizer_DeleteAllChildren(p->sizer);

        void* child = p->child;
        if (child != 0) {
            void** vt = *(void***)child;
            ((PolymorphicObject*)child)->DeletingDtor(1);
        }

        p->unkE4 = 0xbf800000;   // -1.0f

        freeStr((char*)p, 0xb8, 0xd0);
        p->unkC8 = 0;
        p->unkD0 = 0xf;
        p->unkB8 = 0;

        freeStr((char*)p, 0x68, 0x80);
        p->unk78 = 0;
        p->unk80 = 0xf;
        p->unk68 = 0;

        UI_element_dtor(self);

        if ((freeFlag & 1) != 0)
            operator_delete_sized(self, 0xe8);
    } catch (...) {
        throw;
    }
    return self;
}
