// UI_bottomBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bottomBar.h
#include "types/Struct_1415e5840.h"
#include "types/UI_bottomBar.h"
#include "types/UI_element.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long I_bottomBar_UpdateLayout(void* self);  // 1415e4ea0
extern "C" void I_bottomBar_ResetButtonComponentModes(UI_bottomBar* self);  // 1415e4f90
extern "C" char DAT_141b59790[];
extern "C" char DAT_141b5aaf0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);

// sub_1415e4e20  name: I_bottomBar::Update  // src: GUESS (confidence: medium) (lazy one-time init guarded by flag +0x68, then virtual slot 2 called on each vector element when +0x)
// sub_1415e4e20: lazy one-time init (flag +0x68), then if flag +0x8 set, virtual-call slot 2 on each element of vector [+0x38,+0x40).
void UI_bottomBar::Update() {
    SKD_FN(1415e4e20);
    if (!((char*)this)[0x68]) {
        I_bottomBar_UpdateLayout(this);
        ((char*)this)[0x68] = 1;
    }
    if (((char*)this)[8]) {
        for (unsigned long long index = 0; index < (unsigned long long)(((long long)this->childrenEnd - (long long)this->childrenBegin) >> 3); ++index) {  // src: GUESS (high) loop over vector elements
            void* element = ((void**)this->childrenBegin)[index];  // src: GUESS (medium) vector element pointer
            (*(void (**)(void*))(*(char**)element + 0x10))(element);
        }
    }
}

// sub_1415e5840  name: I_bottomBar::HitTest  // src: GUESS (confidence: medium) (bounds-checks the point against a rectangle at +0xC..+0x18, forwards the local offset to a child's v)
char UI_bottomBar::HitTest(float* point /* src: GUESS (medium) */, Struct_1415e5840* out /* src: GUESS (low) */) {
    SKD_FN(1415e5840);
    I_bottomBar_ResetButtonComponentModes(this);
    float x = *point;  // src: GUESS (medium)
    // Bounds check against the rectangle stored at +0xC..+0x18.
    if (x > this->right)
        return 0;
    float minX = this->left;  // src: GUESS (medium)
    if (x < minX)
        return 0;
    float y = point[1];  // src: GUESS (medium)
    if (y > this->bottom)
        return 0;
    float minY = this->top;  // src: GUESS (medium)
    if (y < minY)
        return 0;
    UI_element* child = (UI_element*)this->rootElement;  // src: GUESS (medium)
    float offset[2];  // src: GUESS (medium)
    offset[0] = x - minX;
    offset[1] = y - minY;
    // Child handles the point; if it does not claim it, report this object in out.
    if (!child->vf4(offset, out)) {  // slot 4, same slot as this method
        out->unk00 = this;
        out->unk14 = this->hitId;
    }
    return 1;
}

// sub_1415e58f0  name: UI_bottomBar::~UI_bottomBar  // src: GUESS (confidence: high) (sets vptr twice, releases members at +0x78/+0x88, then tail-calls base dtor sub_1415e7980)
// UI_bottomBar destructor: sets vptrs, releases members at +0x78/+0x88, tail-calls UI_bar base dtor.
void UI_bottomBar::Destruct_1415e58f0() {
    SKD_FN(1415e58f0);
    // Set the UI_bottomBar vtable first so the member releases below run under this class.
    *(void**)this = UI_bottomBar_vftable;
    UI_bottomBar* base = this;  // src: GUESS (low)
    // +0x78 holds a buffer; free it if present, otherwise run the empty-case cleanup on +0x88.
    if (this->sizers.data) {
        BSTArrayHeapAllocator_Deallocate(&base->sizers);
        this->sizers.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->sizers.size);
    }
    BSTArrayHeapAllocator_dtor(&base->sizers);
    // Restore the vtable to the base class before chaining to the base destructor.
    *(void**)this = UI_bar_vftable;
    this->Destruct();
}
