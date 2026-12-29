// BSNullImplAudioListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNullImplAudioListener.h
#include "types/BSNullImplAudioListener.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
extern "C" char DAT_141a208f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_140cd6850_a1;
extern "C" char vtbl_141a208f8[];
extern "C" char vtbl_141a20930[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct NiPoint3 {
    float x, y, z;
};

struct BSAudioListener {
    void* vftable;
    NiPoint3 v1;
    NiPoint3 v2;
    NiPoint3 v3;
    NiPoint3 v4;
    uint64_t unk38;

    __forceinline BSAudioListener() {
        vftable = vtbl_141a208f8;
        v1.x = NiPoint3_ZERO;
        v1.y = g_HighProcessData_ctor_float;
        v1.z = g_HighProcessData_ctor_float_2;
        v2.x = NiPoint3_ZERO;
        v2.y = g_HighProcessData_ctor_float;
        v2.z = g_HighProcessData_ctor_float_2;
        v3.x = NiPoint3_ZERO;
        v3.y = g_HighProcessData_ctor_float;
        v3.z = g_HighProcessData_ctor_float_2;
        v4.x = NiPoint3_ZERO;
        v4.y = g_HighProcessData_ctor_float;
        v4.z = g_HighProcessData_ctor_float_2;
        unk38 = 0;
    }
};

struct BSNullImplAudioListener_140cd6850 : BSAudioListener {
    __forceinline BSNullImplAudioListener_140cd6850() : BSAudioListener() {
        vftable = vtbl_141a20930;
    }
};
}

// sub_140cd69b0  name: BSNullImplAudioListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAudioListener; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BSNullImplAudioListener* BSNullImplAudioListener::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140cd69b0);
    *(void**)this = BSAudioListener_vftable;
    // bit 0 of the flag requests freeing the object's memory
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_140cd6850  name: BSNullImplAudioListener::BSNullImplAudioListener  // src: GUESS (confidence: high) (placement new constructs BSNullImplAudioListener, sets its vtable and base fields)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140cd6850: BSNullImplAudioListener constructor
void* BSNullImplAudioListener::Construct_140cd6850() {
    SKD_FN(140cd6850);
    Opaque_140cd6850_a1* storage = (Opaque_140cd6850_a1*)this;
    __assume(storage != nullptr);
    return new (storage) BSNullImplAudioListener_140cd6850();
}
