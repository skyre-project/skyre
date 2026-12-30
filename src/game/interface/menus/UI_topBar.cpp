// UI_topBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_topBar.h
#include "types/UI_topBar.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/UI_Button3.h"
#include <stdint.h>
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5b818[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct Q16 {
    unsigned long long lo, hi;
};
}

// sub_14161fe60  name: UI_topBar::UI_topBar  // src: GUESS (confidence: high) (base-class init call, vtable store at offset 0, field zeroing, returns self; comment names UI_topBar)
// UI_topBar ctor: base init with constant rect, then vtable and field zeroing; returns this.
UI_topBar* UI_topBar::Construct() {
    SKD_FN(14161fe60);
    UI_topBar* self /* src: GUESS (high) */ = this;
    UI_topBar* fields = self;  // src: GUESS (medium)
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (medium)
    // base class (UI_element) init, using a constant rect
    fields->UI_element::Construct(0, 0, (const float*)&rect);
    fields->visible = 1;
    fields->barImage = 0;
    *(char**)fields = UI_topBar_vftable;  // vtable store, UI_topBar vtable
    fields->hitId = 0;
    *(void**)&fields->iconContainer = 0;
    fields->numberLabelWidth = 0;
    return self;
}

// sub_141606f20  name: UI_topBar::Create  // src: GUESS (confidence: low) (pool-allocates 0xa8 object, constructs it, swaps owner at +0x68, then calls virtual +0x40)
// sub_141606f20 -- allocate (0xa8 bytes, pool) and construct an object, attach/replace the owner at +0x68, then invoke virtual +0x40 with a copy of c.
UI_Button3* UI_topBar::Create(void** owner /* src: GUESS (low) */, void* c__p) {
    SKD_FN(141606f20);
    Q16* c /* src: GUESS (low) */ = (Q16*)c__p;
    Q16 tmp;  // this: GUESS (low) (zeroed 16-byte scratch copied into the call)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_Button3* mem = (UI_Button3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xa8, 0, 0);  // this: GUESS (low) (pooled allocation)
    UI_Button3* obj;  // this: GUESS (medium) (the newly constructed object)
    if (mem) {
        tmp.lo = 0;
        tmp.hi = 0;
        obj = mem->Construct(this, 0, &tmp);
    } else {
        obj = 0;
    }
    if ((void*)obj->label != owner) {
        if (obj->label != 0) {
            ((void (*)(void*, void*))((void**)*(void**)obj)[0x68 / 8])(obj, obj->label);  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            void** old = (void**)obj->label;  // this: GUESS (medium) (previous owner, released below)
            if (old) ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        obj->label = (UI_Text3*)owner;
        if (owner) {
            ((void (*)(void*, void*))((void**)*owner)[0x48 / 8])(owner, obj);
            obj->SetState((unsigned int)obj->state);
        }
    }
    tmp = *c;
    ((void (*)(void*, void*))((void**)*(void**)obj)[0x40 / 8])(obj, &tmp);
    return obj;
}
