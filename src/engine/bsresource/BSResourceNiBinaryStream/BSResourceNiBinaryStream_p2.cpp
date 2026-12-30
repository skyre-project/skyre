// BSResourceNiBinaryStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceNiBinaryStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResourceNiBinaryStream.cpp.
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BSResource__StreamBase.h"
#include "types/Struct_140f02100.h"
#include "types/Struct_140f012f0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSResourceNiBinaryStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f014c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f014c0_owner {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f014c0_owner) == 0x11, "Struct_140f014c0_owner layout");
}

namespace {
// Struct_140f014c0_bufObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f014c0_bufObj {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140f014c0_bufObj) == 0x38, "Struct_140f014c0_bufObj layout");
}
typedef long long (*VF)(...);
extern "C" unsigned char BSResource_ReadBuffer_Contains(void*);  // 140edbb00
extern "C" unsigned long long BSResource_ReadBuffer_Deallocate(void*);  // 140edba70
extern "C" void NiBinaryStream_dtor_ae160(void*);  // 140eae160
extern "C" char vtbl_141a4acd0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_140f014c0  name: BSResourceNiBinaryStream::dtor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f014c0 - BSResourceNiBinaryStream destructor. Flushes the backing
// buffer window via the owner's vfunc[0x38] when dirty, frees/releases the
// resource handle (MM free sub_140cde6a0 or sub_140edba70), then lock-free
// releases the stream object at +0x20 (clear low flags, vfunc[0x10], then
// decrement the 0x1000-step refcount and run deleting-dtor at refcount 0),
// finally the base dtor sub_140eae160.
void BSResourceNiBinaryStream::dtor() {
    SKD_FN(140f014c0);
    (*(void**)(this)) = vtbl_141a4acd0;

    Struct_140f02100* bufObj = this->buffer;  // src: GUESS (medium) buffer object at +0x28
    if (bufObj != 0) {
        if ((*(unsigned char*)&bufObj->unk30 & 2) != 0) {
            unsigned long long flushEnd = (long long)bufObj->unk18;  // src: GUESS (medium) dirty window end
            if ((unsigned long long)bufObj->position < flushEnd && flushEnd <= (unsigned long long)bufObj->unk10) {
                long long ioResult = 0;  // src: GUESS (low) out-param of owner flush vfunc
                Struct_140f014c0_owner* owner = (Struct_140f014c0_owner*)bufObj->unk00;  // src: GUESS (medium) owner of the window
                if ((owner->flags & 1) != 0) {
                    ((VF)(*(const BSResource__Stream_vtbl**)((long long*)owner))->DoWrite)((long long*)owner, (long long)bufObj->unk28, flushEnd - (long long)bufObj->position, &ioResult);  // class: GUESS (confidence: medium) (read, not recorded)
                    bufObj = this->buffer;
                }
            }
        }
        char releaseFlag = BSResource_ReadBuffer_Contains(bufObj);  // src: GUESS (medium) nonzero selects pool release
        if (releaseFlag == '\0') {
            Struct_140f02100* bufHandle = this->buffer;  // src: GUESS (medium) handle passed to MM free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(bufHandle, 0);
        } else {
            BSResource_ReadBuffer_Deallocate(this->buffer);
        }
    }

    BSResource__StreamBase* streamObj = (BSResource__StreamBase*)this->stream;  // src: GUESS (medium) refcounted stream at +0x20
    if (streamObj != 0) {
        // Clear the low flag bits of the refcount word with a lock-free CAS loop.
        unsigned refBits;  // src: GUESS (medium) snapshot of refcount word
        do {
            refBits = streamObj->flags;
        } while ((unsigned)_InterlockedCompareExchange((long*)&streamObj->flags, refBits & 0xfffffff1, refBits) != refBits);
        ((VF)(*(const BSResource__Stream_vtbl**)((long long*)streamObj))->DoClose)((long long*)streamObj);  // class: RECORDED (receiver seen in the original game)

        BSResource__StreamBase* streamRef = (BSResource__StreamBase*)this->stream;  // src: GUESS (medium) stream re-read for release
        if (streamRef != 0) {
            refBits = streamRef->flags;
            unsigned newRefBits;  // src: GUESS (medium) refcount after decrement
            for (;;) {
                newRefBits = refBits - 0x1000;
                unsigned observedBits = _InterlockedCompareExchange((long*)&streamRef->flags, newRefBits, refBits);  // src: GUESS (medium) value seen by CAS
                if (observedBits == refBits)
                    break;
                refBits = observedBits;
            }
            // Count field reached zero: run the deleting destructor.
            if ((newRefBits & 0xfffff000) == 0)
                ((PolymorphicObject*)streamRef)->DeletingDtor(1);
        }
    }

    NiBinaryStream_dtor_ae160(this);
}
