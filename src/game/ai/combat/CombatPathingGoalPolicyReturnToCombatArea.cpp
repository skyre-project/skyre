// CombatPathingGoalPolicyReturnToCombatArea: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyReturnToCombatArea.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyReturnToCombatArea.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1408c1950_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c1950_srcBytes {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* ref;                        // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408c1950_srcBytes) == 0x38, "Struct_1408c1950_srcBytes layout");
}
extern "C" char str_1419626b0[];

// sub_1408c1950  name: CombatPathingGoalPolicyReturnToCombatArea::operator=  // src: FO4_PDB (CombatPathingGoalPolicyReturnToCombatArea::operator=, grow rv6 G1)
// sub_1408c1950: copy-assign record (scalars + refcounted ptr at +0x20 + scalars); returns dst.
void* CombatPathingGoalPolicyReturnToCombatArea::sub_1408c1950(void* src__p) {
    SKD_FN(1408c1950);
    Struct_1408c1950_srcBytes* dst /* src: GUESS (medium) */ = (Struct_1408c1950_srcBytes*)this;
    Struct_1408c1950_srcBytes* src /* src: GUESS (medium) */ = (Struct_1408c1950_srcBytes*)src__p;
    Struct_1408c1950_srcBytes* dstBytes = dst;  // src: GUESS (medium)
    Struct_1408c1950_srcBytes* srcBytes = src;  // src: GUESS (medium)
    dstBytes->unk00 = srcBytes->unk00;
    dstBytes->unk08 = srcBytes->unk08;
    dstBytes->unk10 = srcBytes->unk10;
    dstBytes->unk14 = srcBytes->unk14;
    dstBytes->unk18 = srcBytes->unk18;
    // +0x20 is a refcounted pointer: take a ref on the new one, release the old one
    NiRefObject* oldRef = (NiRefObject*)dstBytes->ref;  // src: GUESS (medium)
    volatile long* newRef = (volatile long*)srcBytes->ref;  // src: GUESS (medium)
    if ((volatile long*)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&dstBytes->ref = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    dstBytes->unk28 = srcBytes->unk28;
    dstBytes->unk2C = srcBytes->unk2C;
    dstBytes->unk30 = srcBytes->unk30;
    return dst;  // src: GUESS (low)
}

// sub_1408c22c0  name: CombatPathingGoalPolicyReturnToCombatArea::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyReturnToCombatArea@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_1408c22c0: TLS-epoch-gated thread-safe static init returning the cached CombatPathingGoalPolicyReturnToCombatArea id.
// static
int CombatPathingGoalPolicyReturnToCombatArea::GetClassType() {
    SKD_FN(1408c22c0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyReturnToCombatArea");
    return type;
}
