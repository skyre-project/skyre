// bhkCharacterStateJumping: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterStateJumping.h
#include "types/bhkCharacterState.h"
#include "types/bhkCharacterController.h"
#include "types/bhkCharacterStateJumping.h"
#include "types/bhkSerializable.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c8030_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c8030_self {
    unsigned char _pad_0[0x1F8];
    char* stateManager;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c8030_self) == 0x200, "Struct_1410c8030_self layout");
}

// Opaque_1406a1470_objA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a1470_objA;
extern "C" unsigned int hkpCharacterContext_getState(void* a);  // 140b97880
extern "C" hkpCharacterState* hkpCharacterStateManager_getState(void* a, void* b);  // 140b98550
extern "C" char* bhkWorld_GetGravity(bhkWorld* self);  // 141049b50
extern "C" void bhkCharacterController_SwitchState(void* a);  // 141065f00
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410c8030  name: bhkCharacterStateJumping::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of bhkCharacterState; the LE vtable of the class has the same number of slots and this function there)
// sub_1410c8030: updates character jump/fall physics state and notifies controller
void bhkCharacterStateJumping::Update(char* self__p /* src: GUESS (high) */) {
    bhkCharacterController* self = (bhkCharacterController*)self__p;
    SKD_FN(1410c8030);
    (void)((void*)this);
    // state 0 and 3 are handled by the early-out path
    int state = (self->wantState);  // src: GUESS (high)
    if (state != 11 && (state == 0 || state == 3)) {
        bhkCharacterController_SwitchState(self);
        return;
    }

    self->flags |= 0x2000u;

    bhkSerializable* controller = (bhkSerializable*)self->GetWorldImpl();  // src: GUESS (medium)
    char* upVec = bhkWorld_GetGravity((bhkWorld*)controller);  // src: GUESS (low)

    __m128 xmm9 = _mm_load_ss(&self->gravity);  // src: GUESS (low)
    __m128 xmm1 = _mm_load_ss(&kFloat_0p5_copy3);  // src: GUESS (low)
    __m128 xmm3 = _mm_load_ss(&kFloat_3_copy2);  // src: GUESS (low)
    __m128 xmm6 = _mm_load_ss(&self->jumpHeight);  // src: GUESS (low)

    xmm9 = _mm_shuffle_ps(xmm9, xmm9, 0);
    xmm9 = _mm_mul_ps(xmm9, *(__m128*)upVec);

    __m128 xmm8 = _mm_mul_ps(xmm9, xmm9);  // src: GUESS (low)
    __m128 xmm0 = _mm_add_ss(_mm_shuffle_ps(xmm8, xmm8, 0x55), xmm8);  // src: GUESS (low)
    xmm8 = _mm_add_ss(_mm_shuffle_ps(xmm8, xmm8, 0xaa), xmm0);
    xmm0 = _mm_setzero_ps();
    xmm8 = _mm_shuffle_ps(xmm8, xmm8, 0);

    __m128 xmm4 = _mm_rsqrt_ss(xmm8);  // src: GUESS (low)
    __m128 xmm2 = xmm8;  // src: GUESS (low)
    __m128 xmm7 = xmm8;  // src: GUESS (low)
    xmm1 = _mm_mul_ss(xmm1, xmm4);
    xmm7 = _mm_cmpeq_ss(xmm7, xmm0);
    xmm2 = _mm_mul_ss(_mm_mul_ss(xmm2, xmm4), xmm4);
    xmm3 = _mm_sub_ss(xmm3, xmm2);
    xmm1 = _mm_mul_ss(xmm1, xmm3);
    xmm7 = _mm_andnot_ps(xmm7, xmm1);
    xmm7 = _mm_shuffle_ps(xmm7, xmm7, 0);
    xmm8 = _mm_mul_ss(xmm8, xmm7);

    __m128 offset;  // src: GUESS (low)
    self->GetLinearVelocityImpl(&offset);

    xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(&kFloat_2_copy2));
    xmm6 = _mm_and_ps(xmm6, kMask_AllA);
    offset.m128_i32[2] = 0;

    xmm6 = _mm_mul_ss(xmm6, xmm8);
    xmm9 = _mm_mul_ps(xmm9, xmm7);
    xmm0 = _mm_sqrt_ss(xmm6);
    xmm0 = _mm_xor_ps(xmm0, kMask_AllS_copy3);
    xmm1 = _mm_shuffle_ps(xmm0, xmm0, 0);
    xmm1 = _mm_add_ps(_mm_mul_ps(xmm1, xmm9), offset);
    _mm_storeu_ps((float*)&self->outVelocity, xmm1);

    float outVec[4];  // src: GUESS (low)
    self->GetPositionImpl(outVec, true);

    float fallTime = outVec[2] * kFloat_69p99125;  // src: GUESS (low)
    self->wantState = 2;
    self->fallStartHeight = fallTime;

    bhkCharacterController_SwitchState(self);

    self->flags &= ~0x100u;

    // notify the owning controller of the updated state
    Opaque_1406a1470_objA* owner = (Opaque_1406a1470_objA*)((Struct_1410c8030_self*)self)->stateManager;  // src: GUESS (low)
    unsigned int handleId = hkpCharacterContext_getState(&self->context);  // src: GUESS (low)
    char* target = (char*)hkpCharacterStateManager_getState(owner, (char*)(uintptr_t)handleId);  // src: GUESS (low)
    ((bhkCharacterState*)target)->Update_8(self);
}

// sub_1410c8210  name: bhkCharacterStateJumping::~bhkCharacterStateJumping  // src: COMMONLIB (vtable slot 0x0: ~bhkCharacterStateJumping() override)
// hkBaseObject scalar deleting dtor: reset vptr, optional TLS-allocator free (flags & 4) or deallocate via TLS manager vtable slot 2 (flags & 1).
bhkCharacterStateJumping* bhkCharacterStateJumping::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1410c8210);
    try {
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            // flag 4: free through the shared sub_141177a80 path with size 0x10
            crt_global_delete(this, 0x10);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) (size field at +8, 0xFFFF = default)
        unsigned int size = (storedSize == 0xFFFF) ? 0x10u : (unsigned int)storedSize;  // src: GUESS (medium) (allocation size)
        char* memManager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) (TLS memory manager)
        (*(void (**)(void*, void*, unsigned int))(*(char**)memManager + 0x10))(memManager, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
