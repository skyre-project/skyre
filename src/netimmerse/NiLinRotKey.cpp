// NiLinRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLinRotKey.h
#include "types/NiLinRotKey.h"
#include "types/MemoryManager.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/NiStream.h"
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" void NiRotKey_LoadBinary(void* element /* src: GUESS (low) */, BSStream* context /* src: GUESS (low) */);  // 140f6f530
extern "C" void NiLinRotKey_ctor(void* element /* src: GUESS (low) */);  // 140f91a50
extern "C" void EmptyFunction_91a80(void* element /* src: GUESS (low) */);  // 140f91a80
extern "C" void NiRotKey_SaveBinary(__int64, __int64);  // 140f6f580
namespace {
// Struct_140f91840_newArr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f91840_newArr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140f91840_newArr_el) == 0x14, "Struct_140f91840_newArr_el layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" void NiRotKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);  // 140f6f670
extern "C" void* NiRotKey_GenInterpDefault(void* a1, float a2, char* a3, int a4, unsigned a5, unsigned char a6);  // 140f6fa90
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
// 1415a7f50
namespace {
struct Val16 {
    uint32_t w[4];
};

struct Elem20 {
    float t;
    Val16 v;
    Elem20() { ((char* (*)(char* a1))NiLinRotKey_ctor)((char*)this); }
    ~Elem20() { ((void (*)(void* a1))EmptyFunction_91a80)(this); }
    static void* operator new[](size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}

MADE_BY_ARRAY(NiLinRotKey, 0x14, 140f91a50, 140f91a80);

// sub_140f915a0  name: NiLinRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiLinRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// Allocates a counted array of a2 x 0x14-byte elements (8-byte count header), constructs them, then runs sub_140f6f530 on each element.
// static
unsigned long long* NiLinRotKey::CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f915a0);
    made::NiLinRotKey* elements = new made::NiLinRotKey[count];  // src: GUESS (low)
    for (unsigned int i = 0; i < count; i++)  // src: GUESS (high)
        NiRotKey_LoadBinary((void*)&elements[i], self);
    return (unsigned long long*)elements;
}

// sub_140f916b0  name: NiLinRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiLinRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void NiLinRotKey::SaveToStream(NiStream* context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f916b0);
    ptrdiff_t remaining;  // src: GUESS (high)
    if (count) {
        remaining = count;
        do {
            NiRotKey_SaveBinary((__int64)context, records);  // src: GUESS (low)
            records += 0x14;
            --remaining;
        } while (remaining);
    }
}

// sub_140f91730  name: NiLinRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiLinRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.1 above the next one)
// sub_140f91730: cloned from sub_140f90360 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a counted array of n 20-byte elements (count header + vector ctor/dtor); returns first element or null.
// static
unsigned long long* NiLinRotKey::CreateArray(unsigned int elementCount /* src: GUESS (high) */) {
    SKD_FN(140f91730);
    return (unsigned long long*)new made::NiLinRotKey[elementCount];
}

// sub_140f91840  name: NiLinRotKey::Insert  // src: FO4_PDB (?Insert@NiLinRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f91840: inserts a 20-byte keyframe element (mode 1) into a heap array
// static
bool NiLinRotKey::Insert(float keyTime /* src: GUESS (medium) */, void* elemsRef__p, unsigned int* numElems /* src: GUESS (medium) */) {
    SKD_FN(140f91840);
    Elem20** elemsRef /* src: GUESS (medium) */ = (Elem20**)elemsRef__p;
    Elem20* oldArr = *elemsRef;  // src: GUESS (medium)
    int idx;  // src: GUESS (medium)
    if (!NiAnimationKey_OkayToInsert(keyTime, oldArr, *numElems, &idx, 0x14))
        return false;

    Elem20* newArr = new Elem20[*numElems + 1];  // src: GUESS (medium)
    unsigned int uIdx = idx;  // src: GUESS (medium)
    memcpy(newArr, oldArr, 0x14ULL * uIdx);

    unsigned int count = *numElems;  // src: GUESS (medium)
    if (count > uIdx) {
        // shift the tail up by one element to open a slot at uIdx
        memcpy(((Struct_140f91840_newArr_el*)newArr)[uIdx + 1].unk00, ((Struct_140f91840_newArr_el*)oldArr)[uIdx].unk00, 0x14 * (count - uIdx));
        count = *numElems;
    }

    Val16 tmp;  // src: GUESS (low)
    NiRotKey_GenInterpDefault(&tmp, keyTime, (char*)oldArr, 1, count, 0x14);
    newArr[uIdx].t = keyTime;
    newArr[uIdx].v = tmp;

    ++*numElems;
    delete[] oldArr;
    *elemsRef = newArr;
    NiRotKey_FillDerivedVals(newArr, *numElems, 0x14);
    return true;
}
