// BSBoneSwitchGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneSwitchGenerator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSBoneSwitchGenerator.cpp.
#include "types/hkMemoryRouter.h"
#include "types/BSBoneSwitchGeneratorBoneData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include "types/BSBoneSwitchGenerator.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb3640_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3640_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb3640_tls) == 0x60, "Struct_140bb3640_tls layout");
}
namespace {
struct ArrData {
    void** data;
    unsigned int size;
    unsigned int cap;
};
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* BSBoneSwitchGeneratorBoneData_ctor_b3880(char* self, char* a2);  // 140bb3880
extern "C" char vtbl_141a03348[];
extern "C" void** DAT_1420bce08;
extern "C" unsigned long DAT_14325a844;

// sub_140bb3640  name: BSBoneSwitchGenerator::BSBoneSwitchGenerator  // src: LE_MAP (??0BSBoneSwitchGenerator@@AAE@ABV0@@Z, matched by the vtables it references: BSBoneSwitchGenerator)
// Reconstructs sub_140bb3640 (BSBoneSwitchGenerator copy constructor)
BSBoneSwitchGenerator* BSBoneSwitchGenerator::Construct_140bb3640(BSBoneSwitchGenerator* arToCopy /* name src: FO4_PDB */) {
    SKD_FN(140bb3640);
    hkbNode_ctor((void**)this, (char*)arToCopy);  // src: GUESS (low)
    intptr_t i = 0;  // src: GUESS (medium) loop index
    *(void**)this = vtbl_141a03348;
    this->defaultGenerator = arToCopy->defaultGenerator;
    ArrData* arr = (ArrData*)&this->childrenAData;  // src: GUESS (medium) element array at 0x58
    arr->data = nullptr;
    arr->size = 0;
    arr->cap = 0x80000000;
    this->userData |= 1ULL;

    intptr_t count = arToCopy->childrenASize;  // src: GUESS (medium) element count
    if ((int32_t)(arr->cap & 0x3FFFFFFF) < (int32_t)count) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, count, 8);
    }

    if (count > 0) {
        do {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* mem = tls->heap;  // src: GUESS (low)
            hkReferencedObject* raw = (hkReferencedObject*)mem->blockAlloc(0x40);  // src: GUESS (low)
            raw->memSizeAndFlags = 0x40;
            BSBoneSwitchGeneratorBoneData* elem = (BSBoneSwitchGeneratorBoneData*)BSBoneSwitchGeneratorBoneData_ctor_b3880((char*)raw, ((char**)(*(uintptr_t*)&arToCopy->childrenAData))[i]);  // src: GUESS (low)
            if (arr->size == (arr->cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
            }
            ++i;
            arr->data[(int32_t)(arr->size++)] = elem;
        } while (i < count);
    }
    return this;  // src: GUESS (low)
}
