// name: GArrayBase<GArrayData<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>, GAllocatorGH<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>, 2>, GArrayDefaultPolicy> >::InsertAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared void GArrayBase<GArrayData<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>,GAllocatorGH<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>,2>,GArrayDefaultPolicy> >::InsertAt(unsigned __int64,GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone> const &))
#include "types/Struct_140d99140.h"
#include <string.h>

namespace {
// Struct_140d94a10_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94a10_v9 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d94a10_v9) == 0x10, "Struct_140d94a10_v9 layout");
}

namespace {
// Struct_140d94a10_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d94a10_src {
    unsigned long long unk00;           // 00
    unsigned long long length;           // 08  src: GUESS (medium)
    void* ref;                        // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140d94a10_src) == 0x20, "Struct_140d94a10_src layout");
}
extern "C" void GArray_Resize(Struct_140d99140* self, unsigned long long newCount);  // 140d992c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d94a10(Struct_140d99140* self, unsigned long long idx, Struct_140d94a10_src* src) {
    Struct_140d99140* arrayRef = self;
    GArray_Resize(self, (unsigned long long)arrayRef->count + 1);
    unsigned long long n = arrayRef->count;
    if (idx < n - 1) {
        memmove((char*)self->entries + (idx << 5) + 0x20,
                (char*)self->entries + (idx << 5),
                (n - idx) * 0x20 - 0x20);
    }
    unsigned long long copiedLength = src->length;
    Struct_140d94a10_src* copyDest = (Struct_140d94a10_src*)((char*)self->entries + (idx << 5));
    copyDest->unk00 = src->unk00;
    copyDest->length = copiedLength;
    Struct_140d94a10_v9* sourceRef = (Struct_140d94a10_v9*)src->ref;
    if (sourceRef) {
        ++sourceRef->refCount;
        sourceRef = (Struct_140d94a10_v9*)src->ref;
    }
    copyDest->ref = sourceRef;
    copyDest->unk18 = src->unk18;
    unsigned long long result = src->unk1C;
    copyDest->unk1C = result;
    return result;
}
