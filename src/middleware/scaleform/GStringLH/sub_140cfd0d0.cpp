// name: GStringLH::GStringLH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared GStringLH::GStringLH(char const *,unsigned __int64))
#include "types/GStringLH.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfd0d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd0d0_rec {
    unsigned char _pad_0[0x8];
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd0d0_rec) == 0x10, "Struct_140cfd0d0_rec layout");
}
// sub_140cfd0d0: builds a refcounted tagged string record from (a2,a3) and stores (rec|1) into *a1; returns a1.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" __int64* sub_140cfd0d0(GStringLH* result /* src: GUESS (medium) */, const void* text /* src: GUESS (medium) */, size_t length /* src: GUESS (medium) */) {
    char* allocator = (char*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, result);  // src: GUESS (low)
    Struct_140cfd0d0_rec* rec;  // src: GUESS (medium)
    if (length) {
        // record layout: [0] length, [8] refcount, [0xc..] character data with NUL terminator
        rec = (Struct_140cfd0d0_rec*)(*(void* (**)(void*, size_t, int))(*(char**)allocator + 0x50))(allocator, length + 0x10, 0);
        ((char*)rec)[length + 0xc] = 0;
        rec->refCount = 1;  // refcount = 1
        *(size_t*)rec = length;  // length prefix
    } else {
        // empty string shares a static record; bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        rec = (Struct_140cfd0d0_rec*)Scaleform_String_NullData;
    }
    crt_memcpy(&rec->chars, text, length);
    *(__int64*)result = (__int64)rec | 1;  // low bit tags the record
    return (__int64*)result;
}
