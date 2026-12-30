// name: Havok_DispatchRecordViaTlsHandler  // src: GUESS (confidence: low) (reads TLS context, calls handler vtable slot 0x10 with record and override index)
// Dispatch via TLS-held object's vtable slot 0x10, using a1+8 word as override index.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105c8b0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c8b0_record {
    unsigned char _pad_0[0x8];
    unsigned short overrideIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14105c8b0_record) == 0x10, "Struct_14105c8b0_record layout");
}

namespace {
// Struct_14105c8b0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c8b0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_14105c8b0_tlsData) == 0x60, "Struct_14105c8b0_tlsData layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_14105c8b0(Struct_14105c8b0_record* record /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int overrideIndex = record->overrideIndex;  // src: GUESS (medium) word at +8 is the override index
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread context from TLS slot
        hkMemoryAllocator* handler = tlsData->heap;  // src: GUESS (medium) object stored at context +0x58
        if ((unsigned short)overrideIndex != 0xFFFF)  // 0xFFFF means no override
            index = overrideIndex;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)handler)->blockFree)(handler, record, index);
    } catch (...) {
        throw;
    }
}
