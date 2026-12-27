// ImageSpaceModifierInstanceTemp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceTemp.h
#include "mem_tag_ref8_release_rwlock.h"
#include "types/ImageSpaceModifierInstanceDOF.h"
#include <math.h>
#include "types/ImageSpaceModifierInstanceTemp.h"
#include "global_names.h"  // global names
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_14181e710[];
extern "C" char vtbl_14181e9b0[];
extern "C" char DAT_1431a5810[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402a4630  name: ImageSpaceModifierInstanceTemp::ImageSpaceModifierInstanceTemp  // src: FO4_PDB (ImageSpaceModifierInstanceTemp::ImageSpaceModifierInstanceTemp, vtref sim 0.70)
// sub_1402a4630 -- ImageSpaceModifierInstanceTemp ctor: base ctor, intermediate vtable, hold ref'd object at +0x18, final vtable.
ImageSpaceModifierInstanceTemp* ImageSpaceModifierInstanceTemp::Construct(float a, float b, void* ref, float c) {
    SKD_FN(1402a4630);
    ImageSpaceModifierInstanceTemp* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> ImageSpaceModifierInstanceTemp)
    NiObject_ctor(self);
    self->strength = b;
    *(void* volatile*)self = vtbl_14181e710;
    self->isWeather = 0;
    *(void**)&self->target = ref;
    // the instance keeps its own reference to the source object
    if (ref) AddRef8(ref);
    *(void**)self = vtbl_14181e9b0;
    self->age = a;
    self->duration = c;
    self->flags = 0;
    return self;
}

// sub_1402a46c0  name: ImageSpaceModifierInstanceTemp::IsExpired  // src: LE_MAP (?IsExpired@ImageSpaceModifierInstanceTemp@@UAE_NXZ, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// True when |self->duration| exceeds a small epsilon and (global - self->age) is greater than duration.
bool ImageSpaceModifierInstanceTemp::IsExpired() {
    SKD_FN(1402a46c0);
    ImageSpaceModifierInstanceDOF* self = (ImageSpaceModifierInstanceDOF*)this;
    float duration = self->duration;
    return fabsf(duration) > 0.0001f && (*(float*)g_Main_OnIdle_float - self->age) > duration;
}

// sub_1402a56b0  name: ImageSpaceModifierInstanceTemp::~ImageSpaceModifierInstanceTemp  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceModifierInstanceTemp() override)
// sub_1402a56b0: call sub_1402a52d0(this); if (flag & 1) sub_1415a743c(this, 0x30); return this.
ImageSpaceModifierInstanceTemp* ImageSpaceModifierInstanceTemp::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a56b0);
    this->ImageSpaceModifierInstance::Destruct();  // base-class destructor: ImageSpaceModifierInstance::~ImageSpaceModifierInstance  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
