// NiExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiExtraDataController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiExtraDataController.cpp.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiExtraDataController.h"
#include <stdint.h>
struct NiTimeController;
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void* vtbl_141a5de90[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void NiTimeController_dtor_f82c0(NiTimeController* self) noexcept;  // 140ef82c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
__forceinline void ReleaseRef(void* p) {
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
}

struct BasePart {
    void* vtbl;
    char pad[0x40];
    __forceinline ~BasePart() noexcept {
        NiTimeController_dtor_f82c0((NiTimeController*)&vtbl);
    }
};

struct RefMember {
    void* ptr;
    __forceinline ~RefMember() noexcept {
        ReleaseRef(ptr);
    }
};

struct StrMember {
    char* str;
    __forceinline ~StrMember() noexcept {
        BSFixedString_Release(&str);
    }
};

struct NiExtraDataController_140f973a0 : BasePart {
    RefMember m48;
    StrMember m50;
    void* m58;

    __forceinline ~NiExtraDataController_140f973a0() noexcept {
        vtbl = vtbl_141a5de90;
        ReleaseRef(m58);
    }
};
}

// sub_140f97360  name: NiExtraDataController::~NiExtraDataController  // src: GUESS (confidence: medium) (releases +0x48 then tail-calls NiTimeController::dtor)
void NiExtraDataController::Destruct_140f97360() {
    SKD_FN(140f97360);
    {
        RefGuard g{(char*)this->interpolator};
    }
    this->dtor();
}

// sub_140f973a0  name: NiExtraDataController::`scalar deleting destructor'  // src: LE_MAP (??_GNiExtraDataController@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiExtraDataController::~NiExtraDataController (src: FNV_XBOX_PDB))
// sub_140f973a0: NiExtraDataController::`scalar deleting destructor'
NiExtraDataController* NiExtraDataController::DeletingDtor(unsigned int flags) {
    SKD_FN(140f973a0);
    NiExtraDataController_140f973a0* self = (NiExtraDataController_140f973a0*)this;
    self->NiExtraDataController_140f973a0::~NiExtraDataController_140f973a0();
    if (flags & 1) {
        operator_delete_sized(self, 0x60);
    }
    return (NiExtraDataController*)self;
}
