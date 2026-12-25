// NiIntegersExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiIntegersExtraData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiIntegersExtraData.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiExtraData.h"
#include "types/NiIntegersExtraData.h"
#include "types/NiObject.h"
#include <stdint.h>
struct NiCloningProcess;
struct NiExtraData;
struct NiObjectNET;

namespace {
// Struct_1410021b0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410021b0_rtti {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1410021b0_rtti) == 0x10, "Struct_1410021b0_rtti layout");
}

// Opaque_1410021b0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410021b0_result;
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);  // 140ef9840
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
typedef char* (*AllocFn)(long long);
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);  // 140eeae90
extern "C" char DAT_14332fee0[];
extern "C" char DAT_14332fed0[];

// sub_140f12500  name: NiIntegersExtraData::CopyMembers  // src: FO4_PDB (NiIntegersExtraData::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140f12500: copy a uint32 array from a1 to a2 (alloc in a2), else clear a2's array fields
long long NiIntegersExtraData::CopyMembers(NiIntegersExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f12500);
    unsigned int count;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    NiExtraData_CopyMembers(this, pDest, kCloning);
    if (this->value && (count = this->size) != 0) {
        pDest->size = count;
        // sub_140eac790 is called here as an allocator (byte count in, buffer pointer out), despite its known name
        pDest->value = ((AllocFn)crt_NiMalloc)(4LL * this->size);
        i = 0;
        while (i < this->size) {
            unsigned int idx = i;  // src: GUESS (medium)
            i = i + 1;
            *(unsigned int*)((char*)pDest->value + idx * 4) =
                *(unsigned int*)((char*)this->value + idx * 4);
        }
        return i;
    } else {
        pDest->value = 0;
        pDest->size = 0;
        return 0;
    }
}

// sub_140f128e0  name: NiIntegersExtraData::SetArray  // src: LE_MAP (?SetArray@NiIntegersExtraData@@QAEXIPBH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f128e0: NiIntegersExtraData::SetArray
void NiIntegersExtraData::SetArray(unsigned int count /* src: GUESS (high) */, const int* src /* src: GUESS (medium) */) {
    SKD_FN(140f128e0);
    // free the old array before replacing it
    crt_NiFree((char*)this->value);
    if (src && count != 0) {
        this->size = count;
        this->value = (int*)crt_NiMalloc(4ULL * count);
        for (unsigned int i = 0; i < count; ++i) {
            ((int*)this->value)[i] = src[i];
        }
    } else {
        this->size = 0;
        this->value = nullptr;
    }
}
