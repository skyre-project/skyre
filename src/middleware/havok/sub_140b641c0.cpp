// name: hkpConstraintInstance::setVirtualMassInverse  // src: HAVOK_SDK (matching code (stage lsh, score 0.822))
// sub_140b641c0: find-or-allocate a 0x50-byte record (type 0x1b) via TLS allocator, copy two 16-byte payloads, then link via sub_140b82f10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b641c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b641c0_result {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b641c0_result) == 0x48, "Struct_140b641c0_result layout");
}

namespace {
// Struct_140b641c0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b641c0_v8 {
    short unk00;  // 00
    unsigned char _pad_2[0xE];
    short unk10;  // 10
    unsigned char _pad_12[0x1E];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b641c0_v8) == 0x48, "Struct_140b641c0_v8 layout");
}

extern "C" void* hkpConstraintInstance_FindModifierAtom(hkpConstraintInstance* self, int param_2);  // 140b83270
extern "C" void hkpWorldConstraintUtil_addModifier(long long self, long long* constraintOwner, short* param_3);  // 140b82f10
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b641c0(hkpConstraintInstance* constr /* src: GUESS (medium) */, __m128* pivotA /* src: GUESS (medium) */, __m128* pivotB /* src: GUESS (medium) */) {
    Struct_140b641c0_result* result = (Struct_140b641c0_result*)hkpConstraintInstance_FindModifierAtom(constr, 0x1b);
    if (result) {
        (*(__m128*)&result->unk30) = *pivotA;
        *(__m128*)&result->unk40 = *pivotB;
        return (long long)result;
    }
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    Struct_140b641c0_v8* atomBlk = (Struct_140b641c0_v8*)obj->blockAlloc(0x50);
    if (atomBlk) {
        atomBlk->unk00 = 0x1b;
        atomBlk->unk10 = 0x50;
    }
    (*(__m128*)&atomBlk->unk30) = *pivotA;
    *(__m128*)&atomBlk->unk40 = *pivotB;
    return ((long long (*)(long long, long long*, short*))hkpWorldConstraintUtil_addModifier)(
        (long long)constr, (long long*)constr->owner, (short*)atomBlk);
}
