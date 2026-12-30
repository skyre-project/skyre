// UI_Button3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Button3.h
#include "polymorphic_object.h"
#include "types/UI_Button3.h"
#include "types/UI_Text3.h"
#include "types/UI_Text.h"
#include "field_mem_alloc_free.h"
#include <intrin.h>
#include "types/UI_element.h"
#include "global_names.h"  // global names
struct UI_Text;
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void UI_Button3_SetFromRgba(void*, unsigned int);  // 1415f1470
extern "C" void UI_Text_SetColor(UI_Text*, int);  // 1415f51f0
extern "C" char vtbl_141b59cc8[];
namespace { struct Rect16 { float v[4]; }; }
#define ST(T, off, val) do { *(T*)(c + (off)) = (val); _ReadWriteBarrier(); } while (0)
#define STV(T, off, val) do { *(volatile T*)(c + (off)) = (val); _ReadWriteBarrier(); } while (0)
namespace {
// Struct_1415f1a00_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f1a00_elem {
    unsigned char _pad_0[0x38];
    char* callableImpl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f1a00_elem) == 0x40, "Struct_1415f1a00_elem layout");
}
extern "C" char DAT_141b59cc8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

// sub_1415f1c60  name: UI_Button3::SetTextElement  // src: GUESS (confidence: medium) (replaces the owned UI_Text3 child, deleting the old one, then reapplies the button state)
// Swaps the object held at self+0x68 (releasing the old one) and re-attaches the new one, then refreshes via sub_1415f1f60.
void UI_Button3::SetTextElement(UI_Text3* newObj /* src: GUESS (medium) */) {
    SKD_FN(1415f1c60);
    UI_Button3* selfBytes = this;  // src: GUESS (medium) raw byte view for the +0x68 and +0x64 slots
    if (this->label != newObj) {
        if (this->label) {
            // Detach hook on this (vtable slot 0x68), then drop the old object's reference.
            this->vfD();
            UI_Text3* oldObj = this->label;  // src: GUESS (medium) previously held object
            if (oldObj)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
        this->label = newObj;
        if (newObj) {
            // Attach hook on the new object (vtable slot 0x48), passing this as the owner.
            newObj->vf9(this);
            this->SetState(this->state);
        }
    }
}

// sub_1415f1f60  name: UI_Button3::SetState  // src: GUESS (confidence: medium) (stores mode at +0x64 then branches on 0/1/2 applying side effects to linked objects at +0x68/+0x70)
// sub_1415f1f60 -- state setter: stores mode (+0x64) then applies per-mode side effects to the
// linked objects at +0x68 / +0x70.
void UI_Button3::SetState(int mode /* src: GUESS (high) */) {
    SKD_FN(1415f1f60);
  this->state = mode;
  if (mode == 0) {
    UI_Text3* target = this->label;  // src: GUESS (medium) linked object at +0x68
    if (target) {
      int value = this->normalTextColor;  // src: GUESS (medium) value copied from this +0x98
      if ((target->textColor) != value) {
        if (target->debugText) GRefCountNTSImpl_Release(target->debugText);
        target->debugText = nullptr;
        target->textColor = value;
      }
    }
    if (this->image3) UI_Button3_SetFromRgba(this, (this->normalImageColor));
  } else if (mode == 1) {
    if (this->label) UI_Text_SetColor(this->label, (this->highlightTextColor));
    if (this->image3) UI_Button3_SetFromRgba(this, (this->highlightImageColor));
  } else if (mode == 2) {
    if (this->label) UI_Text_SetColor(this->label, 0x61a0a0a0);
    if (this->image3) {
      F_(unsigned, this->image3, 0xa0) = 0x3dcccccd;
      F_(unsigned, this->image3, 0xa4) = 0x3dcccccd;
      F_(unsigned, this->image3, 0xa8) = 0x3dcccccd;
    }
  }
}

// sub_1415f2370  name: UI_Button3::UI_Button3  // src: GUESS (confidence: high) (sets UI_Button3 vtable, calls UI widget base ctor, zeroes member fields and defaults)
UI_Button3* UI_Button3::Construct(void* menu /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* rect__p) {
    SKD_FN(1415f2370);
    UI_Button3* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> UI_Button3)
    const Rect16* rect /* src: GUESS (medium) */ = (const Rect16*)rect__p;
  Rect16 rectCopy = *rect;  // copy taken before the base ctor runs  // src: GUESS (low)
  try {
    self->UI_element::Construct(menu, 0, (const float*)&rectCopy);  // UI_element::UI_element  // src: GUESS (low)
  } catch (...) {
    throw;
  }
  char* c = (char*)self;  // src: GUESS (low)
  ST(void*, 0, vtbl_141b59cc8);  // UI_Button3 vtable
  unsigned long long zero = 0;  // src: GUESS (high)
  ST(unsigned long long, 0x78, zero);
  ST(unsigned long long, 0x80, zero);
  ST(unsigned long long, 0x88, zero);
  STV(unsigned short, 0x60, 1);
  ST(unsigned long long, 0x70, zero);
  STV(unsigned char, 9, 1);
  STV(unsigned, 0x50, 1);
  ST(unsigned long long, 0x68, zero);
  ST(unsigned long long, 0x58, zero);
  ST(unsigned, 0x94, 0xffffffffu);
  ST(unsigned long long, 0x98, 0xffffffff89ffffffull);
  ST(unsigned, 0xa0, 0xff666666u);
  STV(unsigned, 0x90, 1);
  ST(unsigned, 0x64, 0);
  return self;
}

// sub_1415f1a00  name: UI_Button3::~UI_Button3  // src: GUESS (confidence: high) (resets vtable to class vtable, frees 0x40-byte element list, then chains to base dtor sub_1415e7980)
// UI_Button3 destructor: release 0x40-byte element list, free storage, chain to base dtor.
void UI_Button3::Destruct_1415f1a00() {
    SKD_FN(1415f1a00);
    UI_element* self = (UI_element*)this;
  UI_Button3* obj = (UI_Button3*)self;  // src: GUESS (medium)
  *(char**)obj = UI_Button3_vftable;
  Struct_1415f1a00_elem* elem = (Struct_1415f1a00_elem*)obj->handlers;  // src: GUESS (medium) first element of 0x40-byte list
  if (elem) {
    char* elemEnd = (char*)obj->unk80;  // src: GUESS (medium) one past last element
    if ((char*)elem != elemEnd) {
      do {
        char* sub = elem->callableImpl;  // src: GUESS (low) owned sub-object
        if (sub) {
          (*(void (**)(void*, bool))(*(char**)sub + 0x20))(sub, sub != (char*)elem);
          elem->callableImpl = 0;
        }
        ++elem;
      } while ((char*)elem != elemEnd);
      elem = (Struct_1415f1a00_elem*)obj->handlers;
    }
    // capacity minus begin, rounded down to 64-byte blocks
    unsigned long long alignedBytes = ((unsigned long long)obj->unk88 - (unsigned long long)elem) & ~63ULL;  // src: GUESS (low)
    if (alignedBytes >= 0x1000) {
      if ((unsigned long long)elem - *(unsigned long long*)((char*)elem - 8) - 8 > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      elem = (Struct_1415f1a00_elem*)*(char**)((char*)elem - 8);
    }
    ((void (*)(void*))operator_delete_sized)(elem);
    obj->handlers = 0;
    obj->unk80 = 0;
    obj->unk88 = 0;
  }
  self->Destruct();
}
