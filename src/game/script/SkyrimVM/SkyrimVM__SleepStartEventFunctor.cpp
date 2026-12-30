// SkyrimVM__SleepStartEventFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__SleepStartEventFunctor.h
#include "types/SkyrimVM__SleepStartEventFunctor.h"

namespace {
// Struct_1409e7970_variantArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e7970_variantArr {
    unsigned char _pad_0[0x8];
    void* variables;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e7970_variantArr) == 0x10, "Struct_1409e7970_variantArr layout");
}
struct Arr;
struct Variant;
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
namespace {
struct VVar {
    unsigned long long tag;
    unsigned long long val;
};
struct VGuard {
    VVar v;
    ~VGuard() { BSScript_Variable_Cleanup(&v); }
};
}
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409e7970  name: SkyrimVM::SleepStartEventFunctor::operator()  // src: LE_MAP (??RSleepStartEventFunctor@SkyrimVM@@UBE_NAAV?$BSScrapArray@VVariable@BSScript@@@@@Z, matched by vtable slot 0x1 of SkyrimVM::SleepStartEventFunctor)
// sub_1409e7970: calls sub_1409d5630 on a2, then pushes two float-valued variants into *(a2+8) (offsets 0 and 0x10); returns 1.
char SkyrimVM__SleepStartEventFunctor::BuildArguments(char* variantArr /* src: GUESS (medium) */) {
    SKD_FN(1409e7970);
    BSTArray_T_SetSize(variantArr, 2u);
    {
        VGuard g;
        g.v.tag = 4;
        g.v.val = *(uint32_t*)&this->startTime;
        BSScript_Variable_Assign(((Struct_1409e7970_variantArr*)variantArr)->variables, &g.v);
    }
    {
        VGuard g;
        g.v.tag = 4;
        g.v.val = *(uint32_t*)&this->desiredStopTime;
        BSScript_Variable_Assign((char*)*(char**)&((Struct_1409e7970_variantArr*)variantArr)->variables + 0x10, &g.v);
    }
    return 1;
}

// sub_1409f0dd0  name: SkyrimVM::SleepStartEventFunctor::~SleepStartEventFunctor  // src: GUESS (confidence: high) (scalar deleting dtor, frees 0x18 when bit 0 set)
SkyrimVM__SleepStartEventFunctor* SkyrimVM__SleepStartEventFunctor::Destruct_1409f0dd0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f0dd0);
    BSScript_IFunctionArguments_dtor(this);
    // bit 0 requests freeing the object's storage (0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
