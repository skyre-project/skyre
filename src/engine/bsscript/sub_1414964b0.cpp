// name: BSScript::PropertyLink::operator=  // src: GUESS (confidence: medium) (assigns two BSFixedStrings, two numbers and counted pointers; the script linker swaps entries with it)
#include "polymorphic_object.h"
#include "types/Struct_140383dd0.h"
#include "engine_views.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414964b0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414964b0_src {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1414964b0_src) == 0x40, "Struct_1414964b0_src layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char* sub_1414964b0(char* dst /* src: GUESS (medium) */, Struct_140383dd0* src /* src: GUESS (medium) */) {
    Struct_140383dd0* const self_ = (Struct_140383dd0*)dst;
    // two BSFixedString members at 0x00 and 0x08, copied via BSFixedString::operator=
    BSFixedString_assign_b11e0(dst, src);  // src: GUESS (low)
    BSFixedString_assign_b11e0(dst + 8, &src->propName[0]);  // src: GUESS (low)
    self_->propType = src->propType;
    self_->accessFlags = src->accessFlags;
    // refcounted pointer at 0x20: take a reference on the new value, release the old one
    CountedObject* srcPtr20 = (CountedObject*)*(char**)&src->getFunction;  // src: GUESS (medium)
    CountedObject* dstPtr20 = (CountedObject*)*(char**)&self_->getFunction;  // src: GUESS (medium)
    if ((char*)srcPtr20 != (char*)dstPtr20) {
        if (srcPtr20)
            _InterlockedIncrement((volatile long*)&srcPtr20->refCount);
        self_->getFunction = srcPtr20;
        if (dstPtr20 && _InterlockedExchangeAdd((volatile long*)&dstPtr20->refCount, 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)dstPtr20)->DeletingDtor(1);
    }
    // refcounted pointer at 0x28: same retain/release pattern
    CountedObject* srcPtr28 = (CountedObject*)*(char**)&src->setFunction;  // src: GUESS (medium)
    CountedObject* dstPtr28 = (CountedObject*)*(char**)&self_->setFunction;  // src: GUESS (medium)
    if ((char*)srcPtr28 != (char*)dstPtr28) {
        if (srcPtr28)
            _InterlockedIncrement((volatile long*)&srcPtr28->refCount);
        self_->setFunction = srcPtr28;
        if (dstPtr28 && _InterlockedExchangeAdd((volatile long*)&dstPtr28->refCount, 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)dstPtr28)->DeletingDtor(1);
    }
    self_->autoVarIndex = src->autoVarIndex;
    self_->unk34 = src->unk34;
    // BSFixedString-style member at 0x38, copied via BSFixedString::operator=
    BSFixedString_assign_b11e0(dst + 0x38, &((Struct_1414964b0_src*)src)->unk38);  // src: GUESS (low)
    return dst;  // src: GUESS (low)
}
