// name: InitCombatRequestParams  // src: GUESS (confidence: low) (zeroes out-struct, sets float defaults, calls sub-init, value stored via TLS-owned slot)
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ce3b0_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce3b0_manager {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ce3b0_manager) == 0x130, "Struct_1408ce3b0_manager layout");
}

namespace {
// Struct_1408ce3b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce3b0_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ce3b0_slot) == 0x10, "Struct_1408ce3b0_slot layout");
}

namespace {
// Struct_1408ce3b0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce3b0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ce3b0_tlsBlock) == 0x6A8, "Struct_1408ce3b0_tlsBlock layout");
}

namespace {
// Struct_1408ce3b0_outStruct: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ce3b0_outStruct {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    float positionX;                        // 10  src: GUESS (low)
    float positionY;                        // 14  src: GUESS (low)
    float positionZ;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned char pathingLocation[0x1];           // 28 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ce3b0_outStruct) == 0x30, "Struct_1408ce3b0_outStruct layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0

// TLS-slot record lookup, init of out-struct, then sub-object init call.
extern "C" void* sub_1408ce3b0(Struct_1408ce3b0_outStruct* outStruct /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    try {
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)  // TEB ThreadLocalStoragePointer
        Struct_1408ce3b0_tlsBlock* tlsBlock = (Struct_1408ce3b0_tlsBlock*)((char**)tlsArray)[(unsigned long long)g_tls_index];  // src: GUESS (medium)
        Struct_1408ce3b0_manager* manager = (Struct_1408ce3b0_manager*)tlsBlock->currentThread;  // src: GUESS (low)
        __m128i slotPair = *(__m128i*)manager->contextStack;  // src: GUESS (low)
        u64* heapBase = (u64*)_mm_cvtsi128_si64(slotPair);  // src: GUESS (low)
        unsigned offset = _mm_extract_epi32(slotPair, 2);  // src: GUESS (low)
        Struct_1408ce3b0_slot* slot = 0;  // src: GUESS (low)
        if (heapBase)
            slot = (Struct_1408ce3b0_slot*)(*heapBase + offset);
        slot->unk08 = value;
        outStruct->unk00 = 0;
        outStruct->unk08 = 0;
        outStruct->positionX = NiPoint3_ZERO;
        outStruct->positionY = g_HighProcessData_ctor_float;
        outStruct->positionZ = g_HighProcessData_ctor_float_2;
        outStruct->unk20 = 0;
        BSPathingLocation_ctor_b65c0(&outStruct->pathingLocation);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return outStruct;  // src: GUESS (low)
}
