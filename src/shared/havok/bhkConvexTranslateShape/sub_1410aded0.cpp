// name: bhkConvexTranslateShape::GetCollisionInfo  // src: GUESS (confidence: low) (fills out-record from referenced object's +0x30 pointer and +0x40 payload, with a default constant f)
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410aded0_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aded0_value {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1410aded0_value) == 0x38, "Struct_1410aded0_value layout");
}

namespace {
// Struct_1410aded0_outRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aded0_outRecord {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410aded0_outRecord) == 0x18, "Struct_1410aded0_outRecord layout");
}
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject*, void*);  // 141083d00
extern "C" char DAT_1419ba670[];
// Fills out-record from this->+0x10 (node +0x30 pointer and +0x40 16-byte payload, or a constant default).
extern "C" hkReferencedObject* sub_1410aded0(bhkRefObject* self, Struct_1410aded0_outRecord* outRecord /* src: GUESS (medium) */) {
    bhkConvexShape_GetCinfo(self, outRecord);
    Struct_1410aded0_value* value = (Struct_1410aded0_value*)self->referencedObject;  // src: GUESS (low)
    if (value)
        value = (Struct_1410aded0_value*)value->unk30;
    outRecord->unk08 = (long long)value;
    long long ref = (long long)self->referencedObject;  // src: GUESS (medium)
    if (ref)
        _mm_storeu_si128((__m128i*)&outRecord->unk10, _mm_loadu_si128((__m128i*)(ref + 0x40)));
    else
        _mm_storeu_si128((__m128i*)&outRecord->unk10, _mm_load_si128((__m128i*)kVec4_Zero_copy2));
    return (hkReferencedObject*)ref;  // src: GUESS (low)
}
