// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
#include "types/UI_Text3.h"
#include "types/UI_image.h"
#include "types/LoadOrderEntry.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5a690[];

// sub_1416004e0  name: LoadOrderEntry::Reset  // src: GUESS (confidence: low) (calls the same virtual slot +0x10 on six embedded members in sequence, then returns the seventh's re)
// Calls virtual slot +0x10 on six embedded member objects, then tail-calls the seventh and returns its result.
long long LoadOrderEntry::Reset() {
    SKD_FN(1416004e0);
    this->previewImage->vf2();
    ((UI_image*)this->highlightImage)->vf2();
    this->enabledIcon->vf2();
    (*(void (**)(void*))(*(char**)this->statusIcon + 0x10))(this->statusIcon);
    this->titleText->vf2();
    this->sizeText->vf2();
    return this->versionText->vf2();
}

// sub_141601950  name: LoadOrderEntry::LoadOrderEntry  // src: GUESS (confidence: high) (sets vtable at offset 0, zeroes fields, calls base init, sets state=3)
// LoadOrderEntry ctor (sub_141601950): base init, vtable set, zero fields, state=3.
LoadOrderEntry* LoadOrderEntry::Construct_141601950(void* parent /* src: GUESS (medium) */) {
    SKD_FN(141601950);
    float rect[4];  // src: GUESS (medium) -- 16-byte constant copied to the base-init call
    _mm_storeu_ps(rect, *(const __m128*)kVec4_0_0_1_1);
    this->Construct(parent, 0, rect);
    (*(void**)this) = LoadOrderEntry_vftable;
    this->highlightTexture = 0;
    this->unkB8 = 0;
    this->unkC0 = 0;
    this->unkC8 = 0;
    this->unkD0 = 0;
    this->statusIcon = 0;
    this->isHighlighted = 0;
    this->unkD8 = 0;
    this->content = 0;
    this->ownsContent = 0;
    this->hitKind = 3;  // state = 3 (offset is in the header's pad region)
    return this;
}
