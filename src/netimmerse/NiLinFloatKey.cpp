// NiLinFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLinFloatKey.h
#include "types/NiLinFloatKey.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include <stddef.h>
#include "types/NiStream.h"
#include <string.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" void NiFloatKey_LoadBinary(void* self, NiStream* stream);  // 140f6eb80
extern "C" void NiLinFloatKey_ctor(void* p);  // 1402a8af0
extern "C" void EmptyFunction_a8bb0(void* p);  // 1402a8bb0
extern "C" void NiFloatKey_SaveBinary(NiStream* a1, long long a2);  // 140f6ebf0
extern "C" bool NiAnimationKey_OkayToInsert(float a1, void* a2, unsigned int a3, void* a4, unsigned char a5);  // 140f60810
extern "C" float NiFloatKey_GenInterpDefault(float a1, float* a2, int a3, unsigned int a4, unsigned char a5);  // 140f6ee80
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
namespace {
struct Elem8 {
    float time;  // src: GUESS (medium) key time, first 4 bytes
    float value;  // src: GUESS (medium) key value, second 4 bytes
    Elem8() { ((char* (*)(char* self))NiLinFloatKey_ctor)((char*)this); }
    ~Elem8() noexcept { EmptyFunction_a8bb0(this); }
    static void* operator new[](size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}
// sub_1402a8af0 -- constructor: zero the dword at +4.
MADE_BY_ARRAY(NiLinFloatKey, 0x8, 1402a8af0, 1402a8bb0);

// sub_140f90850  name: NiLinFloatKey::CreateFromStream  // src: FO4_PDB (?CreateFromStream@NiLinFloatKey@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 5.5 above the next one)
// Allocates a count-prefixed array of a2 qwords via the MM allocator, runs ctor helper per element, returns element base.
// static
unsigned long long* NiLinFloatKey::CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int elemCount /* src: GUESS (medium) */) {
    SKD_FN(140f90850);
    made::NiLinFloatKey* elements = new made::NiLinFloatKey[elemCount];
    for (unsigned int i = 0; i < elemCount; i++)  // src: GUESS (medium)
        NiFloatKey_LoadBinary((void*)&elements[i], self);
    return (unsigned long long*)elements;
}

// sub_140f90960  name: NiLinFloatKey::SaveToStream  // src: FO4_PDB (?SaveToStream@NiLinFloatKey@@KAXAEAVNiStream@@PEAVNiAnimationKey@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void NiLinFloatKey::SaveToStream(NiStream* context /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f90960);
    if (count) {
        // each entry is one 8-byte pointer-sized slot, so advance by 8 per call
        s64 remaining = count;  // src: GUESS (high) (counts down to zero)
        do {
            NiFloatKey_SaveBinary(context, entries);
            entries += 8;
            --remaining;
        } while (remaining);
    }
}

// sub_140f909e0  name: NiLinFloatKey::CreateArray  // src: FO4_PDB (?CreateArray@NiLinFloatKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 5.4 above the next one)
// Allocates a counted array of N 8-byte elements (header count + vector-ctor'd body); returns body pointer or null.
// static
unsigned long long* NiLinFloatKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f909e0);
    return (unsigned long long*)new made::NiLinFloatKey[count];
}

// sub_140f90af0  name: NiLinFloatKey::Insert  // src: LE_MAP (?Insert@NiLinFloatKey@@KA_NMAAPAVNiAnimationKey@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f90af0: insert an 8-byte float keyframe into a sorted keyframe array
// static
bool NiLinFloatKey::Insert(float keyTime /* src: GUESS (high) */, void* keysPtr__p, unsigned int* keyCount /* src: GUESS (high) */) {
    SKD_FN(140f90af0);
    Elem8** keysPtr /* src: GUESS (high) */ = (Elem8**)keysPtr__p;
    Elem8* oldArr = *keysPtr;  // src: GUESS (high) current key array
    Elem8* newArr = nullptr;  // src: GUESS (high) grown key array
    int insertIdx = 0;  // src: GUESS (medium) sorted insert position from lookup
    if (!NiAnimationKey_OkayToInsert(keyTime, oldArr, *keyCount, &insertIdx, 8))
        return false;

    u64 newCount = *keyCount + 1;  // src: GUESS (high) count after insert [retyped newCount -> u64: GUESS (confidence: low), read off the code]
    newArr = new Elem8[newCount];

    // copy keys before the insert position, then shift the tail up by one
    memcpy(newArr, oldArr, 8ULL * (unsigned int)insertIdx);
    unsigned int count = *keyCount;  // src: GUESS (medium) old key count
    if (count > (unsigned int)insertIdx) {
        memcpy(&newArr[(unsigned int)insertIdx + 1], &oldArr[(unsigned int)insertIdx], 8ULL * (count - (unsigned int)insertIdx));
        count = *keyCount;
    }

    float interpValue = NiFloatKey_GenInterpDefault(keyTime, (float*)oldArr, 1, count, 8);  // src: GUESS (medium) value sampled at keyTime
    newArr[(unsigned int)insertIdx].time = keyTime;
    newArr[(unsigned int)insertIdx].value = interpValue;
    ++*keyCount;

    delete[] oldArr;
    *keysPtr = newArr;
    return true;
}

// sub_1402a8af0  name: NiLinFloatKey::NiLinFloatKey  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiLinFloatKey::NiLinFloatKey: sets the value behind the time to 0; the array constructors of 8 byte keys for the image space modifiers call it)
// sub_1402a8af0 -- constructor: zero the dword at +4.
char* NiLinFloatKey::Construct_1402a8af0() {
    SKD_FN(1402a8af0);
    NiLinFloatKey* self = (NiLinFloatKey*)this;
    self->unk04 = 0;
    return (char*)self;
}
