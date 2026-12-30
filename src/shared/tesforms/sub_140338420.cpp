// name: IsBeingRidden_Condition  // src: EXE (script command table entry 14208c9b0 "IsBeingRidden": its condition function)
// sub_140338420: if a1 (or a1-0x70 sibling) has type byte 0x3E and flag bit 1 set, call helpers and write 1.0 to *a4 on success; returns 1.
#include "types/ExtraDataList.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
struct BaseExtraList;

namespace {
// Struct_140338420_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338420_target_2 {
    unsigned char _pad_0[0x204];
    unsigned int stateFlags;  // 204  src: GUESS (low)
};
static_assert(sizeof(Struct_140338420_target_2) == 0x208, "Struct_140338420_target_2 layout");
}

namespace {
// Struct_140338420_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338420_target {
    unsigned char _pad_0[0x204];
    unsigned int unk204;  // 204
};
static_assert(sizeof(Struct_140338420_target) == 0x208, "Struct_140338420_target layout");
}

// Opaque_140338420_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338420_ctx;

// Opaque_140338420_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338420_ctx2;
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (low) */);  // 1401573e0
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (medium) */);  // 140ce3510: BSReadWriteLock::UnlockForRead

extern "C" char sub_140338420(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140338420_ctx* ctx /* src: GUESS (low) */, Opaque_140338420_ctx2* ctx2 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    try {
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        *((unsigned long long*)outValue) = 0;
        if (self) {
            // type byte 0x1A must be 0x3E for the object to qualify
            if (self->formType == 0x3E)
                target = self;
            if (target && ((((((Struct_140338420_target_2*)target)->stateFlags)) >> 1) & 1)) {
                BaseExtraList* sub = (BaseExtraList*)&target->extraList;  // src: GUESS (medium)
                char* lock = (char*)&((ExtraDataList*)sub)->_lock;  // src: GUESS (medium)
                BSReadWriteLock_LockForRead(lock);
                bool ok = BaseExtraList_HasExtra(sub, 0xA9u);  // src: GUESS (low)
                if (lock)
                    BSReadWriteLock_UnlockForRead(lock);
                if (ok)
                    *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
            }
        }
        return 1;
    } catch (...) {
        throw;
    }
}
