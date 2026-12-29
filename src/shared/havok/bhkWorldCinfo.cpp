// bhkWorldCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorldCinfo.h
#include "types/bhkWorldCinfo.h"
#include <windows.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141048aa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048aa0_self {
    unsigned char _pad_0[0x24];
    unsigned int unk24;                 // 24
    char unk28;                         // 28
    unsigned char unk29[0x2B];          // 29  src: SHAPE (embedded object: address only)
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x18];
    float unk70;  // 70
    unsigned char _pad_74[0x24];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x1B];
    unsigned char unkB7[0x32];          // B7  src: SHAPE (embedded object: address only)
    unsigned char unkE9[0x7];           // E9  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141048aa0_self) == 0xF0, "Struct_141048aa0_self layout");
}
extern "C" void** __fastcall hkpWorldCinfo_dtor_d1c30(void** self);  // 1402d1c30
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned long DAT_14325a844;
extern "C" void hkpWorldCinfo_ctor_4dfa0(void*);  // 140b4dfa0
extern "C" char vtbl_141824020[];
extern "C" char DAT_1420d176c;
extern "C" float DAT_1420d1780;

// sub_1402d3a40  name: bhkWorldCinfo::~bhkWorldCinfo  // src: COMMONLIB (vtable slot 0x0: ~bhkWorldCinfo() override)
// sub_1402d3a40: cloned from sub_1402d3b00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402d3a40: flag-gated dispatch on self via sub_1402d1c30, sub_141177a80, or TLS object vtable slot 0x10
bhkWorldCinfo* bhkWorldCinfo::DeletingDtor(int flags /* src: GUESS (low) */) {
    SKD_FN(1402d3a40);
    bhkWorldCinfo* self /* src: GUESS (medium) */ = this;
    try {
        // hkpWorldCinfo::ReleaseMembers
        hkpWorldCinfo_dtor_d1c30((void**)self);  // src: GUESS (low)
        // bit 0 gates the whole dispatch
        if ((flags & 1) == 0)
            return self;  // src: GUESS (low)
        // bit 2 selects the direct path
        if ((flags & 4) != 0) {
            crt_global_delete(self, 0x100);
            return self;  // src: GUESS (low)
        }
        unsigned short storedId = self->memSizeAndFlags;  // src: GUESS (low)
        // 0xFFFF is a sentinel mapped to 0x100
        unsigned int priority = (storedId == 0xFFFF) ? 0x100u : (unsigned int)storedId;  // src: GUESS (low)
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, priority);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141048aa0  name: bhkWorldCinfo::bhkWorldCinfo  // src: GUESS (confidence: high) (base ctor call, vtable store, then default gravity -9.81 and tuning fields; returns self)
// sub_141048aa0 -- bhkWorldCinfo ctor: base ctor (sub_140b4dfa0), vtbl, then default tuning values (gravity -9.81 etc.) and two globals.
bhkWorldCinfo* bhkWorldCinfo::Construct() {
    SKD_FN(141048aa0);
    bhkWorldCinfo* self /* src: GUESS (medium) */ = this;
    hkpWorldCinfo_ctor_4dfa0(self);  // src: GUESS (low)
    *(void**)self = vtbl_141824020;
    // default-tuning block: gravity vector and scalar defaults
    *(char*)&(*(unsigned char(*)[43])(&self->mtPostponeAndSortBroadPhaseBorderCallbacks)) = 0;
    _mm_storeu_ps((float*)&((bhkWorldCinfo*)((void**)self))->gravity, _mm_set_ps(0.0f, -9.81f, 0.0f, 0.0f));
    *(unsigned int*)&self->collisionTolerance = 0x3dcccccd;
    *(unsigned int*)&self->contactRestingVelocity = 0x7f7fffee;
    *(char*)&(*(unsigned char(*)[7])(&self->simulationType)) = g_SetDisplayModeGlobal_byte;
    *(char*)&(*(unsigned char(*)[50])(&self->shouldActivateOnRigidBodyTransformChange)) = 0;
    self->broadPhaseBorderBehaviour = 3;
    (*(float*)&self->memoryWatchDog) = fMaxTime_HAVOK;
    *(unsigned int*)&self->maxConstraintViolation = 0x3d4ccccd;
    return self;  // src: GUESS (low)
}
