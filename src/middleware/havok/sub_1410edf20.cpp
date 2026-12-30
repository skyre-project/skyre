// name: hkLiquidAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkLiquidAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410edf20: TLS-tagged hkLiquidAction factory (0x50-byte alloc, ctor sub_140b500c0, copy a1+0x40 into object)
#include "types/hkMemoryAllocator.h"
#include "types/hkLiquidAction.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkpUnaryAction.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410edf20_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410edf20_v8 {
    unsigned char _pad_0[0x40];
    unsigned char surfaceData[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410edf20_v8) == 0x48, "Struct_1410edf20_v8 layout");
}

namespace {
// Struct_1410edf20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410edf20_a3 {
    unsigned char _pad_0[0x8];
    int isUnsupported;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410edf20_a3) == 0xC, "Struct_1410edf20_a3 layout");
}

namespace {
// Struct_1410edf20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410edf20_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410edf20_a2) == 0x10, "Struct_1410edf20_a2 layout");
}

extern "C" hkpUnaryAction* hkpUnaryAction_ctor(hkpUnaryAction* self, char* a2, char* flag);  // 140b500c0
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a97500[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        slot = (unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x31;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" hkLiquidAction* sub_1410edf20(hkLiquidAction* self, Struct_1410edf20_a2* object /* src: GUESS (low) */, Struct_1410edf20_a3* flagRec /* src: GUESS (medium) */) {
    TagScope tag;
    hkLiquidAction* result = 0;
    if (object->entityCount != 2 || flagRec->isUnsupported) {
        result = 0;
    } else {
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)(*(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        unsigned int sz = 0x50;
        result = (hkLiquidAction*)allocator->blockAlloc(sz);
        result->memSizeAndFlags = 0x50;
        hkpUnaryAction_ctor(result, (char*)*(void**)object->entities, (char*)self->userData);
        *(void**)result = hkLiquidAction_vftable;
        _mm_storeu_si128((__m128i*)((Struct_1410edf20_v8*)result)->surfaceData, _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)((Struct_1410edf20_v8*)result)->surfaceData, _mm_loadu_si128((__m128i*)((Struct_1410edf20_v8*)self)->surfaceData));
    }
    return result;
}
