// name: BSPlatform_ForwardToHandler  // src: GUESS (confidence: low) (returns 0 if field +0x8 is null, else converts src into a temp and forwards it to the held object)
// sub_140a68c80: if (a1->field8 == null) return 0; else return sub_140a6d280(a1->field8, sub_140584b00(&tmp, a2));
#include "types/Struct_140a67f20.h"
struct Rec {
    char d[0x38];
};
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" long long sub_140a6d280(void* obj, Rec* r);

extern "C" long long sub_140a68c80(Struct_140a67f20* self /* src: GUESS (medium) */, const Rec* src /* src: GUESS (low) */) {
    // field at +0x8 is a pointer; null means nothing to do
    if (!self->contentProvider)
        return 0;
    Rec tmp;  // src: GUESS (low)
    Rec* rec = BSPlatform_ContentId_ContentId_Copy(&tmp, src);  // src: GUESS (low)
    return sub_140a6d280(self->contentProvider, rec);
}
