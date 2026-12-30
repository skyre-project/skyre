// name: GFxTextStyleManager::GetStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.600, 2 matched callees agree; declared GFxTextStyle const * GFxTextStyleManager::GetStyle(GFxTextStyleKey::KeyType,char const *,unsigned __int64)const)
// sub_140e35360: strlen-if-needed, build string handle, lookup, release handle (vcall 0x60 on last ref)
#include "types/GFxTextStyleManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e35360_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e35360_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" void GString_ctor_fc900(void* out, char* s, unsigned long long n);  // 140cfc900
extern "C" long long GFxTextStyleManager_GetStyle_352a0(char* self, int refCountValue, void* h);  // 140e352a0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e35360(GFxTextStyleManager* self /* src: GUESS (low) */, int kind /* src: GUESS (low) */, char* name /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    long long lookupResult;  // src: GUESS (medium)
    unsigned long long handle;  // src: GUESS (medium)
    // length == -1 means name is NUL-terminated; measure it
    if (length == 0xFFFFFFFFFFFFFFFFULL) {
        length = 0xFFFFFFFFFFFFFFFFULL;
        do
            ++length;
        while (name[length]);
    }
    // sub_140cfc900 = GFxString::GFxString
    GString_ctor_fc900(&handle, name, length);
    // sub_140e352a0 = FindEntryByHashedKey
    lookupResult = GFxTextStyleManager_GetStyle_352a0((char*)self, kind, &handle);  // src: GUESS (low)
    long long savedResult = lookupResult;  // src: GUESS (medium)
    // low 2 bits of handle are tag bits; on last ref drop, release via vcall 0x60
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e35360_xFFFFFFFFFFFFFFFCULL*)(handle & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(handle & 0xFFFFFFFFFFFFFFFCULL));
        return savedResult;  // src: GUESS (low)
    }
    return lookupResult;  // src: GUESS (low)
}
