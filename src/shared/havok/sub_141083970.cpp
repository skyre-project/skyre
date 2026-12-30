// name: bhkWorldObject::CopyCachedTransform  // src: GUESS (confidence: low) (copies 32 bytes from self+0x10 data into dst under owner+0x430 lock hooks)
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct HavokCachedTransform;

namespace {
// Struct_141083970_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083970_data {
    unsigned char _pad_0[0xF0];
    float unkF0;  // F0
    unsigned char _pad_F4[0xC];
    float unk100;  // 100
};
static_assert(sizeof(Struct_141083970_data) == 0x104, "Struct_141083970_data layout");
}

namespace {
// Struct_141083970_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083970_dst {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
};
static_assert(sizeof(Struct_141083970_dst) == 0x44, "Struct_141083970_dst layout");
}

// Opaque_141083970_hook: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141083970_hook;

namespace {
// Struct_141083970_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083970_owner {
    unsigned char _pad_0[0x430];
    void* hook;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141083970_owner) == 0x438, "Struct_141083970_owner layout");
}

extern "C" unsigned long long bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* a, HavokCachedTransform* b);  // 1410484b0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char DAT_1419ba670[];

// Copies a 32-byte block from self->field(+0x10) (or a constant) into dst+0x30/+0x40, calling the +0x430 hooks.
extern "C" void sub_141083970(bhkRefObject* self /* src: GUESS (high) */, Struct_141083970_dst* dst /* src: GUESS (medium) */) {
    try {
        bhkWorldObject_GetCollisionFilterInfo(self, (HavokCachedTransform*)dst);
        Struct_141083970_data* data = (Struct_141083970_data*)self->referencedObject;  // src: GUESS (medium)
        if (data) {
            Struct_141083970_owner* owner = (Struct_141083970_owner*)(*(void* (**)(char*))(*(char**)self + 0x140))((char*)self);  // src: GUESS (medium)
            if (owner) {
                Opaque_141083970_hook* hook = (Opaque_141083970_hook*)owner->hook;  // src: GUESS (medium)
                if (hook)
                    bhkWorld_LockForRead((char*)hook);
            }
            __m128 block0 = _mm_loadu_ps(&data->unkF0);  // src: GUESS (medium)
            __m128 block1 = _mm_loadu_ps(&data->unk100);  // src: GUESS (medium)
            if (owner) {
                Opaque_141083970_hook* hook2 = (Opaque_141083970_hook*)owner->hook;  // src: GUESS (medium)
                if (hook2)
                    bhkWorld_UnlockForRead((char*)hook2);
            }
            _mm_storeu_ps(&dst->unk30, block0);
            _mm_storeu_ps(&dst->unk40, block1);
        } else {
            __m128 constant = *(__m128*)kVec4_Zero_copy2;  // src: GUESS (medium)
            _mm_storeu_ps(&dst->unk30, constant);
            _mm_storeu_ps(&dst->unk40, constant);
        }
    } catch (...) {
        throw;
    }
}
