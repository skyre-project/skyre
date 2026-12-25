// name: EffectSetting::Copy  // src: COMMONLIB (vtable slot 0x2f: void Copy(TESForm* a_srcForm) override)
// sub_14014acf0 -- copy-from for an effect-bearing form: `self->CopyFrom(srcForm)`.
// Dynamic-casts the source to the 'EffectSetting'-like type; if that works, copies the plain data
// fields (honouring the "masked" flag bits 0x600 for the float/int members that depend on them),
// rebuilds the simple list at +0x158/+0x160 from the source, copies the arrays at +0x180/+0x190 and
// finally notifies the form through vtable slot +0x1c0 when it isn't in the "ignored" state.
#include "types/TESDataHandler.h"
#include "types/EffectSetting.h"
#include "types/TESForm.h"
#include "mem_tag_aligned_stl_free.h"
#include "global_names.h"  // global names

namespace {
// Struct_14014acf0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014acf0_vt {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x8];          // 1C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14014acf0_vt) == 0x1C8, "Struct_14014acf0_vt layout");
}

extern "C" {
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);   // __RTDynamicCast (static CRT)
void  TESForm_CopyAllComponents(void* self, void* src);                // base-class copy
extern "C" void BSSimpleList_Clear_4c970(void* node, void*, void*);  // 14014c970: list node teardown
void  BSFixedString_assign_b11e0(void* dst, void* src);                 // array copy
extern "C" void TESCondition_Copy(void* dst, void* src, char*);  // 1404a6ab0: sub-object assign
extern char DAT_1420db9f8[];                               // TESForm RTTI type descriptor
extern char DAT_1420dc078[];                               // EffectSetting RTTI type descriptor
extern TESDataHandler* DAT_14219ded8;
}

struct Heap { static void* operator new(size_t n) { return MMAlloc(n); } };
struct SNode : Heap { void* item; SNode* next; SNode(void* i) : item(i), next(0) {} };

typedef void (*VFnIB)(void*, unsigned, bool);

#define COPY32(off)  FLD<unsigned>(self, off) = FLD<unsigned>(src, off)
#define COPYF(off)   FLD<float>(self, off)    = FLD<float>(src, off)
#define COPY64(off)  FLD<unsigned long long>(self, off) = FLD<unsigned long long>(src, off)

extern "C" void sub_14014acf0(EffectSetting* self, TESForm* srcForm) {
    EffectSetting* src = (EffectSetting*)RTDynamicCast_a97da((void*)srcForm, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);
    if (!src)
        return;
    TESForm_CopyAllComponents((char*)self, (void*)srcForm);
    unsigned flags = FLD<unsigned>(src, 0x68);
    FLD<unsigned>((char*)self, 0x68) = flags;
    COPYF(0x6c);
    COPY32(0xc4);
    int idx = FLD<int>(src, 0xe0);
    FLD<int>((char*)self, 0xe0) = idx;
    float zero = 0.0f;
    float fb = FLD<int>(src, 0xe0) == -1 ? 0.0f : FLD<float>(src, 0xbc);
    if (idx == -1) fb = 0.0f;
    FLD<float>((char*)self, 0xbc) = fb;
    COPY32(0x78);
    COPY32(0x7c);
    COPY32(0xc0);
    COPY32(0xd8);
    COPY32(0xdc);

    unsigned mask = flags & 0x600;
    float f1 = (FLD<unsigned>(src, 0x68) & 0x600) == 0 ? FLD<float>(src, 0xb8) : 0.0f;
    if (mask == 0 && f1 >= 0.0f)
        FLD<float>((char*)self, 0xb8) = f1;
    float f2 = (FLD<unsigned>(src, 0x68) & 0x600) == 0 ? FLD<float>(src, 0x90) : 0.0f;
    if (mask == 0)
        FLD<float>((char*)self, 0x90) = f2;
    float f3 = zero;
    if ((FLD<unsigned>(src, 0x68) & 0x600) == 0)
        f3 = FLD<float>(src, 0xb4);
    if (mask == 0)
        FLD<float>((char*)self, 0xb4) = f3;

    COPY32(0xa8);
    COPY32(0xac);
    COPYF(0xb0);
    COPYF(0x110);
    COPYF(0x100);
    COPY32(0x148);
    COPYF(0x14c);
    COPYF(0x150);
    COPY64(0x70);
    COPY64(0x88);
    COPY64(0x98);
    COPY64(0xa0);
    COPY64(0xc8);
    COPY64(0xd0);
    COPY64(0xe8);
    COPY64(0xf0);
    COPY64(0xf8);
    COPY64(0x108);
    COPY64(0x118);
    COPY64(0x120);
    COPY64(0x128);
    COPY64(0x130);
    COPY64(0x140);
    COPY64(0x138);

    // tear down the existing simple list: head item at +0x158, node chain via +0x160
    SNode* t = FLD<SNode*>((char*)self, 0x160);
    while (t) {
        SNode** pn = &t->next;
        t = *pn;
        *pn = 0;
        SNode* old = FLD<SNode*>((char*)self, 0x160);
        if (old) {
            BSSimpleList_Clear_4c970(old, 0, 0);
            operator_delete_sized(old, 0x10);
        }
        FLD<SNode*>((char*)self, 0x160) = t;
    }
    FLD<unsigned long long>((char*)self, 0x158) = 0;
    FLD<unsigned short>((char*)self, 0x80) = 0;

    // rebuild from the source's list (stops at the first empty entry)
    for (SNode* p = (SNode*)&src->counterEffects; p; p = p->next) {
        void* item = p->item;
        if (!item) break;
        if (FLD<void*>((char*)self, 0x158)) {
            SNode* n = new SNode(FLD<void*>((char*)self, 0x158));
            n->next = FLD<SNode*>((char*)self, 0x160);
            FLD<SNode*>((char*)self, 0x160) = n;
        }
        FLD<void*>((char*)self, 0x158) = item;
        FLD<unsigned short>((char*)self, 0x80)++;
    }

    BSFixedString_assign_b11e0((char*)&self->magicItemDescription, (char*)&src->magicItemDescription);
    TESCondition_Copy((char*)&self->conditions, (char*)&src->conditions, 0);
    if (!((FLD<unsigned>((char*)self, 0x10) >> 14) & 1) && FLD<int>((char*)self, 0x14) == 0) {
        Struct_14014acf0_vt* vt = (Struct_14014acf0_vt*)FLD<char*>((char*)self, 0);
        unsigned id = g_pTESDataHandler->GetNextID();
        (*(VFnIB*)vt->unk1C0)((char*)self, id, true);
    }
}
