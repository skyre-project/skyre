// name: FontConfig::AddFontEntry  // src: GUESS (confidence: medium) (inserts a key/value string handle plus floats and int into map at holder+0x18 on miss; called from L)
// sub_140e74650: map lookup of a(a2) key; on miss, build value handle from a3 + float/int payload, insert via sub_140e748f0.
#include "types/GFxFontMap.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e74650_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e74650_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e74650_xFFFFFFFFFFFFFFFCULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e74650_xFFFFFFFFFFFFFFFCULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e74650_xFFFFFFFFFFFFFFFCULL_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e74650_xFFFFFFFFFFFFFFFCULL_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct GString;

extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" long long BSTCaseInsensitiveStringMap_GetValuePtr(void* map, void* key);  // 140e744b0
extern "C" unsigned long long HashMap_FindOrInsert_748f0(void* map, void* key, void* out);  // 140e748f0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Blob {
    unsigned long long h;
    float a;
    float b;
    float c;
    int d;
};
}

extern "C" char sub_140e74650(GFxFontMap* holder /* src: GUESS (medium) */, const char* key_str /* src: GUESS (medium) */, const char* value_str /* src: GUESS (medium) */, int int_payload /* src: GUESS (low) */, float f_a /* src: GUESS (low) */, float f_b /* src: GUESS (low) */, float f_c /* src: GUESS (low) */) {
    char result;  // src: GUESS (medium)
    Blob blob;  // src: GUESS (medium)
    unsigned long long value_handle;  // src: GUESS (medium)
    unsigned long long key_handle;  // src: GUESS (medium)
    // map pointer lives at holder+0x18; bail if no map or no key
    if (!holder->pImpl || !key_str)
        return 0;
    GString_ctor_fc860(&key_handle, key_str);
    if (BSTCaseInsensitiveStringMap_GetValuePtr(holder->pImpl, &key_handle)) {
        result = 0;
    } else {
        GString_ctor_fc860(&value_handle, value_str);
        GString_ctor_fc640((GString*)&blob.h, &value_handle);
        blob.a = f_a;
        blob.c = f_c;
        blob.b = f_b;
        blob.d = int_payload;
        // handles are refcounted: low 2 bits are tag bits, count at +8; release value_handle
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e74650_xFFFFFFFFFFFFFFFCULL*)(value_handle & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(value_handle & 0xFFFFFFFFFFFFFFFCULL));
        HashMap_FindOrInsert_748f0(holder->pImpl, &key_handle, &blob);
        result = 1;
        // map took its own reference to blob.h; drop ours
        if (!_InterlockedDecrement((volatile long*)&((Struct_140e74650_xFFFFFFFFFFFFFFFCULL_b*)(blob.h & 0xFFFFFFFFFFFFFFFCULL))->refCount[0]))
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(blob.h & 0xFFFFFFFFFFFFFFFCULL));
    }
    // release the temporary key handle
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e74650_xFFFFFFFFFFFFFFFCULL_c*)(key_handle & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(key_handle & 0xFFFFFFFFFFFFFFFCULL));
    return result;
}
