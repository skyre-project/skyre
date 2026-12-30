// SkyrimVM__SleepStopEventFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__SleepStopEventFunctor.h
#include "types/SkyrimVM__SleepStopEventFunctor.h"

namespace {
// Struct_1409e7b30_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e7b30_out {
    unsigned char _pad_0[0x8];
    void* variables;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7b30_out) == 0x10, "Struct_1409e7b30_out layout");
}
struct Arr;
namespace {
struct Variant;
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
struct Variant {
    unsigned long long d[4];
    ~Variant() { BSScript_Variable_Cleanup(this); }
};
}
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409e7b30  name: SkyrimVM::SleepStopEventFunctor::operator()  // src: LE_MAP (??RSleepStopEventFunctor@SkyrimVM@@UBE_NAAV?$BSScrapArray@VVariable@BSScript@@@@@Z, matched by vtable slot 0x1 of SkyrimVM::SleepStopEventFunctor)
// sub_1409e7b30: sets Variant{5, a1->byte8 != 0}, passes it to sub_141491b00 with a2->+8, dtor releases it; returns 1.
char SkyrimVM__SleepStopEventFunctor::sub_1409e7b30(void* out__p) {
    SKD_FN(1409e7b30);
    Arr* out /* src: GUESS (low) */ = (Arr*)out__p;
    BSTArray_T_SetSize(out, 1);
    Variant variant;  // src: GUESS (medium)
    variant.d[0] = 5;
    variant.d[1] = (this->isInterrupted != 0) ? 1ULL : 0ULL;
    BSScript_Variable_Assign(((Struct_1409e7b30_out*)out)->variables, variant.d);
    return 1;
}

// sub_1409f0e10  name: SkyrimVM::SleepStopEventFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0e10: call sub_141496cd0(this); if (flag & 1) sub_1415a743c(this, 0x18); return this
SkyrimVM__SleepStopEventFunctor* SkyrimVM__SleepStopEventFunctor::Destruct_1409f0e10(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0e10);
    BSScript_IFunctionArguments_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}
