// name: hkOrientHingedBodyAction::clone  // src: HAVOK_SDK (vtable slot 0x7 of hkOrientHingedBodyAction, declared by hkpAction: hkpAction* clone(void* newEntities, void* newPhantoms))
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally allocates and initializes a 0x80-byte hkOrientHingedBodyAction under a TLS tag scope.
#include "types/hkOrientHingedBodyAction.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ee460_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ee460_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1410ee460_a3) == 0xC, "Struct_1410ee460_a3 layout");
}

namespace {
// Struct_1410ee460_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ee460_a2 {
    void* entities;                        // 00  src: GUESS (medium)
    int entityCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410ee460_a2) == 0x10, "Struct_1410ee460_a2 layout");
}

namespace {
// Struct_1410ee460_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ee460_v8 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x36];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    float unk70;                        // 70
    float unk74;                        // 74
    unsigned char _pad_78[0x4];
    unsigned char unk7C;  // 7C
    unsigned char _pad_7D[0x3];
};
static_assert(sizeof(Struct_1410ee460_v8) == 0x80, "Struct_1410ee460_v8 layout");
}

extern "C" void* TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a97598[];
extern "C" void hkpUnaryAction_ctor(void*, void*, void*);  // 140b500c0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x31; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_1410ee460(hkOrientHingedBodyAction* self /* src: GUESS (medium) */, Struct_1410ee460_a2* object /* src: GUESS (low) */, Struct_1410ee460_a3* flagRec /* src: GUESS (medium) */) {
    char* tls = ((char**)__readgsqword(0x58))[g_tls_index];
    TagScope g((unsigned*)(tls + 0x768));
    Struct_1410ee460_v8* result = 0;
    if (object->entityCount != 2 || flagRec->unk08) {
        result = 0;
    } else {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        result = (Struct_1410ee460_v8*)obj->blockAlloc(0x80);
        result->memSize = 0x80;
        float f7 = *(float*)&self->unk74;
        float f6 = *(float*)&self->unk70;
        hkpUnaryAction_ctor(result, *(void**)(object->entities), *(void**)&self->userData);
        result->vtbl = hkOrientHingedBodyAction_vftable;
        result->unk70 = f6;
        result->unk74 = f7;
        result->unk7C = 0;
        _mm_storeu_si128((__m128i*)&result->unk40, _mm_loadu_si128((__m128i*)(unsigned char(*)[0x10]) & self->unk40));
        _mm_storeu_si128((__m128i*)&result->unk50, _mm_loadu_si128((__m128i*)(unsigned char(*)[0x10]) & self->unk50));
        _mm_storeu_si128((__m128i*)&result->unk60, _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)&result->unk60, _mm_loadu_si128((__m128i*)(unsigned char(*)[0x10]) & self->unk60));
    }
    return result;
}
