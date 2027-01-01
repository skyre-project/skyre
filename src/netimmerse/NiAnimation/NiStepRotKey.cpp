// NiStepRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepRotKey.h
#include "types/NiStepRotKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSStream.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/NiStream.h"
#include <stddef.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" void NiRotKey_LoadBinary(void* elem, BSStream* stream);  // 140f6f530
extern "C" void NiStepRotKey_ctor(void* p);  // 140f93c20
extern "C" void EmptyFunction_93c50(void* p);  // 140f93c50
extern "C" void NiRotKey_SaveBinary(long long a1, long long a2);  // 140f6f580
namespace {
// Struct_140f93a00_newArr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f93a00_newArr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140f93a00_newArr_el) == 0x14, "Struct_140f93a00_newArr_el layout");
}
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" void NiRotKey_FillDerivedVals(void* a1, unsigned int a2, unsigned char a3);  // 140f6f670
extern "C" void* NiRotKey_GenInterpDefault(void* a1, float a2, char* a3, int a4, unsigned a5, unsigned char a6);  // 140f6fa90
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
// 1415a7f50
namespace {
// 16-byte value payload of an element
struct Val16 {
    uint32_t w[4];  // src: GUESS (low)
};

// 20-byte keyframe element: time + 16-byte value
struct Elem20 {
    float t;  // src: GUESS (medium)
    Val16 v;  // src: GUESS (medium)
    Elem20() { ((char* (*)(char* a1))NiStepRotKey_ctor)((char*)this); }
    ~Elem20() { EmptyFunction_93c50(this); }
    static void* operator new[](size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}

MADE_BY_ARRAY(NiStepRotKey, 0x14, 140f93c20, 140f93c50);

// sub_140f93760  name: NiStepRotKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiStepRotKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.6 above the next one)
// sub_140f93760: MM-allocate n*0x14+8 bytes, store count, ctor-iterate n 0x14-byte elements, init each via sub_140f6f530.
// static
unsigned long long* NiStepRotKey::CreateFromStream(BSStream* initCtx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93760);
    made::NiStepRotKey* elements = new made::NiStepRotKey[count];  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; i++)
        NiRotKey_LoadBinary((void*)&elements[i], initCtx);
    return (unsigned long long*)elements;
}

// sub_140f93870  name: NiStepRotKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiStepRotKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.1)
// static
void NiStepRotKey::SaveToStream(NiStream* ctx /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f93870);
    if (count) {
        s64 remaining = count;  // src: GUESS (medium)
        do {
            NiRotKey_SaveBinary((long long)ctx, entries);  // src: GUESS (low)
            entries += 0x14;  // entry stride is 20 bytes
            --remaining;
        } while (remaining);
    }
}

// sub_140f938f0  name: NiStepRotKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepRotKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// sub_140f938f0: cloned from sub_140f90360 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a counted array of n 20-byte elements (count header + vector ctor/dtor); returns first element or null.
// static
unsigned long long* NiStepRotKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f938f0);
    return (unsigned long long*)new made::NiStepRotKey[count];
}

// sub_140f93a00  name: NiStepRotKey::Insert  // src: FO4_PDB (?Insert@NiStepRotKey@@KA_NMAEAPEAVNiAnimationKey@@AEAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140f93a00: inserts a 20-byte keyframe element (mode 5) into a heap array
// static
bool NiStepRotKey::Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* count /* src: GUESS (medium) */) {
    SKD_FN(140f93a00);
    Elem20** keys /* src: GUESS (medium) */ = (Elem20**)keys__p;
    Elem20* oldArr = *keys;  // src: GUESS (medium)
    int idx;  // src: GUESS (medium) insertion index from lookup
    if (!NiAnimationKey_OkayToInsert(time, oldArr, *count, &idx, 0x14))
        return false;

    Elem20* newArr = new Elem20[*count + 1];  // src: GUESS (medium)
    unsigned int uIdx = idx;  // src: GUESS (medium)
    memcpy(newArr, oldArr, 0x14ULL * uIdx);

    unsigned int n = *count;  // src: GUESS (low)
    if (n > uIdx) {
        // shift tail up by one element to open the slot
        memcpy(((Struct_140f93a00_newArr_el*)newArr)[uIdx + 1].unk00, ((Struct_140f93a00_newArr_el*)oldArr)[uIdx].unk00, 0x14 * (n - uIdx));
        n = *count;
    }

    Val16 tmp;  // src: GUESS (medium) value computed for the new key
    NiRotKey_GenInterpDefault(&tmp, time, (char*)oldArr, 5, n, 0x14);
    newArr[uIdx].t = time;
    newArr[uIdx].v = tmp;

    ++*count;
    delete[] oldArr;
    *keys = newArr;
    NiRotKey_FillDerivedVals(newArr, *count, 0x14);
    return true;
}
