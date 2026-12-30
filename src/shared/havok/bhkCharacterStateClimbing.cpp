// bhkCharacterStateClimbing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateClimbing.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkCharacterStateClimbing.h"
#include "types/bhkCharacterController.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410698f0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410698f0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410698f0_tls) == 0x60, "Struct_1410698f0_tls layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
namespace {
// Struct_1410c7c20_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c7c20_a2 {
    unsigned char _pad_0[0xB4];
    float climbSpeed;  // B4  src: GUESS (low)
};
static_assert(sizeof(Struct_1410c7c20_a2) == 0xB8, "Struct_1410c7c20_a2 layout");
}
extern "C" void bhkCharacterController_SwitchState(void* a);

// sub_1410698f0  name: bhkCharacterStateClimbing::~bhkCharacterStateClimbing  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateClimbing() override)
// hkBaseObject scalar deleting dtor: set vtable, conditional free / TLS-manager release.
bhkCharacterStateClimbing* bhkCharacterStateClimbing::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410698f0);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x10);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize;  // src: GUESS (medium)
        if (storedSize == 0xFFFF)
            allocSize = 0x10;
        else
            allocSize = storedSize;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* manager = tls->heap;  // src: GUESS (low)
        manager->blockFree(this, allocSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1410c7c20  name: bhkCharacterStateClimbing::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of bhkCharacterState; the LE vtable of the class has the same number of slots and this function there)
// sub_1410c7c20: updates vector at +0x90 from float at +0xB4 when type at +0x21C == 0xB, else delegates to sub_141065f00
void bhkCharacterStateClimbing::Update_1410c7c20(bhkCharacterController* controller /* src: GUESS (high) */) {
    SKD_FN(1410c7c20);  // src: GUESS (confidence: low) (read off the code: this -> bhkCharacterStateClimbing)
    (void)this;
    if ((int)controller->wantState == 0xB) {
        controller->flags |= 0x400u;
        _mm_storeu_ps((float*)&controller->outVelocity, _mm_set_ps(0.0f, ((Struct_1410c7c20_a2*)controller)->climbSpeed, 0.0f, 0.0f));
    } else {
        bhkCharacterController_SwitchState(controller);
    }
}
